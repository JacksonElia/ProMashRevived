/* Address: 00401a05; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_00482d20(float param_1,char param_2)

{
  float10 fVar1;
  
  if (param_2 == '\0') {
    fVar1 = (float10)param_1 * (float10)3.7853;
    if (DAT_00502350 != '\0') {
      fVar1 = fVar1 * (float10)0.01;
    }
  }
  else {
    fVar1 = (float10)param_1;
    if (DAT_00502350 != '\0') {
      return fVar1 * (float10)0.03225806451612903;
    }
  }
  return fVar1;
}

