# Session dates and bottling — v0.10

## Evidence

Existing Ghidra exports `00430090` (BATCHBOTTLINGINFO callback), `0043eea0`
(session parent), `00429480` (bottle date dialog), `00429080` (date arithmetic),
`00429b60` (defaults), `0042a5e0` (serving-tank enablement), and recovered
`dialogs.json` establish the fields and controls below. These are static and
saved-file observations, not original-runtime equivalence. Original artifacts
are untouched. The new date editor is a small replacement dialog; the bottling
layout uses the original resource.

Parent command 9208 backs up 129 bytes at 00592820 before opening. Callback OK
10060 sends parent command 9012; Cancel/close sends 9006 and restores that block.
The revived modal dialog owns a draft; OK validates all changes atomically,
Cancel/close discards it. Nested date acceptance belongs to the outer draft.

## Packed record

All offsets below are relative to session tail **9628**, global **00592820**.
Three-column values are ordered bottled, kegged, serving tanks. No structures
are overlaid on unaligned bytes; typed access uses the existing memcpy helpers.

| Offset | Type | Meaning | Edit controls |
| --- | --- | --- | --- |
| 0 / 4 / 8 | i32 each | Bottling day / month / year | 1461 display, 1462 editor |
| 12 | byte | Opaque | Preserved |
| 13 | f32 | Desired CO2 volumes | 1065 |
| 17 | i32 | Temperature during fermentation, F | 1104 |
| 21 / 22 / 23 | byte | Bottled / kegged / serving tanks | 1079 / 1080 / 5107 |
| 24 / 28 / 32 | f32 | Packaged volume, gallons | 1054 / 1056 / 1061 |
| 36 / 37 / 38 | byte | Natural (1) / forced (0) | 1101,1102 / 1058,1059 / 1063,1064 |
| 39 / 40 / 41 | byte | Corn sugar (0), DME (1), other (2) | 1023,1020,1021 / 1024–1026 / 1027–1029 |
| 42 / 46 / 50 | f32 | Priming weight, ounces | 1060 / 1070 / 1074 |
| 54 / 58 / 62 | f32 | Priming liquid, gallons | 1068 / 1072 / 1076 |
| 66 / 70 / 74 | i32 | Conditioning temperature, F | 1078 / 1087 / 1094 |
| 78 / 82 / 86 | f32 | Pressure, PSI | 1082 / 1089 / 1096 |
| 90 / 94 / 98 | i32 | Days conditioned | 1084 / 1091 / 1098 |
| 102–128 | 27 bytes | Opaque | Preserved |

Changed numeric values must be finite. Canonical bounds: CO2 0–10, quantities
and pressures 0–10000, temperatures 0–300 F, days 0–300. These originate in
callback validators; using canonical quantity bounds consistently across units
is a reconstruction decision. Choices are limited to the values above. Every
field is validated only when its bytes change; legacy zeros, invalid dates,
unknown flags and nonfinite values survive untouched. The core rejects writes
to the opaque byte/range, even if other changes are valid.

Volumes use the existing gallon/liter conversion; priming uses the existing
ounce/gram preference for hops. This deliberately shares the current small-weight
preference rather than adding untraced system settings. Temperatures retain
whole-F storage and explicit nearest-F rounding on new Celsius edits. Unchanged
formatted values retain their original bits. The original 00482f30 uses 28.35
for gram conversion and additional professional-size settings; the revived
conversion remains the established exact 28.349523125. Session pressure stays labeled
PSI; the calculator also displays kPa. A pressure-unit preference and professional sizes remain deferred. Numeric spinners change the
displayed unit. Inactive sections retain values; natural mode enables priming,
forced mode enables conditioning temperature and pressure. Calculators 1110–1115,
presets 5108–5110 and Print remain disabled. No priming or pressure result is
inferred from the stored target CO2.

## Dates and deliberate differences

Brewing date occupies three u16 words at tail 9610/9612/9614. Parent callback
0043eea0 updates these independently; the revived editor does likewise.
New dates must be valid Gregorian YYYY-MM-DD in years 0001–9999. An unchanged
text display preserves any legacy date, including missing/invalid components.

The original initializes missing bottle dates on opening and offers an explicit
calendar calculation. Revived opening never changes a record. The explicit
"Use brewing date + fermentation days" action adds primary and secondary days,
each 0–360, to the brewing date. It changes only the date editor draft until OK.
Unlike 00429080, it supports multiple month/year rollovers, Gregorian century
leap rules, and rejects year overflow. Zero total days leaves the brewing date
unchanged. Fermentation edits do not recalculate an existing bottling date.

## Verification

The session suite checks all four originals: byte-identical no-op acceptance in
16 unit combinations, every editable field's byte isolation and reload, opaque
field protection, invalid-input rollback, legacy invalid-value preservation,
Celsius/liter/gram edits, date validation, leap centuries, multiple-year rollover,
overflow and explicit suggestion bounds. The other four suites remain required.
Native UI results are recorded in HANDOFF.md after verification.

## Carbonation calculators (v0.11)

Focused read-only Ghidra exports in `analysis/carbonation-recovery/` recover
callbacks 0042f340 (natural, thunk 004013de) and 0042fca0 (forced, thunk 00401735).
The exporter names them RecoveredMash because its generic script was reused;
these are carbonation functions. Existing database analysis was not rerun or saved.
`priming-assembly.txt` and `pressure-assembly.txt` record binary constants,
missing x87 operands, float stores and parent acceptance. No original-runtime
comparison is claimed; portable double arithmetic is not proof of identical
last-bit x87 behavior for every input.

For CO2 volumes V, Fahrenheit T and packaged US gallons G, corn sugar grams are
`((V - 3.0378) + (0.01*T)*5.0062 - (T*T*0.0001)*2.6555)*G*15.195`.
Ounces multiply the live grams expression by `0.03527336860670194`; pounds
multiply live ounces by `0.0625`. All three are stored as float. Kilograms
reloads stored float grams and multiplies by `0.001`. DME doubles each float
result once. The session stores calculated ounces; its metric display continues
to use the established exact modern conversion, while this recovered calculator
retains its legacy conversion constant (1/28.35).

Forced PSI is `((T*0.173354+4.24267)*V-(T*0.0101059+16.699)
+T*T*0.00116512)-V*V*0.0684226`. PSI is stored as float; kPa multiplies the still
unrounded expression by `6.8948` and stores float. Volume is not used. Natural
uses the shared fermentation temperature; forced uses the chosen container's
conditioning temperature. Current parent inputs are read with existing unit and
whole-F rules. Invalid unrelated pending edits do not block opening a calculator.

Both original result dialogs are reused, with wider result controls to prevent
clipping and explicit read-only fields. Calculator OK updates only selected
priming weight or PSI in the outer draft. Nested Cancel changes no field; outer
Cancel discards accepted calculations, date edits and other pending changes.
Displayed rounding never replaces accepted full-precision results on outer OK.
Each package's Calc buttons follow its enabled state and carbonation method.

Presets set V to 1.8/2.3/2.8. Highlight ranges follow 0042f2a0: Low through 1.9,
Medium through 2.7, High above 2.7. Invalid/incomplete text clears indicators
without interrupting Cancel. Presets do not calculate amounts automatically.

Deliberate validation differences: calculations require finite V in 0�10,
T in 0�300 F, and natural G greater than zero through 10000. Negative or over-10000
canonical ounce/PSI results are rejected without changing the draft; the original
child had no result guard. These are record-editing limits, not a claim of physical
validity throughout the range. The original Other choice follows the corn-sugar
branch without ingredient-specific information; Revived keeps Other manual and
disables its Calc button. Existing legacy values remain preserved on no-op edits.

Regression checks cover independently evaluated vectors, live vs rounded float
stores, DME doubling, volume/temperature dependence, invalid inputs/results,
and each container's isolated result update and exact reload in oz/g displays.
