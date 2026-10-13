/* Address: 00401447; Ghidra reconstructed reference code. */

float10 thunk_FUN_004ca080(void)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  
  fVar3 = (float10)0.0;
  if (0 < DAT_0051bfec) {
    pfVar1 = (float *)&DAT_0056fa58;
    iVar2 = DAT_0051bfec;
    do {
      if (*(char *)((int)pfVar1 + -0x19) == '\0') {
        fVar3 = fVar3 + (float10)*pfVar1;
      }
      pfVar1 = pfVar1 + 0x49;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return fVar3;
}

