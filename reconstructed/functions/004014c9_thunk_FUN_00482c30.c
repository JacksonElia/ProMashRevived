/* Address: 004014c9; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_00482c30(float param_1)

{
  float10 fVar1;
  
  if (DAT_00517c96 == '\0') {
    fVar1 = (float10)param_1;
    if (DAT_00502350 != '\0') {
      fVar1 = fVar1 * (float10)100.0;
    }
    fVar1 = fVar1 * (float10)0.264178125;
  }
  else {
    fVar1 = (float10)param_1;
    if (DAT_00502350 != '\0') {
      return fVar1 * (float10)31.0;
    }
  }
  return fVar1;
}

