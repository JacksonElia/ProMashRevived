# New brewing sessions — v0.12

## Evidence and initialization

Sources: 00403280 initializer, 00488670 dispatcher, 0043eea0 session parent,
004aeb90 recipe reader, 00404d10 writer, 00429b60 packaging defaults and
00466c20 / 00466cb0 water initialization. Read-only Capstone 5.0.6 recovers
the successful recipe selection at 0043ffdf..00440364, which Ghidra omitted
because of stack analysis errors. The complete address map and assembly are
retained in `new-session-assembly.txt`. Source EXE SHA-256:
`dcb88e95d49b86ffd5b3286b3ce2e8345861ff095e2291e46732fe5b9e00aa36`.

The PE .data section has VA 004f4000, virtual size 0xa8258 and raw size 0x18000.
Its tail beginning at 0050c000 is loader-zero storage. Every session-only saved
buffer except four explicitly initialized floats lies there. Zero bytes therefore
have fresh-process provenance, without assigning meanings to opaque fields.
The original clears only the first byte of some strings and can reuse previous
process state. The reconstruction always starts fresh; no .brw supplies defaults.
This is static evidence, not observation of the running original. Original file
acceptance and arbitrary x87 last-bit parity remain unverified.

## Creation and recipe transfer

Main New Session selects a saved .rec, then opens an independent draft. Picker
Cancel creates no document. Parsing, validation and calculations finish before
opening the session. Failure leaves source files untouched. The draft starts
dirty without a destination. Save Copy uses the existing protected-folder guard,
temporary-file writer and replace operation. Save Cancel retains the draft;
Close offers Save/Discard/Cancel. Save a newly edited recipe before using it here.

Shared ranges transfer ingredients, style, yeast, water profile, recipe notes,
awards, opaque text and mash records. Selection calls 004aef60 to recalculate
only grain contributions and total gravity, narrowing each contribution and
running sum to float. Actual OG starts at float(points*.001+1); saved IBU, hop
contributions and times stay untouched regardless of current formula settings.
Grain temperature resets to 80 F; simple mode 0 normalizes to 2. Recipe thermal mass
transfers. Active detailed mash uses the existing recovered portable calculation.

| Tail offset / region | Fresh value / source |
| --- | --- |
| 757, fermentation, 32 bytes | Zero except primary temperature +22 = 68 F |
| 9100 /9355, names | Blank; supplied PROMSYS identities are not imported |
| 9610 /9612 /9614 | Current local day/month/year |
| 9616 /9620 /9624 | Recalculated OG /1.012f /1.01f |
| 9628, bottling, 129 bytes | Zero date; CO2 2.3f; fermentation 68 F; all packages disabled; each volume 5 gal; bottled natural, keg/tank forced; corn sugar with amount 0; each liquid .14f gal; conditioning 42 F; pressures/days 0 |
| 9757..30236 | Five fresh zero notes blocks, including opaque fifth block |
| 30237..30278 | Fresh zero flags and simple infusion inputs/results |
| 30279 | 5.5f, initializer at original 004f4a30 |
| 30283..30342 | Supplied WATER_USAGE.DAT, with derived fields below |
| 30343..31932 | Fresh zero profile/equipment/measurement blocks |
| 31933..46800 | Transferred mash, with grain F and active caches updated |
| 46801..52296 | Fresh zero extension; four mirrored writer fields also zero |

Packaging initializes before recipe selection. Its three volume defaults remain
5 gallons even for larger recipes; users must enter actual packaged quantities.
Initial OG/FG are legacy starting values, not measurements or recommendations.
No bottling date is auto-calculated.

Water usage loads the original 60-byte defaults. Index 3 becomes mashed pounds,
4 mash gallons,5 mash quarts/pound if grain is nonzero,9 recipe boil minutes.
Simple water is dough-in quarts/4; active detailed water sums infusion amounts/4.
Index 2 is defaults[0]-defaults[1]. Index 6 is PROMSYS float 0x5a4 times mashed
pounds; extract recipes retain the zero established before selection by empty
all-grain initialization. Nonpositive absorption uses original fallback .2f.
Other water fields retain supplied defaults. Simple infusion quantities remain
zero because their required water temperatures start zero. Water/efficiency UI
remains disabled; these records are initialized for future restoration.

## Deliberate differences and unfinished paths

- Picker precedes the session dialog instead of exposing a blank intermediate
  session. Session recipe replacement/editing remains unfinished.
- Names start blank rather than importing someone else's supplied identity.
  Session-specific notes and records start fresh, avoiding stale process bytes.
  Recipe-authored notes transfer with the selected recipe.
- Use today's local Gregorian date. Original optional extra-day flag and
  two-digit year pivot are not reproduced.
- Inactive detailed caches stay unchanged apart from grain temperature, following
  existing revived preservation policy. Original calculation also visits dormant
  data. Active schedules use current portable arithmetic/validation.
- Water defaults require 60 bytes of finite nonnegative floats <=100000;
  absorption must be finite, positive and <=100. These are reconstruction bounds.
  Unsupported active mash inputs fail atomically instead of dividing by zero.
  No preference schema changes. Original runtime parity remains unverified.

## Verification

Baseline Win32 Release and all original five suites passed. First v0.12 Release
and all six suites passed, including creation from all 58 recipes. Tests cover
fresh defaults, shared/source bytes, transferred mass, dormant caches, independent
gravity reference, saved IBU, extract ordering, invalid inputs, repeated creation
and exact disk reload. The final Release build and all six suites passed, including unchanged acceptance
in all 16 unit combinations and atomic rejection of invalid active mash creation.

Native UI confirmed New Session enabled, picker Cancel, blank names, current date,
recalculated actual OG, saved 16.3 IBU and initial FG 1.012 for BelgianWhite.
Close Cancel and Save Cancel retained the dirty draft. Bottling displayed fresh
defaults; unchanged OK succeeded. Saved `Saved Recipes/UI new session.brw` with
brewer `UI creation brewer` and no other user edits. Independent Python construction
matched every byte of the 59,817-byte UI file, SHA-256
`835986db126b81c3c0d93dbdd22fbda9ba07a6409454cdec40ff5491df45e001`.
All 174 originals matched inventory hashes.

Restarted the final build and reopened the saved file: brewer, blank assistant,
date 2026-10-27, saved IBU, OG/FG and 4.83% ABV persisted. Fermentation showed
zero lag/amount/days/secondary temperature and 68 F primary; unchanged OK kept
the session clean. Closing needed no save prompt. Preview closed afterward;
preferences were not changed. The saved file hash stayed identical.

Native active-detailed creation, metric creation, malformed-picker input and
forced write failures were not tested through UI; core tests cover creation
across the corpus, units and invalid inputs. Shared atomic-save code is unchanged.
Water usage, actual efficiency, session recipe editing, inventory and printing
remain unfinished. No original-runtime compatibility claim is made.
