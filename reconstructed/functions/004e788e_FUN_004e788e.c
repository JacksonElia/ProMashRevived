/* Address: 004e788e; Ghidra reconstructed reference code. */

float10 __cdecl FUN_004e788e(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = FUN_004e793c(param_2);
  if (iVar1 != 0) {
    FUN_004e7b65();
    iVar1 = FUN_004ebcad();
    if (iVar1 == 0) {
      FUN_004e7916(param_1);
    }
    return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
  }
  FUN_004e7b65();
  FUN_004e7916(param_1);
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}

