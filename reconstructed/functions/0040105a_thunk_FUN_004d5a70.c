/* Address: 0040105a; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004d5a70(undefined4 param_1,char *param_2)

{
  FILE *pFVar1;
  char *pcVar2;
  
  if (DAT_00517c71 == '\0') {
    pcVar2 = s_Style_asim_00508a9c;
  }
  else {
    pcVar2 = s_Style_bsim_00508a8c;
  }
  pFVar1 = (FILE *)FUN_004e1ed3(pcVar2,&DAT_005017c4);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1da9(param_2,0x407,1,(int *)pFVar1);
    FUN_004e1d53(pFVar1);
  }
  return;
}

