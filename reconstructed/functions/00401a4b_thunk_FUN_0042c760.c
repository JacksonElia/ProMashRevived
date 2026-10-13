/* Address: 00401a4b; Ghidra reconstructed reference code. */

float10 __cdecl
thunk_FUN_0042c760(float param_1,float param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float10 fVar6;
  
  pfVar5 = param_6;
  fVar1 = param_2;
  if ((param_2 == 0.0) && (fVar1 = DAT_00506e00, DAT_00506e00 == 0.0)) {
    fVar1 = 1.0;
  }
  fVar2 = param_1;
  if ((param_1 == 0.0) && (fVar2 = DAT_004f4a34, DAT_004f4a34 <= 1.0)) {
    fVar2 = DAT_0051b818;
  }
  *param_6 = ((fVar2 - 1.0) * 1000.0 * fVar1) / DAT_00506e00;
  fVar6 = thunk_FUN_004af1b0(DAT_0051b804,&param_2);
  pfVar3 = param_3;
  *param_3 = (float)fVar6;
  fVar6 = thunk_FUN_004af230(DAT_0051b804,&param_1);
  pfVar4 = param_4;
  *param_4 = (float)fVar6;
  fVar6 = thunk_FUN_004af2f0(DAT_0051b804,(float *)&param_6);
  fVar1 = (float)fVar6;
  *param_5 = fVar1;
  if ((0.0 < *pfVar4) && (0.0 < fVar1)) {
    *param_7 = *pfVar5 - fVar1;
    fVar6 = (float10)*pfVar3 - (float10)*param_5;
    *param_8 = (float)fVar6;
    fVar1 = *param_7;
    *param_8 = *param_7;
    return (float10)fVar1 / fVar6;
  }
  if (*pfVar4 <= 0.0) {
    return (float10)(float)param_8;
  }
  *param_8 = *pfVar5;
  return (float10)*pfVar5 / (float10)*pfVar3;
}

