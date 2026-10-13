/* Address: 004eb762; Ghidra reconstructed reference code. */

uint __thiscall FUN_004eb762(void *this,undefined4 *param_1,int *param_2,byte *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  ushort local_10 [6];
  
  uVar1 = FUN_004eb291(this,local_10,param_2,param_3,param_4,0,0,0);
  iVar2 = FUN_004e90b6(local_10,param_1);
  if (iVar2 == 1) {
    uVar1 = uVar1 | 2;
  }
  return uVar1;
}

