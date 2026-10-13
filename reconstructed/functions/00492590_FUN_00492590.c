/* Address: 00492590; Ghidra reconstructed reference code. */

int __cdecl
FUN_00492590(undefined4 param_1,uint param_2,undefined8 param_3,undefined4 param_4,uint param_5,
            undefined8 param_6)

{
  int iVar1;
  int iVar2;
  int local_48 [4];
  int local_38;
  int local_34;
  undefined4 local_28;
  int local_24 [4];
  int local_14;
  int local_10;
  undefined4 local_4;
  
  local_48[3] = param_3._2_4_ & 0xffff;
  local_38 = (param_2 >> 0x10) - 1;
  local_34 = (param_2 & 0xffff) - 0x76c;
  local_28 = 0xffffffff;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  iVar1 = FUN_004e233d(local_48);
  local_24[3] = param_6._2_4_ & 0xffff;
  local_14 = (param_5 >> 0x10) - 1;
  local_10 = (param_5 & 0xffff) - 0x76c;
  local_4 = 0xffffffff;
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  iVar2 = FUN_004e233d(local_24);
  return (iVar2 - iVar1) / 0x15180;
}

