# ProMash reconstructed code

This directory holds Ghidra's C-like reconstruction of the supplied ProMash executable. It is reference material for a port, not original source code and not a buildable C/C++ application.

A separate buildable Windows reconstruction now exists in `../src/`, with a working recipe milestone. See `../README.md` for build/run instructions and the exact remaining limitations. The pseudocode in this directory has not become directly compilable.

The first pass identified **1,176 function entries** and exported **1,157** as C-like code. **19 entries failed**, including two large routines and their wrappers that exceeded the time limit, plus entries with inferred-input errors. These counts include wrappers and compiler/runtime helpers; they do not measure application feature coverage. The combined C-like file is approximately 4 MB. No original debug-symbol file was present in the supplied folder.

Start with `NAVIGATION.md` to find code by brewing topic. See `functions.json` for exact results and `summary.json` for the analyzed executable hash. Original files were checked against their inventory hashes after export and remained unchanged.

## Files

- `ProMash.decompiled.c`: combined reconstructed function bodies.
- `functions/`: the same bodies as individual files, named by address and inferred function name.
- `functions.json`: discovered function addresses, signatures, export results, and any errors.
- `unresolved_assembly/`: assembly and instruction bytes for the 19 entries that did not export as C-like code. Wrapper targets are recorded in the function index. This is a fallback for further investigation, not a claim those routines have been reconstructed.
- `strings.json`: defined strings and references linking them to functions. These are useful for locating brewing calculations, dialogs, and file operations.
- `summary.json`: completion and coverage counts. A successful export does not prove that Ghidra found every function or reconstructed it correctly.
- `NAVIGATION.md` and `subsystem_candidates.json`: investigation starting points grouped by brewing topic, derived from referenced text. Groupings are hypotheses, not confirmed function names.
- `FEATURE_PARITY.md`: initial behavior checklist extracted from the supplied help contents.
- `resources/`: 117 raw PE resource payloads and an address/hash index, including 103 dialog templates and 3 menus. These `.bin` payloads are not standalone image files or portable UI code.
- `dialogs.json` and `DIALOGS.md`: decoded dialog layouts, titles, control IDs/classes, and labels (103 dialogs, 3,460 controls). All declared controls parsed within their resource bounds. This does not capture runtime behavior or dynamically populated values.

The persistent Ghidra project is in `../analysis/ghidra-project/ProMashRecovery.gpr`. The analyzer log is `../analysis/ghidra-analysis.log`, and the export log is `../analysis/ghidra-export.log`. `../analysis/inventory.json` records the original executable hash and the other supplied file hashes.

## Reproduce on this Windows machine

Python 3 is required. From the project folder:

```powershell
python tools/setup_decompiler.py
python tools/decompile_promash.py
python tools/decompile_promash.py --support-only
python tools/extract_resources.py
python tools/decode_dialogs.py
python tools/index_reconstruction.py
```

The setup downloads pinned official Ghidra and Temurin packages into `.tools/` and verifies their SHA-256 checksums. It does not install them system-wide. The analysis runner reads the executable into a separate Ghidra project, analyzes it, and runs the export script. Ghidra settings, caches, and analysis data stay in this project.

Once a Ghidra project exists, preserve its analysis and export again with:

```powershell
python tools/decompile_promash.py --export-only
python tools/decompile_promash.py --support-only
python tools/index_reconstruction.py
```

The runner refuses to overwrite an existing project during a fresh import. Re-exporting replaces the generated reference files. The original `Promash/` directory is read-only input to these scripts.

## Why this does not compile directly on Mac

The language is only one part of portability. This program also depends on Windows dialog controls, messages, drawing, printing, file dialogs, help APIs, and a Windows runtime. Those dependencies do not become macOS APIs when C-like text is exported.

Decompilation also leaves synthetic types (`undefined4`, for example), unnamed global storage, inferred pointer types, guessed function signatures, processor-specific operations, and indirect calls. The global data layout, UI resources, build configuration, and some code paths require additional recovery. Exported routines can include third-party or compiler runtime code as well as application code.

Apple Silicon is a supported target for a new portable implementation. The work is to identify and reconstruct the brewing calculations/data model, implement portable storage and file compatibility, replace Windows UI/system integration, and compile/test the resulting real source project for macOS ARM64. No Mac build has yet been produced or tested.

## Next engineering work

1. Use string references and API calls to identify subsystems and give functions meaningful names.
2. Recover data structures and file formats with controlled input/output examples.
3. Translate calculation routines into maintainable source with explicit units and numerical checks against ProMash.
4. Replace platform-dependent UI and system services with a Mac-capable framework.
5. Track every feature and its edge cases in the parity checklist; test against the original before calling the port complete.

The user has requested the complete functionality. The checklist is a discovery aid, not permission to omit features absent from the help contents.

The supplied executable identifies itself as **Version 1.5.a** in its version resource, with numeric file version 1.5.0.0. That is the version this reconstruction describes. Confirm whether the old laptop has a different version before using this as a parity baseline for later releases.

Tool provenance: [Ghidra 12.1.4](https://github.com/NationalSecurityAgency/ghidra/releases/tag/Ghidra_12.1.4_build), [official Ghidra beginner guide](https://ghidra.re/ghidra_docs/GhidraClass/Beginner/Introduction_to_Ghidra_Student_Guide.html), and the package URLs/checksums in `../tools/setup_decompiler.py`.

Dialog decoding references: Microsoft's [standard dialog format](https://learn.microsoft.com/en-us/windows/win32/api/winuser/ns-winuser-dlgtemplate), [standard control format](https://learn.microsoft.com/en-us/windows/win32/api/winuser/ns-winuser-dlgitemtemplate), [extended dialog format](https://learn.microsoft.com/en-us/windows/win32/dlgbox/dlgtemplateex), and [extended control format](https://learn.microsoft.com/en-us/windows/win32/dlgbox/dlgitemtemplateex).
