/* Address: 004014fb; Ghidra reconstructed reference code. */

void thunk_FUN_004aeea0(void)

{
  float *pfVar1;
  int iVar2;
  
  DAT_0051b80c = 0.0;
  if (0 < DAT_0051b804) {
    pfVar1 = (float *)(DAT_00581dcc + 0x209);
    iVar2 = DAT_0051b804;
    do {
      DAT_0051b80c = DAT_0051b80c + *pfVar1;
      pfVar1 = (float *)((int)pfVar1 + 0x211);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

