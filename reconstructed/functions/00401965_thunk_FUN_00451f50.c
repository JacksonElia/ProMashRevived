/* Address: 00401965; Ghidra reconstructed reference code. */

undefined4 __cdecl
thunk_FUN_00451f50(HWND param_1,int param_2,float *param_3,float param_4,float param_5,float param_6
                  ,int param_7,int param_8,byte *param_9)

{
  undefined *extraout_ECX;
  undefined4 uVar1;
  float10 fVar2;
  float fStack_208;
  float fStack_204;
  byte abStack_200 [256];
  CHAR aCStack_100 [256];
  
  fStack_208 = *param_3;
  uVar1 = 0;
  abStack_200[0] = 0;
  GetDlgItemTextA(param_1,param_2,(LPSTR)abStack_200,param_7 + 2);
  if (abStack_200[0] != 0) {
    fVar2 = FUN_004e27af(extraout_ECX,abStack_200);
    fStack_204 = (float)fVar2;
  }
  if (((param_4 <= fStack_204) && (fStack_204 <= param_5)) && (fStack_204 != fStack_208)) {
    uVar1 = 1;
    fStack_208 = fStack_204;
  }
  if (param_8 == 1) {
    if (fStack_208 <= param_4) goto LAB_00452076;
    fStack_208 = fStack_208 - param_6;
  }
  else {
    if ((param_8 != 0) || (param_5 <= fStack_208)) goto LAB_00452076;
    fStack_208 = fStack_208 + param_6;
  }
  uVar1 = 1;
  FUN_004e1bce(aCStack_100,param_9);
  SetDlgItemTextA(param_1,param_2,aCStack_100);
LAB_00452076:
  *param_3 = fStack_208;
  return uVar1;
}

