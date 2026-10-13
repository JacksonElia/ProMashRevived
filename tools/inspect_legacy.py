"""Read-only inventory of the supplied ProMash installation; Python 3, no dependencies.

This is an inspection tool, NOT a validated recipe converter or decompiler.
Outputs go to analysis/; source files are never opened for writing.
"""
from collections import Counter
from hashlib import sha256
from pathlib import Path
import json
import re
import struct

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / "Promash"
OUTPUT = ROOT / "analysis"


def cstring(data, offset):
    end = data.index(b"\0", offset)
    return data[offset:end].decode("cp1252", errors="replace")


def inspect_pe(data):
    if data[:2] != b"MZ":
        raise ValueError("Not a Windows executable")
    pe = struct.unpack_from("<I", data, 60)[0]
    if data[pe:pe + 4] != b"PE\0\0":
        raise ValueError("Missing PE header")
    machine, count, _, _, _, optional_size, _ = struct.unpack_from("<HHIIIHH", data, pe + 4)
    optional = pe + 24
    if struct.unpack_from("<H", data, optional)[0] != 0x10b:
        raise ValueError("This inspector expects PE32")
    sections = []
    for index in range(count):
        offset = optional + optional_size + index * 40
        name, virtual_size, rva, raw_size, raw_offset = struct.unpack_from("<8sIIII", data, offset)
        sections.append(dict(name=name.rstrip(b"\0").decode("ascii"),
                             virtual_size=virtual_size, rva=rva,
                             raw_size=raw_size, raw_offset=raw_offset))

    def file_offset(rva):
        for section in sections:
            delta = rva - section["rva"]
            if 0 <= delta < section["raw_size"]:
                return section["raw_offset"] + delta
        raise ValueError(f"RVA outside file-backed sections: {rva:#x}")

    imports = []
    import_rva, import_size = struct.unpack_from("<II", data, optional + 96 + 8)
    if import_rva:
        offset = file_offset(import_rva)
        for index in range(import_size // 20):
            descriptor = struct.unpack_from("<IIIII", data, offset + index * 20)
            if not any(descriptor):
                break
            imports.append(cstring(data, file_offset(descriptor[3])))
    clr = struct.unpack_from("<II", data, optional + 96 + 14 * 8)
    markers = []
    for match in re.finditer(rb"[ -~]{6,}", data):
        value = match.group().decode("ascii")
        if any(term in value for term in (
            "Microsoft Visual C++ Runtime Library", "Hop IBU Formula Used:",
            "Color Formula Used:", "Tinseth Concentration Factor:", "ProMash Version"
        )):
            markers.append(dict(file_offset=match.start(), text=value))
    return dict(machine=hex(machine), architecture="x86" if machine == 0x14c else "unknown",
                format="PE32", has_clr_metadata=bool(clr[0]), imports=imports,
                sections=sections, evidence_strings=markers)


def main():
    files = sorted(path for path in SOURCE.rglob("*") if path.is_file())
    inventory = []
    recipes = []
    for path in files:
        data = path.read_bytes()
        relative = path.relative_to(SOURCE).as_posix()
        inventory.append(dict(path=relative, bytes=len(data), sha256=sha256(data).hexdigest()))
        if path.suffix.lower() == ".rec":
            # Observed in the supplied files, not established for every ProMash version.
            title = data[:85].split(b"\0", 1)[0].decode("cp1252", errors="replace")
            recipes.append(dict(file=relative, observed_title=title, bytes=len(data),
                                status="title extracted; quantities and semantics not validated"))
    result = dict(
        source="Promash", file_count=len(files),
        counts_by_extension=dict(sorted(Counter(p.suffix.lower() for p in files).items())),
        executable=inspect_pe((SOURCE / "ProMash.exe").read_bytes()),
        files=inventory,
    )
    OUTPUT.mkdir(exist_ok=True)
    for name, value in [("inventory.json", result), ("recipe_catalog.json", recipes)]:
        (OUTPUT / name).write_text(json.dumps(value, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")
    print(json.dumps(dict(file_count=len(files), recipes=len(recipes),
                          executable=result["executable"]), indent=2))


if __name__ == "__main__":
    main()
