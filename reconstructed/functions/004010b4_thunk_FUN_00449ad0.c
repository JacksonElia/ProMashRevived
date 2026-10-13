/* Address: 004010b4; Ghidra reconstructed reference code. */

void thunk_FUN_00449ad0(void)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)FUN_004e1ed3(s_dilute_pms_00500d0c,&DAT_004f4f20);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1ee6((char *)&DAT_00500888,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_0050088c,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00500890,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00500898,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_0050089c,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_005008a0,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_005008a4,4,1,(int *)pFVar1);
    FUN_004e1d53(pFVar1);
  }
  return;
}

