/* Address: 0040185c; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004bfca0(HWND param_1,int param_2)

{
  HWND pHVar1;
  BOOL BVar2;
  
  if (param_2 != 0) {
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f4e);
    EnableWindow(pHVar1,BVar2);
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f4b);
    EnableWindow(pHVar1,BVar2);
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f4d);
    EnableWindow(pHVar1,BVar2);
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f4c);
    EnableWindow(pHVar1,BVar2);
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f6e);
    EnableWindow(pHVar1,BVar2);
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f6f);
    EnableWindow(pHVar1,BVar2);
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f4a);
    EnableWindow(pHVar1,BVar2);
    return;
  }
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f4e);
  EnableWindow(pHVar1,BVar2);
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f4b);
  EnableWindow(pHVar1,BVar2);
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f4d);
  EnableWindow(pHVar1,BVar2);
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f4c);
  EnableWindow(pHVar1,BVar2);
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f6e);
  EnableWindow(pHVar1,BVar2);
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f6f);
  EnableWindow(pHVar1,BVar2);
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f4a);
  EnableWindow(pHVar1,BVar2);
  return;
}

