# Persistent calculations and display units — v0.6

## Scope and evidence

The original `SYSTEMMEASUREDIALOG` offers independent fluid, grain, hop,
temperature, pressure, extract-potential and system-mode choices. `SYSTEMHOPDIALOG`
exposes IBU mode, utilization and hop-form/first-wort adjustments;
`SYSTEMMASHDIALOG` exposes the three color formulas among other defaults.
These controls were inspected in `reconstructed/dialogs.json`, alongside the
settings dispatcher `0048af60` and settings-buffer reader `004881a0`.
Existing calculation-field mappings are in `IBU_FORMULAS.md` and `RECIPE_FORMAT.md`.
This is static reference evidence, not original-runtime validation.

This milestone adds a compact Settings dialog limited to implemented calculations
and four unit families. It does not emulate all original settings dialogs.
Recovered recipe, ingredient and mash dialogs retain their layouts with updated
labels and converted fields.

## Persistence and transactions

`%LOCALAPPDATA%\ProMashRevived\preferences.ini` is per Windows user and shared by
builds/checkouts run under that user. Local AppData is located through the Windows
shell API, independently of the current directory. `PROMSYS.DAT` is never written.

Version 2 uses a strict, complete set of `key=value` lines, including
`mash_thermal_mass`. Version 1 remains readable: all its choices are retained and
thermal mass inherits the supplied system default. Migration is in memory only;
the file is rewritten as version 2 only on an explicit settings/formula save. Calculation floats use
`max_digits10` and the classic locale. Duplicate, unknown or missing keys, unknown
versions, invalid choices, nonfinite values and out-of-range values are rejected.
Files larger than 4096 bytes are rejected before loading. Missing files use
supplied calculation settings, thermal mass and US units. Invalid/unreadable files warn and
retain their bytes; there is no automatic save on startup/shutdown. Explicitly
confirmed settings can replace them.

Changes are staged. After validation and any requested recalculation, the complete
preferences file is written to an exclusively created temporary sibling, flushed,
then replaced with `MoveFileExW`. Only after success are preferences and staged
recipe data committed. Save errors leave prior settings and recipe data in memory
intact. The existing recipe/preset atomic writer is reused. Cancel/window close
discard the settings draft. Already accepted recipe-field edits remain accepted
independently of a later settings cancellation.

Changing calculation settings recalculates the open recipe. Unit-only changes and
accepting unchanged settings do not. The IBU Formula shortcut keeps its explicit
recalculation behavior and now persists the selection/factor. Opening existing
recipes retains saved gravity and IBU until a relevant edit or recalculation.

| Preference | Supported range |
| --- | --- |
| IBU formula | Rager, Garetz, Tinseth |
| Color formula | Morey, Mosher, Daniels; SRM display |
| Overall hop utilization | Positive multiplier, maximum 100; new UI input minimum 0.000001 |
| Tinseth concentration factor | 1–100 |
| Plug/pellet bonuses | 0–100% each; independent enable checkbox |
| First-wort adjustment | Whole percentage, -100–100 |

These are the restored preferences UI's bounds, not a claim about all historical
ProMash configurations. Recipe arithmetic is unchanged. The thermal default is read separately from
`PROMSYS.DAT` float offset `0x57c`; see `MASH_FORMAT.md` for evidence and bounds.
Changing this default does not recalculate or dirty an existing recipe. New
recipes and explicitly loaded presets use it; existing recipes keep their mass.

## Units and precision

Canonical recipe/preset values stay in US gallons, quarts, pounds, ounces and F.
No conversion occurs on unit switching or serialization. Exact modern conversion
factors are a reconstruction design choice:

| Canonical quantity | Metric display factor |
| --- | --- |
| US gallon | 3.785411784 L |
| US quart | 0.946352946 L |
| Pound | 0.45359237 kg |
| Ounce | 28.349523125 g |
| Fahrenheit | `(F - 32) * 5 / 9` C |
| Water/grain ratio | water factor divided by grain factor |

Grain and hop families are independent. Ingredient editors expose kg/g or lb/oz
according to their respective family. Ratios also support mixed units (L/lb,
qt/kg). Both recovered mash water fields display liters in metric mode; they
represent the same dough-in amount. Extras retain record-defined units; yeast
temperature continues to show both F and C. SG/Plato, extract potential in points
per pound, Lovibond and SRM remain as labeled.

An unchanged formatted numeric field returns the original stored value exactly,
preventing rounding drift on no-op OK and saves. Calculations use canonical values,
never rounded display values. Ingredient edits commit the actual last-edited
weight field, never its rounded companion; invalid secondary entries are rejected.
New Celsius mash edits round to nearest whole F
because the original file uses int32 temperatures; the UI explains this limit.
Two Celsius decimals are displayed, including rounded range endpoints.

Recipe increment buttons retain 1 lb / 0.25 oz steps in US mode and use 0.5 kg / 5 g
in metric mode. Mash water spinners step 0.25 displayed units and ratios 0.05.
Temperature spinners step one displayed degree, followed by canonical rounding.
Graphs initialize F/C from preferences; graph overrides are still temporary.

## Verification and remaining work

- All four CTest suites pass, including existing recipe and graph regressions.
- Preferences tests cover float-exact persistence, first-run defaults, reload,
  malformed-file preservation, known conversions, temperature rounding/bounds,
  all 16 unit combinations over all 58 unchanged recipes and all 11 presets.
- UI: settings cancellation without creating a file; Garetz/all-metric selection,
  save and restart; BelgianWhite opening with saved 16.3 IBU despite current
  Garetz; unchanged grain/mash acceptance and a SHA-256 identical save.
- UI metric edits: first grain 2 kg stores 4.409245014190674 lb; simple rest 65 C
  stores 149 F. Apart from those fields and expected gravity/IBU recalculations,
  every byte matches the original. Copies are in ignored `Saved Recipes/`.
- v0.6 covers v1 migration without rewriting, v2 completeness/ranges, exact thermal
  float persistence, and restart loading. The thermal default was also saved and
  verified after a native app restart.
- All 174 original files match the initial SHA-256 inventory.

Remaining settings/units: pressure, professional sizes, HWE/extract display, EBC,
user-defined increments/other recipe defaults, graph colors/
preferences, storage-temperature adjustments and printing. Original-runtime
comparison (including metric rounding constants and all calculation combinations)
remains outstanding. Mac UI is unported.

## v0.9 hydrometer calibration

Preferences v3 adds `hydrometer_calibration_f` as a float, validated within
32-212 F. v1/v2 files inherit the supplied system default (PROMSYS.DAT 0x580,
60 F in this corpus); loading does not rewrite them. Explicit Settings OK writes
v3 through the existing atomic writer. Calibration is labeled in F in Settings,
and shown in both F/C in the recovered calculator. It does not trigger recipe
recalculation or alter stored session measurements. Fractional F is retained.
See HYDROMETER.md for the recovered source and explicit compatibility limits.
Tests cover missing/invalid calibration, exact float persistence and file reload,
v2 migration without rewrite, and unchanged existing calculation/unit choices.

## v0.14 water settings and defaults

Schema 4 adds absorption, cooling shrinkage, evaporation method and nine editable
water defaults. Versions 1–3 inherit the supplied water configuration without
rewriting the file. Water-only changes do not trigger recipe recalculation.
Nested Water settings is part of the parent Settings transaction; parent Cancel
discards it. Save As Default within a session saves immediately and independently
of that session draft. See WATER_DEFAULTS.md and HANDOFF.md for field isolation,
full-precision migration/restart tests, UI verification and remaining limitations.
