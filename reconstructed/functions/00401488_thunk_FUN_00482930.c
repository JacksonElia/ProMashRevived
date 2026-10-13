/* Address: 00401488; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_00482930(float param_1)

{
  float10 fVar1;
  
  if (DAT_00517c95 == '\0') {
    fVar1 = (float10)param_1;
  }
  else if (DAT_00517c95 == '\x01') {
    fVar1 = (float10)param_1 * (float10)0.001 + (float10)1.0;
  }
  else if (DAT_00517c95 == '\x02') {
    fVar1 = (float10)param_1 * (float10)0.2590673575129534 * (float10)0.01 * (float10)46.21 *
            (float10)0.001 + (float10)1.0;
  }
  else {
    fVar1 = (float10)param_1;
  }
  if (fVar1 < (float10)0.0) {
    fVar1 = (float10)0.0;
  }
  return fVar1;
}

