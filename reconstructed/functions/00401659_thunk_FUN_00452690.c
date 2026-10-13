/* Address: 00401659; Ghidra reconstructed reference code. */

undefined4 __cdecl
thunk_FUN_00452690(HWND param_1,int param_2,int *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iStack_104;
  CHAR aCStack_100 [256];
  
  iVar1 = *param_3;
  aCStack_100[0] = '\0';
  GetDlgItemTextA(param_1,param_2,aCStack_100,param_6 + 2);
  if (aCStack_100[0] != '\0') {
    iStack_104 = FUN_004e2887(aCStack_100,(byte *)aCStack_100);
  }
  if (((param_4 <= iStack_104) && (iStack_104 <= param_5)) && (iStack_104 != iVar1)) {
    *param_3 = iStack_104;
    return 1;
  }
  *param_3 = iVar1;
  return 0;
}

