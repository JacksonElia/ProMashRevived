/* Address: 00401262; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint thunk_FUN_00404640(void)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  byte *pbVar4;
  uint3 uVar5;
  undefined2 uVar6;
  undefined2 extraout_var;
  int iVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 auStackY_1cc [45];
  undefined4 uStackY_118;
  undefined4 auStackY_114 [10];
  undefined4 auStackY_ec [23];
  undefined4 auStackY_90 [3];
  float in_stack_ffffff7c;
  float in_stack_ffffff80;
  float in_stack_ffffff84;
  undefined4 auStack_4c [8];
  undefined4 auStack_2c [5];
  undefined4 uStack_18;
  
  puVar9 = &DAT_00592be0;
  puVar10 = auStack_2c;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  puVar9 = &DAT_005926a0;
  puVar10 = auStack_4c;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  uVar3 = thunk_FUN_00403790();
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  pbVar8 = (byte *)&DAT_00592ae0;
  pbVar4 = (byte *)&DAT_00592580;
  do {
    bVar1 = *pbVar4;
    bVar11 = bVar1 < *pbVar8;
    if (bVar1 != *pbVar8) {
LAB_004046a7:
      uVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_004046ac;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar11 = bVar1 < pbVar8[1];
    if (bVar1 != pbVar8[1]) goto LAB_004046a7;
    pbVar4 = pbVar4 + 2;
    pbVar8 = pbVar8 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_004046ac:
  if (uVar3 != 0) {
    return uVar3 & 0xffffff00;
  }
  pbVar8 = &DAT_00592480;
  pbVar4 = (byte *)&DAT_005898c0;
  do {
    bVar1 = *pbVar4;
    bVar11 = bVar1 < *pbVar8;
    if (bVar1 != *pbVar8) {
LAB_004046e8:
      uVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_004046ed;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar11 = bVar1 < pbVar8[1];
    if (bVar1 != pbVar8[1]) goto LAB_004046e8;
    pbVar4 = pbVar4 + 2;
    pbVar8 = pbVar8 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_004046ed:
  if (uVar3 != 0) {
    return uVar3 & 0xffffff00;
  }
  uVar5 = (uint3)(byte)((ushort)DAT_00592062 >> 8);
  if (DAT_00592062 != DAT_00597e20) {
    return (uint)uVar5 << 8;
  }
  if (DAT_00592060 != DAT_00592680) {
    return (uint)uVar5 << 8;
  }
  if (DAT_005929a8 != DAT_00592c98) {
    return (uint)uVar5 << 8;
  }
  if ((_DAT_00592818 == DAT_004f4a34) == 0) {
    return (uint)(ushort)((ushort)(_DAT_00592818 < DAT_004f4a34) << 8 |
                          (ushort)(NAN(_DAT_00592818) || NAN(DAT_004f4a34)) << 10 |
                         (ushort)(_DAT_00592818 == DAT_004f4a34) << 0xe);
  }
  if ((_DAT_00592240 == DAT_004f4a38) == 0) {
    return (uint)(ushort)((ushort)(_DAT_00592240 < DAT_004f4a38) << 8 |
                          (ushort)(NAN(_DAT_00592240) || NAN(DAT_004f4a38)) << 10 |
                         (ushort)(_DAT_00592240 == DAT_004f4a38) << 0xe);
  }
  if ((_DAT_00592810 == DAT_004f4a3c) == 0) {
    return (uint)(ushort)((ushort)(_DAT_00592810 < DAT_004f4a3c) << 8 |
                          (ushort)(NAN(_DAT_00592810) || NAN(DAT_004f4a3c)) << 10 |
                         (ushort)(_DAT_00592810 == DAT_004f4a3c) << 0xe);
  }
  puVar9 = (undefined4 *)&DAT_00592820;
  puVar10 = auStackY_90;
  for (iVar7 = 0x20; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
  puVar9 = &DAT_00592d80;
  puVar10 = auStackY_114;
  for (iVar7 = 0x20; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
  uStackY_118 = 0x4047b2;
  uVar3 = thunk_FUN_004038a0();
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  uStack_18 = 0x4047cf;
  uVar3 = thunk_FUN_00403c50((byte *)&DAT_00592e20,&DAT_0058d040);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  uVar5 = (uint3)(uVar3 >> 8);
  if (DAT_00592380 != DAT_005134a8) {
    return (uint)uVar5 << 8;
  }
  if (DAT_0059267f != DAT_005134a9) {
    return (uint)uVar5 << 8;
  }
  if (DAT_0058d018 != DAT_005134b0) {
    return DAT_005134b0 & 0xffffff00;
  }
  if (DAT_0058d00c != DAT_005134b4) {
    return DAT_0058d00c & 0xffffff00;
  }
  if (DAT_0058d010 != DAT_005134b8) {
    return DAT_005134b8 & 0xffffff00;
  }
  if (DAT_0058d014 != DAT_005134bc) {
    return DAT_005134bc & 0xffffff00;
  }
  uVar6 = (undefined2)(DAT_005134bc >> 0x10);
  if ((_DAT_0059aa40 == DAT_005134c4) == 0) {
    return CONCAT22(uVar6,(ushort)(_DAT_0059aa40 < DAT_005134c4) << 8 |
                          (ushort)(NAN(_DAT_0059aa40) || NAN(DAT_005134c4)) << 10 |
                          (ushort)(_DAT_0059aa40 == DAT_005134c4) << 0xe);
  }
  if ((_DAT_0059aa4c == DAT_005134c8) == 0) {
    return CONCAT22(uVar6,(ushort)(_DAT_0059aa4c < DAT_005134c8) << 8 |
                          (ushort)(NAN(_DAT_0059aa4c) || NAN(DAT_005134c8)) << 10 |
                          (ushort)(_DAT_0059aa4c == DAT_005134c8) << 0xe);
  }
  if ((_DAT_0059aa48 == DAT_005134cc) == 0) {
    return CONCAT22(uVar6,(ushort)(_DAT_0059aa48 < DAT_005134cc) << 8 |
                          (ushort)(NAN(_DAT_0059aa48) || NAN(DAT_005134cc)) << 10 |
                          (ushort)(_DAT_0059aa48 == DAT_005134cc) << 0xe);
  }
  if ((_DAT_0059aa44 == DAT_005134d0) == 0) {
    return CONCAT22(uVar6,(ushort)(_DAT_0059aa44 < DAT_005134d0) << 8 |
                          (ushort)(NAN(_DAT_0059aa44) || NAN(DAT_005134d0)) << 10 |
                          (ushort)(_DAT_0059aa44 == DAT_005134d0) << 0xe);
  }
  if ((_DAT_005993c0 == DAT_004f4a30) == 0) {
    return CONCAT22(uVar6,(ushort)(_DAT_005993c0 < DAT_004f4a30) << 8 |
                          (ushort)(NAN(_DAT_005993c0) || NAN(DAT_004f4a30)) << 10 |
                          (ushort)(_DAT_005993c0 == DAT_004f4a30) << 0xe);
  }
  puVar9 = &DAT_0059aa60;
  puVar10 = auStack_4c + 1;
  for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  puVar9 = &DAT_005926c0;
  puVar10 = (undefined4 *)&stack0xffffff7c;
  for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  auStackY_90[2] = 0x4048fc;
  uVar2 = thunk_FUN_00403e10(in_stack_ffffff7c,in_stack_ffffff80,in_stack_ffffff84);
  if ((char)uVar2 == '\0') {
    return CONCAT22(extraout_var,uVar2);
  }
  puVar9 = &DAT_005134e8;
  puVar10 = auStackY_ec;
  for (iVar7 = 0x37; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  puVar9 = &DAT_005923a0;
  puVar10 = auStackY_1cc;
  for (iVar7 = 0x37; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  uVar3 = thunk_FUN_004ad530();
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  puVar9 = &DAT_005135c8;
  puVar10 = auStackY_ec;
  for (iVar7 = 0x37; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  puVar9 = &DAT_0059a960;
  puVar10 = auStackY_1cc;
  for (iVar7 = 0x37; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  uVar3 = thunk_FUN_004ad530();
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  puVar9 = &DAT_005136a8;
  puVar10 = auStackY_ec;
  for (iVar7 = 0x37; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  puVar9 = &DAT_00592ca0;
  puVar10 = auStackY_1cc;
  for (iVar7 = 0x37; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  uVar3 = thunk_FUN_004ad530();
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  puVar9 = &DAT_00513788;
  puVar10 = auStackY_ec;
  for (iVar7 = 0x37; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  puVar9 = &DAT_00592260;
  puVar10 = auStackY_1cc;
  for (iVar7 = 0x37; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  uVar3 = thunk_FUN_004ad530();
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  puVar9 = &DAT_00513948;
  puVar10 = auStackY_ec;
  for (iVar7 = 0x37; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  puVar9 = &DAT_00592080;
  puVar10 = auStackY_1cc;
  for (iVar7 = 0x37; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  uVar3 = thunk_FUN_004ad530();
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  puVar9 = &DAT_00513a28;
  puVar10 = auStackY_ec;
  for (iVar7 = 0x37; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  puVar9 = &DAT_00592160;
  puVar10 = auStackY_1cc;
  for (iVar7 = 0x37; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  uVar3 = thunk_FUN_004ad530();
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  puVar9 = (undefined4 *)&DAT_00513b08;
  puVar10 = auStackY_ec;
  for (iVar7 = 0x37; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  puVar9 = &DAT_005928c0;
  puVar10 = auStackY_1cc;
  for (iVar7 = 0x37; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  uVar3 = thunk_FUN_004ad530();
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  uVar6 = (undefined2)(uVar3 >> 0x10);
  if ((_DAT_0058d020 == DAT_00518754) == 0) {
    return CONCAT22(uVar6,(ushort)(_DAT_0058d020 < DAT_00518754) << 8 |
                          (ushort)(NAN(_DAT_0058d020) || NAN(DAT_00518754)) << 10 |
                          (ushort)(_DAT_0058d020 == DAT_00518754) << 0xe);
  }
  if ((_DAT_005929a4 == DAT_00513f68) == 0) {
    return CONCAT22(uVar6,(ushort)(_DAT_005929a4 < DAT_00513f68) << 8 |
                          (ushort)(NAN(_DAT_005929a4) || NAN(DAT_00513f68)) << 10 |
                          (ushort)(_DAT_005929a4 == DAT_00513f68) << 0xe);
  }
  if ((_DAT_005993c4 == DAT_00513f6c) == 0) {
    return CONCAT22(uVar6,(ushort)(_DAT_005993c4 < DAT_00513f6c) << 8 |
                          (ushort)(NAN(_DAT_005993c4) || NAN(DAT_00513f6c)) << 10 |
                          (ushort)(_DAT_005993c4 == DAT_00513f6c) << 0xe);
  }
  if ((_DAT_005929ac == DAT_00513f70) == 0) {
    return CONCAT22(uVar6,(ushort)(_DAT_005929ac < DAT_00513f70) << 8 |
                          (ushort)(NAN(_DAT_005929ac) || NAN(DAT_00513f70)) << 10 |
                          (ushort)(_DAT_005929ac == DAT_00513f70) << 0xe);
  }
  if ((_DAT_00592c84 == DAT_00513f80) == 0) {
    return CONCAT22(uVar6,(ushort)(_DAT_00592c84 < DAT_00513f80) << 8 |
                          (ushort)(NAN(_DAT_00592c84) || NAN(DAT_00513f80)) << 10 |
                          (ushort)(_DAT_00592c84 == DAT_00513f80) << 0xe);
  }
  if ((_DAT_00592040 == DAT_00513f74) == 0) {
    return CONCAT22(uVar6,(ushort)(_DAT_00592040 < DAT_00513f74) << 8 |
                          (ushort)(NAN(_DAT_00592040) || NAN(DAT_00513f74)) << 10 |
                          (ushort)(_DAT_00592040 == DAT_00513f74) << 0xe);
  }
  if ((_DAT_00592c94 == DAT_00513f78) == 0) {
    return CONCAT22(uVar6,(ushort)(_DAT_00592c94 < DAT_00513f78) << 8 |
                          (ushort)(NAN(_DAT_00592c94) || NAN(DAT_00513f78)) << 10 |
                          (ushort)(_DAT_00592c94 == DAT_00513f78) << 0xe);
  }
  if ((_DAT_00597e24 == DAT_00513f7c) == 0) {
    return CONCAT22(uVar6,(ushort)(_DAT_00597e24 < DAT_00513f7c) << 8 |
                          (ushort)(NAN(_DAT_00597e24) || NAN(DAT_00513f7c)) << 10 |
                          (ushort)(_DAT_00597e24 == DAT_00513f7c) << 0xe);
  }
  uStack_18 = 0x404b97;
  uVar3 = thunk_FUN_00403f20((byte *)&DAT_00597e40,(byte *)&DAT_005993e0);
  return CONCAT31((int3)(uVar3 >> 8),(char)uVar3 != '\0');
}

