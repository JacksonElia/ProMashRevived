/* Address: 00401555; Ghidra reconstructed reference code. */

int __cdecl
thunk_FUN_00492590(undefined4 param_1,uint param_2,undefined8 param_3,undefined4 param_4,
                  uint param_5,undefined8 param_6)

{
  int iVar1;
  int iVar2;
  int aiStack_48 [4];
  int iStack_38;
  int iStack_34;
  undefined4 uStack_28;
  int aiStack_24 [4];
  int iStack_14;
  int iStack_10;
  undefined4 uStack_4;
  
  aiStack_48[3] = param_3._2_4_ & 0xffff;
  iStack_38 = (param_2 >> 0x10) - 1;
  iStack_34 = (param_2 & 0xffff) - 0x76c;
  uStack_28 = 0xffffffff;
  aiStack_48[0] = 0;
  aiStack_48[1] = 0;
  aiStack_48[2] = 0;
  iVar1 = FUN_004e233d(aiStack_48);
  aiStack_24[3] = param_6._2_4_ & 0xffff;
  iStack_14 = (param_5 >> 0x10) - 1;
  iStack_10 = (param_5 & 0xffff) - 0x76c;
  uStack_4 = 0xffffffff;
  aiStack_24[0] = 0;
  aiStack_24[1] = 0;
  aiStack_24[2] = 0;
  iVar2 = FUN_004e233d(aiStack_24);
  return (iVar2 - iVar1) / 0x15180;
}

