/* Address: 00401532; Ghidra reconstructed reference code. */

uint thunk_FUN_004d6030(void)

{
  FILE *pFVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0;
  if (DAT_00517c71 == '\0') {
    pcVar3 = s__sSTYLES_DAT_00508abc;
  }
  else {
    pcVar3 = s__sSTYLES_BJCP_00508aac;
  }
  FUN_004e1bce(&DAT_00587280,(byte *)pcVar3);
  pFVar1 = (FILE *)FUN_004e1ed3(&DAT_00587280,&DAT_004f4f18);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1da9((char *)&DAT_00517c84,4,1,(int *)pFVar1);
    uVar2 = FUN_004e1da9(DAT_00584544,0x407,1000,(int *)pFVar1);
  }
  FUN_004e1d53(pFVar1);
  return uVar2;
}

