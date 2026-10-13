/* Address: 00401744; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00452280(HWND param_1,int param_2,undefined4 param_3,byte *param_4)

{
  CHAR aCStack_100 [256];
  
  FUN_004e1bce(aCStack_100,param_4);
  SetDlgItemTextA(param_1,param_2,aCStack_100);
  return;
}

