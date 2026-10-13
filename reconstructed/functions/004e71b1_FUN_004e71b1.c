/* Address: 004e71b1; Ghidra reconstructed reference code. */

uint __cdecl FUN_004e71b1(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  void *this;
  
  do {
    *param_1 = *param_1 + 1;
    uVar1 = FUN_004e7180(param_2);
    uVar2 = FUN_004eba82(this,uVar1);
  } while (uVar2 != 0);
  return uVar1;
}

