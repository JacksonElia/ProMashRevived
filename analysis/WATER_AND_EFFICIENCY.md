# Session water usage and mash efficiency — v0.13

## Evidence and scope

Source originals are read-only. The EXE SHA-256 is
`dcb88e95d49b86ffd5b3286b3ce2e8345861ff095e2291e46732fe5b9e00aa36`.
Water thunk 00401352 resolves to 0046cbe0; calculations 00466cb0/00466c90 and
display 004670e0 map the 15-float record at tail 30283. Focused read-only Capstone
5.0.6 evidence is in `water-usage-assembly.txt`. Efficiency callback 0042ca10,
calculator 0042c760 and potential helpers 004af1b0/230/2f0 are documented in
`EFFICIENCY_EVIDENCE.md` and `efficiency-assembly.txt`.

This is static/saved-file evidence, not execution of the original application.
Original file acceptance and arbitrary x87 last-bit parity remain unverified.

## Water record and arithmetic

All indices below are floats at tail 30283 +4*index, in US gallons except where
explicitly labeled. The original callback allows editing nine input fields.

| Index | Content | Dialog control | Restored behavior |
| --- | --- | --- | --- |
| 0 | Sparge water | 1063 | Edit |
| 1 | Sparge deadspace | 1065 | Edit |
| 2 | Sparge minus deadspace | 1067 | Calculated |
| 3 | Mashed pounds | 2017 | Read-only |
| 4 | Mash gallons | 2042 | Read-only |
| 5 | Mash quarts/pound | 2018 | Read-only |
| 6 | Absorbed gallons | 2019 | Calculated |
| 7 | Kettle top-up | 2038 | Edit |
| 8 | Lauter/deadspace loss before kettle | 2023 | Edit |
| 9 | Boil minutes | 2026 | Read-only |
| 10 | Evaporation percent/hour or gallons/hour | 2027 | Edit |
| 11 | Kettle deadspace | 2030 | Edit |
| 12 | Hopback loss | 2032 | Edit |
| 13 | Counterflow chiller loss | 2034 | Edit |
| 14 | Other equipment/absorption | 2036 | Edit |

System parameters come from supplied PROMSYS: byte 0x504 selects percentage vs
absolute evaporation; float 0x5a4 is absorption gallons/pound; float 0x5b0 cooling
shrinkage. Nonpositive absorption uses original fallback .2f. Supplied values
are percentage mode, approximately .12 and .04. No system/reference file writes.

Non-extract arithmetic: net sparge=float(sparge-deadspace), absorbed=float(factor
*mashed pounds), needed=float(sparge+top-up+mash), fromMash=mash-absorbed,
intoKettle=fromMash+top-up+netSparge-lauterLoss. Extract-only uses top-up for
needed/intoKettle and retains all stored mash fields. Mash controls are disabled
for extract-only sessions.

Losses=float(((other+counterflow)+hopback)+kettle). Evaporation is minutes/60
*rate, multiplied by .01*intoKettle in percentage mode. AfterBoil=float(kettle
minus evaporation); toChillers=float(afterBoil-losses); toFermenter=float(
toChillers-shrinkage*toChillers). Original doubles 1/60 and .01 are confirmed in
assembly. The unrounded fromMash/kettle x87 intermediates feed evaporation even
though the displayed values are also narrowed to float. Portable double arithmetic
models this order; arbitrary x87 extended-precision equivalence is not claimed.

The revived dialog previews pure calculations without modifying the session.
Unchanged OK preserves every byte, including legacy derived values. Changed
inputs commit their draft plus derived net sparge/absorption; no recipe, mash,
fermentation, date or measurement fields are written. Cancel/window close discards
all changes. Grain/mash/ratio/boil retain the saved session values rather than
silently refreshing from a recipe on opening. Save persists the accepted draft.

New inputs must be finite 0..5000 in canonical gallons or percent/hour. Nonfinite,
unsupported calculations and negative available kettle/boil/chiller/fermenter
volumes reject edits atomically. These are reconstruction validation decisions;
untouched legacy values remain preserved. Exact modern display conversions follow
existing Units. Ratio units independently follow volume and grain preferences.

## Efficiency measurements and transactions

Persistent tail fields: recorded gallons 52237, recorded SG 52241, kettle/fermenter
flag 52172. The fourth writer mirror at 52245 stays opaque. Efficiency SG is
separate from Fermentation Actual OG9616. Only changed measurement fields are
written. SG accepts1..5 and volume above 0..100000 gallons. Existing missing values
are retained on unchanged acceptance. Unknown location bytes remain opaque and
show a dash; UI normalization of unsupported location encodings is unfinished.

For fermenter measurements, the corrected equipment loss is first narrowed to
float, then added to measured volume and narrowed again. Potential grain points
are narrowed per ingredient, accumulated in double, then narrowed to total,
mashed and extract/sugar totals. Actual points are float((SG-1)*1000*effective
volume/recipeBatch). Mixed recipes subtract extract points before dividing by
maximum mash potential, retaining the recovered float stores. Read
EFFICIENCY_EVIDENCE.md for the complete formula and independently evaluated refs.

Missing/unsupported measurements, extract-only recipes or no mashable potential
show a dash rather than the original's undefined no-mash pointer branch. Valid
calculated results are not capped at 100%. Opening does not fabricate measurements
from batch volume or a gravity-points fallback. Main and dialog use the same
recovered dialog arithmetic; the original main callback may differ in its final
bit from the dialog's explicit loss-correction stores.

Hydro Calc stages only corrected recorded SG, retaining full float precision via
its display reference. Nested Cancel leaves pending parent edits intact. Outer
Cancel discards accepted corrections too. Finite recorded SG above 2 is retained
and Hydro reports its supported2.000 limit. A missing reading may start Hydro at
1.000, applied only on explicit acceptance. Plato remains read-only.

At the v0.13 checkpoint, pre-boil targets and water defaults/settings were pending.
They are restored in v0.14; see PREBOIL_TARGETS.md and WATER_DEFAULTS.md for evidence,
schema 4 persistence and current checks. Water profiles, session recipe/mash editing,
inventory and printing remain unfinished. Original configuration stays read-only.

## Verified and pending

Baseline Release and six prior suites passed. Integrated Release and all eight
suites pass: independent Decimal water/efficiency references; percentage/absolute
and extract branches; grain classification and partial mash; all four sessions
in 16 unit combinations; no-op precision and byte isolation; invalid rollback;
linked losses; separate fermentation/efficiency SG; exact disk reload. The first
water numeric fixture failed because supplied mash volume is adjacent to 3.3f;
explicitly set the reference input to 3.3f, retaining exact output assertions.

Native UI: Red Ale shows 74.88% efficiency. Unchanged Water Needed and Efficiency
OK followed by Save to `Saved Recipes/UI water efficiency unchanged.brw` matches
the original hash 165c3815415071e3422d9ff3bf78a117e9efa09aaae7506f812970391dddcb95.
Water top-up trial 0.50->0.75 gal previews updated totals; Cancel/reopen restores 0.50.
Accepted water edits top-up 0.75 gal and kettle loss 1.25 gal. An80 F Hydro correction
and volume 7.80 trial were discarded by outer Cancel; reopening restored full
original recorded SG and 7.55 gal. Nested Hydro Cancel retained pending volume and
fermenter mode.

Saved `Saved Recipes/UI water efficiency edited.brw`: independent byte construction
confirms exactly four fields changed from Red Ale (top-up.75, kettle loss 1.25,
recorded volume 7.8f, fermenter flag 1). All other bytes, including cancelled Hydro,
fermentation, recipe/mash and extension bytes, match. Main result 91.64%; losses 1.44
after cooling, effective volume 9.24 gal. SHA-256
`05bb87710375b15ed64a50184c3e88906c4191bbd03dadab99cea01633c89881`.
All 174 original files hash-match; no preferences changed.

Final Release build and all eight suites passed. Restarted final build and
reopened the edited copy: top-up 0.75 gal, kettle loss 1.25 gal, recorded 7.80 gal,
fermenter mode, corrected losses 1.44 gal, total 9.24 gal and 91.64% persisted.
Unchanged Water/Efficiency OK kept clean state; close required no save prompt.
Preview closed afterward, saved hash unchanged and all 174 originals rechecked.
No preferences changed. Native
metric/absolute-evaporation/extract-only paths, unsupported SG Hydro rejection,
unknown-flag recovery and forced save failures have not been UI-tested. Core
branches/units/bounds are tested; do not claim skipped UI checks passed.
