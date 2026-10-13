/* Address: 00401190; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_004b18d0(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  
  fVar7 = (float10)0.0;
  fVar3 = 0.0;
  fVar4 = 0.0;
  if (0 < param_1) {
    pfVar5 = (float *)(DAT_00581dcc + 0xab);
    iVar6 = param_1;
    do {
      pfVar1 = (float *)((int)pfVar5 + 0x15e);
      fVar2 = *pfVar5;
      pfVar5 = (float *)((int)pfVar5 + 0x211);
      iVar6 = iVar6 + -1;
      fVar7 = ((float10)*pfVar1 * (float10)fVar2) / (float10)DAT_00506e00 + fVar7;
    } while (iVar6 != 0);
  }
  if (0 < param_1) {
    pfVar5 = (float *)(DAT_00581dcc + 0x209);
    do {
      param_1 = param_1 + -1;
      fVar3 = *(float *)((int)pfVar5 + -0x15e) * *pfVar5 + fVar3;
      fVar4 = fVar4 + *pfVar5;
      pfVar5 = (float *)((int)pfVar5 + 0x211);
    } while (param_1 != 0);
  }
  if (fVar4 == 0.0) {
    *param_2 = 0.0;
  }
  else {
    *param_2 = fVar3 / fVar4;
  }
  if (fVar7 != (float10)0.0) {
    if (DAT_00517c94 == '\0') {
      fVar7 = (float10)FUN_004e2000();
      return fVar7 * (float10)1.4922;
    }
    if (DAT_00517c94 == '\x01') {
      return fVar7 * (float10)0.3 + (float10)4.7;
    }
    if (DAT_00517c94 == '\x02') {
      return fVar7 * (float10)0.2 + (float10)8.4;
    }
  }
  return (float10)0.0;
}

