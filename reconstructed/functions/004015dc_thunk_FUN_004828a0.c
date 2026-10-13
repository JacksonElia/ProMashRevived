/* Address: 004015dc; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_004828a0(float param_1)

{
  float10 fVar1;
  
  if (DAT_00517c95 == '\0') {
    fVar1 = (float10)param_1;
  }
  else if (DAT_00517c95 == '\x01') {
    fVar1 = ((float10)param_1 - (float10)1.0) * (float10)1000.0;
  }
  else if (DAT_00517c95 == '\x02') {
    fVar1 = ((float10)param_1 - (float10)1.0) * (float10)1000.0 * (float10)0.02164033758926639 *
            (float10)100.0 * (float10)3.86;
  }
  else {
    fVar1 = (float10)param_1;
  }
  if (fVar1 < (float10)0.0) {
    fVar1 = (float10)0.0;
  }
  return fVar1;
}

