/* Address: 004e3989; Ghidra reconstructed reference code. */

void __cdecl FUN_004e3989(undefined4 param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_0051c320 = (int *)FUN_004e9327();
  DAT_0051c328 = DAT_0051c320[1] + -1;
  iVar1 = *DAT_0051c320;
  FUN_004e92b0(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_0051c320);
  DAT_0051c32c = DAT_0051c328 < DAT_0051c320[1] + -1;
  DAT_0051c328 = DAT_0051c320[1] + -1;
  if ((DAT_0051c328 < -4) || ((int)param_3 <= DAT_0051c328)) {
    FUN_004e3a24(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_0051c32c) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_004e3a4b(param_1,param_2,param_3);
  }
  return;
}

