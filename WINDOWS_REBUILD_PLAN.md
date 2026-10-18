# Editable Windows rebuild

## Confirmed scope

Produce a newly compiled, editable application that matches the supplied ProMash's appearance and behavior. Merely launching the old executable does not meet this requirement. Full functionality remains the goal. The current milestone is Windows; an Apple Silicon Mac port and additional features remain later objectives.

## Current state

- The supplied executable identifies itself as ProMash 1.5.a.
- Ghidra reconstructed 1,157 of 1,176 discovered function entries. These include 441 wrapper/thunk entries and compiler/runtime routines; this is not a percentage of completed application functionality.
- Nineteen entries remain unresolved (ten non-wrapper entries). Original instruction bytes and disassembly are retained for these entries.
- The resource extraction includes 103 dialogs, 3 menus, and other assets. Dialog templates contain 3,460 controls. Dynamic contents, custom painting, and event behavior must still be implemented.
- Visual Studio 2022 Community's C++ toolset 14.37.32822 builds the CMake Win32 project successfully. `build.ps1` builds and runs the regression checks.
- A separate copy of the original installation was created in `runtime/reference/`. The Computer Use launch attempt returned `launched app did not expose a targetable window`. A subsequent window inventory found no ProMash window. The cause is not established; startup must be diagnosed before this copy can be treated as a working local reference.
- A rebuilt v0.5 executable exists at `build/Release/ProMashRevived.exe`. It has the original artwork/dialogs and a working recipe editor, ingredient/style/yeast/water selection, extra ingredient editing, notes editing, simple/detailed mash editing, mash preset load/save, persistent calculation settings, US/metric unit handling and recipe copy-saving. Detail screens discard trial edits on Cancel. See the root README for supported and unfinished features.
- A targeted recovery found and decompiled the simple mash callback at `0049f830`, absent from the original export. `reconstructed/mash/` contains this callback and assembly for it and the detailed infusion calculation. This additional recovery is separate from the original export's function-count summary.
- All 58 supplied recipes pass byte-identical unchanged serialization checks and saved-gravity comparisons. Rager IBU matches 53 saved totals; explicit historical Rager/Garetz/Tinseth settings match all 58 totals and every hop contribution. Settings/units regression covers all 16 unit combinations without changing recipe bytes. Original-runtime comparison remains outstanding.

## Implementation direction

Use a real C++ project with CMake/Visual Studio and a 32-bit Win32 interface for the first Windows build. Reuse the recovered dialog templates, menus, control identifiers, and supplied artwork where appropriate. Keep calculations, data structures, and file handling separate from Windows UI code so they can later support the Mac port.

Choosing Windows first avoids replacing the UI framework during initial behavioral recovery. It does not make the exported pseudocode directly compilable: global data, inferred types, function signatures, callbacks, initialization, and resource binding still need reconstruction.

## Build milestones and acceptance checks

1. **Establish the reference and build foundation.** Diagnose the original's launch on this PC, identify its startup/settings dependencies, create a C++ build, and restore the original main window/menu/resource loading. The result must be produced from source, not be a launcher for the old executable. Merely displaying copied dialogs is not functional parity.
2. **Complete one recipe workflow.** Open a supplied `.rec` file, populate the original recipe screens, edit ingredients and quantities, recalculate values, save a separate copy, close, and reopen it. Preserve all fields, including ones the screen does not expose. Compare values and the saved recipe's meaning with the original. Originals remain untouched.
3. **Restore the remaining subsystems.** Work through brewing sessions, mash schedules, ingredient/style/water databases, inventory, standalone calculators, settings, printing, and help. Use the complete help/dialog inventories as discovery aids, and include behavior found only in code or runtime use.
4. **Verify parity.** Test representative recipes and sessions, alternate calculation settings, units, rounding, missing files, cancelled edits, persistence after restart, exports, and printing. An export that completes successfully is not evidence that the reconstructed logic is correct.

Milestone 2 is the first useful end-to-end acceptance target, not a reduction of the full-functionality requirement. A completion date for full parity cannot be estimated responsibly from the decompiler's function counts alone.

## Starting points in the recovered code

- `reconstructed/functions/004a5f20_FUN_004a5f20.c` registers window classes, creates the main window, and runs the message loop. Its `GENERIC` class uses the `GRAPHICS_MENU` resource and a callback at `00401537`; resolve that callback and its target when restoring the main window.
- `reconstructed/functions/00458fb0_FUN_00458fb0.c` and `00459190_FUN_00459190.c` reference recipe file dialogs. Trace their callers and downstream file operations to recover actual reading/writing; the dialog functions alone do not define the file format.
- `reconstructed/NAVIGATION.md` maps brewing-related strings to candidate functions. The assignments are investigative leads, not validated subsystem boundaries.
- `reconstructed/dialogs.json` records original control IDs, labels, fonts, and dialog-unit geometry.
- `reconstructed/resources/index.json` maps raw resource payloads to their original names/IDs and types.
- `reconstructed/FEATURE_PARITY.md` and `reconstructed/DIALOGS.md` provide the initial functional/UI inventories.

## Inputs that will help later

If the original cannot be made to run locally, controlled examples from the old laptop will be needed to validate behavior: open a known recipe, record settings and displayed values, change one field, then save a copy. The currently supplied data and recovered code are sufficient to begin the build foundation without asking the user to enumerate every feature.
