# Fermentation and alcohol — v0.8

## Evidence and scope

The recovered Ghidra exports establish the fermentation draft and commit:
`0043eea0` lines 369 onward copy the persisted 32-byte `00592be0` record to
`00592360`; lines 831–859 copy it back on OK and refresh gravity/Plato/alcohol
displays. `00435480` is the original `BATCHYEASTINFO` callback. Writer `00404d10`
stores the record at session-tail offset 757, and actual OG/FG at 9616/9620.
These are static observations corroborated by all four supplied session files.
They do not establish original-runtime equivalence.

The revived Fermentation dialog edits the record and actual gravities as one
draft. OK validates and commits everything together; Cancel/window close drops
the entire draft. Recipe, yeast, style, Plato and main-session readings remain
read-only. The v0.9 hydrometer extension is documented in HYDROMETER.md; printing remains disabled. The existing save
copy writer remains atomic and protects original reference directories.

## Packed record

Offsets below are relative to the 32-byte block (add 757 for tail offsets).
Mappings and edit bounds come from `00435480` lines 59–198, 203–398 and 692–845.

| Offset | Type | Field | Editing range / encoding |
| --- | --- | --- | --- |
| 0 | u8 | Pitch source | 0 starter, 1 liquid pak, 2 tube, 3 dry pak, 4 slurry |
| 1 | f32 | Lag hours | 1–1000 |
| 5 | i32 | Pitch amount | 1–100000 |
| 9 | u8 | Pitch unit | 0 mL, 1 L, 2 g, 3 oz, 4 lb, 5 qt |
| 10 / 11 | u8 | Primary / secondary vessel | 0 glass, 1 steel, 2 plastic, 3 wood, 4 other |
| 12 / 13 | u8 | Primary / secondary open | 0 closed, 1 open |
| 14 / 18 | i32 | Primary / secondary days | 0–360 |
| 22 | i32 | Primary temperature F | 1–212 |
| 26 | i32 | Secondary temperature F | 1–360 |
| 30 / 31 | u8 | Legacy temperature flags | Preserved, never edited |

The original references temperature selectors 1046/1051, but these controls are
absent from the recovered dialog resource. The revived temperature displays use
the persistent global preference; their stored integers remain Fahrenheit.
Changed Celsius values round to the nearest whole F, as in mash editing.
Pitch amount has its own selected unit and does not follow global weight/volume
preferences or convert automatically when that unit changes.

Validation applies only to changed fields. In particular, Experimental Amber
contains zero lag and pitch amount; Red Ale contains a secondary temperature of
7 F. Opening and unchanged acceptance retain all of these values. Rounded lag,
SG and Celsius displays preserve original precision. Unknown selector values
remain unselected and preserved unless explicitly replaced. The two unsupported
flag bytes cannot be changed through the core setter.

Actual OG/FG edits use the original 1.000–2.000 SG limits. They do not enforce
OG >= FG when saving, matching the inspected callback. Plato is a display-only
`259 - 259/SG` conversion in this milestone; it follows the precision-preserving
SG draft on focus loss. No hydrometer correction is implied.

## Recovered alcohol formula

Wrappers `004026f0` and `00402730` call `00448bf0` (alcohol by weight) followed
by `00448d20` (conversion to alcohol by volume). Full attenuation uses estimated
OG and FG 1.000; actual alcohol uses measured OG and FG. Neither result is stored
back into the session. Tail float 9624 belongs to a separate measurement workflow
and is left unchanged.

`analysis/alcohol-assembly.txt` records read-only Capstone 5.0.6 disassembly and
constants from the original PE, SHA-256
`dcb88e95d49b86ffd5b3286b3ce2e8345861ff095e2291e46732fe5b9e00aa36`.
This closes the missing power arguments in the old pseudocode: both calls at
00448c25/00448c70 pass exponent 3.0 from 004f2388. The CRT helper at 004e2000
passes to the power implementation at 004e2022 (retained fallback assembly).
The attempted fresh REA function analysis timed out after 300 seconds; no fresh
REA function Evidence record is claimed. Its target session was closed.

The recovered expression, with float narrowing at the observed stores, is:

```
extract(s) = 1262.45*s - 668.962 - 776.43*s*s + 182.94*s*s*s
oe = float(extract(OG))
q = float(0.001*extract(OG) + 0.22)
realExtract = (q*oe + extract(FG)) / (q+1)
abw = float((oe-realExtract) / (2.0665 - 0.010665*oe))
abv = FG * 1.2594458438287153 * abw
```

The revived display shows a dash for nonfinite/missing/out-of-range readings,
FG above OG, a nonpositive denominator, or a negative/nonfinite result. Equal
supported gravities display zero. These guards are reconstruction decisions;
the original routine only explicitly guards zero inputs. Modern double
arithmetic with observed float stores is not claimed to reproduce every x87
rounding bit. Tests use independent 50-digit decimal evaluations and a 0.00001
ABV tolerance; 1.050/1.010 gives 5.2356749924%, and Red Ale gives 5.2139424456%.

## Date dependencies deferred

Brewing date selection (`0043eea0`, lines 946–980) only writes its three words.
Opening bottling initializes a missing bottling date from brew date plus primary
and secondary days (`0043eea0`, lines 388–406). The explicit bottle-calendar
Calculate action (`00429480`, lines 216–230) repeats that calculation.
Fermentation OK does not rewrite an existing bottling date. Those three i32
day/month/year values at tail 9628/9632/9636 remain unchanged here.
Helper `00429080` has limited month rollover and assumes February 29; restoring
calendar behavior requires an explicit compatibility decision, not blind reuse.

## Verification

The session suite checks each writable field in isolation, exact reload,
invalid-input rollback, opaque flags, original-file no-op acceptance in both
temperature units, Celsius edits, alcohol reference values and invalid readings.
The existing four suites remain required. Original files are never test outputs.

Native UI verification (2026-10-24): Red Ale unchanged Fermentation OK/save to
`Saved Recipes/UI fermentation unchanged.brw` has identical SHA-256. A trial
primary day increment was cancelled and the reopened dialog retained 7 days.
`UI fermentation edited.brw` changes primary days to 8 and final gravity to
1.012; the displayed actual ABV changes from 5.21% to 5.11%. A byte comparison
confirms only the two corresponding fields changed. The final build was
restarted and both edited fields plus the ABV display were verified again.
All 174 original-file hashes match. Preferences were not changed for this test;
Celsius conversion and no-op acceptance are covered by the automated suite.
