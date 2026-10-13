/* Address: 004014ce; Ghidra reconstructed reference code. */

uint __cdecl thunk_FUN_0045a4b0(byte *param_1,byte *param_2)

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
LAB_0045a4e8:
      uVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_0045a4ed;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar4[1];
    bVar8 = bVar3 < pbVar7[1];
    if (bVar3 != pbVar7[1]) goto LAB_0045a4e8;
    pbVar4 = pbVar4 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_0045a4ed:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  fVar1 = *(float *)(param_1 + 0x1b);
  fVar2 = *(float *)(param_2 + 0x1b);
  if ((fVar1 == fVar2) == 0) {
    return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = *(float *)(param_1 + 0x1f);
  fVar2 = *(float *)(param_2 + 0x1f);
  if ((fVar1 == fVar2) == 0) {
    return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = *(float *)(param_1 + 0x23);
  fVar2 = *(float *)(param_2 + 0x23);
  if ((fVar1 == fVar2) == 0) {
    return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = *(float *)(param_1 + 0x27);
  fVar2 = *(float *)(param_2 + 0x27);
  if ((fVar1 == fVar2) == 0) {
    return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = *(float *)(param_1 + 0x2b);
  fVar2 = *(float *)(param_2 + 0x2b);
  if ((fVar1 == fVar2) == 0) {
    return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = *(float *)(param_1 + 0x2f);
  fVar2 = *(float *)(param_2 + 0x2f);
  if ((fVar1 == fVar2) == 0) {
    return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = *(float *)(param_1 + 0x33);
  fVar2 = *(float *)(param_2 + 0x33);
  if ((fVar1 == fVar2) == 0) {
    return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  }
  pbVar4 = param_2 + 0x3b;
  pbVar7 = param_1 + 0x3b;
  do {
    bVar3 = *pbVar7;
    bVar8 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_0045a5b2:
      uVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_0045a5b7;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar7[1];
    bVar8 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_0045a5b2;
    pbVar7 = pbVar7 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_0045a5b7:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  fVar1 = *(float *)(param_1 + 0xd6);
  fVar2 = *(float *)(param_2 + 0xd6);
  if ((fVar1 == fVar2) == 0) {
    return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = *(float *)(param_1 + 0xda);
  fVar2 = *(float *)(param_2 + 0xda);
  uVar6 = (uint3)(byte)(fVar1 < fVar2 |
                        (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                       (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8));
  if ((fVar1 == fVar2) == 0) {
    return (uint)uVar6 << 8;
  }
  return CONCAT31(uVar6,1);
}

