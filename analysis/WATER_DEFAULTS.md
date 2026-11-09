# Persistent water defaults — v0.14 complete

Read HANDOFF.md, README.md and WATER_AND_EFFICIENCY.md before changes. Began from
clean v0.13 commit d86527f on codex/persistent-settings-units. Original artifacts
remain read-only; no original runtime compatibility is claimed.

Original `00466bb0` writes all 60 bytes of WATER_USAGE.DAT; `0046cbe0` copies the water
draft to defaults on explicit Save As Default. The reconstruction instead persists
only the nine supported editable inputs, with no recipe-specific grain/mash/ratio/
boil values, in per-user preferences. The original configuration remains untouched.
This is a deliberate preservation decision, not a claim of identical default-file
behavior. Extract-only saving retains existing defaults for disabled mash inputs.

Added WaterDefaults validation/application and preferences schema 4 for absorption,
cooling shrinkage, evaporation method and nine default inputs. V1..3 migration
inherits supplied water configuration without rewriting a loaded file. Original
water seed metadata is retained; new-session initialization still derives its
recipe-specific fields. All float values serialize at full round-trip precision.

Implementation now includes Settings > Water settings, transactional parent
Settings cancellation, immediate explicit Save As Default and new-session use.
The absorption and cooling controls use explicitly labeled canonical US units
and percent. Changing evaporation method retains the numeric rate: the user sets
the matching default rate. Existing session records retain their stored rates;
their calculations use the current global method, as in the original.

Native checks: accepted 0.13 absorption inside the child, then cancelled
Settings; reopening showed 0.12 and the schema 3 file stayed untouched. Explicit
Settings OK persisted 0.13 at full float precision. Created a fresh BelgianWhite
session (no existing brewer record), changed top-up 1.00 to 1.25, saved defaults,
then cancelled Water Needed. Reopening that session showed the original 1.00;
preferences retained the separate 1.25 default. Saved the cancelled-water draft
as `Saved Recipes/UI water defaults cancelled.brw` for byte checks.

First integration run passed the existing eight suites; the ninth exposed text
mode CRLF translation in its test fixture comparison, rather than a preferences
rewrite. Fixtures now use binary writes. The final integrated Win32 Release build
passed all nine suites. A fresh session after restart used the 1.25-gallon top-up;
its Water Needed and Efficiency dialogs retained missing measured values as zero.
The two saved fresh-session copies are 59,817 bytes each and differ only at byte
37833, inside water field 7 (kettle top-up): 1.00 versus 1.25 gallons. No brewer
identity or previous session record was used as a seed.

Metric display and absolute evaporation were checked in the native app. With
1.5 US gal/hour, Water Needed showed 29.15 L into the kettle and 23.47 L after
boil. `Saved Recipes/UI water absolute metric.brw` saved that 1.5 rate; closing
and reopening the copy displayed the same water values. Accepting Water Needed
and Efficiency unchanged produced no dirty prompt and left the file SHA-256
unchanged (`115105947b9131098b0886cdc88e9a8ed1f813ab8680aad38afc3eeed34e781e`).

All test preferences were restored through the UI. The final schema 4 file has
US fluid/grain/hop units, Fahrenheit, Rager, 0.12 US gal/lb absorption, 4% cooling,
percent evaporation at 15%/hour and nine water inputs matching the supplied
`WATER_USAGE.DAT` byte values. In particular, sparge deadspace is 1.25 gal
(index 1) and kettle top-up is 1.00 gal (index 7). A new session displayed both
values after restoration. Original runtime equivalence and the remaining water
profile workflow are still unverified/unfinished.
