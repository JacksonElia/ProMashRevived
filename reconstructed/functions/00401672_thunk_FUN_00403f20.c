/* Address: 00401672; Ghidra reconstructed reference code. */

uint __cdecl thunk_FUN_00403f20(byte *param_1,byte *param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  float *pfVar8;
  bool bVar9;
  
  pbVar4 = param_1;
  pbVar7 = param_2;
  do {
    bVar3 = *pbVar4;
    bVar9 = bVar3 < *pbVar7;
    if (bVar3 != *pbVar7) {
LAB_00403f54:
      uVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_00403f59;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar4[1];
    bVar9 = bVar3 < pbVar7[1];
    if (bVar3 != pbVar7[1]) goto LAB_00403f54;
    pbVar4 = pbVar4 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_00403f59:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  pbVar4 = param_2 + 0xff;
  pbVar7 = param_1 + 0xff;
  do {
    bVar3 = *pbVar7;
    bVar9 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_00403f94:
      uVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_00403f99;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar7[1];
    bVar9 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_00403f94;
    pbVar7 = pbVar7 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_00403f99:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  pbVar4 = param_2 + 0x1fe;
  pbVar7 = param_1 + 0x1fe;
  do {
    bVar3 = *pbVar7;
    bVar9 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_00403fd4:
      uVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_00403fd9;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar7[1];
    bVar9 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_00403fd4;
    pbVar7 = pbVar7 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_00403fd9:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  pbVar4 = param_2 + 0x2fd;
  pbVar7 = param_1 + 0x2fd;
  do {
    bVar3 = *pbVar7;
    bVar9 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_00404014:
      uVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_00404019;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar7[1];
    bVar9 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_00404014;
    pbVar7 = pbVar7 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_00404019:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  pbVar4 = param_2 + 0x3fc;
  pbVar7 = param_1 + 0x3fc;
  do {
    bVar3 = *pbVar7;
    bVar9 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_00404054:
      uVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_00404059;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar7[1];
    bVar9 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_00404054;
    pbVar7 = pbVar7 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  uVar5 = 0;
LAB_00404059:
  if (uVar5 != 0) {
    return uVar5 & 0xffffff00;
  }
  pbVar4 = param_2 + 0x4fb;
  pbVar7 = param_1 + 0x4fb;
  do {
    bVar3 = *pbVar7;
    bVar9 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_00404094:
      pbVar4 = (byte *)((1 - (uint)bVar9) - (uint)(bVar9 != 0));
      goto LAB_00404099;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar7[1];
    bVar9 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_00404094;
    pbVar7 = pbVar7 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  pbVar4 = (byte *)0x0;
LAB_00404099:
  if (pbVar4 == (byte *)0x0) {
    pbVar4 = param_2 + 0x14fb;
    do {
      if (pbVar4[(int)param_1 - (int)param_2] != *pbVar4) goto LAB_0040409d;
      pbVar4 = pbVar4 + 1;
    } while ((int)(pbVar4 + (-0x14fb - (int)param_2)) < 5);
    iVar6 = 0;
    pfVar8 = (float *)(param_1 + 0x153c);
    pbVar7 = param_2 + 0x1500;
    while (pbVar4 = *(byte **)(pbVar7 + ((int)param_1 - (int)param_2)), pbVar4 == *(byte **)pbVar7)
    {
      fVar1 = *pfVar8;
      fVar2 = *(float *)(pbVar7 + 0x3c);
      pbVar4 = (byte *)CONCAT22((short)((uint)pbVar4 >> 0x10),
                                (ushort)(fVar1 < fVar2) << 8 |
                                (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                (ushort)(fVar1 == fVar2) << 0xe);
      if ((fVar1 == fVar2) == 0) break;
      iVar6 = iVar6 + 1;
      pbVar7 = pbVar7 + 4;
      pfVar8 = pfVar8 + 1;
      if (0xe < iVar6) {
        return CONCAT31((int3)((uint)pbVar4 >> 8),1);
      }
    }
  }
LAB_0040409d:
  return (uint)pbVar4 & 0xffffff00;
}

