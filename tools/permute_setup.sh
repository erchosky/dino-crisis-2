#!/bin/bash
# Prepare a decomp-permuter directory for one function.
# usage: tools/permute_setup.sh <func_name> <c_file_with_just_that_function>
# then:  python3 tools/permuter/permuter.py nonmatchings/<func_name> -j8
set -e
cd "$(dirname "$0")/.."
root=$(pwd)
dir=nonmatchings/$1
mkdir -p "$dir"
cp "$2" "$dir/base.c"
cat > "$dir/compile.sh" <<SH
#!/bin/bash
# usage: compile.sh <in.c> -o <out.o>
set -o pipefail
in="\$(cd "\$(dirname "\$1")" && pwd)/\$(basename "\$1")"
out="\$(cd "\$(dirname "\$3")" && pwd)/\$(basename "\$3")"
cd "$root"
tools/old-gcc/2.8.1/cpp -Iinclude -undef -lang-c -nostdinc -Dmips -D__GNUC__=2 -D_LANGUAGE_C "\$in" \\
  | CC1_VERSION=\${GCC_VERSION:-2.95.2} tools/cc1-vm.sh -O2 -G0 -mips1 -mcpu=3000 -mgas -msoft-float -fgnu-linker -quiet -w \\
  | python3 tools/maspsx/maspsx.py --aspsx-version=2.79 --expand-div \\
  | mipsel-linux-gnu-as -EL -march=r3000 -mtune=r3000 -no-pad-sections -O1 -G0 -Iinclude -o "\$out"
SH
chmod +x "$dir/compile.sh"
asm=$(find asm/nonmatchings -name "$1.s" | head -1)
printf '.include "labels.inc"\n.set noat\n.set noreorder\n.section .text\n.include "%s"\n' "$asm" > "$dir/target.s"
mipsel-linux-gnu-as -EL -march=r3000 -mtune=r3000 -no-pad-sections -O1 -G0 -Iinclude -o "$dir/target.o" "$dir/target.s"
printf 'func_name = "%s"\ncompiler_type = "gcc"\n' "$1" > "$dir/settings.toml"
echo "ready: $dir"
