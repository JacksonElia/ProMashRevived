/* Address: 004010dc; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_0049a850(HDC param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  HPEN pHVar2;
  HGDIOBJ pvVar3;
  int y;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  longlong lVar11;
  longlong lVar12;
  byte *pbVar13;
  LPPOINT ptVar14;
  float fStack_110;
  char acStack_104 [4];
  char acStack_100 [256];
  
  lVar11 = __ftol();
  iVar9 = (1 - (int)lVar11) * 10;
  lVar11 = __ftol();
  iVar7 = (int)lVar11;
  fStack_110 = _DAT_00582a70 + _DAT_00582a54;
  if (DAT_005062a4 != '\0') {
    pHVar2 = CreatePen(0,1,DAT_0050627c);
    pvVar3 = SelectObject(param_1,pHVar2);
    lVar11 = __ftol();
    iVar7 = (int)lVar11;
    fStack_110 = _DAT_00582a70 + _DAT_00582a54;
    for (iVar4 = iVar9; iVar4 < iVar7; iVar4 = iVar4 + 2) {
      lVar11 = __ftol();
      y = (int)lVar11;
      ptVar14 = (LPPOINT)0x0;
      iVar6 = y;
      lVar11 = __ftol();
      MoveToEx(param_1,(int)lVar11,iVar6,ptVar14);
      lVar11 = __ftol();
      LineTo(param_1,(int)lVar11,y);
    }
    SelectObject(param_1,pvVar3);
    DeleteObject(pHVar2);
  }
  pHVar2 = CreatePen(0,1,DAT_00519288);
  pvVar3 = SelectObject(param_1,pHVar2);
  SelectObject(param_1,DAT_00582a58);
  for (; iVar9 < iVar7; iVar9 = iVar9 + 10) {
    if (_DAT_00582a54 < fStack_110 - ((float)iVar9 - _DAT_00506264) * _DAT_00519284) {
      lVar11 = __ftol();
      iVar6 = (int)lVar11;
      ptVar14 = (LPPOINT)0x0;
      iVar4 = iVar6;
      lVar11 = __ftol();
      MoveToEx(param_1,(int)lVar11,iVar4,ptVar14);
      lVar11 = __ftol();
      LineTo(param_1,(int)lVar11,iVar6);
      if (DAT_0050629c == '\0') {
        __ftol();
        pbVar13 = &DAT_00506344;
      }
      else {
        pbVar13 = &DAT_0050634c;
      }
      FUN_004e1bce(acStack_100,pbVar13);
      if (param_4 == '\0') {
        uVar5 = 0xffffffff;
        pcVar10 = acStack_100;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        iVar6 = ~uVar5 - 1;
        pcVar10 = acStack_100;
        lVar11 = __ftol();
        iVar4 = (int)lVar11;
      }
      else {
        uVar5 = 0xffffffff;
        pcVar10 = acStack_100;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        iVar6 = ~uVar5 - 1;
        pcVar10 = acStack_100;
        lVar11 = __ftol();
        iVar4 = (int)lVar11;
      }
      lVar11 = __ftol();
      TextOutA(param_1,(int)lVar11,iVar4,pcVar10,iVar6);
    }
  }
  if (fStack_110 - ((float)iVar9 - _DAT_00506264) * _DAT_00519284 <= _DAT_00582a54) {
LAB_0049abdf:
    if (param_4 != '\0') {
      FUN_004e1bce(acStack_100,(byte *)s__s___ProMash_Mash_Schedule_Chart_0050631c);
      uVar5 = 0xffffffff;
      pcVar10 = acStack_100;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      iVar7 = ~uVar5 - 1;
      pcVar10 = acStack_100;
      lVar11 = __ftol();
      iVar9 = (int)lVar11;
      goto LAB_0049ac7a;
    }
  }
  else {
    if (DAT_0050629c == '\0') {
      __ftol();
      pbVar13 = &DAT_00506344;
    }
    else {
      pbVar13 = &DAT_0050634c;
    }
    FUN_004e1bce(acStack_100,pbVar13);
    if (param_4 != '\0') {
      uVar5 = 0xffffffff;
      pcVar10 = acStack_100;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      iVar7 = ~uVar5 - 1;
      pcVar10 = acStack_100;
      lVar11 = __ftol();
      iVar9 = (int)lVar11;
      lVar11 = __ftol();
      TextOutA(param_1,(int)lVar11,iVar9,pcVar10,iVar7);
      goto LAB_0049abdf;
    }
    uVar5 = 0xffffffff;
    pcVar10 = acStack_100;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    iVar7 = ~uVar5 - 1;
    pcVar10 = acStack_100;
    lVar11 = __ftol();
    iVar9 = (int)lVar11;
    lVar11 = __ftol();
    TextOutA(param_1,(int)lVar11,iVar9,pcVar10,iVar7);
  }
  FUN_004e1bce(acStack_100,&DAT_004f4b20);
  uVar5 = 0xffffffff;
  pcVar10 = acStack_100;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  iVar7 = ~uVar5 - 1;
  pcVar10 = acStack_100;
  lVar11 = __ftol();
  iVar9 = (int)lVar11;
LAB_0049ac7a:
  lVar11 = __ftol();
  TextOutA(param_1,(int)lVar11,iVar9,pcVar10,iVar7);
  SelectObject(param_1,DAT_00582a60);
  FUN_004e1bce(acStack_100,(byte *)s_Time__in_minutes__00506304);
  if (param_4 == '\0') {
    uVar5 = 0xffffffff;
    pcVar10 = acStack_100;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    iVar7 = ~uVar5 - 1;
    pcVar10 = acStack_100;
    lVar11 = __ftol();
    iVar9 = (int)lVar11;
    __ftol();
  }
  else {
    uVar5 = 0xffffffff;
    pcVar10 = acStack_100;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    iVar7 = ~uVar5 - 1;
    pcVar10 = acStack_100;
    lVar11 = __ftol();
    iVar9 = (int)lVar11;
    __ftol();
  }
  lVar11 = __ftol();
  TextOutA(param_1,(int)lVar11,iVar9,pcVar10,iVar7);
  FUN_004e1bce(acStack_100,(byte *)s_Temperature_00504944);
  acStack_104[1] = 0;
  iVar9 = -1;
  uVar5 = 0;
  pcVar10 = acStack_100;
  do {
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  if (iVar9 != -2) {
    lVar11 = __ftol();
    do {
      acStack_104[0] = acStack_100[uVar5];
      pcVar10 = acStack_104;
      iVar9 = 1;
      lVar12 = __ftol();
      TextOutA(param_1,(int)lVar11,(int)lVar12,pcVar10,iVar9);
      uVar8 = 0xffffffff;
      uVar5 = uVar5 + 1;
      pcVar10 = acStack_100;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
    } while (uVar5 < ~uVar8 - 1);
  }
  SelectObject(param_1,pvVar3);
  DeleteObject(pHVar2);
  return;
}

