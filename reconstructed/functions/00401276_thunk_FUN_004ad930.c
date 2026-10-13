/* Address: 00401276; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint thunk_FUN_004ad930(void)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined2 uVar5;
  uint3 uVar4;
  undefined3 extraout_var;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 uStack_820;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_4b4;
  undefined4 auStack_4b0 [29];
  undefined4 uStack_43c;
  undefined4 auStack_438 [8];
  undefined4 uStack_418;
  undefined4 uStack_3cc;
  undefined4 auStack_3c8 [79];
  undefined4 uStack_28c;
  undefined4 auStack_260 [15];
  undefined4 auStack_224 [14];
  undefined4 auStack_1ec [6];
  undefined4 uStack_1d4;
  undefined4 auStack_1d0 [39];
  undefined4 auStack_134 [17];
  undefined4 auStack_f0 [23];
  undefined4 uStack_94;
  undefined4 auStack_90 [16];
  undefined4 auStack_50 [16];
  
  pbVar9 = (byte *)&DAT_0057fa00;
  pbVar2 = &DAT_005817c0;
  do {
    bVar1 = *pbVar2;
    bVar12 = bVar1 < *pbVar9;
    if (bVar1 != *pbVar9) {
LAB_004ad966:
      uVar3 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      goto LAB_004ad96b;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar12 = bVar1 < pbVar9[1];
    if (bVar1 != pbVar9[1]) goto LAB_004ad966;
    pbVar2 = pbVar2 + 2;
    pbVar9 = pbVar9 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_004ad96b:
  if (uVar3 != 0) {
LAB_004ad96f:
    return uVar3 & 0xffffff00;
  }
  if (DAT_0051b800 != DAT_0057fb00) {
    return DAT_0051b800 & 0xffffff00;
  }
  if (DAT_0051b804 != DAT_0057f8fc) {
    return DAT_0057f8fc & 0xffffff00;
  }
  if (DAT_0051b808 != DAT_0057c56c) {
    return DAT_0057c56c & 0xffffff00;
  }
  uVar5 = (undefined2)(DAT_0057c56c >> 0x10);
  if ((DAT_00506dfc == DAT_0057e500) == 0) {
    return CONCAT22(uVar5,(ushort)(DAT_00506dfc < DAT_0057e500) << 8 |
                          (ushort)(NAN(DAT_00506dfc) || NAN(DAT_0057e500)) << 10 |
                          (ushort)(DAT_00506dfc == DAT_0057e500) << 0xe);
  }
  if ((DAT_00506e00 == DAT_00581dc8) == 0) {
    return CONCAT22(uVar5,(ushort)(DAT_00506e00 < DAT_00581dc8) << 8 |
                          (ushort)(NAN(DAT_00506e00) || NAN(DAT_00581dc8)) << 10 |
                          (ushort)(DAT_00506e00 == DAT_00581dc8) << 0xe);
  }
  if ((DAT_00506e04 == DAT_0057fe70) == 0) {
    return CONCAT22(uVar5,(ushort)(DAT_00506e04 < DAT_0057fe70) << 8 |
                          (ushort)(NAN(DAT_00506e04) || NAN(DAT_0057fe70)) << 10 |
                          (ushort)(DAT_00506e04 == DAT_0057fe70) << 0xe);
  }
  if (DAT_00506e08 != DAT_00581104) {
    return DAT_00506e08 & 0xffffff00;
  }
  uVar4 = (uint3)((uint)DAT_0057fc00 >> 8);
  if (DAT_00506e0c != DAT_0057fc00) {
    return (uint)uVar4 << 8;
  }
  if (DAT_0051b820 != DAT_0057c564) {
    return (uint)uVar4 << 8;
  }
  puVar10 = &DAT_0057e520;
  puVar11 = &uStack_418;
  for (iVar6 = 0x101; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined2 *)puVar11 = *(undefined2 *)puVar10;
  *(undefined1 *)((int)puVar11 + 2) = *(undefined1 *)((int)puVar10 + 2);
  puVar10 = &DAT_005813a0;
  puVar11 = &uStack_820;
  for (iVar6 = 0x101; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined2 *)puVar11 = *(undefined2 *)puVar10;
  *(undefined1 *)((int)puVar11 + 2) = *(undefined1 *)((int)puVar10 + 2);
  uVar3 = thunk_FUN_004ad2c0();
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  puVar10 = &DAT_0057ff60;
  puVar11 = auStack_1ec;
  for (iVar6 = 0x76; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
  puVar10 = (undefined4 *)&DAT_00581e20;
  puVar11 = auStack_3c8;
  for (iVar6 = 0x76; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
  uStack_3cc = 0x4adab9;
  uVar3 = thunk_FUN_004ad3d0();
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  puVar10 = &DAT_0057fb20;
  puVar11 = auStack_f0;
  for (iVar6 = 0x37; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined2 *)puVar11 = *(undefined2 *)puVar10;
  puVar10 = &DAT_00581bc0;
  puVar11 = auStack_1d0;
  for (iVar6 = 0x37; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined2 *)puVar11 = *(undefined2 *)puVar10;
  uStack_1d4 = 0x4adaf9;
  uVar3 = thunk_FUN_004ad530();
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  puVar10 = &DAT_00581b60;
  puVar11 = auStack_50;
  for (iVar6 = 0xf; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined2 *)puVar11 = *(undefined2 *)puVar10;
  puVar10 = &DAT_00581de0;
  puVar11 = auStack_90;
  for (iVar6 = 0xf; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined2 *)puVar11 = *(undefined2 *)puVar10;
  uStack_94 = 0x4adb33;
  uVar3 = thunk_FUN_004ad650();
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  iVar6 = 0;
  if (0 < (int)DAT_0051b800) {
    iVar8 = 0;
    do {
      puVar10 = (undefined4 *)(iVar8 + DAT_00581dc4);
      puVar11 = &uStack_28c;
      for (iVar7 = 0x9e; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      *(undefined2 *)puVar11 = *(undefined2 *)puVar10;
      *(undefined1 *)((int)puVar11 + 2) = *(undefined1 *)((int)puVar10 + 2);
      puVar10 = (undefined4 *)(iVar8 + DAT_0057c44c);
      puVar11 = &uStack_508;
      for (iVar7 = 0x9e; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      *(undefined2 *)puVar11 = *(undefined2 *)puVar10;
      *(undefined1 *)((int)puVar11 + 2) = *(undefined1 *)((int)puVar10 + 2);
      uStack_50c = 0x4adb89;
      uVar3 = thunk_FUN_004ad010();
      if ((char)uVar3 == '\0') goto LAB_004ad96f;
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + 0x27b;
    } while (iVar6 < (int)DAT_0051b800);
  }
  iVar6 = 0;
  if (0 < (int)DAT_0051b804) {
    iVar8 = 0;
    do {
      puVar10 = (undefined4 *)(iVar8 + DAT_00581ba0);
      puVar11 = auStack_224;
      for (iVar7 = 0x84; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
      puVar10 = (undefined4 *)(iVar8 + DAT_00581dcc);
      puVar11 = auStack_438;
      for (iVar7 = 0x84; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
      uStack_43c = 0x4adbea;
      uVar3 = thunk_FUN_004ad130();
      if ((char)uVar3 == '\0') goto LAB_004ad96f;
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + 0x211;
    } while (iVar6 < (int)DAT_0051b804);
  }
  iVar6 = 0;
  if (0 < (int)DAT_0051b808) {
    iVar8 = 0;
    do {
      puVar10 = (undefined4 *)(iVar8 + DAT_00581ca4);
      puVar11 = auStack_260;
      for (iVar7 = 0x93; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
      puVar10 = (undefined4 *)(iVar8 + DAT_0057c568);
      puVar11 = auStack_4b0;
      for (iVar7 = 0x93; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
      uStack_4b4 = 0x4adc4c;
      bVar12 = thunk_FUN_004ad1f0();
      uVar3 = CONCAT31(extraout_var,bVar12);
      if (!bVar12) goto LAB_004ad96f;
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + 0x24d;
    } while (iVar6 < (int)DAT_0051b808);
  }
  pbVar9 = (byte *)&DAT_0057d540;
  pbVar2 = &DAT_0057e940;
  do {
    bVar1 = *pbVar2;
    bVar12 = bVar1 < *pbVar9;
    if (bVar1 != *pbVar9) {
LAB_004adc9c:
      uVar3 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      goto LAB_004adca1;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar12 = bVar1 < pbVar9[1];
    if (bVar1 != pbVar9[1]) goto LAB_004adc9c;
    pbVar2 = pbVar2 + 2;
    pbVar9 = pbVar9 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_004adca1:
  if (uVar3 != 0) {
    return uVar3 & 0xffffff00;
  }
  pbVar9 = (byte *)&DAT_0057c580;
  pbVar2 = &DAT_00580140;
  do {
    bVar1 = *pbVar2;
    bVar12 = bVar1 < *pbVar9;
    if (bVar1 != *pbVar9) {
LAB_004adcde:
      uVar3 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      goto LAB_004adce3;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar12 = bVar1 < pbVar9[1];
    if (bVar1 != pbVar9[1]) goto LAB_004adcde;
    pbVar2 = pbVar2 + 2;
    pbVar9 = pbVar9 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_004adce3:
  if (uVar3 != 0) {
    return uVar3 & 0xffffff00;
  }
  pbVar9 = (byte *)&DAT_0057c460;
  pbVar2 = &DAT_0057f900;
  do {
    bVar1 = *pbVar2;
    bVar12 = bVar1 < *pbVar9;
    if (bVar1 != *pbVar9) {
LAB_004add20:
      uVar3 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      goto LAB_004add25;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar12 = bVar1 < pbVar9[1];
    if (bVar1 != pbVar9[1]) goto LAB_004add20;
    pbVar2 = pbVar2 + 2;
    pbVar9 = pbVar9 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_004add25:
  if (uVar3 != 0) {
    return uVar3 & 0xffffff00;
  }
  if (DAT_0051bfec != DAT_0057fc04) {
    return DAT_0057fc04 & 0xffffff00;
  }
  if (DAT_00508128 != DAT_0057e504) {
    return DAT_00508128 & 0xffffff00;
  }
  if ((DAT_0051bff0 == _DAT_00581100) == 0) {
    return CONCAT22((short)(DAT_00508128 >> 0x10),
                    (ushort)(DAT_0051bff0 < _DAT_00581100) << 8 |
                    (ushort)(NAN(DAT_0051bff0) || NAN(_DAT_00581100)) << 10 |
                    (ushort)(DAT_0051bff0 == _DAT_00581100) << 0xe);
  }
  iVar6 = 0;
  if (0 < (int)DAT_0051bfec) {
    iVar8 = 0;
    do {
      puVar10 = (undefined4 *)((int)&DAT_00576dc0 + iVar8);
      puVar11 = auStack_134;
      for (iVar7 = 0x49; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      puVar10 = (undefined4 *)((int)&DAT_0056f940 + iVar8);
      puVar11 = auStack_260 + 2;
      for (iVar7 = 0x49; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      auStack_260[1] = 0x4addad;
      uVar3 = thunk_FUN_004ad7b0();
      if ((char)uVar3 == '\0') goto LAB_004ad96f;
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + 0x124;
    } while (iVar6 < (int)DAT_0051bfec);
  }
  pbVar9 = (byte *)&DAT_00581cc0;
  pbVar2 = (byte *)&DAT_0056f820;
  do {
    bVar1 = *pbVar2;
    bVar12 = bVar1 < *pbVar9;
    if (bVar1 != *pbVar9) {
LAB_004addfd:
      uVar3 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      goto LAB_004ade02;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar12 = bVar1 < pbVar9[1];
    if (bVar1 != pbVar9[1]) goto LAB_004addfd;
    pbVar2 = pbVar2 + 2;
    pbVar9 = pbVar9 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_004ade02:
  if (uVar3 != 0) {
    return uVar3 & 0xffffff00;
  }
  return (uint)(DAT_00513f84 == DAT_005810fd);
}

