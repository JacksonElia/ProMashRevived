# ProMash Revived — Windows preview

This project now builds and runs as an editable C++ Windows application. It uses the supplied ProMash 1.5.a artwork, menus and dialog layouts, with reconstructed file handling and recipe behavior. It does **not** launch or depend on the original executable at runtime.

This is the **v0.2 recipe preview**, **not yet a complete replacement for ProMash**. Full functionality remains the project goal. The recovered pseudocode in `reconstructed/` is reference material; the buildable source is in `src/`.

## Run

Double-click `build/Release/ProMashRevived.exe`. Keep its adjacent `art/` and `data/` folders in place. No installation or administrator rights are needed.

1. Click **Open Recipe** and choose a `.rec` file from `Promash/`.
2. Select a grain or hop, then click **Edit** or double-click the ingredient. **New** selects an ingredient from the original database.
3. Change quantities, volumes, efficiency or boil time. Calculated results update when the edit is accepted or the field loses focus.
4. **Save** writes a copy, defaulting to `Saved Recipes/`. The original reference directories are protected from writes by this preview.
5. Close the recipe and open the saved copy to continue editing.

`Saved Recipes/UI workflow test.rec` is a verification copy of the C3PA recipe. Its first grain was changed from 17.5 to 18.5 lb during UI testing; it is not an original recipe.

`Saved Recipes/UI details test.rec` is a verification copy of BelgianWhite with Burton On Trent water and 0.50 tsp Irish Moss added for 15 minutes. Its other data is unchanged. Both copies are test artifacts, not brewing recommendations.

## Working in this milestone

- Original main artwork, menus and recipe / grain / hop / yeast-and-water / extra-ingredient / extras-and-notes dialog layouts. Database selection uses a new list picker.
- Open all 58 supplied recipes; create an empty recipe.
- Edit recipe names, batch and wort gallons, efficiency and boil minutes.
- Add, edit and remove grains and hops; change ingredient quantities, gravity potential, color, alpha acid, hop form and time.
- Original grain, hop and style databases used for selection (148 grains, 64 hops, 89 styles).
- Select from 124 yeast entries and 14 water profiles; display yeast characteristics and water composition.
- Add from 26 extra ingredients; edit quantities and times with their stored units, or remove entries.
- Cancel in yeast/water or extras/notes discards all changes made within that screen.
- Gravity, Plato, Rager IBU and color calculations; grain and hop totals.
- Select a style and display its ranges; edit recipe notes and awards.
- Save original-format `.rec` copies while preserving remaining recipe data.
- Prompt for unsaved changes; reject truncated and unrecognized recipe layouts.

## Important current limits

Disabled controls mark unfinished features. Brewing sessions, mash schedule editing, inventory, database editing, settings screens, unit selection, most calculators, printing and original help are not implemented. Yeast and water characteristics are read-only; the recipe screen selects entries from the supplied databases. The recipe window's New/Open menu entries are disabled; use the main window for those actions. Save and Save As both offer a destination picker.

This preview uses US gallons, pounds, ounces, SG/points, SRM and the supplied **Rager** settings. The original first-wort convention is retained: hop times above the recipe boil time are normalized to boil time plus one when recalculated; nonpositive times produce zero Rager IBU. The ingredient editor retains negative times such as `-5` from existing dry-hop records.

The batch-size lock scales grains and hops only. Extras are preserved but not scaled. Recipe type is displayed but not editable yet.

Existing gravity/IBU results remain as saved on opening; relevant recipe changes recalculate under the current settings. Five historical recipes have IBU results that differ from the supplied Rager settings: `BelgianWhite.rec`, `Company1_Red.rec`, `Frambois.rec`, `Sasquatch Actual.rec`, and `VictoryIPA.rec`. The cause is not yet established. They are retained without recalculation on an unchanged save. Do not treat this build as numerically equivalent to the original for every recipe or settings combination.

The original program has not yet been made to expose a working window on this PC. Saved files and recovered code are the present comparison reference; a successful round trip in the rebuild does not establish that the original accepts every edited/new file. A Mac build has not been implemented or tested.

## Build and verify

Requirements already present on this PC: Visual Studio 2022 C++ tools, Windows SDK, CMake and Python 3.

```powershell
.\build.ps1
```

The script builds a 32-bit Release executable and runs the recipe regression suite. It does not need Ghidra or network access. Close the running preview before rebuilding.

Verified on this computer:

- All 58 supplied recipes parse and serialize with byte-identical unchanged output.
- Recalculated gravity matches all 58 saved results within 0.00002 SG.
- Rager IBU matches 53 of 58 saved totals within 0.02 IBU; the five known differences are recorded above.
- Edited serialization preserves unrelated recipe fields; invalid lengths, counts and zero batch volume are rejected.
- All 124 yeast, 14 water and 26 extra database entries pass selection/edit serialization and preservation checks.
- UI: open C3PA, edit grain weight, recalculate, save a copy and reopen; inspect saved weight and preserved tail.
- UI: cancel trial yeast/extra edits; select water, add Irish Moss, save a copy and reopen it after restarting the final build. Both changes persist. Byte comparison confirms every unrelated byte is unchanged.
- All 174 original files still match the initial SHA-256 inventory.

## Source layout

- `src/recipe.h`, `src/recipe.cpp`: Windows-independent packed data handling and calculations.
- `src/windows_main.cpp`: native Windows interface and file dialogs.
- `src/app.rc`: new app metadata and ingredient picker.
- `tools/build_resources.py`: packages recovered resources for the new executable.
- `tests/recipe_tests.cpp`: original-file and calculation regressions.
- `reconstructed/`: decompiler output, recovered dialog/resource inventory and investigation indexes.
- `analysis/RECIPE_FORMAT.md`: recovered offsets, provenance and unresolved details.

The next work is to establish a running original reference, resolve the five IBU differences and restore mash editing, followed by brewing sessions and the remaining subsystems.
