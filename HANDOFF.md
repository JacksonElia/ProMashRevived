# ProMash Revived handoff — v0.4

## Objective and checkpoint

Build an editable C++ replacement for the user's father's ProMash, matching the
original functionality and appearance on Windows first. Apple Silicon Mac and
UI modernization are later phases. Do not substitute merely running the old EXE.
The user authorized REA setup, continued implementation, and Git branches/commits.

Workspace: `C:\Users\jackg\Desktop\PromashRevived`.
Current Git branch: `feature/rea-calculation-recovery`.
Implementation checkpoint: `ceb451c` (v0.4). Original source artifacts are in
`Promash/`; do not modify them. Do not push or publish without authorization.

## Working and verified

- Native Windows recipe editor using recovered original resources; editable
  grains/hops/extras, style/yeast/water selection, notes, original-format saves.
- Simple/detailed mash editors, preset load/save, strike/infusion calculations,
  graphs and step colors. Cancel preserves staged data.
- Rager/Garetz/Tinseth recipe calculations. Recipe menu `IBU Formula...` selects
  formulas through original dialogs; Tinseth factor has a second dialog.
  Choices last only for the current run; opening preserves saved results.
- Build and both test suites pass. All 58 recipes round-trip unchanged;
  explicit historical settings match every saved IBU total/hop within 0.02 IBU.
  Graph tests cover 58 recipes and 11 presets. All 174 originals match inventory.
- UI checked formula cancel/confirm, both graphs, grid/unit/fill controls, color
  cancel and persistence. `Saved Recipes/UI graph test.rec` differs from the
  earlier mash test only in first-rest cyan color. `UI formula test.rec` is a
  separate Garetz recalculation (10.8605003 IBU); all tail bytes are preserved.

## Next proposed milestone

Persistent calculation settings and unit handling. Read the current code and
recovered settings dialogs/readers before deciding the design. Keep original
reference settings immutable; persist user choices separately. Preserve full
precision, cancel semantics and unchanged-file behavior. Start with a concrete
feature checklist, implement and verify a coherent slice, update documentation,
and commit. A new Git branch may start from the current checkpoint; do not start
from stale `main`. This is the proposed next scope, subject to the next user prompt.

## Important gaps

Brewing sessions, inventory/database editing, most standalone calculators,
standalone mash designer, printing, full settings and units remain unfinished.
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
- `.tools/`, build output, analysis databases and Saved Recipes are Git-ignored;
  a separate worktree will not automatically contain them. Prefer this existing
  checkout for sequential work. Do not run two chats editing it concurrently.

The project is an incomplete reconstruction, not a recovered original source
tree. Keep claims tied to verified behavior and update this handoff at milestones.
