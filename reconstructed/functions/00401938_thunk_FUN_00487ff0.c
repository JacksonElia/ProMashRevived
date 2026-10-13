/* Address: 00401938; Ghidra reconstructed reference code. */

void thunk_FUN_00487ff0(void)

{
  FILE *pFVar1;
  
  FUN_004e1bce(&DAT_00587280,(byte *)s__sRPSys_DAT_00504bc4);
  pFVar1 = (FILE *)FUN_004e1ed3(&DAT_00587280,&DAT_004f4f20);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1ee6((char *)&DAT_00506e10,1,0x18,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00506e28,1,0x18,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00506df8,4,1,(int *)pFVar1);
    FUN_004e1d53(pFVar1);
    return;
  }
  DAT_00506df8 = DAT_00502368;
  return;
}

