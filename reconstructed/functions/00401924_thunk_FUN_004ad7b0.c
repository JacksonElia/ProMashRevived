/* Address: 00401924; Ghidra reconstructed reference code. */

uint thunk_FUN_004ad7b0(void)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint3 uVar4;
  byte *pbVar5;
  bool bVar6;
  char in_stack_00000103;
  uint in_stack_00000104;
  uint in_stack_00000108;
  uint in_stack_00000110;
  uint in_stack_00000114;
  uint in_stack_00000120;
  undefined4 in_stack_00000124;
  char in_stack_00000227;
  uint in_stack_00000228;
  uint in_stack_0000022c;
  uint in_stack_00000234;
  uint in_stack_00000238;
  undefined4 in_stack_00000244;
  undefined4 in_stack_00000248;
  
  pbVar5 = &stack0x00000128;
  pbVar2 = &stack0x00000004;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_004ad7e5:
      uVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_004ad7ea;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_004ad7e5;
    pbVar2 = pbVar2 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_004ad7ea:
  if (uVar3 != 0) {
    return uVar3 & 0xffffff00;
  }
  if (in_stack_00000103 != in_stack_00000227) {
    return 0;
  }
  if (in_stack_00000104 != in_stack_00000228) {
    return in_stack_00000228 & 0xffffff00;
  }
  if (in_stack_00000108 != in_stack_0000022c) {
    return in_stack_0000022c & 0xffffff00;
  }
  if (in_stack_00000110 != in_stack_00000234) {
    return in_stack_00000110 & 0xffffff00;
  }
  if (in_stack_00000114 != in_stack_00000238) {
    return in_stack_00000238 & 0xffffff00;
  }
  uVar4 = (uint3)(in_stack_00000120 >> 8);
  if ((char)in_stack_00000120 != (char)in_stack_00000244) {
    return (uint)uVar4 << 8;
  }
  if ((char)(in_stack_00000120 >> 8) != (char)((uint)in_stack_00000244 >> 8)) {
    return (uint)uVar4 << 8;
  }
  if ((char)(in_stack_00000120 >> 0x10) != (char)((uint)in_stack_00000244 >> 0x10)) {
    return (in_stack_00000120 >> 0x18) << 8;
  }
  uVar4 = (uint3)((uint)in_stack_00000124 >> 8);
  if ((char)in_stack_00000124 != (char)in_stack_00000248) {
    return (uint)uVar4 << 8;
  }
  if ((char)((uint)in_stack_00000124 >> 8) != (char)((uint)in_stack_00000248 >> 8)) {
    return (uint)uVar4 << 8;
  }
  return (uint)CONCAT11((char)((uint)in_stack_00000124 >> 0x18),
                        (char)((uint)in_stack_00000124 >> 0x10) ==
                        (char)((uint)in_stack_00000248 >> 0x10));
}

