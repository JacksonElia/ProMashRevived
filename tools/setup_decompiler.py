"""Download pinned official portable tools into .tools; verify SHA-256 first."""
from pathlib import Path
import hashlib
import json
import urllib.request
import zipfile

ROOT = Path(__file__).resolve().parents[1] / '.tools'
PACKAGES = [
    dict(name='Ghidra 12.1.4',
         url='https://github.com/NationalSecurityAgency/ghidra/releases/download/Ghidra_12.1.4_build/ghidra_12.1.4_PUBLIC_20260921.zip',
         sha256='ddac49f903da9d5bac833e5cc79395098b9c33cfd3279be5f31bd00387d2d4db'),
    dict(name='Temurin JDK 21.0.12.1+1',
         url='https://github.com/adoptium/temurin21-binaries/releases/download/jdk-21.0.12.1%2B1/OpenJDK21U-jdk_x64_windows_hotspot_21.0.12.1_1.zip',
         sha256='f9d6e191ab098c0d416e7d588a24420a8621cd2f4720dab2459b8b7b2d2d8b4e'),
]


def main():
    ROOT.mkdir(exist_ok=True)
    for package in PACKAGES:
        archive = ROOT / package['url'].rsplit('/', 1)[1]
        if not archive.exists():
            request = urllib.request.Request(package['url'], headers={'User-Agent': 'ProMash-recovery'})
            partial = archive.with_suffix('.partial')
            print('Downloading ' + package['name'], flush=True)
            with urllib.request.urlopen(request, timeout=60) as response, partial.open('wb') as output:
                total = 0
                last = 0
                while chunk := response.read(1024 * 1024):
                    output.write(chunk)
                    total += len(chunk)
                    if total - last >= 50 * 1024 * 1024:
                        print(f'{package["name"]}: {total // (1024 * 1024)} MiB', flush=True)
                        last = total
            with partial.open('rb') as stream:
                digest = hashlib.file_digest(stream, 'sha256').hexdigest()
            if digest != package['sha256']:
                raise ValueError('Checksum mismatch: ' + package['name'])
            partial.replace(archive)
        with archive.open('rb') as stream:
            digest = hashlib.file_digest(stream, 'sha256').hexdigest()
        if digest != package['sha256']:
            raise ValueError('Checksum mismatch: ' + package['name'])
        print('Verified; extracting ' + package['name'], flush=True)
        with zipfile.ZipFile(archive) as bundle:
            for entry in bundle.infolist():
                target = (ROOT / entry.filename).resolve()
                if not target.is_relative_to(ROOT.resolve()):
                    raise ValueError('Archive path escapes tool directory')
            bundle.extractall(ROOT)
    (ROOT / 'packages.json').write_text(json.dumps(PACKAGES, indent=2) + '\n', encoding='utf-8')
    print('Portable tools ready.', flush=True)


if __name__ == '__main__':
    main()
