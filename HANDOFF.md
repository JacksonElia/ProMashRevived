# ProMash Revived handoff — v0.5

## Objective and checkpoint

Build an editable C++ replacement for the user's father's ProMash, matching the
original functionality and appearance on Windows first. Apple Silicon Mac and
UI modernization are later phases. Do not substitute merely running the old EXE.
The user authorized REA setup, continued implementation, and Git branches/commits.

Workspace: `C:\Users\jackg\Desktop\PromashRevived`.
Current Git branch: `codex/persistent-settings-units`, continued from
`feature/rea-calculation-recovery` at `58527bc` (v0.4 implementation `ceb451c`).
The v0.5 milestone is the latest
commit on this branch (`git log -1`). Original source artifacts are in
`Promash/`; do not modify them. Do not push or publish without authorization.

## Working and verified

- Native Windows recipe editor using recovered original resources; editable
  grains/hops/extras, style/yeast/water selection, notes, original-format saves.
- Simple/detailed mash editors, preset load/save, strike/infusion calculations,
  graphs and step colors. Cancel preserves staged data.
- Rager/Garetz/Tinseth recipe calculations. Recipe menu `IBU Formula...` selects
  formulas through original dialogs; Tinseth factor has a second dialog.
  Choices now persist across restarts; opening still preserves saved results.
- Build and all three test suites pass. All 58 recipes round-trip unchanged;
  explicit historical settings match every saved IBU total/hop within 0.02 IBU.
  Graph tests cover 58 recipes and 11 presets. All 174 originals match inventory.
- UI checked formula cancel/confirm, both graphs, grid/unit/fill controls, color
  cancel and persistence. `Saved Recipes/UI graph test.rec` differs from the
  earlier mash test only in first-rest cyan color. `UI formula test.rec` is a
  separate Garetz recalculation (10.8605003 IBU); all tail bytes are preserved.

## Completed v0.5 milestone

- Main/recipe **Settings...** menus: supported IBU/color formulas, Tinseth factor,
  global utilization, plug/pellet bonuses and first-wort adjustment.
- Independent fluid, grain, hop and temperature display units; recipe lists,
  totals, ingredient editors, mash water/ratios/temperatures. Graph temperature
  starts from the saved preference. Canonical recipe/preset values stay US units.
- Per-user `%LOCALAPPDATA%\ProMashRevived\preferences.ini`; full float precision,
  version/range validation, warning and retained file on invalid preferences,
  atomic save before committing settings/recipe state. Cancel discards drafts.
- Unit-only changes and unchanged settings preserve saved results and dirty state.
  Calculation changes recalculate; the IBU shortcut still explicitly recalculates.
- New Celsius mash edits round to whole F required by the legacy format; unchanged
  converted displays retain original values. SG/points, Lovibond, SRM and extras'
  own stored units remain as labeled.
- New regression suite covers exact persistence, malformed files, reload, known
  conversions, temperature boundaries, 16 unit combinations over all 58 unchanged
  recipes, and all 11 presets. Original calculations and graph tests still pass.
- UI: cancel trial units without creating preferences; confirm Garetz/all metric,
  restart, open BelgianWhite with saved 16.3 IBU preserved, accept unchanged grain
  and mash dialogs, save `Saved Recipes/UI metric unchanged.rec`: identical SHA-256.
- UI: `Saved Recipes/UI metric edited.rec` changes first grain to 2 kg and simple
  saccharification rest to 65 C / 149 F, with Garetz recalculation. All unrelated
  bytes preserved. Test preferences restored to supplied Rager/US after verification.
- All 174 original-file inventory hashes match.

Read `analysis/SETTINGS_AND_UNITS.md` and `README.md` for ranges, evidence,
precision decisions and limits. New portable core: `src/preferences.h/cpp`;
settings UI: `src/preferences_ui.inc`; tests: `tests/preferences_tests.cpp`.

## Next proposed milestone

Mash calculation integration: refresh cached detailed mash values after grain
edits and expose thermal mass with persistent defaults; then brewing sessions.
Read the recovered callbacks and define a coherent checklist before changes.
Preserve cancellation, full precision and unchanged-file behavior. Continue from
this branch, not stale `main`; next scope remains subject to the user's prompt.

## Important gaps

Brewing sessions, inventory/database editing, most standalone calculators,
standalone mash designer, printing, remaining settings and units are unfinished.
Pressure, professional sizes, HWE, EBC, user-defined increments and recipe
defaults are not implemented. Legacy metric rounding still needs runtime comparison.
Original EXE has not yet exposed a working window on this PC: static analysis
and saved files are the oracle, not proof of complete runtime equivalence.
Garetz standalone environmental adjustments remain unknown/unfinished. Mac UI
is not ported; portable core and Windows UI are separate.

Mash thermal mass is read-only; preset load keeps preset thermal mass rather
than replacing it with original system settings. Grain-bill edits do not yet
refresh cached mash calculations until a detailed edit. Simple graph colors
are provisional; graph preferences do not persist. See README for full limits.

## Build, evidence and tools

- Close the preview before `.\build.ps1`; builds Win32 Release and runs CTest.
  App: `build/Release/ProMashRevived.exe`; retain adjacent `art/` and `data/`.
- Read `README.md`, `analysis/RECIPE_FORMAT.md`, `analysis/MASH_FORMAT.md`,
  `analysis/IBU_FORMULAS.md`, and `analysis/REA_SETUP.md` as needed.
- Buildable source: `src/`; recovered pseudocode/resources: `reconstructed/`.
- REA 6.5.0 installed under ignored `.tools/rea/`. Use `tools/rea.ps1` for the
  verified Ghidra profile: bundled Node 24.19, existing Ghidra 12.1.4/Java 21,
  900-second startup and disabled WindowsResourceReference analyzer. System
  Node 22.15 is too old. Default MCP startup profile previously timed out.
- Successful Tinseth REA evidence: `analysis/rea-tinseth.json`; identity and
  limitations in REA_SETUP.md. Existing Ghidra project and recovered assembly
  avoid repeating cold imports. REA CLI closes ephemeral sessions on exit.
- Read the REA skill before using it. Private-copy DACL required approved host
  execution; do not alter original-file permissions. Ordinary builds work locally.
- For native UI testing read the computer-use skill and use `@oai/sky` through
  node_repl. Re-select current windows; never reuse old handles/screenshots.
  Fresh screenshot coordinates worked when modal accessibility indexes failed.
  Shell sandbox LOCALAPPDATA differs from the real user profile; the app uses
  the Windows shell API to resolve the actual user preferences directory.
- `.tools/`, build output, analysis databases and Saved Recipes are Git-ignored;
  a separate worktree will not automatically contain them. Prefer this existing
  checkout for sequential work. Do not run two chats editing it concurrently.

The project is an incomplete reconstruction, not a recovered original source
tree. Keep claims tied to verified behavior and update this handoff at milestones.
