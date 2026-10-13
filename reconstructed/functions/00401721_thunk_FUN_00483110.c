/* Address: 00401721; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_00483110(float param_1,char param_2)

{
  float10 fVar1;
  
  if (param_2 == '\0') {
    fVar1 = (float10)param_1 * (float10)1.0567125;
  }
  else {
    fVar1 = (float10)param_1;
    if (DAT_00502350 != '\0') {
      return fVar1 * (float10)4.0;
    }
  }
  return fVar1;
}

