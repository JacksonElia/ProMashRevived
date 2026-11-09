# ProMash Revived — Windows preview

This project now builds and runs as an editable C++ Windows application. It uses the supplied ProMash 1.5.a artwork, menus and dialog layouts, with reconstructed file handling and recipe behavior. It does **not** launch or depend on the original executable at runtime.

This is the **v0.15 brewing-session ingredient editor preview**, **not yet a complete replacement for ProMash**. Full functionality remains the project goal. The recovered pseudocode in `reconstructed/` is reference material; the buildable source is in `src/`.

## Run

Double-click `build/Release/ProMashRevived.exe`. Keep its adjacent `art/` and `data/` folders in place. No installation or administrator rights are needed.

1. Click **Open Recipe** and choose a `.rec` file from `Promash/`.
2. Select a grain or hop, then click **Edit** or double-click the ingredient. **New** selects an ingredient from the original database.
3. Change quantities, volumes, efficiency or boil time. Calculated results update when the edit is accepted or the field loses focus.
4. **Save** writes a copy, defaulting to `Saved Recipes/`. The original reference directories are protected from writes by this preview.
5. Close the recipe and open the saved copy to continue editing.

`Saved Recipes/UI workflow test.rec` is a verification copy of the C3PA recipe. Its first grain was changed from 17.5 to 18.5 lb during UI testing; it is not an original recipe.

`Saved Recipes/UI details test.rec` is a verification copy of BelgianWhite with Burton On Trent water and 0.50 tsp Irish Moss added for 15 minutes. Its other data is unchanged. Both copies are test artifacts, not brewing recommendations.

For mash editing, open a recipe and click **Mash Schedule**. The stored mode selects the original simple or detailed screen. Use **Revert To Complex/Simple Schedule** to switch; each schedule is retained separately, with a shared dough-in water amount. In the detailed screen, select a step to edit it, double-click to rename it, or use **New Step** to insert after the selection. **Load/Save** reads/writes `.msh` presets; **OK** applies edits to the recipe, which must then be saved. **Cancel** discards the whole mash editing session, including mode changes. A preset explicitly saved to disk remains saved even if the recipe dialog is subsequently cancelled.

`Saved Recipes/UI mash test.rec` and `UI mash test.msh` are verification copies: BelgianWhite's simple saccharification temperature is 156 F; the detailed schedule is based on Dave_BelgianWhite, with the second rest changed to 41 minutes and an inserted "UI verification rest". These are test data, not brewing recommendations.

`Saved Recipes/UI graph test.rec` changes only the first detailed step's rest color to cyan. It was saved through the UI and reopened after restarting the preview; every other byte matches `UI mash test.rec`.

## Working in this milestone

- Original main artwork, menus and recipe / grain / hop / yeast-and-water / extra-ingredient / extras-and-notes dialog layouts. Database selection uses a new list picker.
- Open all 58 supplied recipes; create an empty recipe.
- Edit recipe names, batch and wort gallons, efficiency and boil minutes.
- Add, edit and remove grains and hops; change ingredient quantities, gravity potential, color, alpha acid, hop form and time.
- Original grain, hop and style databases used for selection (148 grains, 64 hops, 89 styles).
- Select from 124 yeast entries and 14 water profiles; display yeast characteristics and water composition.
- Add from 26 extra ingredients; edit quantities and times with their stored units, or remove entries.
- Cancel in yeast/water or extras/notes discards all changes made within that screen.
- Original simple and detailed recipe mash dialogs: temperatures, rest/ramp times, water quantities, schedule/step names, and direct/infusion heating. Add/remove up to 50 detailed steps and load/save original-format mash presets.
- Recovered strike-temperature and infusion-quantity arithmetic, using the recipe's mashable grain weight; recalculation occurs on detailed edits or preset load.
- Mash graphs for both schedule modes, with Fahrenheit/Celsius labels, adjustable minute grid, fine temperature grid and solid fill. Double-click a detailed step to choose ramp/rest colors.
- Gravity, Plato, Rager/Garetz/Tinseth IBU and color calculations; grain and hop totals. The recipe's **IBU Formula...** menu uses the recovered original selector and Tinseth adjustment dialogs.
- Select a style and display its ranges; edit recipe notes and awards.
- Save original-format `.rec` copies while preserving remaining recipe data.
- Prompt for unsaved changes; reject truncated and unrecognized recipe layouts.

## Important current limits

Disabled controls mark unfinished features. Remaining linked session workflows, the standalone mash designer, inventory, database editing, the remaining settings screens, most calculators, printing and original help are not implemented. Yeast and water characteristics are read-only; the recipe screen selects entries from the supplied databases. The recipe window's New/Open menu entries are disabled; use the main window for those actions. Save and Save As both offer a destination picker.

Mash temperatures display in Fahrenheit or Celsius, and water in US quarts/gallons or liters. New Celsius edits round to the nearest whole Fahrenheit degree required by the original format; accepting unchanged displays preserves original values. Thermal mass is editable in the detailed schedule, with unchanged displays preserving full precision. Settings provides a persistent default for new recipes and loaded presets; existing recipes keep their saved mass. Loading a preset retains the recipe's dough-in water and grain bill, applies the thermal mass default, and recalculates infusion values. Detailed calculations require positive mashable grain and water amounts. Heating infusions whose water is not hotter than the target rest are rejected. Simple/detailed switching retains each schedule rather than converting steps between representations. Changes to mashable grain weight, including locked batch scaling, refresh active detailed calculations while leaving dough-in water fixed. Simple mode retains dormant detailed data; switching back recalculates it. Invalid active mash inputs reject the formulation edit without changing the recipe. Clear the steps or switch to simple mode before removing all mashable grain. Original-runtime validation of mash arithmetic and all mode transitions remains outstanding.

**Settings...** in the main or recipe menu now saves calculation choices and independent fluid, grain, hop and temperature units to `%LOCALAPPDATA%\ProMashRevived\preferences.ini`. First launch uses the supplied Rager calculation settings and US units. Formula choices, Tinseth factor, hop-form bonuses, overall utilization, first-wort adjustment and color formula persist after restart. The original `PROMSYS.DAT` is read-only reference data.

Choose US gallons/quarts or liters, pounds or kilograms for grain, ounces or grams for hops, and Fahrenheit or Celsius. Ingredient dialogs also provide the corresponding smaller/larger weight unit. Recipe totals, lists, volumes, mash water, water/grain ratios and temperatures follow these choices; graph temperature labels start with the saved preference. Metric recipe increment buttons use 0.5 kg and 5 g; US increments remain 1 lb and 0.25 oz. Calculations and recipe/preset files retain their original US units. Unit-only changes do not recalculate or dirty a recipe. SG, Plato, extract potential in points per pound, Lovibond and SRM remain as labeled. Extra ingredients retain their own stored units; yeast temperature already shows both F and C.

**IBU Formula...** remains available and now persists its choice too. Confirming that shortcut recalculates the open recipe, as before. In **Settings...**, changing any calculation option recalculates the open recipe; accepting unchanged settings or changing units alone preserves saved results. Cancel discards the settings draft. Preferences are saved through a temporary file and replace operation before committing new settings and recalculated recipe data. A write failure reports an error and retains the previous state. Malformed, incomplete, unsupported-version or unreadable preference files generate a startup warning and remain untouched; that run uses supplied defaults until you explicitly confirm settings. Recipe files do not store the formula choice; the recipe title identifies the formula for new calculations. See `analysis/SETTINGS_AND_UNITS.md` for supported ranges and implementation details.

The original first-wort convention is retained: hop times above the recipe boil time are normalized to boil time plus one when recalculated; nonpositive times produce zero IBU. The ingredient editor retains negative times such as `-5` from existing dry-hop records. Garetz is restored for recipe calculations; environmental adjustments in the standalone calculator remain unfinished.

Graph overrides last only while that graph is open; its initial temperature unit comes from persistent settings. Detailed colors persist with the recipe/preset. Simple graphs currently use a fixed palette pending system-color integration. All 50 detailed steps are plotted; the legend lists the first 12 plus a count of remaining steps. The renderer is newly written and has not been visually compared with a running original. Simple transitions shorter than five minutes are clamped to their rest duration.

The batch-size lock scales grains and hops only. Extras are preserved but not scaled. Recipe type is displayed but not editable yet.

Existing gravity/IBU results remain as saved on opening; relevant recipe changes recalculate under the current settings. The five historical Rager differences now have matching alternate settings: `BelgianWhite.rec`, `Company1_Red.rec` and `VictoryIPA.rec` match Tinseth with concentration factor **1.2**; `Frambois.rec` and `Sasquatch Actual.rec` match Garetz. The supplied system factor is approximately **1.3**. These are evidence-backed matches, not proof of the authors' historical settings; the app never selects formulas by filename. See `analysis/IBU_FORMULAS.md`. Do not treat this build as numerically equivalent to the original for every settings combination.

The original program has not yet been made to expose a working window on this PC. Saved files and recovered code are the present comparison reference; a successful round trip in the rebuild does not establish that the original accepts every edited/new file. A Mac build has not been implemented or tested.

## Brewing sessions

**New Session** chooses a saved `.rec` and opens an independent brewing draft.
Save an edited recipe before using it here. Cancelling the recipe picker creates
no session. The draft starts with today's date and blank brewer/assistant names
and session notes; recipe notes and ingredients transfer from the selected recipe.
Recipe selection recalculates gravity and initializes actual OG from it, retaining
saved IBU. Initial FG **1.012** is the original starting value, not a measurement;
enter actual gravities in Fermentation before using alcohol results. Grain
temperature starts at 80 F and recipe thermal mass transfers. Active detailed
mash calculations refresh; dormant caches remain preserved.

Packaging starts disabled, with the original **5 gal** quantity in each column,
2.3 CO2 volumes, 68 F fermentation and 42 F conditioning temperatures. Enter actual
package quantities even when recipe batch size differs. Bottling date starts
unset. Save a `.brw` copy to keep the draft. Close and Save cancellation retain
the draft. No prior session or supplied brewer identity is used as a template.
See `analysis/NEW_SESSIONS.md` for evidence, tests and deliberate differences.

**Load Session** opens the four supplied ProMash 1.5 `.brw` files and compatible
copies. Edit brewer/assistant names and the four **Notes** fields, view **Recipe
Details** and **Mash Graph**, then **Save** a copy. The default destination is
`Saved Recipes/`; original reference folders remain protected. Cancel in Notes
discards that draft. Closing a changed session offers Save, Discard or Cancel.
An unchanged save preserves every original byte.

**Fermentation** now edits pitch source/amount/unit, lag time, fermenter details,
days, temperatures and measured OG/FG. OK applies the whole draft; Cancel or
closing the dialog discards it. Temperatures follow Settings and retain whole
Fahrenheit storage; accepting unchanged rounded values preserves full precision.
Pitch amount uses its own selected unit. Plato is read-only; enter gravities in SG.
Alcohol by volume updates using the recovered Balling formula. Missing or
unsupported readings show a dash. Full attenuation uses estimated OG and FG
1.000; actual alcohol uses measured OG/FG.

Use either **Hydro Calc** button in Fermentation to correct its OG or FG for
sample temperature. Enter SG and temperature in either F or C; the paired
readings stay linked. Calibration comes from **Settings**, defaults to the
supplied 60 F, and persists after restart. Calibration is labeled in Fahrenheit
in Settings and shown in both units in the calculator. OK stages the corrected
SG at full precision; Cancel leaves that measurement and other pending edits
unchanged. Fermentation Cancel also discards accepted corrections. Save the
session to keep them. Plato is read-only and the standalone Hydro Adjust
calculator remains unfinished. See `analysis/HYDROMETER.md` for evidence and limits.

Use the **...** buttons to edit brewing and bottling dates as YYYY-MM-DD.
The bottling date editor can explicitly add primary and secondary fermentation
days to the brewing date, using Gregorian leap-year rules. Opening a dialog or
editing fermentation never changes dates automatically. Unchanged legacy dates
are retained, even if incomplete.

**Bottling** edits the bottled, kegged and serving-tank records: quantities,
conditioning days, natural/forced carbonation, priming type and amount,
fermentation/conditioning temperatures and manually entered pressure. Volumes
and temperatures follow Settings; priming weight follows the hop weight unit.
Pressure is explicitly PSI. OK applies the whole draft; Cancel discards it,
including nested date and calculator changes. Save a copy to retain changes.
Low/Medium/High presets set 1.8/2.3/2.8 CO2 volumes. Calc previews corn-sugar or
DME priming amounts, or forced-carbonation pressure, from the current inputs;
OK applies only that result at full precision. Changing inputs does not silently
recalculate existing amounts. Other priming ingredients require manual amounts.
Calculator results show ounces/grams/pounds/kilograms or PSI/kPa; the session
pressure field remains PSI. Printing remains disabled. See
`analysis/BOTTLING.md` for mappings, preservation rules and deliberate differences.

**Water Needed** edits sparge water/deadspace, kettle top-up, lauter loss,
evaporation and kettle/hopback/chiller/other losses. Results preview volumes
through mash, boil and cooling. Grain, mash water, ratio and boil time retain
their session values and are read-only. Volumes and grain follow Settings.
**Settings > Water settings** persists absorption, cooling shrinkage, evaporation
method and default evaporation rate. Absorption is explicitly US gal/lb and cooling
is percent. Changing evaporation method retains the numeric rate; enter the rate
for the selected method. Existing sessions retain their saved rate and use the
current method for calculations. **Save As Default** immediately saves the nine
editable water inputs for future sessions, even if Water Needed is then cancelled.
Recipe-specific mash, grain, ratio and boil values still come from the selected
recipe. Extract sessions retain the prior defaults for disabled mash inputs.
Preferences schema 4 migrates older files without rewriting on load. Original
PROMSYS.DAT and WATER_USAGE.DAT remain untouched. See `analysis/WATER_DEFAULTS.md`.
OK stages the water draft; Cancel discards it. Accepting unchanged displays
preserves all bytes. Invalid new inputs and negative available volumes reject
without partial changes. Save the session to retain edits.

**Efficiency** records its own measured volume, SG and kettle/fermenter location.
These measurements are separate from Fermentation Actual OG. Fermenter mode adds
back cooling-adjusted equipment losses from Water Needed. The main session shows
the recovered mash efficiency. Missing/unsupported measurements or no mashable
grain show a dash. Opening does not invent missing readings. The original's
values above 100% are retained as calculated; there is no artificial cap.
Hydro Calc stages corrected recorded SG at full precision. Nested Cancel retains
pending parent fields; outer Cancel also discards accepted corrections. Plato is
read-only. Raw pre-boil targets project from recipe volume and evaporation;
Water Needed targets use the session's mash/sparge/top-up inputs. Both display
volume, SG and Plato independently of recorded efficiency measurements. Their
gravity basis follows the supplied wort/batch system setting. Missing or invalid
inputs show a dash in the affected column. Post-boil targets and point comparisons
remain displayed. Extract-only mash efficiency stays disabled. See
`analysis/PREBOIL_TARGETS.md` for recovered arithmetic and validation boundaries.
See `analysis/WATER_AND_EFFICIENCY.md` for mappings, formulas and differences.

Recipe ingredients remain read-only in sessions. Estimated gravity and IBU display
the saved values; color uses the current color formula. Session recipe
editing/replacement, water profiles, inventory and printing remain disabled.
Fermentation edits do not change brewing
or bottling dates. See `analysis/SESSION_FORMAT.md` and `analysis/FERMENTATION.md`
for the recovered layout, evidence, validation and preservation rules.

## Build and verify

Requirements already present on this PC: Visual Studio 2022 C++ tools, Windows SDK, CMake and Python 3.

```powershell
.\build.ps1
```

The script builds a 32-bit Release executable and runs eight regression suites: recipes, mash graphs, preferences/units, mash integration, existing sessions, new sessions, efficiency calculations, and water/session integration. It does not need Ghidra or network access. Close the running preview before rebuilding.

Verified on this computer:

- All 58 supplied recipes parse and serialize with byte-identical unchanged output.
- Recalculated gravity matches all 58 saved results within 0.00002 SG.
- Rager IBU matches 53 of 58 saved totals within 0.02 IBU. Explicit historical Rager/Garetz/Tinseth settings match all 58 totals and every individual hop contribution within 0.02 IBU. Formula boundary and adjustment tests pass.
- Edited serialization preserves unrelated recipe fields; invalid lengths, counts and zero batch volume are rejected.
- All 124 yeast, 14 water and 26 extra database entries pass selection/edit serialization and preservation checks.
- Mash extraction/application preserves all 58 recipes byte for byte when unchanged; simple and detailed field edits preserve unrelated bytes. All 11 supplied `.msh` presets pass exact round trips. Strike/infusion arithmetic, invalid inputs, step insertion/deletion and capacity limits pass regression checks.
- UI: open C3PA, edit grain weight, recalculate, save a copy and reopen; inspect saved weight and preserved tail.
- UI: cancel trial yeast/extra edits; select water, add Irish Moss, save a copy and reopen it after restarting the final build. Both changes persist. Byte comparison confirms every unrelated byte is unchanged.
- UI: cancel a simple temperature edit and a trial preset/mode change; load a four-step preset in brewing order; change the second rest, insert a fifth step, save the preset and recipe, and reopen the recipe. Both schedules and all edits persist; every unrelated recipe byte is unchanged.
- All 174 original files still match the initial SHA-256 inventory.
- Graph model checks cover all 58 recipes in both modes and all 11 presets without changing source data; synthetic cases cover ramp/rest timing, cooling, colors, short rests and the reserved dough-in interval.
- UI: detailed 186-minute graph and simple 150-minute graph; Celsius conversion, fine grid, outline mode and changed minute spacing; cancel a color change, then save a cyan rest color and reopen after restart. Fixed and rechecked the time-axis label spacing.
- UI: cancel Tinseth's concentration dialog and confirm unchanged recipe/title; confirm Tinseth factor 1.2 (16.3 IBU in the BelgianWhite test copy), then Garetz (10.9 IBU). Titles and individual hop values update correctly.

- Settings/units regression: exact float persistence, invalid preference rejection, restart loading, known conversions, rounded temperature boundaries, all 16 unit combinations across 58 byte-identical recipes, and 11 unchanged presets.
- UI: cancel a trial liters selection; save Garetz plus all metric units and restart. Open BelgianWhite with saved 16.3 IBU preserved, accept unchanged metric grain and Celsius mash dialogs, and save `Saved Recipes/UI metric unchanged.rec`: SHA-256 matches the original. `UI metric edited.rec` changes the first grain to 2 kg and the simple saccharification rest to 65 C (149 F); unrelated bytes are preserved apart from expected gravity/IBU recalculations. Test preferences were restored to Rager/US units after verification.

- v0.6 regression: active grain refresh, locked batch scaling, mashable classification, dormant activation, invalid-input rollback, preset defaults, float precision, v1 preferences migration and v2 validation. All four suites pass.
- v0.6 UI: thermal mass 0.5 changes the test strike from 114 to 125 F; Cancel restores 0. Adding one pound of grain updates ratio to 1.025641 and second infusion to 5.715218 qt. `Saved Recipes/UI mash integration test.rec` preserves all unrelated tail bytes. Thermal default survives restart; test preferences restored to Rager/US and mass 0.

- v0.7: four session files round-trip exactly; metadata/notes edits preserve every unrelated byte; malformed sessions are rejected. Native UI unchanged save matches the source SHA-256; notes cancellation, close cancellation, recipe details and a 210-minute session mash graph were checked.
  Reopening the edited copy after restarting the final build confirms the assistant name and tasting note persist; the cancelled mash note remains unchanged.

- v0.8: fermentation field-by-field preservation, invalid-input rollback, legacy
  values, Fahrenheit/Celsius acceptance and edits, plus independent alcohol
  reference values and invalid-reading guards pass. Native UI unchanged save is
  byte-identical; a cancelled trial restores the original days. The edited copy
  changes only primary days 7 to 8 and FG to 1.012, with ABV 5.11%. Both edits and
  the alcohol display were checked after restarting the final build. All 174
  original-file hashes still match; preferences were not changed.

## Source layout

- `src/session.h`, `src/session.cpp`, `src/session_ui.inc`: lossless session records, read-only recipe projection and original session/notes dialogs.
- `src/fermentation_ui.inc`: original fermentation dialog with staged edits and unit-aware temperatures.
- `tests/session_tests.cpp`: session preservation, field edits, reload and malformed-input regression.
- `tests/session_creation_tests.cpp`: creation from all 58 recipes, fresh-state isolation, transferred-field preservation, numeric defaults, invalid-input rollback and disk reload.
- `src/water_usage.h/cpp`, `src/water_usage_ui.inc`: recovered session water calculation and staged Water Needed dialog.
- `src/efficiency.h/cpp`, `src/efficiency_ui.inc`: measured mash efficiency and staged original dialog with Hydro Calc.
- `tests/water_session_tests.cpp`, `tests/efficiency_tests.cpp`: numeric references, units, byte isolation, linked losses, rollback and persistence.
- `src/recipe.h`, `src/recipe.cpp`: Windows-independent packed data handling and calculations.
- `src/mash.h`, `src/mash.cpp`: mash layouts, preset persistence, step operations and recovered calculations.
- `src/mash_ui.inc`: original mash dialogs connected to the Windows recipe editor.
- `src/mash_graph_ui.inc`: native graph renderer and original graph controls.
- `src/preferences.h`, `src/preferences.cpp`: portable preferences format, validation, unit conversions and unchanged-display preservation.
- `src/preferences_ui.inc`: settings dialog and transactional application.
- `src/windows_main.cpp`: native Windows interface and file dialogs.
- `src/app.rc`: new app metadata and ingredient picker.
- `tools/build_resources.py`: packages recovered resources for the new executable.
- `tests/recipe_tests.cpp`: original-file and calculation regressions.
- `tests/mash_graph_tests.cpp`: graph timing, temperature, color and preservation regressions.
- `tests/mash_integration_tests.cpp`: recipe/mash transactions, grain refresh, activation, thermal defaults and preservation.
- `tests/preferences_tests.cpp`: preferences persistence, invalid input, conversions and preservation in every supported unit combination.
- `reconstructed/`: decompiler output, recovered dialog/resource inventory and investigation indexes.
- `analysis/RECIPE_FORMAT.md`: recovered offsets, provenance and unresolved details.

REA 6.5.0 is installed and has successfully analyzed the original Tinseth function. Its evidence and local launcher are documented in `analysis/REA_SETUP.md`. REA is a development tool; the rebuilt application does not depend on it.

The next work is to establish a running original reference, extend brewing sessions and restore the remaining settings, and continue the remaining calculators and database workflows.


The v0.11 carbonation milestone adds recovered corn-sugar/DME and forced-pressure
formulas with numeric reference tests and exact result preservation. Native UI
checks covered nested/outer Cancel, DME selection, pressure acceptance and restart
loading. `Saved Recipes/UI carbonation edited.brw` contains only the five test
changes documented in `HANDOFF.md`; all 174 original artifacts still hash-match.

The v0.12 milestone enables New Session with traced initialization and recipe
transfer. Final Release build and all six suites passed, including creation from
all 58 recipes and unchanged new defaults in all 16 unit combinations. UI checks
covered picker/close/save cancellation, original packaging defaults, byte-exact
save and restart/reopen. `Saved Recipes/UI new session.brw` is the BelgianWhite
verification session with brewer `UI creation brewer`; it is test data. All 174
original hashes still match. Water/efficiency were unfinished at that checkpoint and are restored in v0.13.
Session recipe editing and original-runtime compatibility remain unfinished.

The v0.13 milestone restores session Water Needed and measured mash Efficiency
with staged edits, loss compensation and nested Hydro Calc. Final Release build
and all eight suites pass. Native checks covered unchanged byte-exact saves,
water cancellation, nested/outer cancellation, field-isolated edits and final-build
restart/reopen. `Saved Recipes/UI water efficiency edited.brw` contains the four
test edits documented in HANDOFF.md; all 174 originals still hash-match. Pre-boil
target projections and persistent water defaults/settings are restored in v0.14.

The v0.14 integrated Release build and all nine suites pass. Native verification
has confirmed nested Settings cancellation, explicit water-default saving,
restart use in new sessions, percentage pre-boil targets and byte-isolated copies.
Final metric/absolute-mode UI and save/reload checks are recorded in HANDOFF.md;
consult its current checkpoint for the latest completion and commit status.

The v0.15 session **Edit Ingredients** button opens the original session recipe
layout. Edit a staged recipe and press OK to keep it in the session, or Cancel
to discard it. Save As writes a separate `.rec` copy. Accepting a grain edit
updates estimated recipe results and calculated Water Needed grain/mash inputs;
recorded actual OG/FG and session-only notes remain separate. The Release build
and all nine suites passed. The UI check used BelgianWhite.rec: a cancelled
4-to-5 lb edit reverted, an accepted edit persisted through save/reload, and
Water Needed displayed 9.75 lb grain and 1.17 gal absorption. See HANDOFF.md
and analysis/SESSION_RECIPE_EDITING.md for exact evidence and limits. Recipe
replacement via **Pick Recipe** remains unfinished.
