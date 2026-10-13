/* Address: 0040112c; Ghidra reconstructed reference code. */

uint __cdecl thunk_FUN_004527f0(byte *param_1,byte *param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  uint3 uVar7;
  int iVar6;
  byte *pbVar8;
  bool bVar9;
  
  pbVar4 = param_1;
  pbVar8 = param_2;
  do {
    bVar3 = *pbVar4;
    bVar9 = bVar3 < *pbVar8;
    if (bVar3 != *pbVar8) {
LAB_00452828:
      uVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_0045282d;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar4[1];
    bVar9 = bVar3 < pbVar8[1];
    if (bVar3 != pbVar8[1]) goto LAB_00452828;
    pbVar4 = pbVar4 + 2;
    pbVar8 = pbVar8 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_0045282d:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  if (param_1[0x37] != param_2[0x37]) {
    return 0;
  }
  iVar6 = *(int *)(param_2 + 0x38);
  uVar7 = (uint3)((uint)iVar6 >> 8);
  if (*(int *)(param_1 + 0x38) != iVar6) {
    return (uint)uVar7 << 8;
  }
  if (param_1[0x3c] != param_2[0x3c]) {
    return (uint)uVar7 << 8;
  }
  if (param_1[0x3d] != param_2[0x3d]) {
    return (uint)uVar7 << 8;
  }
  if (param_1[0x3e] != param_2[0x3e]) {
    return (uint)uVar7 << 8;
  }
  fVar1 = *(float *)(param_1 + 0x3f);
  fVar2 = *(float *)(param_2 + 0x3f);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT22((short)((uint)iVar6 >> 0x10),
                    (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                    (ushort)(fVar1 == fVar2) << 0xe);
  }
  pbVar4 = param_2 + 0x43;
  pbVar8 = param_1 + 0x43;
  do {
    bVar3 = *pbVar8;
    bVar9 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_004528cf:
      uVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_004528d4;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar8[1];
    bVar9 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_004528cf;
    pbVar8 = pbVar8 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_004528d4:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  pbVar4 = param_2 + 0x142;
  pbVar8 = param_1 + 0x142;
  while( true ) {
    bVar3 = *pbVar8;
    bVar9 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) break;
    if (bVar3 == 0) {
      return 1;
    }
    bVar3 = pbVar8[1];
    bVar9 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) break;
    pbVar8 = pbVar8 + 2;
    pbVar4 = pbVar4 + 2;
    if (bVar3 == 0) {
      return 1;
    }
  }
  iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
  return CONCAT31((int3)((uint)iVar6 >> 8),iVar6 == 0);
}

