/* Address: 00401406; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_00483050(float param_1)

{
  float10 fVar1;
  
  if (DAT_00517c96 == '\0') {
    fVar1 = (float10)param_1 * (float10)0.946325;
  }
  else {
    fVar1 = (float10)param_1;
    if (DAT_00502350 != '\0') {
      return fVar1 * (float10)0.25;
    }
  }
  return fVar1;
}

