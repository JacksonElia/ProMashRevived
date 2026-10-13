/* Address: 004013a2; Ghidra reconstructed reference code. */

uint __cdecl thunk_FUN_00474d20(byte *param_1,byte *param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  uint3 uVar6;
  byte *pbVar7;
  bool bVar8;
  
  pbVar4 = param_1;
  pbVar7 = param_2;
  do {
    bVar3 = *pbVar4;
    bVar8 = bVar3 < *pbVar7;
    if (bVar3 != *pbVar7) {
LAB_00474d58:
      uVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_00474d5d;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar4[1];
    bVar8 = bVar3 < pbVar7[1];
    if (bVar3 != pbVar7[1]) goto LAB_00474d58;
    pbVar4 = pbVar4 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_00474d5d:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  fVar1 = *(float *)(param_1 + 0x37);
  fVar2 = *(float *)(param_2 + 0x37);
  if ((fVar1 == fVar2) == 0) {
    return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = *(float *)(param_1 + 0x3b);
  fVar2 = *(float *)(param_2 + 0x3b);
  uVar6 = (uint3)(byte)(fVar1 < fVar2 |
                        (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                       (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8));
  if ((fVar1 == fVar2) == 0) {
    return (uint)uVar6 << 8;
  }
  if (param_1[0x3f] != param_2[0x3f]) {
    return (uint)uVar6 << 8;
  }
  fVar1 = *(float *)(param_1 + 0x40);
  fVar2 = *(float *)(param_2 + 0x40);
  if ((fVar1 == fVar2) == 0) {
    return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = *(float *)(param_1 + 0x44);
  fVar2 = *(float *)(param_2 + 0x44);
  if ((fVar1 == fVar2) == 0) {
    return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = *(float *)(param_1 + 0x48);
  fVar2 = *(float *)(param_2 + 0x48);
  if ((fVar1 == fVar2) == 0) {
    return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = *(float *)(param_1 + 0x4c);
  fVar2 = *(float *)(param_2 + 0x4c);
  uVar6 = (uint3)(byte)(fVar1 < fVar2 |
                        (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                       (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8));
  if ((fVar1 == fVar2) == 0) {
    return (uint)uVar6 << 8;
  }
  if (param_1[0x50] != param_2[0x50]) {
    return (uint)uVar6 << 8;
  }
  if (param_1[0x51] != param_2[0x51]) {
    return (uint)uVar6 << 8;
  }
  fVar1 = *(float *)(param_1 + 0x52);
  fVar2 = *(float *)(param_2 + 0x52);
  if ((fVar1 == fVar2) == 0) {
    return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  }
  pbVar4 = param_2 + 0x56;
  pbVar7 = param_1 + 0x56;
  do {
    bVar3 = *pbVar7;
    bVar8 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_00474e55:
      uVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_00474e5a;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar7[1];
    bVar8 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_00474e55;
    pbVar7 = pbVar7 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_00474e5a:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  pbVar4 = param_2 + 0xf1;
  pbVar7 = param_1 + 0xf1;
  do {
    bVar3 = *pbVar7;
    bVar8 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_00474e99:
      uVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_00474e9e;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar7[1];
    bVar8 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_00474e99;
    pbVar7 = pbVar7 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_00474e9e:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  pbVar4 = param_2 + 0x128;
  pbVar7 = param_1 + 0x128;
  do {
    bVar3 = *pbVar7;
    bVar8 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_00474edd:
      uVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_00474ee2;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar7[1];
    bVar8 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_00474edd;
    pbVar7 = pbVar7 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_00474ee2:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  pbVar4 = param_2 + 0x1c3;
  pbVar7 = param_1 + 0x1c3;
  do {
    bVar3 = *pbVar7;
    bVar8 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_00474f21:
      uVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_00474f26;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar7[1];
    bVar8 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_00474f21;
    pbVar7 = pbVar7 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_00474f26:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  fVar1 = *(float *)(param_1 + 0x25e);
  fVar2 = *(float *)(param_2 + 0x25e);
  if ((fVar1 == fVar2) == 0) {
    return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = *(float *)(param_1 + 0x262);
  fVar2 = *(float *)(param_2 + 0x262);
  uVar6 = (uint3)(byte)(fVar1 < fVar2 |
                        (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                       (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8));
  if ((fVar1 == fVar2) == 0) {
    return (uint)uVar6 << 8;
  }
  return CONCAT31(uVar6,1);
}

