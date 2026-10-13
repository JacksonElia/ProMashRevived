/* Address: 00401a19; Ghidra reconstructed reference code. */

void __cdecl
thunk_FUN_00483240(float param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6,float *param_7,float *param_8,float *param_9)

{
  float fVar1;
  
  *param_2 = param_1 * 0.125;
  *param_3 = param_1 * 0.0625;
  *param_4 = param_1 * 0.03125;
  *param_5 = param_1 * 0.0078125;
  *param_6 = param_1 * 0.0078125 * 0.032258064;
  fVar1 = *param_5;
  *param_8 = fVar1 * 3.7853;
  *param_7 = fVar1 * 3.7853 * 1000.0;
  *param_9 = *param_8 * 0.01;
  return;
}

