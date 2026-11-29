#!/usr/bin/env python3
"""Find PsyQ library objects in a PS-X EXE using lab313ru/psx_psyq_signatures.

usage:
  match_psyq.py <exe> <sigs_dir>                 score every SDK version
  match_psyq.py <exe> <sigs_dir> <version>       print symbol_addrs lines
"""
import json
import os
import re
import struct
import sys

MIN_SIG_BYTES = 32


def load_exe(path):
    data = open(path, "rb").read()
    base = struct.unpack_from("<I", data, 0x18)[0]
    return data[0x800:], base


def sig_regex(sig):
    parts = []
    for tok in sig.split():
        parts.append(b"." if tok == "??" else re.escape(bytes([int(tok, 16)])))
    return re.compile(b"".join(parts), re.DOTALL)


def match_version(text, base, vdir):
    found = []
    for lib in sorted(os.listdir(vdir)):
        if not lib.endswith(".json"):
            continue
        for obj in json.load(open(os.path.join(vdir, lib))):
            sig = obj.get("sig", "").strip()
            if len(sig.split()) < MIN_SIG_BYTES:
                continue
            hits = [m.start() for m in sig_regex(sig).finditer(text) if m.start() % 4 == 0]
            if len(hits) == 1:
                found.append((lib[:-5], obj, base + hits[0]))
    return found


def main():
    text, base = load_exe(sys.argv[1])
    sigs = sys.argv[2]
    if len(sys.argv) == 3:
        for v in sorted(d for d in os.listdir(sigs) if d.isdigit()):
            print(v, len(match_version(text, base, os.path.join(sigs, v))))
        return
    seen = set()
    for lib, obj, addr in sorted(match_version(text, base, os.path.join(sigs, sys.argv[3])), key=lambda f: f[2]):
        for label in obj["labels"]:
            a = addr + label["offset"]
            if label["name"] in seen:
                continue
            seen.add(label["name"])
            print(f"{label['name']} = 0x{a:08X}; // type:func lib:{lib}/{obj['name']}")


if __name__ == "__main__":
    main()
