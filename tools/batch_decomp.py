#!/usr/bin/env python3
"""Decompile INCLUDE_ASM functions of src/game.c with m2c, keeping only the ones
that compile to exactly the original instructions.

For each candidate the m2c output is compiled on its own with the original
compiler and compared instruction by instruction with the function's asm. Matches
replace their INCLUDE_ASM line in src/game.c; the extern declarations they need
are appended to include/game.h. Run `make` afterwards to confirm the whole build.

usage: batch_decomp.py [--max-size 0x100] [--limit N] [--dry-run] [func ...]
"""
import argparse
import multiprocessing
import os
import re
import subprocess
import sys
import tempfile

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
GAME_C = os.path.join(ROOT, "src/game.c")
GAME_H = os.path.join(ROOT, "include/game.h")
ASM_DIR = os.path.join(ROOT, "asm/nonmatchings/game")
M2C = [os.path.join(ROOT, ".venv/bin/python"), "-m", "m2c.main", "--target", "mipsel-gcc-c", "--valid-syntax"]
GCC = os.path.join(ROOT, "tools/old-gcc/2.8.1")  # cpp always comes from here
CC1 = [os.path.join(GCC, "cc1")]
AS = ["mipsel-linux-gnu-as", "-EL", "-march=r3000", "-mtune=r3000", "-no-pad-sections", "-O1", "-G0", "-I" + os.path.join(ROOT, "include")]

# Game rodata (jump tables, strings, floats) lives in its own asm file, so
# functions that use it cannot be moved to C yet.
RODATA_START, RODATA_END = 0x800181C4, 0x8001A798

H_MARKER = "#endif /* GAME_H */"

# m2c settings tried in turn until one compiles to the original instructions
M2C_VARIANTS = [[], ["--no-andor"], ["--no-switches"], ["--no-casts"], ["--void"]]


def unsigned_fields(body):
    return re.sub(r"M2C_FIELD\(([^;]*?), s(8|16|32) \*", r"M2C_FIELD(\1, u\2 *", body)


def signed_fields(body):
    return re.sub(r"M2C_FIELD\(([^;]*?), u(8|16|32) \*", r"M2C_FIELD(\1, s\2 *", body)


# rewrites of the m2c output tried for each setting
BODY_VARIANTS = [lambda b: b, unsigned_fields, signed_fields]


def run(cmd, data=None):
    return subprocess.run(cmd, input=data, capture_output=True, text=True, encoding="latin-1", cwd=ROOT)


def set_compiler(version):
    global CC1
    local = os.path.join(ROOT, "tools/old-gcc", version, "cc1")
    if os.path.exists(local):
        CC1 = [local]
    else:  # Linux-only builds run inside colima
        os.environ["CC1_VERSION"] = version
        CC1 = [os.path.join(ROOT, "tools/cc1-vm.sh")]


def compile_c(src, out):
    cpp = run([f"{GCC}/cpp", "-I" + os.path.join(ROOT, "include"), "-undef", "-lang-c", "-nostdinc",
               "-Dmips", "-D__GNUC__=2", "-D_LANGUAGE_C", "-"], src)
    if cpp.returncode:
        return cpp.stderr
    cc1 = run(CC1 + ["-O2", "-G0", "-mips1", "-mcpu=3000", "-mgas", "-msoft-float",
               "-fgnu-linker", "-quiet", "-w"], cpp.stdout)
    if cc1.returncode or not cc1.stdout:
        return cc1.stderr or "cc1 failed"
    mas = run(["python3", "tools/maspsx/maspsx.py", "--aspsx-version=2.79", "--expand-div"], cc1.stdout)
    if mas.returncode:
        return mas.stderr
    asm = run(AS + ["-o", out, "-"], mas.stdout)
    return asm.stderr if asm.returncode else None


def assemble_target(name, out):
    src = f'.include "labels.inc"\n.set noat\n.set noreorder\n.section .text\n.include "{ASM_DIR}/{name}.s"\n'
    r = run(AS + ["-o", out, "-"], src)
    return r.returncode == 0


def insns(obj, name):
    r = run(["mipsel-linux-gnu-objdump", "-d", "-r", "--no-show-raw-insn", obj])
    out, inside = [], False
    for line in r.stdout.splitlines():
        if line.endswith(f"<{name}>:"):
            inside = True
            continue
        if inside:
            if re.match(r"^[0-9a-f]+ <", line):
                break
            line = line.strip()
            if not line:
                continue
            # "addr: insn" or "addr: R_MIPS_xxx sym" (relocation lines)
            out.append(re.sub(r"^[0-9a-f]+:\s*", "", line))
    # m2c-generated C and the original may differ in trailing alignment nops
    while out and out[-1] == "nop":
        out.pop()
    return out


def parse_decls(text):
    """name -> declaration line for top-level extern variables and prototypes."""
    decls = {}
    for line in text.splitlines():
        m = re.match(r"^extern\s+.*?\b(\w+)(\[.*\])?;", line)
        if m:
            decls[m.group(1)] = line
            continue
        m = re.match(r"^[\w\s\*]+?\b(\w+)\(.*\);", line)
        if m and not line.startswith(("return", "typedef")):
            decls[m.group(1)] = line
    return decls


def split_m2c(out):
    """Split m2c output into (declaration lines, function body)."""
    lines = out.rstrip().splitlines()
    for i, line in enumerate(lines):
        if re.match(r"^[\w\s\*]+\w+\(.*\) \{$", line):
            decls = [l for l in lines[:i] if l.strip() and not l.startswith("//")]
            return decls, "\n".join(lines[i:]) + "\n"
    return None, None


def normalize_decl(line):
    line = re.sub(r"\s*/\*.*?\*/\s*$", "", line).strip()
    line = line.replace("M2C_UNK ", "s32 ")
    if not line.startswith("extern") and "(" in line:
        # functions get old-style declarations: callers then never depend on
        # m2c's guess of the parameter types
        line = re.sub(r"\(.*\);$", "();", line)
        line = re.sub(r"^M2C_UNK\b", "s32", line)
        # a callee m2c saw as void may still have its result used elsewhere
        line = re.sub(r"^void (\w+\(\);)$", r"s32 \1", line)
    return line


def return_type(decl_or_def, name):
    return re.sub(r"\s+", " ", decl_or_def.split(name + "(")[0].replace("extern", "")).strip()


def definition_line(body):
    return body.split("\n", 1)[0]


SELF_PROMOTING = re.compile(r"^(void|s32|u32|int|unsigned int|M2C_UNK|.*\*)$")


def decl_for_definition(defline, name):
    """Declaration to put in game.h for a function now defined in C."""
    params = defline[defline.index("(") + 1: defline.rindex(")")]
    types = [re.sub(r"\s*\b\w+$", "", p.strip()) if p.strip() != "void" else "void"
             for p in params.split(",")] if params.strip() else []
    if all(SELF_PROMOTING.match(t) for t in types):
        return f"{return_type(defline, name)} {name}();"
    return defline.rstrip(" {") + ";"


def candidates(game_c, max_size, only):
    names = re.findall(r'^INCLUDE_ASM\("asm/nonmatchings/game", (\w+)\);', game_c, re.M)
    in_nonmatching = set(re.findall(r'#else\nINCLUDE_ASM\("asm/nonmatchings/game", (\w+)\);', game_c))
    result = []
    for name in names:
        if name in in_nonmatching or (only and name not in only):
            continue
        text = open(f"{ASM_DIR}/{name}.s").read()
        size = int(re.search(r"nonmatching \w+, (0x[0-9A-Fa-f]+)", text).group(1), 16)
        if size > max_size:
            continue
        syms = [int(a, 16) for a in re.findall(r"\b(?:D|jtbl)_([0-9A-F]{8})\b", text)]
        if any(RODATA_START <= a < RODATA_END for a in syms) or "jtbl_" in text:
            continue
        if re.search(r"\b(mfc2|mtc2|cfc2|ctc2|lwc2|swc2|cop2)\b", text):
            continue
        result.append((size, name))
    return [n for _, n in sorted(result)]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--max-size", type=lambda x: int(x, 0), default=0x100)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("-v", "--verbose", action="store_true")
    ap.add_argument("--gcc", default="2.95.2", help="compiler version in tools/old-gcc")
    ap.add_argument("funcs", nargs="*")
    args = ap.parse_args()
    set_compiler(args.gcc)

    game_c = open(GAME_C).read()
    game_h = open(GAME_H).read()
    todo = candidates(game_c, args.max_size, set(args.funcs))
    if args.limit:
        todo = todo[: args.limit]

    # m2c cannot read preprocessor directives, so give it a preprocessed context
    tmp = tempfile.mkdtemp(prefix="batch_decomp_")
    ctx = os.path.join(tmp, "ctx.c")
    pre = run([f"{GCC}/cpp", "-I" + os.path.join(ROOT, "include"), "-undef", "-lang-c", "-nostdinc", "-P", "-"],
              '#include "common.h"\n#include "m2c_macros.h"\n#include "game.h"\n')
    open(ctx, "w").write(pre.stdout)

    # Phase 1, in parallel: find a matching body for each function on its own,
    # against the declarations already in game.h.
    decls = parse_decls(game_h)
    c_defined = set(re.findall(r"^\w[\w\s\*]*?\b(\w+)\([^;]*\)\s*\{", game_c, re.M))
    jobs = [(name, ctx, decls, c_defined, tmp, args.verbose, args.gcc) for name in todo]
    with multiprocessing.Pool() as pool:
        results = pool.map(search, jobs, chunksize=1)

    # Phase 2, in file order: keep the matches whose new declarations agree
    # with everything accepted so far.
    stats = {"match": 0, "differs": 0, "compile": 0, "m2c": 0, "conflict": 0}
    accepted, new_decls = {}, []
    for name, (result, body, extra) in zip(todo, results):
        if result == "match":
            defret = return_type(definition_line(body), name)
            conflict = name in decls and return_type(decls[name], name) not in (defret, "s32")
            for dname, line in extra:
                if dname in accepted:
                    conflict |= return_type(line, dname) != return_type(definition_line(accepted[dname]), dname)
                elif dname in decls:
                    conflict |= decls[dname] != line
            if conflict:
                result = "conflict"
            else:
                accepted[name] = body
                for dname, line in extra:
                    if dname not in decls and dname not in accepted:
                        decls[dname] = line
                        new_decls.append((dname, line))
        stats[result] += 1

    print(stats)
    finish(args, game_c, game_h, accepted, new_decls)


def search(job):
    """Try every m2c setting and rewrite for one function -> (result, body, decls)."""
    name, ctx, decls, c_defined, tmp, verbose, gcc = job
    set_compiler(gcc)  # workers are separate processes
    target_o = os.path.join(tmp, f"{name}.target.o")
    cand_o = os.path.join(tmp, f"{name}.cand.o")
    if not assemble_target(name, target_o):
        return "m2c", None, None
    target = insns(target_o, name)
    best = "m2c"
    for variant in M2C_VARIANTS:
        m2c = run(M2C + variant + ["--context", ctx, f"{ASM_DIR}/{name}.s"])
        out = m2c.stdout
        if m2c.returncode or "M2C_ERROR" in out or "?" in out.replace("? ", "M2C_UNK "):
            continue
        raw_decls, body = split_m2c(out)
        if body is None or "M2C_" in body.replace("M2C_FIELD", ""):
            continue
        # m2c types words read from fixed addresses (scratchpad pointers such
        # as 0x1F800000) as `void`; they are pointers
        body = re.sub(r"\*\(void \*\)(0x[0-9A-Fa-f]+)", r"*(void **)\1", body)
        body = re.sub(r"(?<![\w)\]])\*(0x[0-9A-Fa-f]+)\b", r"*(void **)\1", body)

        extra, conflict = [], False
        for line in raw_decls:
            line = normalize_decl(line)
            dm = parse_decls(line)
            if not dm:
                continue
            (dname, _), = dm.items()
            if dname == name or dname in c_defined:
                continue
            if dname in decls:
                conflict |= decls[dname] != line
                continue
            extra.append((dname, line))
        if conflict:
            best = "conflict" if best == "m2c" else best
            continue

        for rewrite in BODY_VARIANTS:
            b = rewrite(body)
            src = ('#include "common.h"\n#include "m2c_macros.h"\n#include "game.h"\n'
                   + "".join(f"{line}\n" for _, line in extra) + "\n" + b)
            err = compile_c(src, cand_o)
            if err:
                if verbose:
                    print(f"{name}: compile error\n{err.strip()[:600]}\n--- source tail ---\n{src[-700:]}")
                best = "compile" if best in ("m2c", "conflict") else best
                continue
            if insns(cand_o, name) == target:
                return "match", b, extra
            best = "differs"
    return best, None, None


def finish(args, game_c, game_h, accepted, new_decls):
    if args.dry_run or not accepted:
        return

    # backups in build/ in case the result has to be thrown away
    open(os.path.join(ROOT, "build/game.c.prev"), "w").write(game_c)
    open(os.path.join(ROOT, "build/game.h.prev"), "w").write(game_h)
    for name, body in accepted.items():
        game_c = game_c.replace(f'INCLUDE_ASM("asm/nonmatchings/game", {name});', body.rstrip("\n"))
    for _, line in new_decls:
        game_h = game_h.replace(H_MARKER, line + "\n" + H_MARKER)
    # keep a blank line before the closing guard
    game_h = re.sub(r"\n*" + re.escape(H_MARKER), "\n\n" + H_MARKER, game_h)
    open(GAME_C, "w").write(game_c)
    open(GAME_H, "w").write(game_h)
    print(f"wrote {len(accepted)} functions")
    fixup(set(accepted))


def function_spans(game_c):
    """name -> (start_line, end_line) of every C function definition (1-based)."""
    spans, lines = {}, game_c.split("\n")
    for i, line in enumerate(lines):
        m = re.match(r"^\w[\w\s\*]*?\b(\w+)\([^;]*\)\s*\{$", line)
        if m:
            j = i
            while lines[j] != "}":
                j += 1
            spans[m.group(1)] = (i + 1, j + 1)
    return spans


def revert(names):
    game_c = open(GAME_C).read()
    lines = game_c.split("\n")
    for name, (a, b) in sorted(function_spans(game_c).items(), key=lambda kv: -kv[1][0]):
        if name in names:
            lines[a - 1:b] = [f'INCLUDE_ASM("asm/nonmatchings/game", {name});']
    open(GAME_C, "w").write("\n".join(lines))


def sync_decls():
    """Make game.h declarations agree with functions defined in game.c."""
    game_c, game_h = open(GAME_C).read(), open(GAME_H).read()
    spans = function_spans(game_c)
    lines = game_c.split("\n")
    out = []
    for line in game_h.split("\n"):
        dm = parse_decls(line) if "(" in line and not line.startswith("extern") else {}
        if dm:
            (dname, _), = dm.items()
            if dname in spans:
                line = decl_for_definition(lines[spans[dname][0] - 1], dname)
        out.append(line)
    open(GAME_H, "w").write("\n".join(out))


def restore_backup(reason):
    for src, dst in (("build/game.c.prev", GAME_C), ("build/game.h.prev", GAME_H)):
        open(dst, "w").write(open(os.path.join(ROOT, src)).read())
    sys.exit(f"{reason}\nsrc/game.c and include/game.h restored from build/*.prev")


def fixup(ours):
    """Revert this run's functions until the whole executable matches again."""
    while True:
        sync_decls()
        r = run(["make"])
        if r.returncode == 0 and "OK" in r.stdout:
            print("build matches")
            return
        bad = set()
        if "FAILED" in r.stdout:
            # everything compiled and linked: blame the first function that
            # differs (a size change shifts everything after it)
            chk = run(["python3", "-I", "tools/check_funcs.py"])
            mism = chk.stdout.split()
            if mism and mism[0] in ours:
                bad = {mism[0]}
        else:
            spans = function_spans(open(GAME_C).read())
            for ln in map(int, re.findall(r"src/game\.c:(\d+):", r.stderr)):
                bad |= {n for n, (a, b) in spans.items() if a <= ln <= b and n in ours}
        if not bad:
            restore_backup("build failed and no function of this run could be blamed:\n" + r.stderr[-2000:])
        print("reverting", ", ".join(sorted(bad)), flush=True)
        revert(bad)
        ours -= bad


if __name__ == "__main__":
    main()
