/* Address: 004017a8; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_00482e90(float param_1)

{
  float10 fVar1;
  
  if (DAT_00517c98 == '\0') {
    fVar1 = (float10)param_1 * (float10)28.35;
    if (DAT_00502350 != '\0') {
      fVar1 = fVar1 * (float10)0.001;
    }
  }
  else {
    fVar1 = (float10)param_1;
    if (DAT_00502350 != '\0') {
      return fVar1 * (float10)0.0625;
    }
  }
  return fVar1;
}

