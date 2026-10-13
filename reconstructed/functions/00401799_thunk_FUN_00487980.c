/* Address: 00401799; Ghidra reconstructed reference code. */

void thunk_FUN_00487980(void)

{
  FILE *pFVar1;
  
  DAT_00583ce0._0_1_ = 0;
  DAT_00585ba0._0_1_ = 0;
  FUN_004e1bce(&DAT_00587280,(byte *)s__sProDir_dir_00504b84);
  pFVar1 = (FILE *)FUN_004e1ed3(&DAT_00587280,&DAT_004f4f20);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1ee6((char *)&DAT_00583ce0,1,0x400,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00585ba0,1,0x400,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_005840e0,1,0x400,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00584a60,1,0x400,(int *)pFVar1);
    FUN_004e1d53(pFVar1);
  }
  return;
}

