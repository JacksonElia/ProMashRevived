# Session efficiency — static recovery for v0.13

## Provenance and saved fields

Original `ProMash/ProMash.exe`, SHA-256
`dcb88e95d49b86ffd5b3286b3ce2e8345861ff095e2291e46732fe5b9e00aa36`.
Existing Ghidra exports `0042ca10`, `0042c760`, `0042c8f0`, `004af1b0`,
`004af230`, `004af2f0`, `00404d10`, `004053d0` and `0043eea0` establish the
callback, arithmetic, controls and serialized fields. Read-only Capstone 5.0.6
decoding confirms the floating-point stores and the callback thunk:
`0040197e` jumps to `0042ca10`. Assembly is retained in
`efficiency-assembly.txt`. The retained callback is a linear decode of its
contiguous address span; this is not proof that every decoded instruction runs.
No original application execution or file acceptance is claimed.

The session extension begins at tail 46801, original address `005993e0`.
Writer `00404d10` mirrors these globals before saving; reader `004053d0`
loads them back. Offsets are session-tail-relative:

| Tail offset | Bytes | Global / meaning | Dialog control |
| --- | --- | --- | --- |
| 52172 | 1 | `00592c90` via `0059a8db`: 0 kettle, 1 fermenter | 1199 / 1200 |
| 52237 | 4 | `00592c9c` via `0059a91c`: recorded gallons | 1521; spinner 1522 |
| 52241 | 4 | `0059aa54` via `0059a920`: recorded SG | 1523; spinner 1525 |
| 52245 | 4 | `00513ebf` via `0059a924`: still unknown; preserve | No efficiency binding found |

Recorded SG is separate from fermentation Actual OG at tail 9616. Efficiency
edits do not overwrite that measurement. Callback input bounds are volume
0..100000 displayed fluid units and SG 1..5; metric input converts to gallons.
Plato control 1524 is linked through the existing SG/Plato functions; spinner
1526 has range 1..100. Hydro Calc 1527 reuses
`BATCHYEASTHYDROMETERDIALOG`, initializes from recorded SG, and accepts only its
corrected SG result. Printing control 414 is a separate legacy path.

The original dialog mutates globals while editing. Cancel restores recorded
volume, recorded SG and measurement location. Main session button 9215 is
disabled for recipe type 2 (extract). Actual efficiency display is calculated
only with grain records, non-extract recipe type and nonzero recorded volume.

## Recovered arithmetic

For each grain, potential points per recipe batch gallon are:

`q = float((double(potentialSG)-1) * 1000 * pounds / batchGallons)`.

The original x87 helpers narrow **each contribution** to float, then accumulate
those floats on the extended precision stack; `0042c760` narrows each final sum
to float. There is no intermediate float running-sum store. Total potential
includes every record. Mash potential includes type 1 and type 4 with mash flag
set. Extract potential includes types 2, 3, and type 4 with mash flag clear.

For kettle measurements, effective gallons equal recorded gallons. For fermenter
measurements, the dialog first sums Water Needed indices 14, 13, 12 and 11 into a
float raw loss, then computes/stores
`correctedLoss = float(rawLoss - shrinkage * rawLoss)`, followed by
`effectiveGallons = float(recordedGallons + correctedLoss)`.
Shrinkage comes from PROMSYS.DAT float 0x5b0, supplied
`0.03999999910593033`. Main session callback combines the second and third
expressions before its final float store; last-bit differences from dialog
results are possible. The reconstructed core follows the explicit dialog stores.

`actualTotal = float((recordedSG-1) * 1000 * effectiveGallons / batchGallons)`.
When mash potential and extract potential are positive:

- `actualMash = float(actualTotal - potentialExtract)`;
- denominator is `double(potentialTotal) - potentialExtract`, retained on x87;
- efficiency is `float(actualMash / denominator)` after the caller store.

When mash potential is positive and extract potential is zero, actual mash
points equal actual total and efficiency is `float(actualTotal / potentialTotal)`.
Efficiency is a fraction, displayed times 100. Original arithmetic does not cap
the result at 100 percent.

`0042c850..0042c86f` confirms an odd output store: the helper briefly writes the
maximum mash points to its last output, then overwrites it with actual mash
points. The UI uses that final actual-mash output (control 1403).
`0042c891..0042c898` returns a stack argument/pointer interpreted as a float when
there is no positive mash potential. This is not a meaningful efficiency.
The reconstructed core returns no result for that path.

Display mappings from `0042c8f0`: maximum total/mash/extract points
1402/1404/1405; estimated total/mash/extract points 1399/1400/1401; actual mash
points 1403; actual efficiency percent 1398. Estimated mash uses recipe efficiency
times mash potential, with extract potential added to estimated total.
Recipe efficiency control 1529 is read-only.

Additional targets: post-boil volume 1517 and SG/Plato 1519/1520;
raw pre-boil volume 1518 and SG/Plato 1534/1535; Water Needed pre-boil volume
1550 and SG/Plato 1551/1552; corrected losses 1538; effective volume 1539.
Raw pre-boil arithmetic depends on evaporation mode/rate, duration and a legacy
mode flag. These targets are independent of the mash-efficiency fraction above.

## Preservation choices and limits

The original reader/dialog replaces zero recorded volume with batch volume (or
1) and zero recorded SG with Actual OG if above 1, otherwise with raw stored
gravity **points**, which is inconsistent with SG units. A revived preservation
workflow should leave missing measurements unchanged, display no efficiency and
require explicit inputs, rather than silently materializing these fallbacks.
This is a deliberate difference, not an untraced default.

`src/efficiency.h/cpp` provides a pure calculation API. It never writes recipe
or session records. Unknown grain classifications, extract-only/no-mash recipes,
missing or invalid measurements, invalid losses/shrinkage, negative actual mash
points and nonfinite calculations return no result. Supported SG input is 1..5,
recorded gallons positive through 100000, raw losses 0..100000 and shrinkage 0..1.
These finite/range guards are reconstruction choices; untouched legacy records
remain the caller's responsibility to preserve. Double arithmetic follows the
recovered float stores but does not claim arbitrary original x87 last-bit parity.

## Numeric references and verification status

Independent 60-digit Python Decimal evaluation, with exact IEEE-754 input values
and explicit observed float stores, gives these references (5-gallon batch,
recorded SG 1.06f and volume 5f):

| Grain bill | Location | Effective gal | Potential total | Potential extract | Actual mash | Efficiency fraction |
| --- | --- | --- | --- | --- | --- | --- |
| 10 lb, potential 1.04f, mashed | Kettle | 5 | 79.99992370605469 | 0 | 59.999942779541016 | .75 |
| Same | Fermenter, 1.25 gal losses, .04f shrink | 6.199999809265137 | 79.99992370605469 | 0 | 74.3999252319336 | .9299999475479126 |
| 8 lb mashed 1.04f + 2 lb extract 1.046f | Kettle | 5 | 82.39994049072266 | 18.400001525878906 | 41.59994125366211 | .6499996781349182 |
| Same partial mash | Fermenter, same losses/shrink | 6.199999809265137 | 82.39994049072266 | 18.400001525878906 | 55.99992370605469 | .8749996423721313 |

Seven mashed records, each 1.1234567f lb and potential 1.037f, yield total
58.19496154785156f. An incorrect float running sum would give
58.194969177246094f; this distinguishes the store boundary.

`tests/efficiency_tests.cpp` checks those numeric references, partial-mash
classification, empty/extract-only/unsupported inputs, measurement/loss bounds,
zero and above-100-percent efficiencies, contribution accumulation and preservation
of all 58 original recipes. An isolated Win32 Release build using the existing
Visual Studio 2022 toolchain compiled recipe.cpp, efficiency.cpp and this suite;
the executable passed every check on 2026-10-27. This standalone check does not
verify the integrated application, Session setter or native UI by itself. Final
integration, all eight regression suites and native save/restart checks have now
passed; see `WATER_AND_EFFICIENCY.md` for their scope and remaining untested paths.
