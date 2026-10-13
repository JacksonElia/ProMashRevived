/* Address: 004018e8; Ghidra reconstructed reference code. */

void thunk_FUN_00487ec0(void)

{
  FILE *pFVar1;
  
  FUN_004e1bce(&DAT_00587280,(byte *)s__sBPSys_DAT_00504bb4);
  pFVar1 = (FILE *)FUN_004e1ed3(&DAT_00587280,&DAT_004f4f20);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1ee6(&DAT_004f4a44,1,0x18,(int *)pFVar1);
    FUN_004e1ee6(&DAT_004f4a5c,1,0x18,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_004f4a68,4,1,(int *)pFVar1);
    FUN_004e1d53(pFVar1);
    return;
  }
  DAT_004f4a68 = DAT_00502368;
  return;
}

