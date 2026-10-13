/* Address: 00401564; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_0042f2a0(HWND param_1,float param_2)

{
  CheckDlgButton(param_1,0x13f4,0);
  CheckDlgButton(param_1,0x13f5,0);
  CheckDlgButton(param_1,0x13f6,0);
  if (param_2 <= 1.9) {
    CheckDlgButton(param_1,0x13f4,1);
    return;
  }
  if (param_2 <= 2.7) {
    CheckDlgButton(param_1,0x13f5,1);
    return;
  }
  CheckDlgButton(param_1,0x13f6,1);
  return;
}

