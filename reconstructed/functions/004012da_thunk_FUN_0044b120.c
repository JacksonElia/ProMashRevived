/* Address: 004012da; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_0044b120(float param_1,float param_2,float param_3)

{
  if ((float10)param_2 + (float10)param_3 != (float10)0.0) {
    return ((((float10)param_1 - (float10)1.0) * (float10)1000.0 * (float10)param_2) /
           ((float10)param_2 + (float10)param_3)) * (float10)0.001 + (float10)1.0;
  }
  return (float10)0.0 * (float10)0.001 + (float10)1.0;
}

