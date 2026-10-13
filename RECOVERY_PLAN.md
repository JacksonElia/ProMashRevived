# ProMash birthday project

Current milestone: the user has chosen a rebuilt, editable Windows version that matches the original. The Apple Silicon Mac version remains a later objective. See `WINDOWS_REBUILD_PLAN.md` for the current implementation direction, acceptance checks, and reference-launch status.

## Recommendation

The confirmed target is full ProMash functionality on an Apple Silicon Mac, with a modern interface and maintainable code that can support new features. Start by reconstructing reference code from the supplied executable, then use it to recover file formats, calculations, and workflows for a portable implementation.

A decompiler can reconstruct logic from machine code, but generally cannot restore original comments, variable names, project organization, or the complete build system. Windows-specific UI and system calls still need replacement. AI can help interpret and rebuild the code; comparison with the running original remains the correctness check.

The user has requested full functionality rather than a selected subset. The birthday is next week, but full parity cannot responsibly be promised on that schedule. Producing decompiled reference code is the first concrete deliverable; it is not the same as producing a buildable Mac application.

## Findings from the supplied folder (October 10, 2026)

- 58 `.rec` recipe files, 11 `.msh` mash schedules, 4 `.brw` brewing sessions, and 2 `.wtr` water profiles.
- Ingredient databases, settings, artwork, and the original help file are present.
- `ProMash.exe` is an x86 PE32 Windows executable with no CLR (.NET) directory. Its strings include the Microsoft Visual C++ runtime name. This strongly suggests native C/C++ tooling, but does not establish the original compiler version or UI framework.
- Both an embedded string and the executable's version resource identify **Version 1.5.a** (numeric file version 1.5.0.0). Confirm whether the old laptop contains a different executable before treating this as the baseline for later ProMash releases.
- Recipe files contain readable titles and ingredient descriptions inside binary records. A title catalog has been extracted. Ingredient quantities, units, notes boundaries, and record variations are not yet validated.
- Strings identify Rager, Garetz, and Tinseth bitterness options and Morey, Mosher, and Daniels color options. Matching the selected method and configuration matters when reproducing results.
- The help contents list recipe formulation, brew sessions, inventory, mash design, water, carbonation, hydrometer correction, and other calculators. These provide the starting checklist for full parity; undocumented behavior still needs investigation.

`analysis/inventory.json` records sizes and SHA-256 hashes of all supplied files, executable sections/imports, and selected evidence strings. `analysis/recipe_catalog.json` lists observed recipe titles. Reproduce the inspection with `python tools/inspect_legacy.py` from this project folder. The tool reads the original files and writes only to `analysis/`. These generated files are an inspection baseline, not a backup or a working importer.

## Work sequence

1. Preserve the complete old installation and any recipe/session folders stored elsewhere. Keep an additional copy on another device. This project's copy alone does not protect against failure of this computer.
2. Obtain reference outputs from the original: several recipes, at least one brew session, and the relevant settings. Export recipes as text with all available text options selected; retain the binary originals too. BeerXML documents this text export route: https://beerxml.com/converter.htm . The historical converter is a lead to evaluate, not a verified solution for these files or for brew sessions.
3. Establish a comparison set: batch size, efficiency, grain and hop amounts, boil times, yeast, mash steps, notes, and displayed gravity/bitterness/color values. Include different brewing styles and any unusual additions he uses.
4. Reverse engineer the data reader selectively. Compare files saved after changing exactly one field, then inspect file-read/write code if needed. Record offsets, sizes, units, and version differences; reject unsupported layouts rather than silently guessing. Treat `.brw`, `.msh`, databases, and settings as separate formats until their relationships are proven.
5. Implement an independent calculation core with explicit units and settings. Check against the reference recipes and deliberately varied inputs. Investigate differences before claiming ProMash compatibility.
6. Build the modern interface and durable local storage. Keep original imported files and migration warnings. Provide a portable export alongside the application's own lossless backup format; BeerXML alone may not preserve every session detail.
7. Package and test on the actual Mac. Confirm launch, offline use, editing, persistence after restart, backup/restore, and printing. Validate the Mac build separately from Windows development checks.

## Decompilation route

Ghidra supports disassembly, decompilation, and scripting for this kind of analysis. Official project and installation instructions: https://github.com/NationalSecurityAgency/ghidra . Use the JDK requirement documented for the release actually downloaded. Beginner workflow: https://ghidra.re/ghidra_docs/GhidraClass/Beginner/Introduction_to_Ghidra_Student_Guide.html .

Create a local project outside `Promash/`, import a copy of the executable, check that it is identified as 32-bit x86 Windows PE, and run auto-analysis. Locate references to recipe-open/save messages and file APIs to identify serialization routines. Locate references to calculation labels to investigate calculation code. Name functions and define structures as evidence accumulates. Save the analysis project and export useful reconstructed functions with their addresses and confidence notes.

Do not expect the exported C-like code to compile into a replacement application. Use it to answer specific questions about format and behavior. The decompilation output and its completion/coverage report belong in `reconstructed/`; the retained analysis project belongs in `analysis/ghidra-project/`. See `reconstructed/README.md` for the current deliverable and limitations.

## What I can handle and what needs your access

I can inspect the supplied binaries, write extraction and migration tools, interpret decompiler output, implement the replacement, build regression checks, and prepare Mac build instructions. Tool installation and downloads can be handled here if needed, subject to this environment's access limits.

You will need to supply anything accessible only on the old laptop and provide access to a Mac for final build/run checks. Full functionality is the requested scope, so feature discovery can proceed from the program and help system without requiring you to know Dad's preferred workflows. I cannot certify a Mac application by testing only on this Windows machine.

Useful inputs now:

- The Mac's macOS version (Apple menu > About This Mac); Apple Silicon is confirmed.
- Any specific additions when you decide on them; extensibility is already a requirement.
- Confirmation that the supplied folder includes his latest recipes and sessions.
- Several text exports with all options selected, the original program's About version, and its calculation/equipment settings.

If he can no longer run the laptop, continue from the supplied binaries and data; direct exports are helpful but not a prerequisite for investigation.
