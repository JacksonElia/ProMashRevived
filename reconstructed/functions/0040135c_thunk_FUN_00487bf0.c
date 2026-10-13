/* Address: 0040135c; Ghidra reconstructed reference code. */

undefined4 thunk_FUN_00487bf0(void)

{
  FILE *pFVar1;
  undefined4 uVar2;
  
  FUN_004e1bce(&DAT_00587280,(byte *)s__sProMSys_DAT_00504ba4);
  pFVar1 = (FILE *)FUN_004e1ed3(&DAT_00587280,&DAT_004f4f20);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1ee6(&DAT_00588a00,0x62c,1,(int *)pFVar1);
    uVar2 = FUN_004e1d53(pFVar1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return 0;
}

