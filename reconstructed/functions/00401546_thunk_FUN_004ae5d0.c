/* Address: 00401546; Ghidra reconstructed reference code. */

void thunk_FUN_004ae5d0(void)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_ECX;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  char *pcVar12;
  
  iVar7 = DAT_0057f8fc;
  uVar4 = 0xffffffff;
  pcVar11 = (char *)&DAT_0057fa00;
  do {
    pcVar12 = pcVar11;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar8 = 0;
  pcVar11 = pcVar12 + -uVar4;
  pcVar12 = &DAT_005817c0;
  for (uVar5 = uVar4 >> 2; iVar2 = DAT_0057fb00, uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar12 = pcVar12 + 4;
  }
  DAT_0051b80c = 0.0;
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar12 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar12 = pcVar12 + 1;
  }
  DAT_0051b808 = DAT_0057c56c;
  DAT_00506dfc = DAT_0057e500;
  DAT_00506e00 = DAT_00581dc8;
  DAT_0051b818 = DAT_0057e4fc;
  DAT_0051b81c = DAT_00581dc0;
  DAT_00506e04 = DAT_0057fe70;
  DAT_00506e08 = DAT_00581104;
  DAT_00506e0c = DAT_0057fc00;
  DAT_0051b820 = DAT_0057c564;
  DAT_0051b800 = iVar2;
  puVar9 = &DAT_0057e520;
  puVar10 = &DAT_005813a0;
  for (iVar6 = 0x101; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  *(undefined1 *)((int)puVar10 + 2) = *(undefined1 *)((int)puVar9 + 2);
  DAT_0051b804 = iVar7;
  puVar9 = &DAT_0057ff60;
  puVar10 = (undefined4 *)&DAT_00581e20;
  for (iVar6 = 0x76; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
  puVar9 = &DAT_0057fb20;
  puVar10 = &DAT_00581bc0;
  for (iVar6 = 0x37; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      iVar8 = iVar8 + 1;
      puVar9 = (undefined4 *)(iVar2 + DAT_0057c44c);
      puVar10 = (undefined4 *)(iVar2 + DAT_00581dc4);
      iVar2 = iVar2 + 0x27b;
      for (iVar7 = 0x9e; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + 1;
      }
      *(undefined2 *)puVar9 = *(undefined2 *)puVar10;
      *(undefined1 *)((int)puVar9 + 2) = *(undefined1 *)((int)puVar10 + 2);
      iVar7 = DAT_0051b804;
    } while (iVar8 < DAT_0051b800);
  }
  iVar8 = 0;
  if (0 < iVar7) {
    iVar2 = 0;
    do {
      iVar8 = iVar8 + 1;
      puVar9 = (undefined4 *)(iVar2 + DAT_00581dcc);
      puVar10 = (undefined4 *)(iVar2 + DAT_00581ba0);
      iVar2 = iVar2 + 0x211;
      for (iVar7 = 0x84; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + 1;
      }
      *(undefined1 *)puVar9 = *(undefined1 *)puVar10;
      iVar7 = DAT_0051b804;
    } while (iVar8 < DAT_0051b804);
  }
  iVar8 = 0;
  if (0 < DAT_0051b808) {
    iVar2 = 0;
    do {
      iVar8 = iVar8 + 1;
      puVar9 = (undefined4 *)(iVar2 + DAT_0057c568);
      puVar10 = (undefined4 *)(iVar2 + DAT_00581ca4);
      iVar2 = iVar2 + 0x24d;
      for (iVar7 = 0x93; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + 1;
      }
      *(undefined1 *)puVar9 = *(undefined1 *)puVar10;
      iVar7 = DAT_0051b804;
    } while (iVar8 < DAT_0051b808);
  }
  uVar4 = 0xffffffff;
  pcVar11 = (char *)&DAT_0057d540;
  do {
    pcVar12 = pcVar11;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar11 = pcVar12 + -uVar4;
  pcVar12 = &DAT_0057e940;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar12 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar12 = pcVar12 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar11 = (char *)&DAT_0057c580;
  do {
    pcVar12 = pcVar11;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar11 = pcVar12 + -uVar4;
  pcVar12 = &DAT_00580140;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar12 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar12 = pcVar12 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar11 = (char *)&DAT_0057c460;
  do {
    pcVar12 = pcVar11;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar11 = pcVar12 + -uVar4;
  pcVar12 = &DAT_0057f900;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar12 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar12 = pcVar12 + 1;
  }
  if (0 < iVar7) {
    pfVar3 = (float *)(DAT_00581dcc + 0x209);
    do {
      DAT_0051b80c = DAT_0051b80c + *pfVar3;
      pfVar3 = (float *)((int)pfVar3 + 0x211);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  thunk_FUN_004c9d60((HWND)0x0);
  thunk_FUN_0049e730((HWND)0x0,
                     (float)CONCAT31((int3)((uint)extraout_ECX >> 8),(undefined1)DAT_00581de0),
                     DAT_00581e19,DAT_0051b80c);
  return;
}

