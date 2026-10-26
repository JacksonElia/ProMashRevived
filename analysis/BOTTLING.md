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
conversion remains the established exact 28.349523125. Pressure stays labeled
PSI; kPa and professional sizes remain deferred. Numeric spinners change the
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
