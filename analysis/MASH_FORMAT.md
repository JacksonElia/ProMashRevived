# Recovered mash schedules

The simple callback at `0049f830` was missing from the first Ghidra export. `tools/ghidra/RecoverMashCallbacks.java` recovers it explicitly and exports it with assembly to `reconstructed/mash/`. Detailed editing is in `004cabf0`; detailed calculations are in `004c9d60`; mashed grain weight is in `004aeef0`. Original-runtime comparison remains outstanding.

## Recipe tail

All offsets below are relative to the 23,936-byte recipe tail.

| Offset | Data |
|---|---|
| 695 | Simple summary, 62 bytes |
| 9068 | Detailed step count, uint32 |
| 9072 | Grain temperature F, int32 |
| 9076 | Thermal mass, float |
| 9080 | 50 allocated detailed records, 292 bytes each |
| 23680 | Detailed schedule name, 255-byte text |
| 23935 | Active schedule flag: zero simple, nonzero detailed |

Simple summary: byte 0 is type (2 single, 3 multi, 4 decoction); bytes 1–8 retain unexposed data. Six pairs of int32 temperature F / minutes begin at offsets 9, 17, 25, 33, 41, 49, corresponding to acid, protein, intermediate, saccharification, mash-out and sparge. Float quarts is at offset 57; the final byte is retained. Single mode disables the first three displayed rests without clearing their stored data. The recipe editor copies the stored summary at original `00581de0` to working buffer `00581900`.

Detailed record offsets: name 0 (255 bytes); heating byte 255 (0 infusion, 1 direct); int32 start F 256, stop F 260, infusion F 264, rest minutes 268, ramp minutes 272; float ratio 276 and infusion quarts 280; graph colors 284 and 288 (Windows COLORREF, ramp and rest). Double-click a step to edit its name and colors; Cancel discards that dialog's edits. A color/name-only edit preserves cached physical calculations. The first step is infusion. New steps insert after selection. The recovered list has `LBS_SORT`; use `LB_INSERTSTRING` to retain schedule order, as the original does.

## Graph reconstruction

`0049b260` and `004c8940` provide the static references in `reconstructed/mash/` for simple and detailed rendering. Detailed steps include ramp and rest durations, a ramp from the previous rest endpoint, and cooling from Start to Stop during the rest. The initial ramp starts at the lower graph bound. A zero-duration rest leaves the endpoint at Start. Temperature bounds include all Start/Stop values with a 10 F margin. The portable graph model leaves recipe bytes untouched.

The simple graph includes the reserved dough-in pair at summary offsets 1/5. It slopes from the dough-in temperature to the first enabled rest. Single infusion skips the three disabled early rests. Later transitions occupy the first five minutes of the following rest. The rebuild clamps transitions to shorter rest durations to avoid reversed time segments; this is a deliberate boundary difference. Simple colors are currently a fixed provisional palette, pending system-color settings integration.

Both original graph dialogs now support minute spacing, Fahrenheit/Celsius labels, solid fill, and the original two-degree-Fahrenheit fine grid. The initial graph temperature unit comes from persistent preferences; graph overrides last only for that window. Recipe mash editors convert temperatures, water, grain weight and ratios for display; new Celsius edits round to the nearest whole F, while unchanged displays preserve original data. See `SETTINGS_AND_UNITS.md`. All 50 steps are plotted; the legend shows the first 12 plus a remaining count. Printing remains disabled. Native rendering is newly written GDI code, not a pixel-identical recreation of the original plotter; original-runtime comparison is still outstanding.

## Presets

Reader `004c9c40` and writer `004c9b50` specify 14,875-byte `.msh` files: uint32 count, float mashed pounds, int32 grain F, float dough-in quarts, float thermal mass; then 50 records and the 255-byte name. All 11 supplied files round-trip exactly through the raw core load/save API. Recipe preset load retains the current grain bill and water amount, applies the persistent thermal mass default, then recalculates. This matches the original reader's replacement of preset mass with `DAT_00588f7c`.

## v0.6 recipe integration and defaults

The original system buffer begins at `00588a00`; thermal mass `DAT_00588f7c`
is float offset `0x57c` in `PROMSYS.DAT` (supplied value 0). `004881a0`
copies it into working settings, `0048af60` saves the settings draft, and
`00403280`/`004053d0` initialize recipe mash state from it. This is separate
from the neighboring 60 F hydrometer default at `0x580`.

The rebuild applies this default to newly created recipes and explicitly loaded
presets. Opening an existing recipe or changing preferences preserves its saved
mass. The detailed editor now permits a per-recipe mass override; the original
detail callback treated that display as read-only. This is an intentional UI
extension. Mass is a dimensionless correction factor, unchanged by display units.
Finite values 0–100000 retain the existing packed-mash validation bounds;
calculated strike must also remain in the existing 0–10000 F range. These are
format/implementation bounds, not a suggested brewing range. Unchanged rounded
displays preserve the original float.

`recalculateRecipeEdit` stages formulation and active detailed mash calculations
together. Only a change in total mashable grain weight triggers mash refresh:
quantity/add/delete/duplicate edits, mashable classification changes, and locked
batch scaling. Dough-in water stays fixed. Hops, nonmashed grain, formula changes,
and unchanged total mashable weight preserve the mash tail. The original grain
classification rule is retained; refresh timing/rollback are reconstruction
integration decisions, not independently verified original-runtime behavior.

Simple-mode recipes retain their dormant detailed bytes during formulation edits.
Switching to detailed mode recalculates with current grain/water; a failed
activation leaves the mode unchanged. Zero grain/water with nonempty steps,
invalid infusions and invalid outputs reject an active-mash formulation edit
without committing it. To remove all mashable grain, clear detailed steps or
switch to simple mode first. Cancel discards the entire mash editing draft.

## Arithmetic

`004c9d60.asm` confirms operations obscured by the decompiler's floating-point stack:

- `ratio = doughInQuarts / mashedPounds`.
- First strike: truncate `0.2 / ratio * (firstRestF - grainF) + firstRestF` to an integer, then truncate that integer times `(1 + 0.2 * thermalMass)`.
- Later potential infusion quarts: `(0.2 * mashedPounds + currentQuarts) * (startF - previousStopF) / (infuseF - startF)`, clamped at zero. Add it to current water only for infusion steps; update their cumulative ratio. Direct-step cached amounts/ratios are not displayed.
- Mashed pounds includes grain type 1, and type 4 only when its mash flag is set.

The preview rejects undefined heating infusions, zero grain/water for a nonempty calculated schedule and nonfinite output. It preserves cached values on an unchanged open/OK. Edits or preset load recalculate detailed values. It does not claim numerical parity for every original setting or historical schedule.

## Verification

Regression coverage: unchanged mash application for all 58 recipes; byte-specific edits preserving all other bytes; all 11 exact preset round trips; strike/infusion examples; malformed loads and invalid calculations leaving state unchanged; insertion/deletion order and 50-step capacity.

UI verification copies in `Saved Recipes/UI mash test.rec` and `.msh`: original BelgianWhite simple saccharification 155→156 F; load Dave_BelgianWhite; second rest 40→41 minutes; insert a named test rest after it. Save preset and recipe, close and reopen recipe. Confirm five steps in brewing order and unchanged non-mash bytes. All 174 original files still match the initial SHA-256 inventory.
