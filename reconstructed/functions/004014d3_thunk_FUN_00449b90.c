/* Address: 004014d3; Ghidra reconstructed reference code. */

void thunk_FUN_00449b90(void)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)FUN_004e1ed3(s_boil_pms_00500d1c,&DAT_004f4f18);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1da9((char *)&DAT_005008ac,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_005008b0,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_005008b4,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_005008bc,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_005008c4,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_005008c8,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_005008cc,4,1,(int *)pFVar1);
    FUN_004e1da9(&DAT_005008c0,1,1,(int *)pFVar1);
    FUN_004e1d53(pFVar1);
  }
  return;
}

