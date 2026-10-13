/* Address: 00401096; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_00482fd0(float param_1,char param_2,char param_3)

{
  float10 fVar1;
  
  if (param_2 == '\0') {
    fVar1 = (float10)param_1 * (float10)28.35;
    if (param_3 != '\0') {
      fVar1 = fVar1 * (float10)0.001;
    }
  }
  else {
    fVar1 = (float10)param_1;
    if (param_3 != '\0') {
      return fVar1 * (float10)0.0625;
    }
  }
  return fVar1;
}

