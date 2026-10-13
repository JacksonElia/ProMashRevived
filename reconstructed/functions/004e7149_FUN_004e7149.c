/* Address: 004e7149; Ghidra reconstructed reference code. */

uint __thiscall FUN_004e7149(void *this,uint param_1)

{
  uint uVar1;
  
  if (DAT_0050a34c < 2) {
    uVar1 = (byte)PTR_DAT_0050a140[param_1 * 2] & 4;
  }
  else {
    uVar1 = FUN_004e667b(this,param_1,4);
  }
  if (uVar1 == 0) {
    param_1 = (param_1 & 0xffffffdf) - 7;
  }
  return param_1;
}

