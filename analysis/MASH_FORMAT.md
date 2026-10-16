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

Detailed record offsets: name 0 (255 bytes); heating byte 255 (0 infusion, 1 direct); int32 start F 256, stop F 260, infusion F 264, rest minutes 268, ramp minutes 272; float ratio 276 and infusion quarts 280; graph colors 284 and 288. Graph colors are preserved but not yet editable. The first step is infusion. New steps insert after selection. The recovered list has `LBS_SORT`; use `LB_INSERTSTRING` to retain schedule order, as the original does.

## Presets

Reader `004c9c40` and writer `004c9b50` specify 14,875-byte `.msh` files: uint32 count, float mashed pounds, int32 grain F, float dough-in quarts, float thermal mass; then 50 records and the 255-byte name. All 11 supplied files round-trip exactly through the restored core. Recipe preset load retains the current grain bill and water amount, then recalculates. The preview retains the preset's stored thermal mass; the original reader replaces it with a system default, which remains an integration difference.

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
