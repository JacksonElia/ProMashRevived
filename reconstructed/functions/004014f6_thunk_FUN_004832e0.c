/* Address: 004014f6; Ghidra reconstructed reference code. */

void __cdecl
thunk_FUN_004832e0(float param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6,float *param_7,float *param_8,float *param_9)

{
  float fVar1;
  
  *param_2 = param_1 * 0.05;
  *param_3 = param_1 * 0.00625;
  *param_6 = param_1 * 0.00625 * 0.027777778;
  *param_4 = param_1 * 0.96;
  *param_5 = *param_3 * 1.201;
  fVar1 = *param_3;
  *param_8 = fVar1 * 4.546;
  *param_7 = fVar1 * 4.546 * 1000.0;
  *param_9 = *param_8 * 0.01;
  return;
}

