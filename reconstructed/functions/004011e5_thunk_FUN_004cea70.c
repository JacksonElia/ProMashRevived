/* Address: 004011e5; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_004cea70(HDC param_1,undefined4 param_2,float param_3,char param_4)

{
  char cVar1;
  float fVar2;
  HPEN pHVar3;
  HGDIOBJ pvVar4;
  int y;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  byte *pbVar13;
  char *pcVar14;
  LPPOINT ptVar15;
  float fStack_118;
  char acStack_104 [4];
  char acStack_100 [256];
  
  lVar11 = __ftol();
  iVar10 = (1 - (int)lVar11) * 10;
  lVar11 = __ftol();
  iVar8 = (int)lVar11;
  fStack_118 = _DAT_00582a70 + _DAT_00582a54;
  if (DAT_005062a4 != '\0') {
    pHVar3 = CreatePen(0,1,DAT_0050627c);
    pvVar4 = SelectObject(param_1,pHVar3);
    lVar11 = __ftol();
    iVar8 = (int)lVar11;
    fStack_118 = _DAT_00582a70 + _DAT_00582a54;
    for (iVar5 = iVar10; iVar5 < iVar8; iVar5 = iVar5 + 2) {
      lVar11 = __ftol();
      y = (int)lVar11;
      ptVar15 = (LPPOINT)0x0;
      iVar7 = y;
      lVar11 = __ftol();
      MoveToEx(param_1,(int)lVar11,iVar7,ptVar15);
      lVar11 = __ftol();
      LineTo(param_1,(int)lVar11,y);
    }
    if (pvVar4 != (HGDIOBJ)0x0) {
      SelectObject(param_1,pvVar4);
    }
    DeleteObject(pHVar3);
  }
  pHVar3 = CreatePen(0,1,DAT_00519288);
  pvVar4 = SelectObject(param_1,pHVar3);
  SelectObject(param_1,DAT_00582a58);
  for (; iVar10 < iVar8; iVar10 = iVar10 + 10) {
    if (_DAT_00582a54 < fStack_118 - ((float)iVar10 - _DAT_00506264) * _DAT_00519284) {
      lVar11 = __ftol();
      iVar7 = (int)lVar11;
      ptVar15 = (LPPOINT)0x0;
      iVar5 = iVar7;
      lVar11 = __ftol();
      MoveToEx(param_1,(int)lVar11,iVar5,ptVar15);
      lVar11 = __ftol();
      LineTo(param_1,(int)lVar11,iVar7);
      if (DAT_0050629c == '\0') {
        __ftol();
        pbVar13 = &DAT_00506344;
      }
      else {
        pbVar13 = &DAT_0050634c;
      }
      FUN_004e1bce(acStack_100,pbVar13);
      if (param_4 == '\0') {
        uVar6 = 0xffffffff;
        pcVar14 = acStack_100;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar14;
          pcVar14 = pcVar14 + 1;
        } while (cVar1 != '\0');
        iVar7 = ~uVar6 - 1;
        pcVar14 = acStack_100;
        lVar11 = __ftol();
        iVar5 = (int)lVar11;
      }
      else {
        uVar6 = 0xffffffff;
        pcVar14 = acStack_100;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar14;
          pcVar14 = pcVar14 + 1;
        } while (cVar1 != '\0');
        iVar7 = ~uVar6 - 1;
        pcVar14 = acStack_100;
        lVar11 = __ftol();
        iVar5 = (int)lVar11;
      }
      lVar11 = __ftol();
      TextOutA(param_1,(int)lVar11,iVar5,pcVar14,iVar7);
    }
  }
  fVar2 = fStack_118 - ((float)iVar10 - _DAT_00506264) * _DAT_00519284;
  if (_DAT_00582a54 < fVar2) {
    if (DAT_0050629c == '\0') {
      __ftol();
      pbVar13 = &DAT_00506344;
    }
    else {
      pbVar13 = &DAT_0050634c;
    }
    FUN_004e1bce(acStack_100,pbVar13);
    if ((fStack_118 - _DAT_00582a70) - param_3 * 7.0 <= fVar2 - param_3 * 7.0) {
      if (param_4 == '\0') {
        uVar6 = 0xffffffff;
        pcVar14 = acStack_100;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar14;
          pcVar14 = pcVar14 + 1;
        } while (cVar1 != '\0');
        iVar8 = ~uVar6 - 1;
        pcVar14 = acStack_100;
        lVar11 = __ftol();
        iVar10 = (int)lVar11;
      }
      else {
        uVar6 = 0xffffffff;
        pcVar14 = acStack_100;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar14;
          pcVar14 = pcVar14 + 1;
        } while (cVar1 != '\0');
        iVar8 = ~uVar6 - 1;
        pcVar14 = acStack_100;
        lVar11 = __ftol();
        iVar10 = (int)lVar11;
      }
      lVar11 = __ftol();
      TextOutA(param_1,(int)lVar11,iVar10,pcVar14,iVar8);
    }
  }
  if ((char)DAT_0056de40 == '\0') {
    pcVar14 = s_ProMash_Mash_Schedule_Chart_00508170;
  }
  else {
    pcVar14 = s__s___ProMash_Mash_Schedule_Chart_0050631c;
  }
  FUN_004e1bce(acStack_100,(byte *)pcVar14);
  if (param_4 == '\0') {
    uVar6 = 0xffffffff;
    pcVar14 = acStack_100;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    iVar8 = ~uVar6 - 1;
    pcVar14 = acStack_100;
    lVar11 = __ftol();
    iVar10 = (int)lVar11;
  }
  else {
    uVar6 = 0xffffffff;
    pcVar14 = acStack_100;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    iVar8 = ~uVar6 - 1;
    pcVar14 = acStack_100;
    lVar11 = __ftol();
    iVar10 = (int)lVar11;
  }
  lVar11 = __ftol();
  TextOutA(param_1,(int)lVar11,iVar10,pcVar14,iVar8);
  SelectObject(param_1,DAT_00582a60);
  FUN_004e1bce(acStack_100,(byte *)s_Time__in_minutes__00506304);
  if (param_4 == '\0') {
    uVar6 = 0xffffffff;
    pcVar14 = acStack_100;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    iVar8 = ~uVar6 - 1;
    pcVar14 = acStack_100;
    lVar11 = __ftol();
    iVar10 = (int)lVar11;
    __ftol();
  }
  else {
    uVar6 = 0xffffffff;
    pcVar14 = acStack_100;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    iVar8 = ~uVar6 - 1;
    pcVar14 = acStack_100;
    lVar11 = __ftol();
    iVar10 = (int)lVar11;
    __ftol();
  }
  lVar11 = __ftol();
  TextOutA(param_1,(int)lVar11,iVar10,pcVar14,iVar8);
  FUN_004e1bce(acStack_100,(byte *)s_Temperature_00504944);
  acStack_104[1] = 0;
  iVar10 = -1;
  uVar6 = 0;
  pcVar14 = acStack_100;
  do {
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
    cVar1 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar1 != '\0');
  if (iVar10 != -2) {
    lVar11 = __ftol();
    do {
      acStack_104[0] = acStack_100[uVar6];
      pcVar14 = acStack_104;
      iVar10 = 1;
      lVar12 = __ftol();
      TextOutA(param_1,(int)lVar11,(int)lVar12,pcVar14,iVar10);
      uVar9 = 0xffffffff;
      uVar6 = uVar6 + 1;
      pcVar14 = acStack_100;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar1 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar1 != '\0');
    } while (uVar6 < ~uVar9 - 1);
  }
  if (pvVar4 != (HGDIOBJ)0x0) {
    SelectObject(param_1,pvVar4);
  }
  DeleteObject(pHVar3);
  return;
}

