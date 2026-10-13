/* Address: 00401014; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_004831e0(float param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)param_1;
  if (DAT_00502350 != '\0') {
    fVar1 = fVar1 * (float10)1000.0;
  }
  return fVar1;
}

