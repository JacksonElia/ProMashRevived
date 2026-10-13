/* Address: 004015d2; Ghidra reconstructed reference code. */

void thunk_FUN_004c9870(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  
  iVar5 = 0;
  do {
    uVar3 = 0xffffffff;
    pcVar7 = (char *)((int)&DAT_0056f940 + iVar5);
    do {
      pcVar8 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar6 = iVar5 + 0x124;
    pcVar7 = pcVar8 + -uVar3;
    pcVar8 = &DAT_00573380 + iVar5;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    uVar2 = *(undefined4 *)((int)&DAT_0056fa40 + iVar5);
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    (&DAT_0057347f)[iVar5] = (&DAT_0056fa3f)[iVar5];
    *(undefined4 *)((int)&DAT_00573480 + iVar5) = uVar2;
    *(undefined4 *)((int)&DAT_00573484 + iVar5) = *(undefined4 *)((int)&DAT_0056fa44 + iVar5);
    *(undefined4 *)((int)&DAT_00573488 + iVar5) = *(undefined4 *)((int)&DAT_0056fa48 + iVar5);
    *(undefined4 *)((int)&DAT_0057348c + iVar5) = *(undefined4 *)((int)&DAT_0056fa4c + iVar5);
    *(undefined4 *)((int)&DAT_00573490 + iVar5) = *(undefined4 *)((int)&DAT_0056fa50 + iVar5);
    *(undefined4 *)((int)&DAT_00573494 + iVar5) = *(undefined4 *)((int)&DAT_0056fa54 + iVar5);
    *(undefined4 *)((int)&DAT_00573498 + iVar5) = *(undefined4 *)((int)&DAT_0056fa58 + iVar5);
    *(undefined4 *)((int)&DAT_0057349c + iVar5) = *(undefined4 *)((int)&DAT_0056fa5c + iVar5);
    *(undefined4 *)((int)&DAT_005734a0 + iVar5) = *(undefined4 *)((int)&DAT_0056fa60 + iVar5);
    DAT_0056f920 = DAT_00581939;
    iVar5 = iVar6;
  } while (iVar6 < 0x3908);
  DAT_0051bff8 = DAT_0051bfec;
  DAT_0051bffc = DAT_0051bff0;
  DAT_00576da0 = DAT_00576c88;
  uVar3 = 0xffffffff;
  pcVar7 = (char *)&DAT_0056f820;
  do {
    pcVar8 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  DAT_00508130 = DAT_00508128;
  pcVar7 = pcVar8 + -uVar3;
  pcVar8 = &DAT_0056df40;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  return;
}

