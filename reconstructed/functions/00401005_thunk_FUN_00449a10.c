/* Address: 00401005; Ghidra reconstructed reference code. */

void thunk_FUN_00449a10(void)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)FUN_004e1ed3(s_dilute_pms_00500d0c,&DAT_004f4f18);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1da9((char *)&DAT_00500888,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_0050088c,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_00500890,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_00500898,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_0050089c,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_005008a0,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_005008a4,4,1,(int *)pFVar1);
    FUN_004e1d53(pFVar1);
  }
  return;
}

