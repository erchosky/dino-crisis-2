#!/usr/bin/env python3
"""Rough code/data map of a PS-X EXE: counts 'jr ra' per 4 KiB block."""
import struct, sys
d = open(sys.argv[1], "rb").read()
base = struct.unpack_from("<I", d, 0x18)[0]
words = struct.unpack_from(f"<{(len(d)-0x800)//4}I", d, 0x800)
jr = [i for i, w in enumerate(words) if w == 0x03E00008]
print(f"first jr ra @ {base+jr[0]*4:08x} (file {0x800+jr[0]*4:x}), last @ {base+jr[-1]*4:08x} (file {0x800+jr[-1]*4:x}), total {len(jr)}")
blk = 0x1000 // 4
for b in range(0, len(words), blk):
    n = sum(1 for i in jr if b <= i < b + blk)
    z = sum(1 for w in words[b:b+blk] if w == 0)
    print(f"{base+b*4:08x} file {0x800+b*4:6x}  jr={n:3d} zero={z:4d} " + "#" * min(n, 60))
