/* Address: 00401113; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004adf70(void)

{
  char cVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 *puVar11;
  char *pcVar12;
  
  DAT_0051b80c = 0.0;
  if (0 < DAT_0051b804) {
    pfVar2 = (float *)(DAT_00581dcc + 0x209);
    iVar4 = DAT_0051b804;
    do {
      DAT_0051b80c = DAT_0051b80c + *pfVar2;
      pfVar2 = (float *)((int)pfVar2 + 0x211);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  uVar3 = thunk_FUN_004c9d60((HWND)0x0);
  thunk_FUN_0049e730((HWND)0x0,(float)CONCAT31((int3)((uint)uVar3 >> 8),(undefined1)DAT_00581de0),
                     DAT_00581e19,DAT_0051b80c);
  iVar4 = DAT_0051b800;
  uVar5 = 0xffffffff;
  pcVar10 = &DAT_005817c0;
  do {
    pcVar12 = pcVar10;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar12 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar12;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  DAT_0057fb00 = DAT_0051b800;
  pcVar10 = pcVar12 + -uVar5;
  pcVar12 = (char *)&DAT_0057fa00;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar12 = pcVar12 + 4;
  }
  DAT_0057c56c = DAT_0051b808;
  for (uVar5 = uVar5 & 3; DAT_00581dc8 = DAT_00506e00, uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar12 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar12 = pcVar12 + 1;
  }
  DAT_0057f8fc = DAT_0051b804;
  DAT_0057e500 = DAT_00506dfc;
  DAT_0057e4fc = DAT_0051b818;
  DAT_0057fe70 = DAT_00506e04;
  DAT_0057fc00 = DAT_00506e0c;
  puVar9 = &DAT_005813a0;
  puVar11 = &DAT_0057e520;
  for (iVar7 = 0x101; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined2 *)puVar11 = *(undefined2 *)puVar9;
  *(undefined1 *)((int)puVar11 + 2) = *(undefined1 *)((int)puVar9 + 2);
  puVar9 = (undefined4 *)&DAT_00581e20;
  puVar11 = &DAT_0057ff60;
  for (iVar7 = 0x76; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
  DAT_00581dc0 = DAT_0051b81c;
  puVar9 = &DAT_00581bc0;
  puVar11 = &DAT_0057fb20;
  for (iVar7 = 0x37; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  *(undefined2 *)puVar11 = *(undefined2 *)puVar9;
  DAT_00581104 = DAT_00506e08;
  puVar9 = &DAT_00581de0;
  puVar11 = &DAT_00581b60;
  for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  DAT_0057c564 = DAT_0051b820;
  iVar7 = 0;
  *(undefined2 *)puVar11 = *(undefined2 *)puVar9;
  if (0 < iVar4) {
    iVar4 = 0;
    do {
      iVar7 = iVar7 + 1;
      puVar9 = (undefined4 *)(iVar4 + DAT_0057c44c);
      puVar11 = (undefined4 *)(iVar4 + DAT_00581dc4);
      for (iVar8 = 0x9e; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      *(undefined2 *)puVar11 = *(undefined2 *)puVar9;
      *(undefined1 *)((int)puVar11 + 2) = *(undefined1 *)((int)puVar9 + 2);
      iVar4 = iVar4 + 0x27b;
    } while (iVar7 < DAT_0051b800);
  }
  iVar4 = 0;
  if (0 < DAT_0051b804) {
    iVar7 = 0;
    do {
      iVar4 = iVar4 + 1;
      puVar9 = (undefined4 *)(iVar7 + DAT_00581dcc);
      puVar11 = (undefined4 *)(iVar7 + DAT_00581ba0);
      for (iVar8 = 0x84; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
      iVar7 = iVar7 + 0x211;
    } while (iVar4 < DAT_0051b804);
  }
  iVar4 = 0;
  if (0 < DAT_0051b808) {
    iVar7 = 0;
    do {
      iVar4 = iVar4 + 1;
      puVar9 = (undefined4 *)(iVar7 + DAT_0057c568);
      puVar11 = (undefined4 *)(iVar7 + DAT_00581ca4);
      for (iVar8 = 0x93; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
      iVar7 = iVar7 + 0x24d;
    } while (iVar4 < DAT_0051b808);
  }
  uVar5 = 0xffffffff;
  pcVar10 = &DAT_0057e940;
  do {
    pcVar12 = pcVar10;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar12 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar12;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar10 = pcVar12 + -uVar5;
  pcVar12 = (char *)&DAT_0057d540;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar12 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar12 = pcVar12 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar10 = &DAT_00580140;
  do {
    pcVar12 = pcVar10;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar12 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar12;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar10 = pcVar12 + -uVar5;
  pcVar12 = (char *)&DAT_0057c580;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar5 = uVar5 & 3; iVar4 = DAT_0051bfec, uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar12 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar12 = pcVar12 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar10 = &DAT_0057f900;
  do {
    pcVar12 = pcVar10;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar12 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar12;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  DAT_0057fc04 = DAT_0051bfec;
  pcVar10 = pcVar12 + -uVar5;
  pcVar12 = (char *)&DAT_0057c460;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar12 = pcVar12 + 4;
  }
  _DAT_00581100 = DAT_0051bff0;
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar12 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar12 = pcVar12 + 1;
  }
  DAT_0057e504 = DAT_00508128;
  if (0 < iVar4) {
    puVar9 = &DAT_0056f940;
    puVar11 = &DAT_00576dc0;
    for (uVar5 = iVar4 * 0x49 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
  }
  uVar5 = 0xffffffff;
  pcVar10 = (char *)&DAT_0056f820;
  do {
    pcVar12 = pcVar10;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar12 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar12;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  DAT_005810fd = DAT_00513f84;
  pcVar10 = pcVar12 + -uVar5;
  pcVar12 = (char *)&DAT_00581cc0;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar12 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar12 = pcVar12 + 1;
  }
  return;
}

