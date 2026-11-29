#!/bin/bash
# Show original vs rebuilt disassembly of one function side by side.
# usage: tools/funcdiff.sh <func_name>
set -e
cd "$(dirname "$0")/.."
addr=$(mipsel-linux-gnu-nm build/dc2.elf | awk -v f="$1" '$3==f {print $1; exit}')
size=$(grep -E "nonmatching $1, " -r asm/nonmatchings | head -1 | sed -E 's/.*, (0x[0-9A-Fa-f]+)/\1/')
size=${size:-0x400}
start=$((16#$addr)); stop=$((start + size))
dis() { mipsel-linux-gnu-objdump -D -b binary -m mips:3000 -EL --adjust-vma=$((0x80018000 - 0x800)) \
          --start-address=$start --stop-address=$stop "$1" | tail -n +8 | cut -f2- ; }
diff -y -W 140 <(dis baserom/SLES_032.25) <(dis build/SLES_032.25) || true
