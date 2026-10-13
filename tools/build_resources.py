"""Embed recovered Win32 resources without altering their dialog layouts."""
import json
from pathlib import Path
import sys
import struct

root = Path(__file__).resolve().parents[1]
resource_dir = root / 'reconstructed/resources'
def identifier(value):
    return struct.pack('<HH', 0xffff, value) if isinstance(value, int) else (value + '\0').encode('utf-16le')

def align(value):
    return value + bytes((-len(value)) % 4)

def resource(kind, name, language, payload):
    fields = align(identifier(kind) + identifier(name))
    fields += struct.pack('<IHHII', 0, 0x1030, language, 0, 0)
    return struct.pack('<II', len(payload), 8 + len(fields)) + fields + align(payload)

# Write a standard .res container. A .rc BITMAP statement expects a BMP file
# header, whereas the recovered RT_BITMAP payload is already a DIB.
result = resource(0, 0, 0, b'')
for item in json.loads((resource_dir / 'index.json').read_text()):
    kind, name, language = item['path']
    if kind == 16:  # The new executable has its own version identity.
        continue
    result += resource(kind, name, language, (resource_dir / item['file']).read_bytes())
Path(sys.argv[1]).write_bytes(result)
