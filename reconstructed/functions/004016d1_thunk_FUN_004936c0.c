/* Address: 004016d1; Ghidra reconstructed reference code. */

void thunk_FUN_004936c0(void)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  FUN_004e1bce(&DAT_00587280,(byte *)s__sMALT_DAT_005057ec);
  pFVar1 = (FILE *)FUN_004e1ed3(&DAT_00587280,&DAT_004f4f20);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1ee6((char *)&DAT_00517c88,4,1,(int *)pFVar1);
    FUN_004e1ee6(DAT_00584548,0x209,1000,(int *)pFVar1);
  }
  FUN_004e1d53(pFVar1);
  iVar4 = 0;
  if (0 < DAT_00517c88) {
    iVar2 = 0;
    pcVar3 = DAT_00584548;
    do {
      if (*(float *)(pcVar3 + iVar2 + 0x205) == 0.0) {
        pcVar3 = pcVar3 + iVar2 + 0xaf;
        pcVar3[0] = '\0';
        pcVar3[1] = '\0';
        pcVar3[2] = -0x80;
        pcVar3[3] = '@';
        *(float *)(DAT_00584548 + iVar2 + 0x205) =
             (*(float *)(DAT_00584548 + iVar2 + 0xaf) * 0.01 + 1.0) *
             ((*(float *)(DAT_00584548 + iVar2 + 0xa7) - 1.0) * 1000.0 * 0.021640338 + 0.002) *
             100.0;
        *(float *)(DAT_00584548 + iVar2 + 0x201) = *(float *)(DAT_00584548 + iVar2 + 0x205) + 1.5;
        pcVar3 = DAT_00584548;
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x209;
    } while (iVar4 < DAT_00517c88);
  }
  return;
}

