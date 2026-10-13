/* Address: 00401023; Ghidra reconstructed reference code. */

uint __cdecl thunk_FUN_004dc950(byte *param_1,byte *param_2)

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
LAB_004dc988:
      uVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004dc98d;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar4[1];
    bVar8 = bVar3 < pbVar7[1];
    if (bVar3 != pbVar7[1]) goto LAB_004dc988;
    pbVar4 = pbVar4 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_004dc98d:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  pbVar4 = param_2 + 0x37;
  pbVar7 = param_1 + 0x37;
  do {
    bVar3 = *pbVar7;
    bVar8 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_004dc9c6:
      uVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004dc9cb;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar7[1];
    bVar8 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_004dc9c6;
    pbVar7 = pbVar7 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_004dc9cb:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  pbVar4 = param_2 + 0x6e;
  pbVar7 = param_1 + 0x6e;
  do {
    bVar3 = *pbVar7;
    bVar8 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_004dca04:
      uVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004dca09;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar7[1];
    bVar8 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_004dca04;
    pbVar7 = pbVar7 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_004dca09:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  if (param_1[0x87] != param_2[0x87]) {
    return 0;
  }
  if (param_1[0x88] != param_2[0x88]) {
    return 0;
  }
  pbVar4 = param_2 + 0x89;
  pbVar7 = param_1 + 0x89;
  do {
    bVar3 = *pbVar7;
    bVar8 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_004dca76:
      uVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004dca7b;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar7[1];
    bVar8 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_004dca76;
    pbVar7 = pbVar7 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_004dca7b:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  pbVar4 = param_2 + 0x124;
  pbVar7 = param_1 + 0x124;
  do {
    bVar3 = *pbVar7;
    bVar8 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_004dcaba:
      uVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004dcabf;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar7[1];
    bVar8 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_004dcaba;
    pbVar7 = pbVar7 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_004dcabf:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  fVar1 = *(float *)(param_1 + 0x1bf);
  fVar2 = *(float *)(param_2 + 0x1bf);
  if ((fVar1 == fVar2) == 0) {
    return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  }
  fVar1 = *(float *)(param_1 + 0x1c3);
  fVar2 = *(float *)(param_2 + 0x1c3);
  if ((fVar1 == fVar2) == 0) {
    return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  }
  if (*(uint *)(param_1 + 0x1c7) != *(uint *)(param_2 + 0x1c7)) {
    return *(uint *)(param_1 + 0x1c7) & 0xffffff00;
  }
  uVar5 = *(uint *)(param_2 + 0x1cb);
  if (*(uint *)(param_1 + 0x1cb) != uVar5) {
    return uVar5 & 0xffffff00;
  }
  fVar1 = *(float *)(param_1 + 0x1cf);
  fVar2 = *(float *)(param_2 + 0x1cf);
  uVar6 = (uint3)(CONCAT22((short)(uVar5 >> 0x10),
                           (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe) >> 8);
  if ((fVar1 == fVar2) == 0) {
    return (uint)uVar6 << 8;
  }
  return CONCAT31(uVar6,param_1[0x1d3] == param_2[0x1d3]);
}

