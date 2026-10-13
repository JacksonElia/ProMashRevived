/* Address: 004e27af; Ghidra reconstructed reference code. */

float10 __thiscall FUN_004e27af(undefined *param_1,byte *param_2)

{
  uint uVar1;
  byte *this;
  undefined *puVar2;
  
  while( true ) {
    if (DAT_0050a34c < 2) {
      uVar1 = (byte)PTR_DAT_0050a140[(uint)*param_2 * 2] & 8;
      param_1 = PTR_DAT_0050a140;
    }
    else {
      puVar2 = (undefined *)0x8;
      uVar1 = FUN_004e667b(param_1,(uint)*param_2,8);
      param_1 = puVar2;
    }
    if (uVar1 == 0) break;
    param_2 = param_2 + 1;
  }
  this = param_2;
  _strlen((char *)param_2);
  puVar2 = FUN_004e6562(this,param_2);
  return (float10)*(double *)(puVar2 + 0x10);
}

