/* Address: 004015e1; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_00448bf0(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  if ((param_1 != 0.0) && (param_2 != 0.0)) {
    fVar3 = (float10)FUN_004e2000();
    fVar3 = (((float10)param_1 * (float10)1262.45 - (float10)668.962) -
            (float10)param_1 * (float10)param_1 * (float10)776.43) + fVar3 * (float10)182.94;
    fVar1 = (float)fVar3;
    fVar2 = (float)(fVar3 * (float10)0.001 + (float10)0.22);
    fVar3 = (float10)FUN_004e2000();
    return ((float10)fVar1 -
           ((float10)fVar2 * (float10)fVar1 +
           (((float10)param_2 * (float10)1262.45 - (float10)668.962) -
           (float10)param_2 * (float10)param_2 * (float10)776.43) + fVar3 * (float10)182.94) /
           ((float10)fVar2 + (float10)1.0)) / ((float10)2.0665 - (float10)fVar1 * (float10)0.010665)
    ;
  }
  return (float10)0.0;
}

