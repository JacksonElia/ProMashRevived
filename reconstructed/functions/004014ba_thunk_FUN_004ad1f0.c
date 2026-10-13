/* Address: 004014ba; Ghidra reconstructed reference code. */

bool thunk_FUN_004ad1f0(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  int in_stack_0000003c;
  float in_stack_00000245;
  int in_stack_00000249;
  int in_stack_0000024d;
  int in_stack_0000028c;
  float in_stack_00000495;
  int in_stack_00000499;
  int in_stack_0000049d;
  
  pbVar4 = &stack0x00000254;
  pbVar2 = &stack0x00000004;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_004ad225:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_004ad22a;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_004ad225;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_004ad22a:
  if (iVar3 != 0) {
    return false;
  }
  if (in_stack_0000003c != in_stack_0000028c) {
    return false;
  }
  if (in_stack_00000245 != in_stack_00000495) {
    return false;
  }
  if (in_stack_00000249 != in_stack_00000499) {
    return false;
  }
  return in_stack_0000024d == in_stack_0000049d;
}

