/* Address: 0040195b; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_004c7ee0(HDC param_1,undefined4 param_2,float param_3,char param_4)

{
  char cVar1;
  float fVar2;
  HPEN h;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  HGDIOBJ ho;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  double *pdVar11;
  char *pcVar12;
  longlong lVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  byte *pbVar16;
  char *pcVar17;
  LPPOINT ptVar18;
  float fStack_118;
  double dStack_114;
  HGDIOBJ pvStack_10c;
  HPEN pHStack_108;
  char acStack_100 [252];
  char cStack_4;
  
  lVar13 = __ftol();
  iVar10 = (1 - (int)lVar13) * 10;
  lVar13 = __ftol();
  iVar7 = (int)lVar13;
  fStack_118 = _DAT_0056f810 + _DAT_00573368;
  if (DAT_005062a4 != '\0') {
    h = CreatePen(0,1,DAT_0050627c);
    pHStack_108 = h;
    pvStack_10c = SelectObject(param_1,h);
    lVar13 = __ftol();
    iVar7 = (int)lVar13;
    fStack_118 = _DAT_0056f810 + _DAT_00573368;
    dStack_114 = (double)CONCAT44(dStack_114._4_4_,iVar10);
    iVar3 = iVar10;
    while (iVar3 < iVar7) {
      lVar13 = __ftol();
      iVar6 = (int)lVar13;
      ptVar18 = (LPPOINT)0x0;
      iVar3 = iVar6;
      lVar13 = __ftol();
      MoveToEx(param_1,(int)lVar13,iVar3,ptVar18);
      lVar13 = __ftol();
      LineTo(param_1,(int)lVar13,iVar6);
      iVar3 = dStack_114._0_4_ + 2;
      dStack_114 = (double)CONCAT44(dStack_114._4_4_,iVar3);
      h = pHStack_108;
    }
    SelectObject(param_1,pvStack_10c);
    DeleteObject(h);
  }
  pHStack_108 = CreatePen(0,1,DAT_00519288);
  pvStack_10c = SelectObject(param_1,pHStack_108);
  SelectObject(param_1,DAT_00582a58);
  dStack_114 = (double)CONCAT44(dStack_114._4_4_,iVar10);
  while (iVar10 < iVar7) {
    if (_DAT_00573368 < fStack_118 - ((float)dStack_114._0_4_ - _DAT_0056f800) * _DAT_0056f7f4) {
      lVar13 = __ftol();
      iVar6 = (int)lVar13;
      ptVar18 = (LPPOINT)0x0;
      iVar3 = iVar6;
      lVar13 = __ftol();
      MoveToEx(param_1,(int)lVar13,iVar3,ptVar18);
      lVar13 = __ftol();
      LineTo(param_1,(int)lVar13,iVar6);
      if (DAT_0050812c == '\0') {
        __ftol();
        pbVar16 = &DAT_00506344;
      }
      else {
        pbVar16 = &DAT_0050634c;
      }
      FUN_004e1bce(acStack_100,pbVar16);
      if (param_4 == '\0') {
        uVar5 = 0xffffffff;
        pcVar17 = acStack_100;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar17;
          pcVar17 = pcVar17 + 1;
        } while (cVar1 != '\0');
        iVar6 = ~uVar5 - 1;
        pcVar17 = acStack_100;
        lVar13 = __ftol();
        iVar3 = (int)lVar13;
      }
      else {
        uVar5 = 0xffffffff;
        pcVar17 = acStack_100;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar17;
          pcVar17 = pcVar17 + 1;
        } while (cVar1 != '\0');
        iVar6 = ~uVar5 - 1;
        pcVar17 = acStack_100;
        lVar13 = __ftol();
        iVar3 = (int)lVar13;
      }
      lVar13 = __ftol();
      TextOutA(param_1,(int)lVar13,iVar3,pcVar17,iVar6);
    }
    iVar10 = iVar10 + 10;
    dStack_114 = (double)CONCAT44(dStack_114._4_4_,iVar10);
  }
  fVar2 = fStack_118 - ((float)dStack_114._0_4_ - _DAT_0056f800) * _DAT_0056f7f4;
  pcVar9 = TextOutA_exref;
  if (_DAT_00573368 < fVar2) {
    if (DAT_0050812c == '\0') {
      __ftol();
      pbVar16 = &DAT_00506344;
    }
    else {
      pbVar16 = &DAT_0050634c;
    }
    FUN_004e1bce(acStack_100,pbVar16);
    fVar2 = fVar2 - param_3 * 7.0;
    dStack_114 = (double)fVar2;
    pcVar9 = TextOutA_exref;
    if ((fStack_118 - _DAT_0056f810) - param_3 * 7.0 <= fVar2) {
      if (param_4 == '\0') {
        uVar5 = 0xffffffff;
        pcVar17 = acStack_100;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar17;
          pcVar17 = pcVar17 + 1;
        } while (cVar1 != '\0');
        iVar7 = ~uVar5 - 1;
        pcVar17 = acStack_100;
        lVar13 = __ftol();
        iVar10 = (int)lVar13;
        lVar13 = __ftol();
        pcVar9 = TextOutA_exref;
        TextOutA(param_1,(int)lVar13,iVar10,pcVar17,iVar7);
      }
      else {
        uVar5 = 0xffffffff;
        pcVar17 = acStack_100;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar17;
          pcVar17 = pcVar17 + 1;
        } while (cVar1 != '\0');
        iVar7 = ~uVar5 - 1;
        pcVar17 = acStack_100;
        lVar13 = __ftol();
        iVar10 = (int)lVar13;
        lVar13 = __ftol();
        TextOutA(param_1,(int)lVar13,iVar10,pcVar17,iVar7);
        pcVar9 = TextOutA_exref;
      }
    }
  }
  if ((char)DAT_0056f820 == '\0') {
    pcVar17 = s_ProMash_Mash_Schedule_Chart_00508170;
LAB_004c82d3:
    FUN_004e1bce(acStack_100,(byte *)pcVar17);
    if (param_4 != '\0') {
      uVar5 = 0xffffffff;
      pcVar17 = acStack_100;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar17;
        pcVar17 = pcVar17 + 1;
      } while (cVar1 != '\0');
      ho = (HGDIOBJ)(~uVar5 - 1);
      pcVar17 = acStack_100;
      lVar13 = __ftol();
      uVar4 = (undefined4)lVar13;
      goto LAB_004c8348;
    }
  }
  else {
    if (param_4 != '\0') {
      pcVar17 = s__s___ProMash_Mash_Schedule_Chart_0050631c;
      goto LAB_004c82d3;
    }
    FUN_004e1bce(acStack_100,&DAT_004f4b20);
  }
  uVar5 = 0xffffffff;
  pcVar17 = acStack_100;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar17;
    pcVar17 = pcVar17 + 1;
  } while (cVar1 != '\0');
  ho = (HGDIOBJ)(~uVar5 - 1);
  pcVar17 = acStack_100;
  lVar13 = __ftol();
  uVar4 = (undefined4)lVar13;
LAB_004c8348:
  lVar13 = __ftol();
  (*pcVar9)(param_1,(int)lVar13,uVar4);
  SelectObject(param_1,DAT_00582a60);
  FUN_004e1bce((undefined1 *)&dStack_114,(byte *)s_Time__in_minutes__00506304);
  if (cStack_4 == '\0') {
    uVar5 = 0xffffffff;
    pdVar11 = &dStack_114;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *(char *)pdVar11;
      pdVar11 = (double *)((int)pdVar11 + 1);
    } while (cVar1 != '\0');
    iVar10 = ~uVar5 - 1;
    pdVar11 = &dStack_114;
    lVar13 = __ftol();
    uVar4 = (undefined4)lVar13;
    __ftol();
  }
  else {
    uVar5 = 0xffffffff;
    pdVar11 = &dStack_114;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *(char *)pdVar11;
      pdVar11 = (double *)((int)pdVar11 + 1);
    } while (cVar1 != '\0');
    iVar10 = ~uVar5 - 1;
    pdVar11 = &dStack_114;
    lVar13 = __ftol();
    uVar4 = (undefined4)lVar13;
    __ftol();
  }
  lVar13 = __ftol();
  (*pcVar9)(param_1,(int)lVar13,uVar4,pdVar11,iVar10);
  FUN_004e1bce(&stack0xfffffed8,(byte *)s_Temperature_00504944);
  iVar10 = -1;
  uVar5 = 0;
  pcVar12 = &stack0xfffffed8;
  do {
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  if (iVar10 != -2) {
    lVar13 = __ftol();
    uVar4 = (undefined4)lVar13;
    do {
      puVar14 = &stack0xfffffed4;
      uVar15 = 1;
      lVar13 = __ftol();
      (*pcVar9)(param_1,uVar4,(int)lVar13,puVar14,uVar15);
      uVar8 = 0xffffffff;
      uVar5 = uVar5 + 1;
      pcVar12 = &stack0xfffffed8;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar1 != '\0');
    } while (uVar5 < ~uVar8 - 1);
  }
  SelectObject(param_1,pcVar17);
  DeleteObject(ho);
  return;
}

