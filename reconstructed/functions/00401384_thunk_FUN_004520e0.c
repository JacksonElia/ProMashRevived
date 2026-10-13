/* Address: 00401384; Ghidra reconstructed reference code. */

undefined4 __cdecl
thunk_FUN_004520e0(HWND param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,
                  int param_7,int param_8,byte *param_9)

{
  void *this;
  int iVar1;
  undefined4 uVar2;
  int iStack_204;
  byte abStack_200 [256];
  CHAR aCStack_100 [256];
  
  iVar1 = *param_3;
  uVar2 = 0;
  abStack_200[0] = 0;
  GetDlgItemTextA(param_1,param_2,(LPSTR)abStack_200,param_7 + 2);
  if (abStack_200[0] != 0) {
    iStack_204 = FUN_004e2887(this,abStack_200);
  }
  if (((param_4 <= iStack_204) && (iStack_204 <= param_5)) && (iStack_204 != iVar1)) {
    uVar2 = 1;
    iVar1 = iStack_204;
  }
  if (param_8 == 1) {
    if (iVar1 <= param_4) goto LAB_004521b8;
    param_6 = -param_6;
  }
  else if ((param_8 != 0) || (param_5 <= iVar1)) goto LAB_004521b8;
  uVar2 = 1;
  iVar1 = iVar1 + param_6;
  FUN_004e1bce(aCStack_100,param_9);
  SetDlgItemTextA(param_1,param_2,aCStack_100);
LAB_004521b8:
  *param_3 = iVar1;
  return uVar2;
}

