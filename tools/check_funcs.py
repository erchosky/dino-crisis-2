#!/usr/bin/env python3
"""List functions whose bytes differ between the original and the rebuilt executable.

usage: check_funcs.py   (after `make`; reads build/dc2.elf and build/SLES_032.25)
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
BASE_VRAM, HEADER = 0x80018000, 0x800


def functions():
    nm = subprocess.run(["mipsel-linux-gnu-nm", "-n", os.path.join(ROOT, "build/dc2.elf")],
                        capture_output=True, text=True).stdout
    funcs = []
    for line in nm.splitlines():
        parts = line.split()
        if len(parts) == 3 and parts[1] in "Tt" and not parts[2].endswith(".NON_MATCHING"):
            funcs.append((int(parts[0], 16), parts[2]))
    return funcs


def main():
    orig = open(os.path.join(ROOT, "baserom/SLES_032.25"), "rb").read()
    new = open(os.path.join(ROOT, "build/SLES_032.25"), "rb").read()
    funcs = functions()
    bad = []
    for (addr, name), (nxt, _) in zip(funcs, funcs[1:] + [(BASE_VRAM + len(orig) - HEADER, None)]):
        a, b = addr - BASE_VRAM + HEADER, nxt - BASE_VRAM + HEADER
        if orig[a:b] != new[a:b]:
            bad.append(name)
    print("\n".join(bad))
    sys.exit(1 if bad else 0)


if __name__ == "__main__":
    main()
