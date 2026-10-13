/* Address: 004016c2; Ghidra reconstructed reference code. */

uint thunk_FUN_004ad2c0(void)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;
  char in_stack_00000072;
  short in_stack_00000406;
  char in_stack_00000408;
  char in_stack_0000047a;
  short in_stack_0000080e;
  char in_stack_00000810;
  
  pbVar4 = &stack0x0000040c;
  pbVar2 = &stack0x00000004;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_004ad2f5:
      uVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_004ad2fa;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_004ad2f5;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_004ad2fa:
  if (uVar3 != 0) {
    return uVar3 & 0xffffff00;
  }
  pbVar4 = &stack0x00000443;
  pbVar2 = &stack0x0000003b;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_004ad336:
      uVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_004ad33b;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_004ad336;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_004ad33b:
  if (uVar3 != 0) {
    return uVar3 & 0xffffff00;
  }
  if (in_stack_00000072 != in_stack_0000047a) {
    return 0;
  }
  if (in_stack_00000406 != in_stack_0000080e) {
    return 0;
  }
  return (uint)(in_stack_00000408 == in_stack_00000810);
}

