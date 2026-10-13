/* Address: 00401523; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_0044b190(float param_1,float param_2,float param_3,float param_4)

{
  return ((((float10)param_2 - (float10)1.0) * (float10)1000.0 * (float10)param_4 +
          ((float10)param_1 - (float10)1.0) * (float10)1000.0 * (float10)param_3) /
         ((float10)param_3 + (float10)param_4)) * (float10)0.001 + (float10)1.0;
}

