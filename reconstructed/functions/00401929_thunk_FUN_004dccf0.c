/* Address: 00401929; Ghidra reconstructed reference code. */

void thunk_FUN_004dccf0(void)

{
  FILE *pFVar1;
  
  FUN_004e1bce(&DAT_00587280,(byte *)s__sYEAST_DAT_005097f4);
  pFVar1 = (FILE *)FUN_004e1ed3(&DAT_00587280,&DAT_004f4f18);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1da9((char *)&DAT_00517c7c,4,1,(int *)pFVar1);
    FUN_004e1da9(DAT_005863c0,0x1d4,1000,(int *)pFVar1);
  }
  FUN_004e1d53(pFVar1);
  return;
}

