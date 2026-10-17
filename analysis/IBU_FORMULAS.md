# Recovered recipe IBU formulas

This reconstruction restores the three recipe calculation modes selected by
`004b0b00`: **0 Rager, 1 Garetz, 2 Tinseth**. Evidence is static analysis of the
supplied ProMash 1.5.a executable and regression against its shipped recipe
files. The original application has not yet supplied a working runtime oracle.

REA independently analyzed the Tinseth entry on 2026-10-16. The complete
`analysis/rea-tinseth.json` record has Evidence ID
`ev_476b265b6f301082a7a13eb8a44259089f193b21896ecaf0b28f20689c4aa4e5`.
Its assembly at `0x4b0964..0x4b0987` retains the two inputs to the power helper
that the pseudocode omits. See `REA_SETUP.md` for source identity and profile.

## Settings and common behavior

`004881a0` copies the settings buffer at `00588a00` to calculation globals.
`Settings::load` reads these recovered fields from the 1,580-byte `PROMSYS.DAT`:

| File offset | Field |
| --- | --- |
| `0x4fb` | IBU mode |
| `0x507` | Hop-form adjustment enabled |
| `0x514` | First-wort bonus, signed 16-bit percentage |
| `0x58c` | Overall hop utilization multiplier |
| `0x59c` | Tinseth gravity volume factor |
| `0x5a8` | Plug utilization bonus |
| `0x5ac` | Pellet utilization bonus |

Nonpositive overall utilization and volume factor load as 1, following
`004881a0`. Nonfinite values and unknown modes are rejected. The current supplied
volume factor is approximately **1.3**. This differs from the **1.2** setting that
reproduces three historical recipes; it is not overwritten or silently inferred.

All formulas apply hop-form, global utilization, and first-wort adjustments.
`004b0b90` normalizes additions longer than the recipe boil to boil plus one
minute. Formula callbacks use the actual boil duration for utilization and apply
the first-wort bonus. Nonpositive addition times yield zero IBU.

## Equations and executable evidence

Let `P` be final gravity points, `B` batch gallons, `W` wort gallons, `O` hop
ounces, `A` alpha-acid percentage, and `t` the effective boil time. The shared
Rager/Garetz gravity correction is:

```
correction = 1 + max(0, (1 + P/1000 * B/W - 1.05) * 5)
```

**Rager** (`004b0620`) retains the previously reconstructed time table at
`005024b0` and computes `adjustedUtilization * O * A * .01 * 7462 /
(correction * B)`.

**Garetz** (`004b02b0`) uses percentages at `00502460`:

| Minutes, inclusive upper boundary | Utilization percent |
| --- | --- |
| 5, 10, 15, 20, 25, 30, 35 | 0, 0, 2, 5, 8, 11, 14 |
| 40, 45, 50, 60, 70, 80, above 80 | 16, 18, 19, 20, 21, 22, 23 |

The result is `adjustedUtilizationPercent * O * A * .749 /
(correction * B)`. This is the recovered recipe behavior with altitude zero and
the two auxiliary Garetz correction flags clear. The callback contains additional
altitude/flag factors used by other workflows; those standalone calculator
options have not been restored. A concentration factor is assigned in the
original callback but does not enter its returned recipe IBU expression.

**Tinseth** (`004b0930`) uses:

```
utilization = 1.65 * pow(.000125, P / (1000 * volumeFactor))
              * (1 - exp(-.04 * t)) / 4.15
IBU = adjustedUtilization * O * A * .01 * 7490 / B
```

The gravity routines `004aef60` and `004af3b0` construct the special gravity total
at `0050265c` using `volumeFactor * batchVolume`, separately from the displayed
recipe gravity. It is not the Rager wort-volume correction. The decompiler omits
the arguments of the power helper; its instruction-level inputs and executable
constants establish the exponent. Executable data checked directly:

| Address | Type | Value |
| --- | --- | --- |
| `00502500` | float | 4.150000095367432 |
| `004f2830` | double | .000125 |
| `004f2820` | double | 1.65 |

No settings assignment to the divisor was recovered, so it remains the original
4.15 float constant rather than an invented user setting.

## Regression results and limits

`recipe_tests` compares all **58** shipped recipes and every saved hop
contribution with a **0.02 IBU tolerance** using these explicit test settings:

| Recipe group | Comparison settings |
| --- | --- |
| 53 recipes | Supplied Rager settings |
| `Frambois.rec`, `Sasquatch Actual.rec` | Garetz, supplied shared settings |
| `BelgianWhite.rec`, `Company1_Red.rec`, `VictoryIPA.rec` | Tinseth, volume factor 1.2 |

All 58 recipe totals and individual hop contributions pass. Tests additionally
cover every Garetz time boundary, the Tinseth time curve, hop-form adjustments,
disabled form adjustments, global utilization, first-wort normalization, and
rejection of invalid modes or factors without modifying the recipe.

These matching settings explain the five prior Rager discrepancies, but are not
proof of each recipe author's exact historical configuration. The recipe format
has no recovered per-recipe formula field. Filename-based selection exists only
in the regression test, never in application calculations. The supplied global
settings remain authoritative unless explicitly changed.

Arithmetic uses portable C++ double intermediates with float record storage;
original x87 intermediate rounding is not reproduced bit for bit. Numerical
regression is distinct from unchanged-file preservation, which remains
byte-identical. Garetz standalone environmental options and original-runtime
confirmation remain outstanding.
