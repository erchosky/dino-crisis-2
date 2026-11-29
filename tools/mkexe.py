#!/usr/bin/env python3
"""Pad a raw linked image to a 2 KiB boundary, as PS-X EXE files are on disc.

usage: mkexe.py <in.bin> <out.exe>
"""
import sys

data = open(sys.argv[1], "rb").read()
data += b"\0" * (-len(data) % 0x800)
open(sys.argv[2], "wb").write(data)
