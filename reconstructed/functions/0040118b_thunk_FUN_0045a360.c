/* Address: 0040118b; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_0045a360(undefined4 param_1,char *param_2)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)FUN_004e1ed3(s_Water_wim_00502e4c,&DAT_005017c4);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1da9(param_2,0xde,1,(int *)pFVar1);
    FUN_004e1d53(pFVar1);
  }
  return;
}

