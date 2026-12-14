# Recipe replacement static findings — 2026-11-12

This is investigation evidence for `Pick Recipe`, not an implementation status
report. Source `Promash/ProMash.exe` has SHA-256
`dcb88e95d49b86ffd5b3286b3ce2e8345861ff095e2291e46732fe5b9e00aa36`.
The read-only Capstone 5.0.6 output in `recipe-replacement-assembly.txt` supplies
instruction-level evidence missing from the old Ghidra parent pseudocode.
The original application was not executed. No original-runtime parity is claimed.

## Dispatcher and cancellation

The parent `0043eea0` handles WM_COMMAND separately from WM_INITDIALOG
(`0043f1b3` branches message 0x110 to `00441686`; message 0x111 continues).
The command table subtracts 0x1f52 at `0043fef7`, then looks up the byte at
`00441eac + index` and destination in `00441e94 + selector*4`.
For 8037 (0x1f65), byte `00441ebf` is 2 and dword `00441e9c` is `0043ffdf`.
This proves the branch used by replacement in an already-open session. It is
not a second execution of new-session initialization.

At `0043fff5`, thunk `0040152d` calls `00459190`, the .rec file picker.
The selected path is a local stack buffer. Failed/cancelled picker (AL=0) at
`0043ffff` and empty filename at `0044000e` jump to `00441677`, the return.
No recipe or session data is transferred before those branches. The picker
may update its process working directory on success; that is not session data.

The original reader return is not tested after `0044001c`. A reconstruction
should parse/validate into a draft and roll back on any failure. That is a
robustness improvement, not evidence of legacy rollback on corrupt files.

## Successful selection

- `0044001c` -> `004aeb90` loads the complete .rec regions. Those are the
  variable recipe prefix and session tail 0..756, 789..9099, 31933..46800.
  It reads incoming thermal mass at global 0051bff0 (tail31941); no replacement
  code overwrites it with the user default. Summary mode0 becomes2 in the reader.
- `00440027` sets detailed grain temperature global00508128 (tail31937) to80F.
- `0044003a` -> `004aeea0` totals all grain weights. `0044003f` -> `004aeef0`
  totals mashed grain. `0044004b` -> `004aef60` recomputes per-grain gravity and
  total estimated points using stored recipe volume and efficiency. Each grain
  contribution and running total narrow to float. It does not recalculate hops.
- **`00440070` stores float(estimatedPoints*.001+1) into ActualOG at tail9616.**
  Original replacement overwrites even an existing actual OG reading. FG is
  not reset by this branch. The rebuild should make this effect visible before
  commit if implementing faithful replacement.
- `004402ae..d1` copies incoming simple summary global00581de0 to working
  summary00581900 and stores dough-in gallons at00576c88 from summary+57 /4.
- `004402d3` -> `004adf70` first totals ALL grain pounds (0051b80c), invokes
  `004c9d60` for detailed mash, then `0049e730(NULL,mode,doughInQuarts,totalGrain)`
  for simple infusion, before copying recipe state into comparison/snapshot
  buffers. These snapshots are not a .brw replacement or blank-session reset.
- `004402da` invokes `004c9d60` again. Both mash routines refresh water through
  `0043ed10` then `00466cb0` when session-mode flag00519268 is0.

There is no call to `00403280`, `00429b60`, or water-default loading in this
command branch. Brewer/assistant, dates, FG, fermentation, bottling, session
notes, water-profile/equipment data and efficiency measurements are retained
by the traced direct and calculation paths. Original callbacks also send
refresh messages to already-open child windows; arbitrary child-state side
effects are not established here. Current rebuild modal windows do not have
that concurrency. Unrelated opaque bytes should remain unchanged.

## Simple infusion arithmetic

All offsets here are relative to the session tail or the 62-byte simple summary
at tail695. Summary rest pairs (temperature int32 F, duration int32 minutes):
(9,13), (17,21), (25,29), (33,37), (41,45). A rest is enabled iff BOTH are nonzero.
Dough-in quarts Q is summary float+57. Four infusion temperatures are int32 F at
tail30243,30247,30251,30255 (005134b0..bc). Four result amounts in quarts are
float at tail30263,30267,30271,30275 (005134c4..d0).

Use ALL grain pounds G, not mashed pounds, for this particular calculation:
`004adf70` totals every ingredient weight (grain record+521), rounding each
running addition to float. Thermal mass does not appear in this formula.

For full simple mode (mode !=2), evaluate destination rests i=1..4. If the
current rest is disabled, no previous enabled rest exists, or the corresponding
water temperature W[i-1] is zero, store result0. Otherwise select the nearest
preceding enabled rest as the starting temperature Tprev. Initialize float base
water B=Q. Add the prior infusion amounts for enabled rests j=i-1 down to1,
**in descending index order, narrowing B to float after every addition**.
Then store:

`R[i-1] = float((T[i]-Tprev)*(double(G)*0.2+double(B))/(W[i-1]-T[i]))`

Clamp a negative result to zero. Key stores are `0049ea11`, `0049eb32`,
`0049eca6`, `0049ee90`. Base-water float stores are `0049eae7`, `0049ec25`,
`0049ec39`, `0049edb9`, `0049edcd`, `0049edeb` (and skipped-rest alternatives).
For later rest calculations it is the presence of preceding rests, not their
infusion water temperatures, that decides their contribution and Tprev. A zero
infusion amount still leaves that prior rest as the starting temperature.

For mode2 only mashout (rest3 ->rest4) is evaluated using base Q, never prior
infusion result slots. Rest3 and rest4 must both be enabled, W[3] nonzero;
otherwise result4 becomes0. **The first three result slots retain their old
bytes.** Formula and clamp otherwise match the above (`0049ef7e..0049f024`).

`0049e730` runs even when the infusion flag is off, and even when detailed mash
is selected. Its results are only included in simple mash water when the
infusion flag tail30238 equals1 and detailed mode is off. Retaining dormant
results instead is a deliberate preservation choice and must be stated.

Original arithmetic can divide by zero or generate unsupported values. A new
implementation may atomically reject nonfinite results, invalid input ranges,
and heating water not hotter than target; document stricter bounds. Double
intermediates with explicit float stores follow the observed boundaries but
do not prove every last bit equals x87 extended precision.

## Water quantities and preservation

`0043ed10` always sets water index3=mashed pounds and initially index4=float(Q/4).
For active detailed mash, index4 instead becomes float(sum infusion step Amount
where Heat==0, then /4). For simple mode and infusion flag1, include each enabled
rest's stored result divided by4, with a float store after EVERY gallon addition.
Mode2 adds only enabled mashout; other modes add enabled rests1,2,3,4 in ascending
order. This gallon-accumulation order differs from the descending base-water
accumulation in the infusion calculation itself.

If mashed pounds !=0, index5 becomes float(double(index4)*4/mashedPounds), else
its saved value is retained. Index9 becomes float(recipeBoilMinutes).
`00466cb0` retains all independent water inputs. For nonextract recipes it sets
index2=index0-index1 and index6=absorption*mashedPounds. Extract mode (type2)
skips these two assignments and retains their previous bytes, even though
recipe-dependent indices3,4,5,9 were already updated. The original parameter
for this path is explicitly0 (not forced mash) at `0049f0c6`.

The nine independent water fields must come from the current session, not
preferences/WATER_USAGE.DAT. Replacing via fresh Session::create then copying
all of that fresh tail would erase unrelated records and mishandle saved
simple infusion settings. Reuse only the isolated recipe/gravity preparation,
then transfer proven shared ranges and calculate against the current session.
