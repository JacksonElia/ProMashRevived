/* Address: 00401861; Ghidra reconstructed reference code. */

void thunk_FUN_00487b20(void)

{
  FILE *pFVar1;
  
  FUN_004e1bce(&DAT_00587280,(byte *)s__sProMSys_DAT_00504ba4);
  pFVar1 = (FILE *)FUN_004e1ed3(&DAT_00587280,&DAT_004f4f20);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1ee6(&DAT_00588a00,0x62c,1,(int *)pFVar1);
    FUN_004e1d53(pFVar1);
  }
  FUN_004e1bce(&DAT_00587280,(byte *)s__sProCSys_DAT_00504b94);
  pFVar1 = (FILE *)FUN_004e1ed3(&DAT_00587280,&DAT_004f4f20);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1ee6(&DAT_005878a0,0x8f7,1,(int *)pFVar1);
    FUN_004e1d53(pFVar1);
  }
  return;
}

