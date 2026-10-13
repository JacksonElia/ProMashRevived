/* Address: 00401591; Ghidra reconstructed reference code. */

void __cdecl
thunk_FUN_004948f0(float param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  
  fVar1 = ((param_1 * 0.01) / (param_2 * 0.01 + 1.0) - 0.002) * 46.21;
  *param_4 = fVar1;
  *param_3 = fVar1 * 0.001 + 1.0;
  *param_5 = *param_4 * 0.021640338 * 100.0 * 3.86;
  return;
}

