/* Address: 00401087; Ghidra reconstructed reference code. */

void thunk_FUN_00493880(void)

{
  FILE *pFVar1;
  
  FUN_004e1bce(&DAT_00587280,(byte *)s__sMALT_DAT_005057ec);
  pFVar1 = (FILE *)FUN_004e1ed3(&DAT_00587280,&DAT_004f4f20);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1ee6((char *)&DAT_00582a84,4,1,(int *)pFVar1);
    FUN_004e1ee6(DAT_00582a94,0x209,1000,(int *)pFVar1);
  }
  FUN_004e1d53(pFVar1);
  return;
}

