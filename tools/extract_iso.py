#!/usr/bin/env python3
"""Extract the ISO9660 filesystem from a raw MODE2/2352 PS1 disc image.

Form 1 sectors keep their 2048 bytes of user data. Files that contain any
Form 2 sectors (XA audio, STR video) are written as raw 2352-byte sectors so
nothing is lost; those are listed with "raw" in the manifest.

usage: extract_iso.py <track1.bin> <out_dir>
"""
import json
import os
import struct
import sys

SECTOR = 2352
SYNC = b"\x00" + b"\xff" * 10 + b"\x00"


class Disc:
    def __init__(self, path):
        self.f = open(path, "rb")
        self.nsectors = os.path.getsize(path) // SECTOR

    def raw(self, lba):
        self.f.seek(lba * SECTOR)
        return self.f.read(SECTOR)

    def is_form2(self, lba):
        s = self.raw(lba)
        return s[:12] == SYNC and s[15] == 2 and (s[18] & 0x20) != 0

    def data(self, lba, count=1):
        out = bytearray()
        for i in range(count):
            out += self.raw(lba + i)[24:24 + 2048]
        return bytes(out)


def parse_dir(disc, lba, size, prefix, entries):
    buf = disc.data(lba, (size + 2047) // 2048)
    pos = 0
    while pos < len(buf):
        rec_len = buf[pos]
        if rec_len == 0:
            # records never span sectors; skip to the next one
            pos = (pos // 2048 + 1) * 2048
            continue
        rec = buf[pos:pos + rec_len]
        ext_lba = struct.unpack_from("<I", rec, 2)[0]
        ext_size = struct.unpack_from("<I", rec, 10)[0]
        flags = rec[25]
        name_len = rec[32]
        name = rec[33:33 + name_len]
        pos += rec_len
        if name in (b"\x00", b"\x01"):
            continue
        name = name.decode("ascii").split(";")[0]
        path = f"{prefix}/{name}" if prefix else name
        if flags & 2:
            entries.append({"path": path + "/", "lba": ext_lba, "size": ext_size, "dir": True})
            parse_dir(disc, ext_lba, ext_size, path, entries)
        else:
            entries.append({"path": path, "lba": ext_lba, "size": ext_size, "dir": False})


def main():
    if len(sys.argv) != 3:
        sys.exit(__doc__)
    disc = Disc(sys.argv[1])
    out_dir = sys.argv[2]
    pvd = disc.data(16)
    if pvd[1:6] != b"CD001":
        sys.exit("no ISO9660 primary volume descriptor at sector 16")
    root = pvd[156:156 + 34]
    root_lba = struct.unpack_from("<I", root, 2)[0]
    root_size = struct.unpack_from("<I", root, 10)[0]
    volume_id = pvd[40:72].decode("ascii").strip()

    entries = []
    parse_dir(disc, root_lba, root_size, "", entries)

    os.makedirs(out_dir, exist_ok=True)
    for e in entries:
        dest = os.path.join(out_dir, e["path"])
        if e["dir"]:
            os.makedirs(dest, exist_ok=True)
            continue
        count = (e["size"] + 2047) // 2048
        e["raw"] = any(disc.is_form2(e["lba"] + i) for i in range(count))
        with open(dest, "wb") as f:
            if e["raw"]:
                for i in range(count):
                    f.write(disc.raw(e["lba"] + i))
            else:
                f.write(disc.data(e["lba"], count)[:e["size"]])

    with open(os.path.join(out_dir, "manifest.json"), "w") as f:
        json.dump({"volume_id": volume_id, "files": entries}, f, indent=1)
    files = [e for e in entries if not e["dir"]]
    print(f"{volume_id}: {len(files)} files, {sum(e['raw'] for e in files)} raw (XA/STR)")


if __name__ == "__main__":
    main()
