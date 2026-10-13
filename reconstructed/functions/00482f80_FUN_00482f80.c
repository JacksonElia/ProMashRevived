/* Address: 00482f80; Ghidra reconstructed reference code. */

float10 __cdecl FUN_00482f80(float param_1)

{
  float10 fVar1;
  
  if (DAT_00517c96 == '\0') {
    fVar1 = (float10)param_1 * (float10)0.03527336860670194;
    if (DAT_00502350 != '\0') {
      fVar1 = fVar1 * (float10)1000.0;
    }
  }
  else {
    fVar1 = (float10)param_1;
    if (DAT_00502350 != '\0') {
      return fVar1 * (float10)16.0;
    }
  }
  return fVar1;
}

