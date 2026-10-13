/* Address: 004e7228; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_004e7228(int param_1,double param_2,double param_3)

{
  float10 fVar1;
  
  if (DAT_0050ab40 == 0) {
    fVar1 = FUN_004e788e(1,param_1);
    return fVar1;
  }
  _DAT_0051c28c = 0x21;
  FUN_004e7b65();
  return (float10)(param_2 + param_3);
}

