/* Address: 004011c2; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_004827c0(float param_1)

{
  float10 in_ST0;
  
  if (DAT_00517c9b == '\0') {
    in_ST0 = (float10)param_1;
  }
  else {
    if (DAT_00517c9b == '\x01') {
      return (float10)param_1 * (float10)1.97;
    }
    if ((DAT_00517c9b == '\x02') &&
       (in_ST0 = (float10)param_1 * (float10)2.65 - (float10)1.2, in_ST0 < (float10)0.0)) {
      return (float10)0.0;
    }
  }
  return in_ST0;
}

