/* Address: 00401807; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00402770(HWND param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR aCStack_800 [1024];
  undefined1 auStack_400 [1024];
  
  bVar2 = true;
  bVar3 = false;
  if (DAT_0051b7f4 != '\0') {
    FUN_004e1bce(aCStack_800,(byte *)s_This_Evalulation_version_of_ProM_004f4b30);
    iVar4 = MessageBoxA(param_1,aCStack_800,s_ProMash_004f4b24,0x24);
    if (iVar4 == 7) {
      return;
    }
  }
  if ((char)DAT_005881a0 == '\0') {
    bVar2 = false;
    bVar3 = true;
    if ((DAT_00517c72 == '\0') || (DAT_00517c72 == '\x01')) {
      FUN_004e1bce((undefined1 *)&DAT_005881a0,(byte *)s__02d__02d__d_004f4b10);
    }
    else if (DAT_00517c72 == '\x02') {
      thunk_FUN_004025c0(auStack_400,(int)DAT_00597e20,(int)DAT_00592680);
      FUN_004e1bce((undefined1 *)&DAT_005881a0,&DAT_004f4b20);
    }
    if (DAT_005817c0 != '\0') {
      FUN_004e1bce(aCStack_800,(byte *)s__s__s_004f4b08);
      uVar6 = 0xffffffff;
      pcVar8 = aCStack_800;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = (char *)&DAT_005881a0;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
  }
  uVar6 = 0xffffffff;
  pcVar8 = (char *)&DAT_005881a0;
  do {
    pcVar9 = pcVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar8 = pcVar9 + -uVar6;
  pcVar9 = aCStack_800;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar9 = pcVar9 + 1;
  }
  if ((DAT_00513f85 == '\0') && (bVar2)) {
    if ((char)DAT_005881a0 == '\0') {
      return;
    }
  }
  else {
    uVar5 = thunk_FUN_00459320(param_1,aCStack_800);
    if ((char)uVar5 == '\0') {
      if (!bVar3) {
        return;
      }
      DAT_005881a0._0_1_ = 0;
      return;
    }
    uVar6 = 0xffffffff;
    pcVar8 = aCStack_800;
    do {
      pcVar9 = pcVar8;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar8 = pcVar9 + -uVar6;
    pcVar9 = (char *)&DAT_005881a0;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
  }
  thunk_FUN_00404d10((LPCSTR)&DAT_005881a0);
  thunk_FUN_004adf70();
  thunk_FUN_004c9d60((HWND)0x0);
  thunk_FUN_00404340();
  if (DAT_0051b7f4 != '\0') {
    DAT_00518886 = DAT_00518886 + '\x01';
    DAT_00588f13 = DAT_00588f13 + '\x01';
    thunk_FUN_00487a50();
  }
  return;
}

