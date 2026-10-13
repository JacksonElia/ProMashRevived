/* Address: 00451f50; Ghidra reconstructed reference code. */

undefined4 __cdecl
FUN_00451f50(HWND param_1,int param_2,float *param_3,float param_4,float param_5,float param_6,
            int param_7,int param_8,byte *param_9)

{
  undefined *extraout_ECX;
  undefined4 uVar1;
  float10 fVar2;
  float local_208;
  float local_204;
  byte local_200 [256];
  CHAR local_100 [256];
  
  local_208 = *param_3;
  uVar1 = 0;
  local_200[0] = 0;
  GetDlgItemTextA(param_1,param_2,(LPSTR)local_200,param_7 + 2);
  if (local_200[0] != 0) {
    fVar2 = FUN_004e27af(extraout_ECX,local_200);
    local_204 = (float)fVar2;
  }
  if (((param_4 <= local_204) && (local_204 <= param_5)) && (local_204 != local_208)) {
    uVar1 = 1;
    local_208 = local_204;
  }
  if (param_8 == 1) {
    if (local_208 <= param_4) goto LAB_00452076;
    local_208 = local_208 - param_6;
  }
  else {
    if ((param_8 != 0) || (param_5 <= local_208)) goto LAB_00452076;
    local_208 = local_208 + param_6;
  }
  uVar1 = 1;
  FUN_004e1bce(local_100,param_9);
  SetDlgItemTextA(param_1,param_2,local_100);
LAB_00452076:
  *param_3 = local_208;
  return uVar1;
}

