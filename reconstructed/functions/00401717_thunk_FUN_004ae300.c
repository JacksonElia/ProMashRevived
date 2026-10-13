/* Address: 00401717; Ghidra reconstructed reference code. */

void thunk_FUN_004ae300(void)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  char *pcVar11;
  
  iVar7 = DAT_0051b804;
  iVar3 = DAT_0051b800;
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
  uVar5 = 0xffffffff;
  DAT_0057f8fc = DAT_0051b804;
  pcVar9 = &DAT_005817c0;
  do {
    pcVar11 = pcVar9;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  DAT_0057fb00 = DAT_0051b800;
  pcVar9 = pcVar11 + -uVar5;
  pcVar11 = (char *)&DAT_0057fa00;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  DAT_0057e500 = DAT_00506dfc;
  for (uVar5 = uVar5 & 3; DAT_0057e4fc = DAT_0051b818, uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  DAT_0057c56c = DAT_0051b808;
  DAT_00581dc8 = DAT_00506e00;
  DAT_00581dc0 = DAT_0051b81c;
  DAT_00581104 = DAT_00506e08;
  DAT_0057c564 = DAT_0051b820;
  puVar8 = &DAT_005813a0;
  puVar10 = &DAT_0057e520;
  for (iVar4 = 0x101; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar8;
  *(undefined1 *)((int)puVar10 + 2) = *(undefined1 *)((int)puVar8 + 2);
  puVar8 = (undefined4 *)&DAT_00581e20;
  puVar10 = &DAT_0057ff60;
  for (iVar4 = 0x76; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
  DAT_0057fe70 = DAT_00506e04;
  puVar8 = &DAT_00581bc0;
  puVar10 = &DAT_0057fb20;
  for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar8;
  puVar8 = &DAT_00581de0;
  puVar10 = &DAT_00581b60;
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  DAT_0057fc00 = DAT_00506e0c;
  iVar4 = 0;
  *(undefined2 *)puVar10 = *(undefined2 *)puVar8;
  if (0 < iVar3) {
    iVar3 = 0;
    do {
      iVar4 = iVar4 + 1;
      puVar8 = (undefined4 *)(iVar3 + DAT_0057c44c);
      puVar10 = (undefined4 *)(iVar3 + DAT_00581dc4);
      for (iVar7 = 0x9e; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      *(undefined2 *)puVar10 = *(undefined2 *)puVar8;
      *(undefined1 *)((int)puVar10 + 2) = *(undefined1 *)((int)puVar8 + 2);
      iVar3 = iVar3 + 0x27b;
      iVar7 = DAT_0051b804;
    } while (iVar4 < DAT_0051b800);
  }
  iVar3 = 0;
  if (0 < iVar7) {
    iVar7 = 0;
    do {
      iVar3 = iVar3 + 1;
      puVar8 = (undefined4 *)(iVar7 + DAT_00581dcc);
      puVar10 = (undefined4 *)(iVar7 + DAT_00581ba0);
      for (iVar4 = 0x84; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
      iVar7 = iVar7 + 0x211;
    } while (iVar3 < DAT_0051b804);
  }
  iVar3 = 0;
  if (0 < DAT_0051b808) {
    iVar7 = 0;
    do {
      iVar3 = iVar3 + 1;
      puVar8 = (undefined4 *)(iVar7 + DAT_0057c568);
      puVar10 = (undefined4 *)(iVar7 + DAT_00581ca4);
      for (iVar4 = 0x93; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
      iVar7 = iVar7 + 0x24d;
    } while (iVar3 < DAT_0051b808);
  }
  uVar5 = 0xffffffff;
  pcVar9 = &DAT_0057e940;
  do {
    pcVar11 = pcVar9;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar9 = pcVar11 + -uVar5;
  pcVar11 = (char *)&DAT_0057d540;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar9 = &DAT_00580140;
  do {
    pcVar11 = pcVar9;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar9 = pcVar11 + -uVar5;
  pcVar11 = (char *)&DAT_0057c580;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar9 = &DAT_0057f900;
  do {
    pcVar11 = pcVar9;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar9 = pcVar11 + -uVar5;
  pcVar11 = (char *)&DAT_0057c460;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  return;
}

