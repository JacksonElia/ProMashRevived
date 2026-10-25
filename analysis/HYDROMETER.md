# Session hydrometer correction — v0.9

## Recovered evidence

Fermentation callback `00435480` passes actual OG/FG to `00500864`, opens
`BATCHYEASTHYDROMETERDIALOG` through thunk `0040166d`, and copies corrected
`00515b6c` back only on acceptance (lines 365-372 and 590-597). The thunk jumps
to `00446f30`; this callback was absent from the old pseudocode exports.
`004451e0` is a separate standalone calculator callback and must not be used
to infer session initialization. `00447d90` is another modal variant with
different measurement globals.

`hydrometer-assembly.txt` retains read-only Capstone 5.0.6 disassembly of the
thunk and session callback, with constants and original EXE SHA-256
`dcb88e95d49b86ffd5b3286b3ce2e8345861ff095e2291e46732fe5b9e00aa36`.
No new REA function request was needed: this follows the prior milestone's
fallback after its Ghidra request timed out. Original-runtime equivalence
remains unverified. These are static observations, not captured execution.

- `00446f60-00446f94`: initializes sample F to calibration F; calculates sample
  and calibration C from `(F-32)*5/9` with float stores.
- `00446ffd-004470a2`: evaluates calibration and sample polynomials, narrows the
  calibration correction to float, then narrows final corrected SG to float.
- `00447211-0044721f`: Cancel ends with result 0. The OK branch ends with result
  1; only the caller assigns the selected gravity.
- Temperature edits use 32-212 F / 0-100 C. C edits convert back to float F
  (`004474ae-00447518`). Calibration fields are forced back to their stored
  values (`004475ce` onward), not editable in this calculator.
- Source SG supports 0.850-2.000. The original also permits Plato input; the
  reconstruction keeps Plato display-only, consistent with Fermentation.
- `004881a0` line 28 copies system `00588f80` to calibration `00500870`.
  The 1580-byte PROMSYS buffer starts at `00588a00`, so calibration is float
  offset `0x580`. The supplied file contains 60 F; `00487c60` line 25 also
  initializes it to float bits `42700000` (60). `0048af60` commits the system
  settings draft and updates the active calibration.

## Formula and units

For Fahrenheit temperature `t`, the recovered expression is:

```
c(t) = (1.313454 - 0.132674*t) + 0.002067793*t*t - 0.000002627634*t*t*t
correctedSG = float((c(sampleF) - float(c(calibrationF))) * 0.001 + readingSG)
```

The calibration and final float stores match the assembly. Modern double
arithmetic is not a claim of bit-for-bit x87 equivalence over every input.
Regression references were independently evaluated with 50-digit Decimal and
float stores: 1.050 at 80 F, calibrated at 60 F, gives 1.0523585081100464;
1.010 at 100 F gives 1.0158668756484985. Tests use a 0.0000001 SG tolerance.

Both sample temperature fields remain visible and editable regardless of global
temperature preference, matching the recovered layout. The last edited field
is authoritative; rounded companion displays never feed back into stored F.
Sample temperatures retain fractional F and are not rounded like the integer
fermentation temperatures. Each fresh calculator opens at calibration temperature.
Sample temperature is transient and is not added to the legacy session format.

## Drafts, persistence and reconstruction decisions

The calculator stages only the selected measurement in the outer Fermentation
draft. It does not refill the other controls or commit their pending edits.
The corrected float becomes that control's precision-preserving baseline, so
outer OK/save does not quantize it to the three displayed SG decimals. Nested
Cancel and window close leave the outer draft alone; outer Cancel discards even
accepted corrections. Saving writes only the existing OG/FG float fields.

Missing/invalid legacy measurements start the calculator at SG 1.000; cancelling
retains the original. Explicit invalid input is rejected. Nonfinite inputs and
temperatures outside 32-212 F are rejected; corrected values outside the existing
session edit range 1.000-2.000 cannot be accepted. These validation guards and
the calibration preference's 32-212 F range are reconstruction decisions, not
claims that the original system-settings screen used identical guards. Pending
invalid typing displays a dash and is reported on OK, without interrupting Cancel.

Preferences v3 adds calibration in F. Older v1/v2 files inherit the supplied
calibration without rewriting on load. Settings OK persists it atomically and
does not recalculate recipes or change existing session measurements. The
original PROMSYS file remains read-only. Printing, Plato input, and the main
standalone Hydro Adjust button remain unfinished.

## Verification

The five existing suites pass with formula examples, F/C conversion, rounded
no-op temperatures, invalid input, calibration migration/reload, corrected-field
isolation, full-precision acceptance/reload and no-op checks on all four sessions.

Native UI checks on 2026-10-24:

- Unchanged Red Ale OG correction and Fermentation OK saved as
  `Saved Recipes/UI hydrometer unchanged.brw`, exactly matching original bytes.
- Entering 20 C displayed 68 F. Accepted FG correction plus a day edit were
  discarded by outer Cancel; reopening showed original FG and 7 days.
- Nested Cancel after an SG spinner edit retained FG and a pending 8-day edit.
- OG corrected at 80 F saved to `UI hydrometer edited.brw` as
  1.0533760786056519, with primary days 8. Only the selected OG float and primary
  days changed; actual ABV displayed 5.53%. Restart/reopen retained these values.
- Calibration 68 F was saved to preferences v3. Its exact restart-load behavior
  is covered by automated tests; the UI restart check verified session values,
  but did not reopen the calculator to visually confirm calibration.
- The temporary calibration was restored to 60 F on 2026-10-25, preserving all
  other preferences. All 174 original hashes match the inventory.

The native automation connection changed during final checks; the preview was
subsequently confirmed closed. No further UI changes were needed.
