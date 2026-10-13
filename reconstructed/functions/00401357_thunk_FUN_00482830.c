/* Address: 00401357; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_00482830(float param_1)

{
  float10 in_ST0;
  
  if (DAT_00517c9b == '\0') {
    in_ST0 = (float10)param_1;
  }
  else {
    if (DAT_00517c9b == '\x01') {
      return (float10)param_1 * (float10)0.5076142131979695;
    }
    if ((DAT_00517c9b == '\x02') &&
       (in_ST0 = ((float10)param_1 + (float10)1.2) * (float10)0.37735849056603776,
       in_ST0 < (float10)0.0)) {
      return (float10)0.0;
    }
  }
  return in_ST0;
}

