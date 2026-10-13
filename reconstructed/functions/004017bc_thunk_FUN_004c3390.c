/* Address: 004017bc; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004c3390(HWND param_1)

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
  CHAR aCStack_400 [1024];
  
  bVar2 = true;
  bVar3 = false;
  if (DAT_0051b7f4 != '\0') {
    FUN_004e1bce(aCStack_400,(byte *)s_This_Evalulation_version_of_ProM_004fff04);
    iVar4 = MessageBoxA(param_1,aCStack_400,s_ProMash_004f4b24,0x24);
    if (iVar4 == 7) {
      return;
    }
  }
  GetDlgItemTextA(param_1,0x1f70,&DAT_005817c0,0x50);
  if (DAT_00517c90._2_2_ == 0) {
    if (DAT_005817c0 != '\0') {
      if ((char)DAT_00586e60 == '\0') {
        uVar6 = 0xffffffff;
        bVar2 = false;
        pcVar8 = &DAT_005817c0;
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
        pcVar9 = (char *)&DAT_00586e60;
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
      bVar3 = true;
      goto LAB_004c3451;
    }
  }
  else if (DAT_005817c0 != '\0') goto LAB_004c3451;
  bVar2 = false;
LAB_004c3451:
  if ((DAT_0051b844 == '\0') && (bVar2)) {
    if ((char)DAT_00586e60 == '\0') {
      return;
    }
  }
  else {
    uVar6 = 0xffffffff;
    pcVar8 = (char *)&DAT_00586e60;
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
    pcVar9 = aCStack_400;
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
    uVar5 = thunk_FUN_00458fb0(param_1,aCStack_400);
    if ((char)uVar5 == '\0') {
      if (!bVar3) {
        return;
      }
      DAT_00586e60._0_1_ = 0;
      DAT_00517c90._2_2_ = 0;
      return;
    }
    uVar6 = 0xffffffff;
    pcVar8 = aCStack_400;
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
    pcVar9 = (char *)&DAT_00586e60;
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
  thunk_FUN_004ae8c0((LPCSTR)&DAT_00586e60);
  thunk_FUN_004adf70();
  if (DAT_0051b7f4 != '\0') {
    DAT_00518885 = DAT_00518885 + '\x01';
    DAT_00588f12 = DAT_00588f12 + '\x01';
    thunk_FUN_00487a50();
  }
  return;
}

