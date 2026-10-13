/* Address: 004019bf; Ghidra reconstructed reference code. */

float10 __cdecl
thunk_FUN_00460a90(undefined4 param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar4 = (float10)FUN_004e2000();
  fVar1 = (float)fVar4;
  fVar4 = (float10)FUN_004e2000();
  fVar2 = (float)(fVar4 * (float10)fVar1 + (float10)fVar1 + (float10)1.0);
  fVar4 = (fVar4 * (float10)fVar1) / (float10)fVar2;
  fVar3 = (float)(((float10)param_2 * (float10)0.02) / (fVar4 + fVar4 + (float10)(fVar1 / fVar2)));
  *param_4 = (fVar1 / fVar2) * fVar3 * 61.0;
  *param_5 = (float)(fVar4 * (float10)fVar3 * (float10)60.0);
  *param_3 = (1.0 / fVar2) * fVar3 * 44.0;
  return (float10)*param_4;
}

