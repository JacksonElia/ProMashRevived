# ProMash Revived handoff — v0.13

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

Current checkpoint: v0.13 session water/efficiency milestone is complete. Final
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

## Next proposed milestone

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
