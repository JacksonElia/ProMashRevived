# Session recipe editing — v0.15

## Original evidence (static, not runtime verified)

The original `BATCH1DIALOG` button 9200 is labelled `Edit Ingredients`.
`0043eea0` opens `BATCHRECIPEDIALOG` through the `004018e3` thunk to
`00439630`. This dialog has the same ingredient, style, yeast/water and
extras/notes controls as `RECIPEDIALOG`, but has Cancel (2) and Save As (3)
instead of standalone Save and Mash Schedule. Its callback snapshots recipe
state through `004ae300` during initialization. Cancel (2) calls `004ae5d0`
then closes; OK (10060) copies the name field then closes. On close it sends
parent command 5000. The parent refreshes recipe-derived fields and calls
`00439400`, which recalculates mash/water dependencies via `004aeef0` and
`00466cb0`. `004aeef0` sums mashed grain pounds. The separate `Pick Recipe`
control is 8037 (`0x1f65`). Its parent command calls `00459190`, whose file
dialog filters `.rec` recipe files. Command `0x9c44` instead calls `00459500`,
whose dialog filters `.brw` brewing-session files, then reinitializes the
parent. The actual transfer after `00459190` needs instruction-level analysis:
the exported `0043eea0` pseudocode returns immediately after the picker and
omits known reachable initialization blocks.

The session writer has a variable recipe prefix followed by 52,297 bytes of
session tail. `Session::recipe()` already projects the recipe prefix plus
session tail 0..756, 789..9099 and 31933..46800. These are the only proven
recipe-owned serialized ranges for inverse transfer. Other tail regions contain
brewer identity, fermentation measurements, bottling, water usage and notes;
ingredient edits must not overwrite them with a different session's records.
Calculated water inputs may need a deliberate update after an edit, as the
original parent calls `00439400`; preserve all unrelated session-only bytes.

## Implemented behavior

`RecipeProc` now also hosts `BATCHRECIPEDIALOG` with an embedded session draft.
Its Cancel/close discards the draft, OK commits it, and Save As creates an
independent `.rec` copy. The normal standalone recipe save/close flow is still
separate. The session button 9200 is again labelled `Edit Ingredients`; its
former read-only summary and resource are removed.

`Session::applyRecipe` validates a draft and atomically writes its variable
recipe prefix and the three shared tail ranges above. The rest of the session
tail is retained, including actual OG/FG, brewer/assistant, brewing notes,
packaging and measured efficiency. When mashed pounds change, it updates
Water Needed grain weight, mash gallons using the saved ratio, the ratio store,
absorption using the current user setting, and net sparge. When boil time
changes, it updates Water Needed boil minutes. A rename or unchanged
acceptance leaves water records untouched. The parent refreshes estimated
gravity, IBU, color, alcohol and efficiency views.

The exact original floating-point result for every mash mode and recipe edit is
**not** established by a running original. Preserving the saved ratio for a
grain-weight edit follows static `00439400`; keeping unchanged water bytes on
name-only edits is a deliberate file-preservation rule. The picker and type
switching remain disabled, so replacement reset behavior is not inferred.

## Verification actually performed

- Final v0.15 Win32 Release `build.ps1` built, and all nine CTest suites passed.
  Session regression covers unchanged acceptance and rename with byte-identical
  session tail on all four supplied `.brw` files, discarded draft isolation,
  variable ingredient count,
  exact shared projection, preserved measured OG/FG, brewer and notes,
  water grain dependency, save/reload and invalid-draft rollback. Existing
  recipe, mash, preference, creation, water and efficiency suites also passed.
- Native UI on a fresh BelgianWhite session: 4.00-to-5.00 lb grain edit then
  Cancel reopened at 4.00; the same edit then OK changed estimated OG from
  1.049 to 1.054 and IBU from 16.3 to 18.5 while actual OG/FG remained
  1.049/1.012. Water Needed displayed 9.75 lb grain, 2.79 gal mash water,
  1.14 qt/lb and 1.17 gal absorption. After the final name-only water
  preservation refinement and dead-summary removal, the rebuilt binary was
  launched again. It reopened the saved edit, displayed 5.00 lb grain and the
  same estimated/actual results, opened the ingredient layout and accepted it
  unchanged while the session title stayed clean. The preview was closed.
- Saved the accepted UI edit to ignored `Saved Recipes/UI ingredient edit v15.brw`
  and reopened it in the app. Estimated and actual results persisted and the
  reloaded session was clean. Accepting its recipe unchanged left the session
  clean. Independent byte inspection found 59,817 bytes, 4 hops/5 grains/2
  extras, first grain 5.00 lb, estimated points 54.4874382019043, IBU
  18.519304275512695, actual OG/FG 1.048937439918518/1.0119999647140503,
  grain total 9.75 lb and absorption 1.1699999570846558. SHA-256:
  `1d896fdee0916fd3a363642772d40d8231cdd930f197c3ad877588a7e0e4faaa`.
- All 174 original files match `analysis/inventory.json` by size and SHA-256;
  no original was edited. `git diff --check` found no whitespace error.

## Remaining work

Investigate `Pick Recipe` (8037/`0x1f65`, `00459190`) and the subsequent
recipe-transfer path, including its reset/cancel behavior, before enabling it.
Keep command `0x9c44`/`00459500` separate as existing `.brw` session loading.
Compare the original live program on a machine where it runs if available.
UI exercise of style, yeast/water, extras/notes, Save As, unusual unit/mash
combinations and edited existing supplied `.brw` sessions remains untested in
this milestone; core recipe actions are inherited from the previously tested
standalone editor. Continue water-profile, inventory and printing restoration
in separate evidence-backed milestones.
