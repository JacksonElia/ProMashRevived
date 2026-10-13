/* Address: 00401280; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004bfdd0(HWND param_1,int param_2)

{
  HWND pHVar1;
  BOOL BVar2;
  
  if (param_2 != 0) {
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f78);
    EnableWindow(pHVar1,BVar2);
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f77);
    EnableWindow(pHVar1,BVar2);
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f76);
    EnableWindow(pHVar1,BVar2);
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f75);
    EnableWindow(pHVar1,BVar2);
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f73);
    EnableWindow(pHVar1,BVar2);
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f74);
    EnableWindow(pHVar1,BVar2);
    return;
  }
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f78);
  EnableWindow(pHVar1,BVar2);
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f77);
  EnableWindow(pHVar1,BVar2);
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f76);
  EnableWindow(pHVar1,BVar2);
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f75);
  EnableWindow(pHVar1,BVar2);
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f73);
  EnableWindow(pHVar1,BVar2);
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f74);
  EnableWindow(pHVar1,BVar2);
  return;
}

