/* Address: 00401753; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00452750(undefined4 param_1,char *param_2)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)FUN_004e1ed3(s_Extra_eim_005017b8,&DAT_005017c4);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1da9(param_2,0x241,1,(int *)pFVar1);
    FUN_004e1d53(pFVar1);
  }
  return;
}

