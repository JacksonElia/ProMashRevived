/* Address: 00452690; Ghidra reconstructed reference code. */

undefined4 __cdecl
FUN_00452690(HWND param_1,int param_2,int *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int local_104;
  CHAR local_100 [256];
  
  iVar1 = *param_3;
  local_100[0] = '\0';
  GetDlgItemTextA(param_1,param_2,local_100,param_6 + 2);
  if (local_100[0] != '\0') {
    local_104 = FUN_004e2887(local_100,(byte *)local_100);
  }
  if (((param_4 <= local_104) && (local_104 <= param_5)) && (local_104 != iVar1)) {
    *param_3 = local_104;
    return 1;
  }
  *param_3 = iVar1;
  return 0;
}

