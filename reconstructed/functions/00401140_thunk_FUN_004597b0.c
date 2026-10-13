/* Address: 00401140; Ghidra reconstructed reference code. */

undefined4 __cdecl thunk_FUN_004597b0(HWND param_1,COLORREF *param_2)

{
  BOOL BVar1;
  int iVar2;
  tagCHOOSECOLORA *ptVar3;
  tagCHOOSECOLORA tStack_64;
  COLORREF aCStack_40 [16];
  
  ptVar3 = &tStack_64;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    ptVar3->lStructSize = 0;
    ptVar3 = (tagCHOOSECOLORA *)&ptVar3->hwndOwner;
  }
  tStack_64.rgbResult = *param_2;
  tStack_64.hwndOwner = param_1;
  tStack_64.lpCustColors = aCStack_40;
  tStack_64.lStructSize = 0x24;
  tStack_64.Flags = 3;
  BVar1 = ChooseColorA(&tStack_64);
  if (BVar1 != 0) {
    *param_2 = tStack_64.rgbResult;
    return 1;
  }
  return 0;
}

