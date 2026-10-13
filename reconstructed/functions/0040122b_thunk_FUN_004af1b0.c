/* Address: 0040122b; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_004af1b0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  fVar4 = (float10)0.0;
  *param_2 = 0.0;
  if (0 < param_1) {
    iVar3 = 0;
    do {
      param_1 = param_1 + -1;
      fVar1 = (*(float *)(iVar3 + 0xa7 + DAT_00581dcc) - 1.0) * 1000.0 *
              *(float *)(iVar3 + 0x209 + DAT_00581dcc);
      fVar2 = fVar1 / DAT_00506e00;
      *param_2 = *param_2 + fVar1;
      fVar4 = fVar4 + (float10)fVar2;
      iVar3 = iVar3 + 0x211;
    } while (param_1 != 0);
  }
  return fVar4;
}

