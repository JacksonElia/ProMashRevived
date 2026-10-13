"""Create a navigation guide from recovered string references; no semantic claims."""
from pathlib import Path
import json
import re

ROOT = Path(__file__).resolve().parents[1] / 'reconstructed'
TOPICS = {
    'Recipes and brewing sessions': r'recipe|brewing session|\.rec\b|\.brw\b',
    'Ingredient databases and inventory': r'inventory|malt\.dat|hops\.dat|yeast\.dat|extra\.dat',
    'Mash and water': r'strike|mash|water',
    'Bitterness and hops': r'tinseth|rager|garetz|\bibu|hop.*degrad',
    'Color': r'morey|mosher|daniels|color formula',
    'Gravity and alcohol': r'hydrometer|alcohol|gravity|efficiency',
    'Carbonation and packaging': r'carbonat|bottl|keg',
    'Printing and export': r'printout|printing|export|competition',
    'Settings and interface': r'system.*dialog|system setting|\.pms\b',
}


def main():
    functions = json.loads((ROOT / 'functions.json').read_text(encoding='utf-8'))
    strings = json.loads((ROOT / 'strings.json').read_text(encoding='utf-8'))
    summary = json.loads((ROOT / 'summary.json').read_text(encoding='utf-8'))
    by_address = {row['address']: row for row in functions}
    lines = ['# Reconstructed code navigation', '',
             'These are investigation starting points based on string references, not confirmed function purposes. '
             'A routine can appear in more than one group. Indirect references and code without matching strings may be absent.', '',
             f'Ghidra exported {summary["decompiled"]} of {summary["discovered_functions"]} discovered function entries; '
             f'{summary["failed"]} failed. Counts include runtime helpers and wrappers, and do not measure feature completeness.', '']
    mapping = {}
    for topic, pattern in TOPICS.items():
        matches = {}
        for string in strings:
            value = string['value']
            if not re.search(pattern, value, re.I):
                continue
            for ref in string['references']:
                address = ref.get('function_address')
                if address in by_address:
                    matches.setdefault(address, []).append(value)
        mapping[topic] = matches
        lines += ['## ' + topic, '', f'{len(matches)} candidate functions.', '',
                  '| Function | Example referenced text |', '| --- | --- |']
        for address, values in sorted(matches.items()):
            function = by_address[address]
            label = f'{function["name"]} ({address})'
            link = f'[{label}]({function["file"]})' if 'file' in function else label + ' — export failed'
            example = values[0].replace('\r', ' ').replace('\n', ' ').replace('|', '\\|')[:110]
            lines.append(f'| {link} | {example} |')
        lines.append('')
    lines += ['## Failed exports', '']
    failures = [f for f in functions if f['status'] == 'failed']
    if not failures:
        lines.append('None in this pass. Successful export still requires manual correctness checks.')
    for function in failures:
        message = function.get('message', 'No detailed error').strip().replace('\n', ' ')
        lines.append(f'- `{function["address"]}` `{function["name"]}`: {message}')
    (ROOT / 'NAVIGATION.md').write_text('\n'.join(lines) + '\n', encoding='utf-8')
    (ROOT / 'subsystem_candidates.json').write_text(json.dumps(mapping, indent=2) + '\n', encoding='utf-8')
    print(json.dumps({topic: len(matches) for topic, matches in mapping.items()}, indent=2))


if __name__ == '__main__':
    main()
