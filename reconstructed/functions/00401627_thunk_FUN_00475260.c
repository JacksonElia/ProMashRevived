/* Address: 00401627; Ghidra reconstructed reference code. */

void thunk_FUN_00475260(void)

{
  FILE *pFVar1;
  
  FUN_004e1bce(&DAT_00587280,(byte *)s__sHOPS_DAT_005039fc);
  pFVar1 = (FILE *)FUN_004e1ed3(&DAT_00587280,&DAT_004f4f20);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1ee6((char *)&DAT_0058453c,4,1,(int *)pFVar1);
    FUN_004e1ee6(DAT_00586a1c,0x266,1000,(int *)pFVar1);
  }
  FUN_004e1d53(pFVar1);
  return;
}

