"""Decode extracted Win32 standard/extended dialog templates to inspectable JSON.

Layout: Microsoft Learn DLGTEMPLATE, DLGTEMPLATEEX, DLGITEMTEMPLATE,
and DLGITEMTEMPLATEEX reference. Coordinates remain in dialog units.
"""
from pathlib import Path
import json
import struct

ROOT = Path(__file__).resolve().parents[1] / 'reconstructed'
CLASSES = {128: 'Button', 129: 'Edit', 130: 'Static', 131: 'ListBox',
           132: 'ScrollBar', 133: 'ComboBox'}


class Reader:
    def __init__(self, data):
        self.data, self.pos = data, 0

    def take(self, fmt):
        values = struct.unpack_from('<' + fmt, self.data, self.pos)
        self.pos += struct.calcsize('<' + fmt)
        return values

    def word(self):
        return self.take('H')[0]

    def text_or_id(self):
        first = self.word()
        if first == 0xffff:
            return self.word()
        words = []
        while first:
            words.append(first)
            first = self.word()
        return struct.pack('<' + 'H' * len(words), *words).decode('utf-16le')


def decode(data):
    r = Reader(data)
    extended = data[:4] == b'\x01\x00\xff\xff'
    if extended:
        _, _, help_id, exstyle, style, count, x, y, width, height = r.take('HHIIIHhhhh')
    else:
        style, exstyle, count, x, y, width, height = r.take('IIHhhhh')
        help_id = 0
    result = dict(extended=extended, help_id=help_id, style=hex(style),
                  extended_style=hex(exstyle), rectangle=[x, y, width, height],
                  declared_control_count=count, menu=r.text_or_id(),
                  window_class=r.text_or_id(), title=r.text_or_id())
    if style & 0x40:
        font = dict(points=r.word())
        if extended:
            font['weight'], font['italic'], font['charset'] = r.take('HBB')
        font['face'] = r.text_or_id()
        result['font'] = font
    controls = []
    for _ in range(count):
        r.pos = (r.pos + 3) & ~3
        if extended:
            help_id, exstyle, style, x, y, width, height, control_id = r.take('IIIhhhhI')
        else:
            style, exstyle, x, y, width, height, control_id = r.take('IIhhhhH')
            help_id = 0
        kind, title = r.text_or_id(), r.text_or_id()
        extra = r.word()
        # Extended format count excludes the size WORD; standard includes it.
        extra_bytes = extra if extended else max(0, extra - 2)
        if r.pos + extra_bytes > len(data):
            raise ValueError('Creation data exceeds resource boundary')
        payload = data[r.pos:r.pos + extra_bytes].hex()
        r.pos += extra_bytes
        controls.append(dict(id=control_id, window_class=CLASSES.get(kind, kind),
                             title=title, rectangle=[x, y, width, height],
                             style=hex(style), extended_style=hex(exstyle),
                             help_id=help_id, creation_data_hex=payload))
    result['controls'] = controls
    result['trailing_bytes'] = len(data) - r.pos
    if result['trailing_bytes'] < 0 or result['trailing_bytes'] > 3:
        raise ValueError(f'Unexpected trailing data: {result["trailing_bytes"]}')
    return result


def main():
    index = json.loads((ROOT / 'resources/index.json').read_text())
    dialogs = []
    for entry in index:
        if entry['type'] != 'dialog':
            continue
        parsed = decode((ROOT / 'resources' / entry['file']).read_bytes())
        parsed['resource_path'] = entry['path']
        parsed['resource_file'] = entry['file']
        dialogs.append(parsed)
    (ROOT / 'dialogs.json').write_text(json.dumps(dialogs, indent=2, ensure_ascii=False) + '\n', encoding='utf-8')
    lines = ['# Original dialog inventory', '',
             'Decoded from the supplied executable. Counts describe template controls; dynamic UI behavior still needs code analysis.', '',
             '| Resource | Caption | Controls |', '| --- | --- | --- |']
    for dialog in dialogs:
        name = str(dialog['resource_path'][1]).replace('|', '\\|')
        title = str(dialog['title']).replace('|', '\\|')
        lines.append(f'| {name} | {title} | {len(dialog["controls"])} |')
    (ROOT / 'DIALOGS.md').write_text('\n'.join(lines) + '\n', encoding='utf-8')
    print(f'Decoded {len(dialogs)} dialogs and {sum(len(d["controls"]) for d in dialogs)} controls.')


if __name__ == '__main__':
    main()
