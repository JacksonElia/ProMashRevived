/* Address: 0040175d; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_004af0e0(int param_1)

{
  char cVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  fVar4 = (float10)0.0;
  if (0 < param_1) {
    iVar3 = 0;
    do {
      cVar1 = *(char *)(iVar3 + 0xa5 + DAT_00581dcc);
      if ((cVar1 == '\x01') ||
         ((cVar1 == '\x04' && (*(char *)(iVar3 + 0xa6 + DAT_00581dcc) != '\0')))) {
        fVar2 = (((*(float *)(iVar3 + 0xa7 + DAT_00581dcc) - 1.0) * 1000.0 *
                 *(float *)(iVar3 + 0x209 + DAT_00581dcc)) / DAT_00506dfc) * DAT_00506e04;
      }
      else {
        fVar2 = ((*(float *)(iVar3 + 0xa7 + DAT_00581dcc) - 1.0) * 1000.0 *
                *(float *)(iVar3 + 0x209 + DAT_00581dcc)) / DAT_00506dfc;
      }
      *(float *)(iVar3 + 0x20d + DAT_00581dcc) = fVar2;
      param_1 = param_1 + -1;
      fVar4 = fVar4 + (float10)*(float *)(iVar3 + 0x20d + DAT_00581dcc);
      iVar3 = iVar3 + 0x211;
    } while (param_1 != 0);
  }
  return fVar4;
}

