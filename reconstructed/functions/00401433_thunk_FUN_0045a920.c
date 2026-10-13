/* Address: 00401433; Ghidra reconstructed reference code. */

void thunk_FUN_0045a920(void)

{
  FILE *pFVar1;
  
  FUN_004e1bce(&DAT_00587280,(byte *)s__sWATER_DAT_00502e58);
  pFVar1 = (FILE *)FUN_004e1ed3(&DAT_00587280,&DAT_004f4f20);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1ee6((char *)&DAT_00517c80,4,1,(int *)pFVar1);
    FUN_004e1ee6(DAT_005885a0,0xde,1000,(int *)pFVar1);
  }
  FUN_004e1d53(pFVar1);
  return;
}

