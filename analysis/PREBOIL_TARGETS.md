# Efficiency pre-boil targets — v0.14 in progress

Read HANDOFF.md, README.md, WATER_AND_EFFICIENCY.md and
EFFICIENCY_EVIDENCE.md before changes. Original artifact SHA-256:
`dcb88e95d49b86ffd5b3286b3ce2e8345861ff095e2291e46732fe5b9e00aa36`.
Existing Ghidra exports `0042ca10`, `004af0e0`, `004881a0` and the original
dialog resources are corroborated by focused read-only Capstone 5.0.6 decoding
in `preboil-targets-assembly.txt`. No original process execution is claimed.

## Recovered behavior

The legacy mode is resolved rather than inferred from a session field:
PROMSYS.DAT byte `0x4ff` loads live byte `00517c91` in `00488437`. Original
settings callback `0048d780` initializes checkbox 820 (`0x334`) from the same
buffer byte at `0048da16`; command 820 routes to `0048e196` and toggles it.
The original resource label is **Wort Size Always Equals Batch Size.** The
original reset function sets it to 1. The reconstruction reads the supplied
byte; this milestone does not add a preference or change that original file.

Callback `0042ca10` selects a base volume V and points P:

- Mode set: V is saved batch gallons (recipe header 101); P is saved gravity
  points (header 105), even when those saved results differ from a recalculation.
- Mode clear: V is wort gallons (header 97); helper `004af0e0` recomputes P.
  Each ingredient contributes `(potentialSG - 1) * 1000 * pounds / V`, multiplied
  by recipe efficiency for type 1 and type 4 with its mash flag set. Each full
  contribution is narrowed to float, then accumulated and the final sum narrowed.
  The original writes each contribution into ingredient offset 525; the
  reconstruction calculates without changing any saved result or ingredient.

Raw pre-boil gallons are `V / (1 - boilMinutes / 60 * rate / 100)` for percent
evaporation, or `V + boilMinutes / 60 * rate` for gallons/hour. The callback uses
the recipe's boil minutes, not Water Needed record index 9. Constants at
`004f20f0` and `004f2100` are double `1/60` and `.01`; the decompiler's
`0.016666668` is not the encoded constant. Gallons narrow to float; points narrow
after `(V * P) / preBoilGallons`.

The Water Needed pre-boil column independently uses water record indices:
`float((mashGallons - absorption * mashedPounds) + float(sparge - deadspace)
+ topUp - lauterLoss)`, then points `float((V * P) / gallons)`. Absorption helper
`00466c90` returns the unrounded product; its float display store is not fed back
into this column. This differs from reusing rounded Water Needed summary fields.
The original callback applies this expression regardless of recipe type.

Targets depend on saved recipe/water inputs and system parameters, independently
of recorded efficiency SG, volume, location, fermentation OG and cooling losses.
The original controls are raw volume/SG/Plato 1518/1534/1535 and Water Needed
volume/SG/Plato 1550/1551/1552. SG is `float(1 + points * .001)` before display
and Plato conversion. Post-boil targets retain their existing saved-result path.

## Reconstruction decisions and remaining checks

Unsupported grain classifications make alternate-wort targets unavailable.
Nonfinite/negative required inputs, zero/negative pre-boil volume, evaporation
at or above 100% over the boil, overflow and volumes above the supported
100000-gallon range show a dash. These are reconstruction validation boundaries;
the original code itself divides without guarding all these cases. The two
columns validate independently; an invalid Water Needed input does not hide a
valid raw target. Unused water fields and stale derived fields remain opaque.

Implemented a const target API with separate optional columns and wired the six
original raw/Water Needed target controls, with gallon/liter labels and SG/Plato
display. The dialog receives current water parameters and the read-only supplied
wort/batch mode; opening and measured-efficiency changes do not stage target data.

The focused Win32 Release `efficiency_tests` build and executable passed. Numeric
checks use independent 80-digit Decimal references with exact float inputs and
encoded double constants: both wort modes, percentage/absolute evaporation,
mixed mash/extract/type-4 classification and an absorption example that detects
premature rounding. Boundary checks cover zero/100%/excess evaporation,
unsupported/nonfinite inputs, independent availability, zero/negative water,
malformed records and overflow. Calculations preserve all recipe/water bytes;
all four supplied sessions retain their complete original serialization and
all 58 recipe regressions still pass. The existing actual-efficiency numeric
and invalid-input checks also passed in that executable.

The final integrated Win32 Release build and all nine CTest suites passed.
Native UI checks on a fresh BelgianWhite recipe-created session in percent mode
showed raw 5.88 gal / SG 1.042 and Water Needed 7.86 gal / SG 1.031 while the
1.25-gallon top-up test default was active. After restoring the supplied 1.00
top-up, the Water Needed column showed 7.70 gal / SG 1.032; raw remained 5.88
gal / SG 1.042. Measured volume/SG stayed zero. This confirms targets are
displayed without fabricating measurements.

In metric/absolute mode at 1.5 US gal/hour, the same recipe showed raw 24.61 L /
SG 1.038, Water Needed 29.15 L / SG 1.032 and post-boil 18.93 L / SG 1.049.
Water Needed showed 5.68 L/hour and 29.15 L into the kettle. The saved session
copy reopened with these values; unchanged Water Needed and Efficiency acceptance
did not dirty or alter its SHA-256. The UI comparison covers these two modes and
one recipe; broader modes/classifications are covered by numeric regression,
not native UI. Original runtime equivalence, printing and extract-only actual
mash-efficiency output remain unverified or unfinished.
