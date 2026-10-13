"""Extract the executable's PE resources without executing or modifying it."""
from pathlib import Path
import hashlib
import json
import struct
from inspect_legacy import inspect_pe

ROOT = Path(__file__).resolve().parents[1]
TYPES = {1: 'cursor', 2: 'bitmap', 3: 'icon', 4: 'menu', 5: 'dialog',
         6: 'string_table', 9: 'accelerator', 10: 'raw_data', 12: 'cursor_group',
         14: 'icon_group', 16: 'version', 24: 'manifest'}


def main():
    data = (ROOT / 'Promash/ProMash.exe').read_bytes()
    info = inspect_pe(data)
    pe = struct.unpack_from('<I', data, 60)[0]
    resource_rva, resource_size = struct.unpack_from('<II', data, pe + 24 + 96 + 2 * 8)

    def offset(rva, length):
        for section in info['sections']:
            delta = rva - section['rva']
            if 0 <= delta and delta + length <= section['raw_size']:
                start = section['raw_offset'] + delta
                if start + length <= len(data):
                    return start
        raise ValueError('Resource range lies outside file-backed sections')

    base = offset(resource_rva, resource_size)
    output = ROOT / 'reconstructed/resources'
    output.mkdir(parents=True, exist_ok=True)
    records = []
    visited = set()

    def walk(relative, parts):
        if relative in visited or len(parts) > 8:
            raise ValueError('Cyclic or excessive resource nesting')
        visited.add(relative)
        if relative + 16 > resource_size:
            raise ValueError('Invalid resource directory')
        named, numbered = struct.unpack_from('<HH', data, base + relative + 12)
        for index in range(named + numbered):
            entry = relative + 16 + 8 * index
            if entry + 8 > resource_size:
                raise ValueError('Resource entry out of bounds')
            name, target = struct.unpack_from('<II', data, base + entry)
            if name & 0x80000000:
                pos = name & 0x7fffffff
                if pos + 2 > resource_size:
                    raise ValueError('Resource name out of bounds')
                length = struct.unpack_from('<H', data, base + pos)[0]
                if pos + 2 + length * 2 > resource_size:
                    raise ValueError('Resource name length out of bounds')
                label = data[base + pos + 2:base + pos + 2 + length * 2].decode('utf-16le')
            else:
                label = name
            path = parts + [label]
            if target & 0x80000000:
                walk(target & 0x7fffffff, path)
                continue
            if target + 16 > resource_size:
                raise ValueError('Resource data entry out of bounds')
            rva, size, codepage, _ = struct.unpack_from('<IIII', data, base + target)
            start = offset(rva, size)
            payload = data[start:start + size]
            kind = TYPES.get(path[0], str(path[0]))
            filename = f'{len(records):04d}_{kind}.bin'
            (output / filename).write_bytes(payload)
            records.append(dict(path=path, type=kind, file=filename, bytes=size,
                                rva=hex(rva), codepage=codepage,
                                sha256=hashlib.sha256(payload).hexdigest()))

    walk(0, [])
    (output / 'index.json').write_text(json.dumps(records, indent=2) + '\n', encoding='utf-8')
    from collections import Counter
    print(json.dumps(dict(resources=len(records), by_type=dict(Counter(x['type'] for x in records))), indent=2))


if __name__ == '__main__':
    main()
