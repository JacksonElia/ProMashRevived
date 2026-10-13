/* Address: 004010e6; Ghidra reconstructed reference code. */

void thunk_FUN_00452a80(void)

{
  FILE *pFVar1;
  
  FUN_004e1bce(&DAT_00587280,(byte *)s__sEXTRA_DAT_005017c8);
  pFVar1 = (FILE *)FUN_004e1ed3(&DAT_00587280,&DAT_004f4f18);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1da9((char *)&DAT_00517c78,4,1,(int *)pFVar1);
    FUN_004e1da9(DAT_00586a08,0x241,1000,(int *)pFVar1);
  }
  FUN_004e1d53(pFVar1);
  return;
}

