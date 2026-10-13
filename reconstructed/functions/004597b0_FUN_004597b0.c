/* Address: 004597b0; Ghidra reconstructed reference code. */

undefined4 __cdecl FUN_004597b0(HWND param_1,COLORREF *param_2)

{
  BOOL BVar1;
  int iVar2;
  tagCHOOSECOLORA *ptVar3;
  tagCHOOSECOLORA local_64;
  COLORREF local_40 [16];
  
  ptVar3 = &local_64;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    ptVar3->lStructSize = 0;
    ptVar3 = (tagCHOOSECOLORA *)&ptVar3->hwndOwner;
  }
  local_64.rgbResult = *param_2;
  local_64.hwndOwner = param_1;
  local_64.lpCustColors = local_40;
  local_64.lStructSize = 0x24;
  local_64.Flags = 3;
  BVar1 = ChooseColorA(&local_64);
  if (BVar1 != 0) {
    *param_2 = local_64.rgbResult;
    return 1;
  }
  return 0;
}

