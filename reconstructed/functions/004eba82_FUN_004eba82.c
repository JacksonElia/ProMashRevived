/* Address: 004eba82; Ghidra reconstructed reference code. */

uint __thiscall FUN_004eba82(void *this,int param_1)

{
  uint uVar1;
  
  if (1 < DAT_0050a34c) {
    uVar1 = FUN_004e667b(this,param_1,8);
    return uVar1;
  }
  return (byte)PTR_DAT_0050a140[param_1 * 2] & 8;
}

