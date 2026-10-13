/* Address: 00401870; Ghidra reconstructed reference code. */

void __cdecl
thunk_FUN_0044e7f0(float param_1,float param_2,int param_3,float *param_4,float *param_5)

{
  *param_4 = ((param_1 - param_2) / param_1) * (60.0 / (float)param_3) * 100.0;
  *param_5 = (param_1 - param_2) * (60.0 / (float)param_3);
  if (*param_4 < 0.0) {
    *param_4 = 0.0;
  }
  if (*param_5 < 0.0) {
    *param_5 = 0.0;
  }
  return;
}

