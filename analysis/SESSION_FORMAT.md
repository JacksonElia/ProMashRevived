# ProMash 1.5 brewing sessions — v0.13

## Evidence and scope

Existing Ghidra exports `004053d0` (reader) and `00404d10` (writer) specify
the same ordered binary fields. The main dispatcher `00488670` calls the reader
after the `.brw` picker `00459500`; save handler `00402770` calls the writer.
All four supplied `.brw` files match the layout below exactly. This is static
and saved-file evidence; the original application has not exposed a working
window here. No original-runtime compatibility claim is made.

The workflow opens existing sessions, edits brewer/assistant names, fermentation
details, measured gravities, dates, bottling records and four notes fields, and saves copies. Recipe
details and mash graphs use read-only projections. New-session creation from saved
recipes is described in `NEW_SESSIONS.md`; carbonation calculators in `BOTTLING.md`.
Water usage and efficiency are restored in v0.13; read WATER_AND_EFFICIENCY.md.
Ingredient/mash editing, inventory and printing remain unfinished.
Read `FERMENTATION.md` for v0.8 evidence. Existing-session opening/saving retains
its preservation rules; creation performs explicit initialization and transfer.

## Layout

All integers/floats are packed little endian. The first 1157 bytes and variable
ingredient records match `RECIPE_FORMAT.md`: hop/grain/extra counts at 85/89/93,
record widths 635/529/589, maximum 25 of each. The session tail is **52297 bytes**.
Expected file size is `1157 + 635*hops + 529*grains + 589*extras + 52297`.
Truncated, overlong, unknown-layout and out-of-range-count files are rejected.

Tail-relative offsets (obtained by summing writer lengths, corroborated by reader):

| Offset | Bytes | Content / original symbol |
| --- | --- | --- |
| 0 | 473 | Recipe yeast |
| 473 | 222 | Recipe water |
| 695 | 62 | Simple mash summary |
| 757 | 32 | Fermentation block `00592be0`; see `FERMENTATION.md` |
| 789 | 4028 | Recipe notes `0057e940` |
| 4817 | 4028 | Recipe awards `00580140` |
| 8845 | 255 | Recipe text `0057f900`, retained |
| 9100 | 255 | Brewer `00592ae0` |
| 9355 | 255 | Assistant `00592480` |
| 9610 / 9612 / 9614 | 2 each | Brewing day/month/year `00597e20` / `00592680` / `00592c98` |
| 9616 / 9620 | 4 each | Actual OG / FG, float SG, `004f4a34` / `004f4a38` |
| 9624 | 4 | `004f4a3c`, retained |
| 9628 | 129 | Bottling `00592820`; see `BOTTLING.md` |
| 9757 | 20480 | Five 4096-byte blocks beginning at `0058d040` |
| 30237 | 1696 | Water, equipment and other session fields, retained |
| 31933 | 14868 | Detailed mash count/grain temperature/mass/50 steps/name/active flag |
| 46801 | 5496 | Session extension `005993e0`, retained |

`0043eea0` binds brewer/assistant to main dialog controls 9204/9203, and
assembles SYSTEMTIME from the three brewing date words. The restored view uses
unambiguous YYYY-MM-DD; only explicit date acceptance modifies these words. Its actual SG controls are
1166/8018; Plato is display-only, using the existing `259 - 259/SG` formula.
Missing/nonpositive/nonfinite readings display a dash and retain their bytes.
Estimated gravity/IBU remain saved values. Estimated color uses the current color
formula. Alcohol by volume uses the recovered Balling calculation in v0.8;
actual efficiency now uses the separate volume/SG/location fields at tail
52237/52241/52172 and equipment losses. Unsupported/missing inputs show a dash.

`0042edd0` maps session notes: mash at `0058d040`, fermentation at `0058e040`,
tasting at `0058f040`, problems at `00590040`. Thus the first four 4096-byte
blocks map to controls 5309/5310/1119/1120. The fifth block is preserved opaque.
Editable fields must have a terminator; writes preserve bytes after the new NUL,
and unchanged text preserves the entire original field. UI limits are 254 bytes
for names and 4095 for notes. These use the existing ANSI Windows text handling.

## Preservation and transactions

The session stores its entire prefix and tail. The recipe projection concatenates
the prefix with tail ranges `[0,757)`, `[789,9100)`, and `[31933,46801)`.
It is never written back into the session. Unlike the original reader, opening
does not replace stored thermal mass with system defaults or recalculate data.
This deliberate preservation policy matches the revived recipe workflow.

Names are committed together from a staged copy. The notes dialog stages all
four fields, with Cancel/window close discarding that dialog's changes. Session
close offers Save/Discard/Cancel for pending changes. Save stages pending names,
uses the existing atomic temporary-file writer, and only then commits the path
and clean state. A failed save or cancelled picker retains the previous file.
The original reference directories remain protected from writes.

## Verification

The session regression suite covers four byte-identical roundtrips, verified
recipe/mash projections, unchanged acceptance in all 16 unit combinations,
field-isolated name/note changes, reload, atomic name validation, invalid note
indices/lengths, malformed lengths/counts/terminators, and rejection of `.rec`
input. Known Red Ale metadata and mash notes are checked explicitly. Existing
recipe, graph, preference and mash-integration regressions remain required.

Native UI verification saved an unchanged Red Ale copy with identical SHA-256,
cancelled a trial mash note, and saved assistant/tasting-note edits. The edited
copy differs only within those two text fields. Reopening it after restarting
the final build confirmed both edits persisted and the original mash note was
retained. Recipe Details, the 210-minute Mash Graph and cancelling an unsaved
close were also checked. All 174 original files still match the initial inventory.
