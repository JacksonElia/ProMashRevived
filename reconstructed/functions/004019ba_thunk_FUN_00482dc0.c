/* Address: 004019ba; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_00482dc0(float param_1,char param_2,char param_3)

{
  float10 fVar1;
  
  if (param_2 == '\0') {
    fVar1 = (float10)param_1 * (float10)3.7853;
    if (param_3 != '\0') {
      fVar1 = fVar1 * (float10)0.01;
    }
  }
  else {
    fVar1 = (float10)param_1;
    if (param_3 != '\0') {
      return fVar1 * (float10)0.03225806451612903;
    }
  }
  return fVar1;
}

