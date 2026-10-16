# ProMash 1.5 recipe format — reconstruction notes

Source functions: reader `004aeb90`, writer `004ae8c0`. Integers and IEEE-754 single precision values are little endian. Record fields are packed, often unaligned. The implementation reads values with `memcpy`, not packed pointer casts.

All 58 supplied `.rec` lengths exactly match this layout. This is evidence for the supplied version, not a universal ProMash file specification.

| File offset | Content |
|---|---|
| 0 | 85-byte NUL-terminated recipe name |
| 85, 89, 93 | uint32 hop, grain, extra counts |
| 97, 101 | float wort and batch volumes, US gallons |
| 105, 109 | float saved gravity points and IBU |
| 113 | float mash efficiency fraction |
| 117 | int32 boil minutes |
| 121 | int32 field retained, not edited |
| 125 | recipe type: 0 all-grain, 1 partial mash, 2 extract |
| 126 | 1031-byte style record |
| 1157 | hop records (635 bytes each), then grain records (529), then extras (589) |
| variable | 23,936-byte tail |

The tail contains yeast (473), water (222), mash summary (62), notes (4028), awards (4028), a text field (255), three 4-byte fields, 50 mash-step records (292 each), mash name (255), and a final flag (1). The rebuild selects yeast/water records and edits notes/awards and mash schedules; unexposed fields are preserved. Notes/awards control mappings were checked against `004bfee0`.

## Ingredient fields

| Record | Relative offset | Meaning |
|---|---|---|
| Hop | 0 | name, 55-byte field |
| Hop | 55 | database alpha acid default (float) |
| Hop | 81 | high nibble: 0 whole, 0x10 plug, 0x20 pellet |
| Hop | 614, 616 | extension fields; new-entry initialization recovered as int16 1, float 20 |
| Hop | 620 | effective alpha acid percentage (float) |
| Hop | 624 | form byte retained; synchronized when form is changed |
| Hop | 625 | ounces (float) |
| Hop | 629 | time (int16); values above recipe boil represent first-wort treatment |
| Hop | 631 | saved IBU contribution (float) |
| Grain | 0 | name, 110-byte field |
| Grain | 110 | origin, 55-byte field |
| Grain | 165, 166 | ingredient type and mash flag |
| Grain | 167, 171 | potential SG and color Lovibond (float) |
| Grain | 521, 525 | pounds and saved gravity points contribution (float) |

Original grain/hop databases start with a uint32 count and have 1000 allocated record slots. Database record widths are 521 and 614 respectively. Only the counted entries are offered by the picker; adding to a recipe copies the database record and appends recipe fields. Style records are 1031 bytes, with two 55-byte names, a type byte, float ranges and descriptions. See `004b1590` for the style display mapping.

## Yeast, water and extras

`004c0fb0` maps the original recipe yeast/water dialog. Yeast selection copies a 468-byte database record into tail offset 0, preserving the recipe's five following extension bytes. Water selection copies 222 bytes into tail offset 473. The supplied databases contain 124 and 14 counted entries respectively. Yeast/water characteristics are displayed read-only, matching the recovered callback's behavior; selection is the editable operation.

| Record | Relative offset | Meaning |
|---|---|---|
| Yeast | 0, 55, 110 | name (55), lab (55), catalog (25) |
| Yeast | 135, 136 | type and medium bytes |
| Yeast | 455, 459 | attenuation low/high (int32) |
| Yeast | 463 | temperature Fahrenheit (float) |
| Yeast | 467 | flocculation: 0 high, 1 medium, 2 low |
| Water | 0 | name (27) |
| Water | 27, 31, 35 | calcium, magnesium, sodium (floats) |
| Water | 43, 47, 51, 55 | sulfate, chloride, bicarbonate, pH (floats) |
| Extra | 0, 55 | name (55), type byte |
| Extra | 56, 60, 61, 62 | int32 time, phase byte, time-unit byte, amount-unit byte |
| Extra | 577 | recipe amount (float) |

Extras database records are 577 bytes; recipe records are 589 bytes. `004bfee0` initializes a newly added record with zero quantity. `004b4230` supplies the amount/time editor behavior: quantity 0–2000, time 0–1000, increment steps 0.05 and 1. `004b12c0` supplies row labels: amount units 0–6 are Oz, Grams, Lbs, Tsp, Tbsp, Cups, Units; time units 0–1 are Days and Minutes. Types 0–5 are Spice, Fruit, Coffee, Other, Fining, Herb. The remaining fields are retained. Recipe detail dialogs edit a temporary document and commit only on OK.

## Calculations and settings

- Grain gravity: `(potentialSG - 1) * 1000 * pounds / batchGallons`; apply efficiency for type 1 or type 4 with a nonzero mash flag. This matches all 58 saved totals within the regression tolerance.
- Plato: `259 - 259 / SG`, from `00442b90`.
- Rager: `004b0620`, dispatched by `004b0b00`. The utilization table is original data at `005024b0`: 0, .05, .06, .08, .101, .121, .153, .188, .228, .269, .281, .30, .31, .32, .33. Boundaries are 0, 5, 10, 15, 20, 25, 30, 35, 40, 45, 50, 60, 70, 80, above 80 minutes. Concentrated-wort gravity correction, form bonus, overall utilization and first-wort bonus are applied. `004b0b90` normalizes first-wort time on recalculation.
- Color: `004b18d0`; MCU is sum of pounds times Lovibond divided by batch gallons. Current Morey exponent .6859 is the conventional Morey value; the decompiler omits the `pow` arguments, so verify it against disassembly/running original before claiming exact color parity. The other two branches are MCU*.3+4.7 and MCU*.2+8.4. Zero MCU returns zero.
- `PROMSYS.DAT` is 1580 bytes loaded into original address `00588a00`. Mapping in `004881a0`: IBU mode at 0x4fb, color mode 0x4fc, form bonus enable 0x507, int16 first-wort percentage 0x514, utilization float 0x58c, plug bonus 0x5a8, pellet bonus 0x5ac. Current supplied values: Rager, Morey, enabled, 5%, 1.0, .02, .10.

The test suite compares Rager totals to all original saved results and accepts deviations only for the five named historical files in the README. It does not claim those differences are explained. Alternate IBU modes are deliberately rejected by the settings loader until implemented and validated.

## Preservation and unresolved work

Unchanged strings retain unused bytes after their NUL terminator. Opening a file does not recalculate its saved results. Merely accepting an unchanged numeric display must not replace a higher precision stored float with its rounded display value. Updated saves use a temporary file and a replace operation after the complete content is written.

Next compatibility checks: original application acceptance of new/edited recipes; all meanings/defaults of extension and tail fields; recipe-type-dependent behavior; settings/units variants; Morey exponent disassembly; historical IBU discrepancies; full database/mash/session formats. Never derive an overall functionality percentage from decompiled function counts.
