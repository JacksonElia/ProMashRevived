/* Address: 004016ef; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004bfbb0(HWND param_1,int param_2)

{
  HWND pHVar1;
  BOOL BVar2;
  
  if (param_2 != 0) {
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f57);
    EnableWindow(pHVar1,BVar2);
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f54);
    EnableWindow(pHVar1,BVar2);
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f56);
    EnableWindow(pHVar1,BVar2);
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f55);
    EnableWindow(pHVar1,BVar2);
    BVar2 = 1;
    pHVar1 = GetDlgItem(param_1,0x1f6a);
    EnableWindow(pHVar1,BVar2);
    return;
  }
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f57);
  EnableWindow(pHVar1,BVar2);
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f54);
  EnableWindow(pHVar1,BVar2);
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f56);
  EnableWindow(pHVar1,BVar2);
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f55);
  EnableWindow(pHVar1,BVar2);
  BVar2 = 0;
  pHVar1 = GetDlgItem(param_1,0x1f6a);
  EnableWindow(pHVar1,BVar2);
  return;
}

