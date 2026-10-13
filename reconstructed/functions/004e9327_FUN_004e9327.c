/* Address: 004e9327; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004e9327(void)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_004e938b(&local_10,(uint *)&stack0x00000004);
  _DAT_0051c558 = FUN_004ec67f(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_0051c530);
  _DAT_0051c550 = (int)DAT_0051c532;
  _DAT_0051c554 = (int)DAT_0051c530;
  _DAT_0051c55c = &DAT_0051c534;
  return &DAT_0051c550;
}

