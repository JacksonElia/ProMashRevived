/* Address: 0040193d; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_004aef60(int param_1)

{
  char cVar1;
  float fVar2;
  int iVar3;
  
  DAT_0051b818 = 0.0;
  _DAT_0050265c = 0.0;
  if (0 < param_1) {
    iVar3 = 0;
    do {
      cVar1 = *(char *)(iVar3 + 0xa5 + DAT_00581dcc);
      if ((cVar1 == '\x01') ||
         ((cVar1 == '\x04' && (*(char *)(iVar3 + 0xa6 + DAT_00581dcc) != '\0')))) {
        *(float *)(iVar3 + 0x20d + DAT_00581dcc) =
             (((*(float *)(iVar3 + 0xa7 + DAT_00581dcc) - 1.0) * 1000.0 *
              *(float *)(iVar3 + 0x209 + DAT_00581dcc)) / DAT_00506e00) * DAT_00506e04;
        fVar2 = (((*(float *)(iVar3 + 0xa7 + DAT_00581dcc) - 1.0) * 1000.0 *
                 *(float *)(iVar3 + 0x209 + DAT_00581dcc)) / (_DAT_00502658 * DAT_00506e00)) *
                DAT_00506e04;
      }
      else {
        *(float *)(iVar3 + 0x20d + DAT_00581dcc) =
             ((*(float *)(iVar3 + 0xa7 + DAT_00581dcc) - 1.0) * 1000.0 *
             *(float *)(iVar3 + 0x209 + DAT_00581dcc)) / DAT_00506e00;
        fVar2 = ((*(float *)(iVar3 + 0xa7 + DAT_00581dcc) - 1.0) * 1000.0 *
                *(float *)(iVar3 + 0x209 + DAT_00581dcc)) / (_DAT_00502658 * DAT_00506e00);
      }
      DAT_0051b818 = DAT_0051b818 + *(float *)(iVar3 + 0x20d + DAT_00581dcc);
      iVar3 = iVar3 + 0x211;
      param_1 = param_1 + -1;
      _DAT_0050265c = _DAT_0050265c + fVar2;
    } while (param_1 != 0);
  }
  return;
}

