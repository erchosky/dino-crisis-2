#!/bin/bash
# Run a Linux (i386) cc1 from tools/old-gcc/<version>-linux inside the colima VM.
# usage: CC1_VERSION=2.95.2 tools/cc1-vm.sh <cc1 args>   (stdin -> stdout)
dir="$(cd "$(dirname "$0")" && pwd)/old-gcc/${CC1_VERSION:-2.95.2}-linux"
exec colima ssh -- "$dir/cc1" "$@"
