# ProMash Revived handoff — v0.15 session ingredient editing

## Current continuation checkpoint — 2026-11-09

Version 0.15.0 is implemented and locally committed as `078ef7a` on
`codex/persistent-settings-units`. This chat began from clean v0.14 handoff
commit `673bc74`. The v0.15 code, tests and analysis are in `078ef7a`; this
final handoff update may be a later documentation-only commit. Inspect
`git status --short --branch` and `git log -5 --oneline` before editing. No
push or publication was done or authorized.

The original session control 9200 opens `BATCHRECIPEDIALOG`; its callback
`00439630` snapshots recipe state through `004ae300`, restores it on Cancel
through `004ae5d0`, and sends command 5000 to parent `0043eea0` on close.
The parent refreshes recipe fields and calls `00439400` for mash/water
dependencies. These findings are static evidence from the original EXE,
not original-runtime observation. The full map is in
`analysis/SESSION_RECIPE_EDITING.md`.

The rebuild now opens that recovered session recipe layout from **Edit
Ingredients**. It stages recipe changes, discards Cancel/window close, commits
OK, and offers Save As as a separate `.rec` copy. `Session::applyRecipe` accepts
only the variable recipe prefix and the three known shared tail regions,
preserving actual OG/FG, brewer names, session notes and other session-only
records. Grain weight changes update Water Needed grain pounds, mash volume at
the saved ratio, absorption and net sparge; boil changes update its time.
Rename and unchanged acceptance do not rewrite saved water values. The old
read-only session recipe summary is gone. The picker is still disabled. New
analysis corrected an earlier misidentification: `Pick Recipe` is control 8037
(`0x1f65`), calling `00459190` for `.rec` selection. Command `0x9c44` calls
`00459500` for `.brw` selection and parent reinitialization. Exact recipe
replacement state handling still needs instruction-level analysis.

Final Win32 Release `build.ps1` passed, including all nine CTest suites. Added
session regression for unchanged acceptance and rename isolation on all four
supplied sessions, variable ingredient count, shared-range transfer, preserved
actual OG/FG and identity,
water grain update, exact save/reload and invalid edit rollback. Native UI
using BelgianWhite.rec confirmed grain 4.00 -> 5.00 lb then Cancel reopened at
4.00; repeating and accepting displayed estimated OG 1.054 and IBU 18.5 while
actual OG/FG stayed 1.049/1.012. Water Needed displayed 9.75 lb grain,
2.79 gal mash water, 1.14 qt/lb and 1.17 gal absorption. Saved and reopened
`Saved Recipes/UI ingredient edit v15.brw`: 59,817 bytes, SHA-256
`1d896fdee0916fd3a363642772d40d8231cdd930f197c3ad877588a7e0e4faaa`.
The reopened session had the edited calculated display and remained clean on
unchanged recipe acceptance. The final binary was also launched after the
name-only water-preservation refinement and dead-summary removal. It reopened
the saved edit, displayed the same values, opened the ingredient layout and
accepted it unchanged while the session stayed clean. The preview was closed.
All 174 `Promash/` files match inventory sizes and hashes. No source original
or user preference was modified in this milestone.

Next after the v0.15 commit: trace control 8037 and `00459190` through the
original parent, distinguishing fresh session creation from recipe replacement
within an existing session. Test Cancel/rollback and which
session-only fields reset. Preserve opaque bytes and measured readings unless
the original proves otherwise; never copy another brewer's `.brw` as defaults.
Then implement replacement as its own milestone with build, nine suites,
native save/reload, inventory check, Markdown evidence and local commit.
Afterward continue water-profile, inventory and printing workflows in
evidence-backed milestones. Style, yeast/water, extras/notes and Save As within
the new embedded dialog were not individually exercised in UI this time;
the common standalone recipe actions have prior regression/UI coverage.

For replacement analysis, use checked-in decompilation under
`reconstructed/functions/` and the parent initialization assembly in
`analysis/new-session-assembly.txt`. This chat opened the original PE in REA,
but follow-up instruction/procedure calls stalled for several minutes, so
avoid relying on a fresh REA response as the only evidence. The `004018e3`
dialog thunk to `00439630` was independently confirmed from local PE bytes.

## Start here — verified state as of 2026-11-09

This file is the durable handoff for a new ChatGPT account. Read this section
before the historical milestone notes below. The user wants a faithful, editable
replacement for their father's ProMash, starting with Windows. Preserve every
file in Promash/ and all verified behavior. Do not invent unknown legacy state,
and never use a supplied brewer's session as a new-session template.

- Workspace: C:\Users\jackg\Desktop\PromashRevived.
- Branch: codex/persistent-settings-units. The v0.14 code commit is 87379a3,
  its handoff commit is 673bc74, and v0.15 code milestone is 078ef7a.
- Version 0.15.0 is implemented in the worktree: recipe-based new-session
  creation (v0.12), session water and measured efficiency (v0.13), pre-boil
  targets and persistent water defaults (v0.14), and staged session recipe
  editing (v0.15). Do not redo these milestones.
- Local Win32 Release build and all nine CTest suites passed on final v0.15
  source. Native UI and save/reload checks for the preceding v0.15 build and
  v0.14 final build passed as described above and below. The original EXE has
  no working window on this PC, so no original-runtime parity is claimed.
- All 174 original files under Promash/ match analysis/inventory.json by
  independent SHA-256 and size check; there are no extra files there.
- The per-user preferences file was restored after tests through the app UI.
  It is schema 4, with original Rager/Morey choices, US units, Fahrenheit,
  thermal mass 0, hydrometer 60 F, absorption 0.12 US gal/lb, cooling 4%,
  percent evaporation at 15%/hour, and all nine default water fields matching
  the supplied WATER_USAGE.DAT. In particular, sparge deadspace is 1.25 gal
  (field 1) and kettle top-up is 1.00 gal (field 7). A fresh session displayed
  both values. Do not leave future test preferences changed.
- No active delegated edits need collecting. The app preview was closed after
  verification. Ignored Saved Recipes/ contains test copies, never reference
  defaults. Git commit 078ef7a used the existing JacksonElia identity with no
  AI co-author attribution. No push or publication was done.

## Prior milestone v0.14 — retained for context

- Efficiency now shows two independent pre-boil target columns (raw and
  Water Needed), each with volume, SG and Plato. Calculations follow recovered
  recipe/water paths, the supplied wort/batch mode and original float-store
  boundaries. They do not fill in missing measured efficiency readings.
- Settings > Water settings saves absorption, cooling shrinkage, evaporation
  method and default rate in the user profile. Nested acceptance is staged by
  parent Settings: parent Cancel discards it. Existing sessions retain their
  saved evaporation rate while calculations use the chosen method.
- Water Needed > Save As Default immediately persists nine editable fields
  for future sessions even if the current Water Needed dialog is cancelled.
  Recipe grain, mash water, ratio and boil time remain recipe-derived. Extract
  sessions retain disabled mash-input defaults. Original PROMSYS.DAT and
  WATER_USAGE.DAT are read-only.
- Preferences schema 4 strictly loads v1–3, inheriting supplied water values
  without rewriting older files. The app and resource metadata are 0.14.0.

Source map: src/efficiency.h and .cpp, src/efficiency_ui.inc,
src/water_usage.h and .cpp, src/water_usage_ui.inc, src/preferences.h and .cpp,
src/preferences_ui.inc, src/session_ui.inc, src/windows_main.cpp and src/app.rc.
Regression: tests/efficiency_tests.cpp, tests/water_defaults_tests.cpp and
tests/preferences_tests.cpp; CMakeLists.txt registers the ninth suite. Evidence:
analysis/PREBOIL_TARGETS.md, analysis/preboil-targets-assembly.txt,
analysis/WATER_DEFAULTS.md, analysis/WATER_AND_EFFICIENCY.md,
analysis/NEW_SESSIONS.md and analysis/SESSION_FORMAT.md.

## Checks actually performed

1. Full build: .\build.ps1 built Win32 Release. All nine CTest suites passed
   with zero failures. A first water-default test had a text-mode CRLF fixture
   error; it was corrected to binary writing and the full subsequent run passed.
2. Regression includes v1–3 preference migration, schema-4 round-trip and
   validation, new-session default application, original-byte preservation,
   all four original sessions, both evaporation methods, wort/batch modes,
   independent target availability and invalid/overflow boundaries.
3. Native Settings: nested Water OK then parent Cancel left the prior schema-3
   file untouched and reopened absorption at 0.12. Explicit parent OK saved
   0.13. A fresh BelgianWhite recipe-created session showed 1.14 gal absorbed
   for 8.75 lb. All test settings were later restored as listed above.
4. Native Save As Default: a fresh session had top-up 1.00. Saving top-up 1.25
   as default, then cancelling Water Needed, left that session at 1.00 and
   stored the separate future default 1.25. After restart, a new session used
   1.25. Saved copies were 59,817 bytes each and differed at only byte 37833,
   inside water field 7 (top-up), with no transferred brewer identity.
5. Native pre-boil UI: in percent mode with the test top-up 1.25, raw was
   5.88 gal / SG 1.042 and Water Needed 7.86 gal / SG 1.031. After restoring
   supplied top-up 1.00, a fresh session showed Water Needed 7.70 gal /
   SG 1.032, with raw unchanged and measured volume/SG still zero.
6. Native metric/absolute mode: 1.5 US gal/hour displayed as 5.68 L/hour.
   Raw target was 24.61 L / SG 1.038, Water Needed 29.15 L / SG 1.032,
   post-boil 18.93 L / SG 1.049. Water Needed showed 29.15 L into kettle
   and 23.47 L after boil. Saved and reopened the session copy; accepting
   Water Needed and Efficiency unchanged kept it clean and SHA-256 identical.
7. The supplied WATER_USAGE.DAT fields were checked directly against restored
   preferences. All 174 original-file inventory hashes and sizes matched.
   git diff --check reported no whitespace errors (Git printed only line-ending
   conversion warnings). No supplied artifact was edited.

Saved UI evidence in ignored Saved Recipes/:

- UI water defaults cancelled.brw: 59,817 bytes, top-up 1.00, absorption
  1.1374999284744263, SHA-256
  2f203f49a79f5cf1d65f660eec1bf7b20a8ee1eafc37b52fcfca92a626715944.
- UI water defaults new.brw: 59,817 bytes, top-up 1.25, SHA-256
  def5c30ecccee61e42d9eb973279fd1708cf9ee4a6fc47ea362e595b6b3f678b.
- UI water absolute metric.brw: 59,817 bytes, absolute-rate 1.5, SHA-256
  115105947b9131098b0886cdc88e9a8ed1f813ab8680aad38afc3eeed34e781e.
These copies came from BelgianWhite.rec, not another brewer's .brw file. The
absolute-mode copy retained the same hash after closing and reopening. Native
UI coverage is limited to that recipe and those two modes; broader combinations
have numeric tests. An unchanged existing supplied session through the final
v0.14 UI was not separately checked, although all four have byte-preservation
regression and the preceding v0.13 native session no-op check passed.

## Exact continuation instructions for the new account

1. Confirm the workspace exists on that account/machine. Read this HANDOFF.md,
   README.md and relevant analysis documents before any edit. Inspect git
   status --short --branch and git log -5 --oneline. If v0.15 is committed and
   status clean, start the next milestone. If changes remain, keep them, run
   the final checks, update this file and commit them locally.
2. Build with .\build.ps1 from repository root. The expected supported run is
   build/Release/ProMashRevived.exe beside its art/ and data/ directories.
   Run the nine CTest suites and inspect failures before new implementation.
   Use ignored Saved Recipes/ for UI copies; do not write into Promash/.
3. Next coherent milestone: trace session recipe replacement through original
   `0043eea0` control 8037 (`0x1f65`) and `.rec` picker `00459190` before
   enabling Pick Recipe. Start from analysis/SESSION_RECIPE_EDITING.md,
   NEW_SESSIONS.md, SESSION_FORMAT.md, RECIPE_FORMAT.md and MASH_FORMAT.md.
   Determine exactly which session-specific records are retained or reset,
   how Cancel rolls back, and whether the original asks to save modified
   recipes. Preserve untouched bytes and historical readings; do not import
   another brewer's records as defaults. Follow with water-profile workflows.
4. For each meaningful code change, update a project Markdown file with what
   changed, what was actually tested, and what remains unfinished. Update
   HANDOFF.md at each milestone and before stopping, including exact partial
   work, test results and next steps. Distinguish verified behavior from
   assumptions and untested paths.
5. Build, run appropriate regression tests, verify UI and save/reload for the
   affected feature, compare relevant original bytes and all 174 source hashes,
   then commit a complete milestone locally on the requested branch. Use the
   user's existing Git identity without AI co-author attribution. Never push,
   publish or alter original Promash/ files.
6. Original-runtime equivalence is unverified. Remaining major product areas:
   session recipe replacement, water profiles, standalone mash designer,
   inventory, database editing, remaining settings/calculators, printing/help,
   Mac port and eventual UI modernization. Disabled controls represent gaps.
   Do not claim any of these complete without implementation and verification.

Suggested new-chat prompt:

> Continue ProMash Revived in C:\Users\jackg\Desktop\PromashRevived on
> codex/persistent-settings-units. Read HANDOFF.md first, then README.md and
> relevant analysis. Inspect Git status and recent commits. Preserve all
> original Promash/ files and verified behavior. Start from the latest committed
> milestone; trace session recipe replacement in the original before
> implementing it. Do not invent unknown legacy state or copy another brewer's
> records as defaults. With every meaningful change update project Markdown
> with actual tests and unfinished work. Update HANDOFF.md before stopping so
> another chat can continue. Build, run regressions, verify UI and save/reload,
> and commit completed milestones locally using my Git identity with no AI
> co-author. Do not push or publish. Continue autonomously through routine
> decisions; ask only when essential information or authorization is missing.

## Objective and checkpoint

Build an editable C++ replacement for the user's father's ProMash, matching the
original functionality and appearance on Windows first. Apple Silicon Mac and
UI modernization are later phases. Do not substitute merely running the old EXE.
The user authorized REA setup, continued implementation, and Git branches/commits.

Workspace: `C:\Users\jackg\Desktop\PromashRevived`.
Current Git branch: `codex/persistent-settings-units`, continued from
`feature/rea-calculation-recovery` at `58527bc` (v0.4 implementation `ceb451c`).
The v0.5 settings milestone is `f5e7667`; v0.6 mash integration is `89c22d2`.
The v0.7 existing-session milestone is `ada42eb`; v0.8 fermentation is `d625933`.
The v0.9 hydrometer milestone is `3aef9e5`; v0.10 dates/bottling is `9d33f9f`.
The v0.11 carbonation milestone is `a4cfd6e`; v0.12 session creation is `b728e17`.
Original source artifacts are in
`Promash/`; do not modify them. Do not push or publish without authorization.

## Required documentation and continuation workflow

User instruction (2026-10-27): with every meaningful change, update at least one
project Markdown file to record what was implemented, what was actually tested
and confirmed working, and what still needs work. Update this handoff at every
milestone and before handing work to a new chat. Keep README.md current when
features, limitations or build/run instructions change; keep detailed evidence
and design decisions in the relevant analysis/*.md file.

- Read this handoff and relevant project documentation before making changes.
  Inspect Git status and recent commits so existing work is not lost or repeated.
- Record test/build outcomes and relevant UI checks, including cancellation,
  save/reload, precision and original-file preservation where applicable.
  Distinguish verified behavior, static evidence, assumptions and untested paths.
  Never mark an unavailable or skipped check as passed.
- Keep remaining gaps and the next concrete steps explicit. If interrupted,
  record unfinished changes, blockers and the exact place to resume.
- Continue autonomously through routine decisions. Build and run appropriate
  regression tests, update documentation, and commit completed milestones locally.
  Ask only when essential information or authorization is missing.
- Use the existing user Git identity for author and committer; do not add AI
  co-author attribution. Do not change signing configuration or identity.
- Work in this checkout on the current feature branch unless isolation is needed.
  Do not run another editing chat against the same checkout concurrently.

Historical v0.13 checkpoint: session water/efficiency milestone is complete. Final
Win32 Release build and all eight suites passed. Native edits/cancellation,
unchanged/edited byte checks and final-build restart/reopen passed on 2026-10-27.
Preview is closed; no unfinished implementation remains from this milestone.
No preferences changed. Next: pre-boil efficiency targets and water defaults.

## Working and verified

- Native Windows recipe editor using recovered original resources; editable
  grains/hops/extras, style/yeast/water selection, notes, original-format saves.
- Simple/detailed mash editors, preset load/save, strike/infusion calculations,
  graphs and step colors. Cancel preserves staged data.
- Rager/Garetz/Tinseth recipe calculations. Recipe menu `IBU Formula...` selects
  formulas through original dialogs; Tinseth factor has a second dialog.
  Choices now persist across restarts; opening still preserves saved results.
- Build and all eight test suites pass. All 58 recipes round-trip unchanged;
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

## Completed v0.6 milestone

- Active detailed mash recalculates when total mashable grain weight changes,
  including ingredient edits and locked batch scaling. Recipe and mash updates
  are staged together; invalid mash inputs reject the edit without partial state.
- Simple mode preserves dormant detailed data; switching back recalculates with
  current grain/water. Failed activation retains the previous mode. Dough-in
  water is not automatically scaled. Clear steps or switch to simple mode before
  deleting all mashable grain from a nonempty detailed schedule.
- Editable recipe thermal mass and persistent default for new recipes/preset
  loads. Existing recipes retain saved mass. Unchanged rounded values retain
  full precision. Defaults trace to PROMSYS.DAT float 0x57c (supplied 0).
- Preferences schema 2 adds mash_thermal_mass. Strict schema 1 migration preserves
  every old choice and uses the supplied thermal default; no startup rewrite.
- Added mash_integration_regression: grain/classification/scale refresh, dormant
  activation, rollback, preset defaults, precision and 58 preserved recipe tails.
  Existing 58 recipe / 11 preset / all-unit tests pass; all 174 originals hash-match.
- Native UI: default 0.5 persists across restart; opening the existing test recipe
  retains mass 0. Editing mass to 0.5 updates strike 114 -> 125 F; Cancel restores 0.
  Grain +1 lb updates ratio to 1.025641 and second infusion to 5.715218 qt.
  `Saved Recipes/UI mash integration test.rec` stores first grain 5 lb and retains
  all unrelated tail bytes. Test preferences restored to Rager/US, mass 0.
- Read analysis/MASH_FORMAT.md for evidence, transaction rules, reconstruction
  decisions and numeric bounds. Per-recipe mass editing extends the original
  read-only display. Original-runtime equivalence is still unverified.

## Completed v0.7 milestone

- Main **Load Session** opens existing ProMash 1.5 .brw files using the recovered
  BATCH1DIALOG. Brewer/assistant names and four session Notes fields are editable.
  Recipe Details and Mash Graph are read-only. Dates and actual SG are displayed;
  saved estimated OG/IBU are retained. Alcohol/actual efficiency show a dash.
- Recovered reader 004053d0 and writer 00404d10 establish a shared recipe prefix
  and 52297-byte session tail. All four supplied sessions round-trip exactly.
  Recipe projections never overwrite session data. Opening does not recalculate
  or replace thermal mass. All opaque blocks and unused string bytes are retained.
- Notes Cancel/window close discards its draft. Session close prompts for pending
  changes. Save Copy uses the existing atomic writer and original-folder guard.
- New portable core src/session.h/cpp, native UI src/session_ui.inc, fifth suite
  tests/session_tests.cpp. Read analysis/SESSION_FORMAT.md for offsets/evidence.
- UI: unchanged Red Ale saved to `Saved Recipes/UI session unchanged.brw` with
  identical SHA-256; trial mash note cancelled; assistant and tasting note saved
  to `UI session edited.brw`. Byte diff is limited to those two text fields.
  Recipe details, 210-minute mash graph and Cancel on unsaved close were checked.
  Restarted the final build and reopened the edited copy: assistant and tasting
  note persisted, and the cancelled mash note retained its original text.
- All five suites pass and all 174 originals match inventory. No preferences were
  changed for this milestone. New sessions and linked workflows remain disabled.

## Completed v0.8 milestone

- Restored original **Fermentation** dialog: pitch source, amount/unit, lag hours,
  primary/secondary vessels, closure, days, temperatures and actual OG/FG.
  OK validates/commits one draft; Cancel/window close discards all its changes.
- Temperatures follow persistent units and store whole F. Unchanged rounded
  numbers preserve exact original values, including legacy zeros outside editing
  bounds. Pitch amounts retain their explicitly selected units. Plato is read-only.
- Main session now shows recovered Balling alcohol by volume, including estimated
  full attenuation and actual measurements. Invalid/unsupported readings show a
  dash. Actual efficiency, hydrometer correction and date workflows remain disabled.
- No recipe recalculation or date changes. Only fermentation bytes 757–786 and
  actual SG at 9616/9620 can change; legacy temperature flags 787/788 remain opaque.
  See analysis/FERMENTATION.md for field offsets, bounds, formula and date findings.
- Session regression covers field isolation, reload, invalid-input rollback,
  unchanged Fahrenheit/Celsius acceptance, Celsius edits and alcohol reference
  values. Build and all five suites pass; all 174 originals match inventory.
- UI: unchanged Fermentation OK/save to `Saved Recipes/UI fermentation unchanged.brw`
  matches the source SHA-256. Trial day edit cancelled. `UI fermentation edited.brw`
  changes only primary days 7 -> 8 and FG to 1.012; ABV updates 5.21 -> 5.11%.
  Restarted the final build and reopened the copy: both edits and ABV persisted.
- REA's fresh function request timed out after 300 seconds; session closed.
  Existing Ghidra exports plus read-only Capstone assembly/constants confirm the
  cubic and float stores. Evidence: analysis/alcohol-assembly.txt. No original
  runtime equivalence is claimed. No preferences changed during this milestone.

## Completed v0.9 milestone

- Enabled both Fermentation **Hydro Calc** buttons using the recovered original
  dialog. Enter SG and sample temperature in either F or C; paired temperatures
  remain linked without rounding feedback. Plato stays read-only.
- Recovered session callback 00446f30 initializes temperature to calibration;
  formula and float stores are retained in analysis/hydrometer-assembly.txt.
  Read analysis/HYDROMETER.md for evidence, bounds and reconstruction decisions.
- Added persistent calibration to Settings (explicitly F). Preferences v3
  migrates v1/v2 without rewriting on load, inheriting supplied 60 F at PROMSYS
  offset 0x580. Calibration changes do not recalculate recipes/session values.
- Calculator OK stages only selected SG at full precision; other pending fields
  remain intact. Nested Cancel and outer Fermentation Cancel preserve their
  respective drafts. Save retains original session format and opaque bytes.
- Build and all five suites pass with formula, units, invalid input, migration,
  reload and precision/field-isolation checks. All 174 originals match inventory.
- UI: `Saved Recipes/UI hydrometer unchanged.brw` matches Red Ale exactly.
  20 C -> 68 F checked; nested Cancel retains pending days; outer Cancel discards
  accepted FG correction and days. `UI hydrometer edited.brw` stores OG
  1.0533760786056519 (80 F sample / 60 F calibration) and primary days 8 only.
  Restart/reopen verified those changes and 5.53% ABV.
- Calibration 68 F persisted to preferences. Automated exact restart-load checks
  pass; visual calibration-after-restart check was not completed. Restored the
  temporary setting to 60 F, all other preferences unchanged. Preview confirmed
  closed on 2026-10-25 after the native automation connection changed.
- Standalone Hydro Adjust, printing and Plato input remain unfinished. Original
  runtime parity is still unverified; this milestone uses saved/static evidence.

## Completed v0.10 milestone

- Restored the original Bottling/Kegging layout for manual records: enabled
  containers, volumes, conditioning days, natural/forced mode, priming type,
  priming/liquid amounts, fermentation/conditioning temperatures and PSI pressure.
- Volumes and temperatures follow Settings; priming weight uses hop oz/g units.
  Unchanged rounded displays preserve stored bits. Whole-F temperature storage
  and exact modern unit conversions retain the existing reconstruction policy.
- Brewing and bottling date editors accept YYYY-MM-DD. Explicit bottling-date
  calculation adds primary + secondary fermentation days with correct Gregorian
  leap/century/multiple-year handling and year-overflow rejection. Opening or
  editing fermentation never silently initializes/changes dates. Untouched
  invalid legacy dates remain unchanged. See analysis/BOTTLING.md for deviations.
- Bottling OK validates/commits one draft; Cancel/window close discards all its
  changes, including accepted nested date changes. Byte 12 and bytes 102–128
  of the 129-byte bottling block remain opaque and protected.
- Carbonation presets, priming/pressure Calc buttons and printing stay disabled.
  New Session remains disabled. Original-runtime parity is not claimed.
- Final Win32 Release build and all five suites pass. Session tests cover all four
  originals, 16 unit combinations, editable-field isolation, reload, invalid
  input rollback, opaque/legacy-value preservation, metric edits and date bounds.
- UI: unchanged Bottling OK/save to `Saved Recipes/UI bottling unchanged.brw`
  is byte-identical to Red Ale. Brewing date 2024-02-29 plus 14 fermentation
  days explicitly suggests 2024-03-14. Outer Cancel discards accepted nested
  date and conditioning-day changes; reopening confirms original values.
- `Saved Recipes/UI bottling edited.brw` changes only brewing date to 2024-02-29,
  bottle date to 2024-03-14, kegged flag to 1, keg pressure to 1 PSI, and bottled
  conditioning days 16 -> 17. Binary comparison confirms exact field isolation.
- Restart/reopen on 2026-10-26 verified the saved brewing date and all four
  bottling changes. Preview closed after verification. No preferences changed.
- All 174 original hashes match inventory.

## Completed v0.11 milestone

- Restored natural and forced carbonation calculators for all three package
  columns. Corn sugar/DME use current target CO2, fermentation temperature and
  packaged gallons; pressure uses target CO2 and the selected conditioning F.
  Original result dialogs show oz/g/lb/kg or PSI/kPa, with widened read-only
  result controls. Session pressure editing remains PSI.
- Recovered callbacks 0042f340/0042fca0 from the existing analysis database with
  a focused read-only Ghidra export. Binary constants and x87 stores are retained
  in analysis/priming-assembly.txt, pressure-assembly.txt and carbonation-recovery/.
  Read analysis/BOTTLING.md for formulas, float stores and deliberate differences.
- Calculator OK changes only its result in the outer draft at full precision.
  Nested Cancel preserves pending parent edits. Outer Cancel discards accepted
  results. Changing inputs or choosing a preset does not silently recalculate.
- Low/Medium/High set CO2 to 1.8/2.3/2.8; indicators follow the original ranges.
  Calc enablement follows package/method selection. Other remains manual because
  the original uses the corn-sugar branch without ingredient-specific adjustment.
- Finite/range checks reject negative or oversized calculated results without
  applying changes. Original-runtime and arbitrary x87 last-bit parity remain
  unverified. Existing manual values and untouched legacy bytes remain preserved.
- Final Win32 Release build and all five test suites pass. New checks cover
  independent numeric references, float stores, DME doubling, invalid inputs,
  all three result destinations, byte isolation and exact reload in oz/g units.
- Native UI: corn sugar 3.86 oz / 109.29 g and DME 7.71 oz / 218.58 g at 2.3 CO2,
  68 F and 5 gal; keg pressure 11.07 PSI / 76.35 kPa at 42 F. Nested Cancel,
  accepted-calculation outer Cancel, presets and Other enablement were checked.
- `Saved Recipes/UI carbonation edited.brw` differs from Red Ale only in CO2
  (2 -> float 2.3), keg enabled (1), bottled priming type (DME), bottled priming
  (7.7101240158081055 oz) and keg pressure (11.074005126953125 PSI). Exact byte
  comparison confirms no other changes and full result precision.
- Restart/reopen on 2026-10-27 verified all five saved values; unchanged Bottling
  OK left the session clean. Preview closed after verification. No preferences
  changed. All 174 originals match their inventory hashes.

## Completed v0.12 new-session milestone

- Traced initializer 00403280, parent 0043eea0 and recipe transfer, including the
  successful branch missing from Ghidra pseudocode. Retained Capstone assembly
  and full serialized address/default map in analysis/new-session-assembly.txt.
  PE loader-zero storage establishes fresh session-only bytes; no prior brewer's
  `.brw` supplies defaults.
- New Session chooses a saved recipe before creating an atomic draft. Names and
  session notes are blank, date is current local date, shared recipe bytes transfer,
  grain temperature becomes 80 F, gravity recalculates into starting Actual OG,
  saved IBU remains and starting FG is 1.012. These are initialization values,
  not measurements. Transferred recipe thermal mass remains unchanged.
- Packaging retains 5 gal per column, 2.3 CO2, 68 F fermentation, .14 gal liquid
  and 42 F conditioning, with packages disabled and no bottling date. Original
  water defaults and derived fields are populated; water/efficiency UI remains
  disabled. Differences: picker-first UI, blank names, deterministic fresh state,
  modern date and preserved dormant detailed caches. See analysis/NEW_SESSIONS.md.
- Final Win32 Release build and all six suites passed. Creation tests cover all 58
  recipes, source/shared-field preservation, defaults, independent numeric
  gravity, extract order, repeated creation, invalid input and disk reload.
  All 16 unit combinations preserve unchanged new fermentation/bottling defaults;
  invalid active mash creation rejects atomically.
- UI: picker Cancel, Close Cancel, Save Cancel, defaults and unchanged Bottling
  OK passed. Saved `Saved Recipes/UI new session.brw` from BelgianWhite, brewer
  `UI creation brewer`. Independent expected-byte construction matches all 59,817
  bytes (SHA-256 835986db126b81c3c0d93dbdd22fbda9ba07a6409454cdec40ff5491df45e001).
  All 174 original hashes match.
- Restarted final build and reopened the saved file: brewer, blank assistant,
  date 2026-10-27, saved IBU, OG/FG and 4.83% ABV persisted. Fermentation displayed
  fresh zeros and 68 F primary; unchanged OK retained clean state and close
  required no save prompt. Preview closed afterward. No preferences changed.
- Original-runtime acceptance, arbitrary x87 parity, native active-detailed
  creation/metric creation, malformed-picker input and forced write failures were
  not tested through UI. Core regressions cover active creation, units and invalid
  inputs. Shared atomic-save behavior is unchanged. No push or publication.

## Completed v0.13 water/efficiency milestone

- Recovered Water Needed callback 0046cbe0, calculations 00466cb0/00466c90 and
  Efficiency0042ca10/0042c760 with potential helpers 004af1b0/230/2f0. Focused
  assembly and maps are retained in analysis/water-usage-assembly.txt,
  efficiency-assembly.txt, EFFICIENCY_EVIDENCE.md and WATER_AND_EFFICIENCY.md.
- Water Needed stages nine inputs in the 60-byte record at tail 30283. Live
  previews include mash, kettle, boil and cooling volumes; OK saves only water
  inputs/derived fields, Cancel discards the draft. Grain/mash/ratio/boil are
  read-only. Untouched values retain precision and original bytes.
- Efficiency stages recorded gallons 52237, SG 52241 and location byte 52172,
  independent of Fermentation OG. Fermenter readings add cooling-adjusted
  equipment losses. Main displays the recovered result; missing/unsupported
  readings show a dash. Nested Hydro stages SG precisely; outer Cancel discards it.
- Supplied PROMSYS absorption/cooling/evaporation mode are read-only. Save As
  Default, water settings, pre-boil efficiency targets, session recipe/mash editing,
  water profiles, inventory and printing remain unfinished. No startup/open-time
  measurement defaults or recalculation writes. Unknown locations stay opaque.
- Release build and all eight suites passed: numeric refs, classification,
  percentage/absolute/extract water branches, four sessions/all 16 units, no-op
  precision, field isolation, invalid rollback, linked losses and disk reload.
- UI: unchanged Water/Efficiency OK saved `UI water efficiency unchanged.brw`,
  byte-identical to Red Ale. Water top-up trial Cancel restored0.50 gal. Efficiency
  accepted Hydro correction plus volume trial were discarded by outer Cancel;
  nested Cancel retained pending volume/location.
- `Saved Recipes/UI water efficiency edited.brw` differs only in top-up 0.75 gal,
  kettle loss 1.25 gal, recorded volume 7.8f gal and fermenter flag 1; all other bytes,
  including cancelled Hydro SG and Fermentation OG, match Red Ale. Main result
  is91.64%. SHA-25605bb87710375b15ed64a50184c3e88906c4191bbd03dadab99cea01633c89881.
  All 174 originals hash-match.
- Restarted final build and reopened edited copy: top-up 0.75 gal, kettle loss 1.25 gal,
  recorded volume 7.80 gal, fermenter location, corrected losses 1.44 gal, total 9.24 gal
  and 91.64% efficiency persisted. Unchanged Water/Efficiency OK retained clean
  state; session closed without a save prompt. Preview closed afterward. Saved
  file hash unchanged, originals rechecked, no preferences changed.
- Native metric/absolute-evaporation/extract-only paths, unsupported Hydro range
  rejection, unknown-location recovery and forced save failure remain UI-untested.
  Portable tests cover units/branches/bounds. Original-runtime parity remains
  unverified. Use this checkout/branch and commit locally; do not push or publish.

## Next proposed milestone at the v0.13 checkpoint (now in progress above)

Complete pre-boil target projections in Efficiency and persistent water defaults /
absorption, cooling and evaporation settings. Trace0042ca10 target branches and
004af0e0; preserve saved results on unchanged acceptance and avoid changing the
original WATER_USAGE.DAT. Session recipe/mash editing and water profile workflows
follow after their transfer/rollback paths are mapped. Keep runtime limits explicit.

## Important gaps

Remaining linked session workflows, inventory/database editing, most standalone calculators,
standalone mash designer, printing, remaining settings and units are unfinished.
Pressure-unit preferences, professional sizes, HWE, EBC, user-defined increments and recipe
defaults are not implemented. Legacy metric rounding still needs runtime comparison.
Original EXE has not yet exposed a working window on this PC: static analysis
and saved files are the oracle, not proof of complete runtime equivalence.
Garetz standalone environmental adjustments remain unknown/unfinished. Mac UI
is not ported; portable core and Windows UI are separate.

Simple graph colors are provisional; graph preferences do not persist.
Other system defaults remain unfinished. See README for full limits.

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
