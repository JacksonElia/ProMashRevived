/* Address: 0040188e; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_0049c010(HDC param_1)

{
  char cVar1;
  HPEN h;
  HGDIOBJ h_00;
  int iVar2;
  HBRUSH pHVar3;
  HGDIOBJ pvVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  longlong lVar9;
  char acStack_100 [256];
  
  h = CreatePen(0,1,DAT_00519288);
  h_00 = SelectObject(param_1,h);
  lVar9 = __ftol();
  iVar2 = (int)lVar9;
  __ftol();
  if ((ram0x00581901 != 0) && (ram0x00581905 != 0)) {
    pHVar3 = CreateSolidBrush(DAT_00506280);
    pvVar4 = SelectObject(param_1,pHVar3);
    lVar9 = __ftol();
    iVar7 = (int)lVar9;
    lVar9 = __ftol();
    iVar6 = (int)lVar9;
    lVar9 = __ftol();
    Rectangle(param_1,iVar2,(int)lVar9,iVar6,iVar7);
    FUN_004e1bce(acStack_100,(byte *)s___Dough_In_005063c8);
    uVar5 = 0xffffffff;
    pcVar8 = acStack_100;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    iVar6 = ~uVar5 - 1;
    pcVar8 = acStack_100;
    lVar9 = __ftol();
    iVar7 = (int)lVar9;
    lVar9 = __ftol();
    TextOutA(param_1,(int)lVar9,iVar7,pcVar8,iVar6);
    __ftol();
    DeleteObject(pHVar3);
    SelectObject(param_1,pvVar4);
  }
  if ((char)DAT_00581900 != '\x02') {
    if ((DAT_00581909 != 0) && (DAT_0058190d != 0)) {
      pHVar3 = CreateSolidBrush(DAT_00506284);
      pvVar4 = SelectObject(param_1,pHVar3);
      lVar9 = __ftol();
      iVar7 = (int)lVar9;
      lVar9 = __ftol();
      iVar6 = (int)lVar9;
      lVar9 = __ftol();
      Rectangle(param_1,iVar2,(int)lVar9,iVar6,iVar7);
      FUN_004e1bce(acStack_100,(byte *)s___Acid_Rest_005063b8);
      uVar5 = 0xffffffff;
      pcVar8 = acStack_100;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      iVar6 = ~uVar5 - 1;
      pcVar8 = acStack_100;
      lVar9 = __ftol();
      iVar7 = (int)lVar9;
      lVar9 = __ftol();
      TextOutA(param_1,(int)lVar9,iVar7,pcVar8,iVar6);
      __ftol();
      DeleteObject(pHVar3);
      SelectObject(param_1,pvVar4);
    }
    if ((char)DAT_00581900 != '\x02') {
      if ((DAT_00581911 != 0) && (DAT_00581915 != 0)) {
        pHVar3 = CreateSolidBrush(DAT_00506288);
        pvVar4 = SelectObject(param_1,pHVar3);
        lVar9 = __ftol();
        iVar7 = (int)lVar9;
        lVar9 = __ftol();
        iVar6 = (int)lVar9;
        lVar9 = __ftol();
        Rectangle(param_1,iVar2,(int)lVar9,iVar6,iVar7);
        FUN_004e1bce(acStack_100,(byte *)s___Protein_Rest_005063a4);
        uVar5 = 0xffffffff;
        pcVar8 = acStack_100;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        iVar6 = ~uVar5 - 1;
        pcVar8 = acStack_100;
        lVar9 = __ftol();
        iVar7 = (int)lVar9;
        lVar9 = __ftol();
        TextOutA(param_1,(int)lVar9,iVar7,pcVar8,iVar6);
        __ftol();
        DeleteObject(pHVar3);
        SelectObject(param_1,pvVar4);
      }
      if ((((char)DAT_00581900 != '\x02') && (DAT_00581919 != 0)) && (DAT_0058191d != 0)) {
        pHVar3 = CreateSolidBrush(DAT_0050628c);
        pvVar4 = SelectObject(param_1,pHVar3);
        lVar9 = __ftol();
        iVar7 = (int)lVar9;
        lVar9 = __ftol();
        iVar6 = (int)lVar9;
        lVar9 = __ftol();
        Rectangle(param_1,iVar2,(int)lVar9,iVar6,iVar7);
        FUN_004e1bce(acStack_100,(byte *)s___Intermediate_Rest_0050638c);
        uVar5 = 0xffffffff;
        pcVar8 = acStack_100;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        iVar6 = ~uVar5 - 1;
        pcVar8 = acStack_100;
        lVar9 = __ftol();
        iVar7 = (int)lVar9;
        lVar9 = __ftol();
        TextOutA(param_1,(int)lVar9,iVar7,pcVar8,iVar6);
        __ftol();
        DeleteObject(pHVar3);
        SelectObject(param_1,pvVar4);
      }
    }
  }
  if ((DAT_00581921 != 0) && (DAT_00581925 != 0)) {
    pHVar3 = CreateSolidBrush(DAT_00506290);
    pvVar4 = SelectObject(param_1,pHVar3);
    lVar9 = __ftol();
    iVar7 = (int)lVar9;
    lVar9 = __ftol();
    iVar6 = (int)lVar9;
    lVar9 = __ftol();
    Rectangle(param_1,iVar2,(int)lVar9,iVar6,iVar7);
    FUN_004e1bce(acStack_100,(byte *)s___Saccharification_Rest_00506370);
    uVar5 = 0xffffffff;
    pcVar8 = acStack_100;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    iVar6 = ~uVar5 - 1;
    pcVar8 = acStack_100;
    lVar9 = __ftol();
    iVar7 = (int)lVar9;
    lVar9 = __ftol();
    TextOutA(param_1,(int)lVar9,iVar7,pcVar8,iVar6);
    __ftol();
    DeleteObject(pHVar3);
    SelectObject(param_1,pvVar4);
  }
  if ((DAT_00581929 != 0) && (DAT_0058192d != 0)) {
    pHVar3 = CreateSolidBrush(DAT_00506294);
    pvVar4 = SelectObject(param_1,pHVar3);
    lVar9 = __ftol();
    iVar7 = (int)lVar9;
    lVar9 = __ftol();
    iVar6 = (int)lVar9;
    lVar9 = __ftol();
    Rectangle(param_1,iVar2,(int)lVar9,iVar6,iVar7);
    FUN_004e1bce(acStack_100,(byte *)s___Mash_Out_00506360);
    uVar5 = 0xffffffff;
    pcVar8 = acStack_100;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    iVar6 = ~uVar5 - 1;
    pcVar8 = acStack_100;
    lVar9 = __ftol();
    iVar7 = (int)lVar9;
    lVar9 = __ftol();
    TextOutA(param_1,(int)lVar9,iVar7,pcVar8,iVar6);
    __ftol();
    DeleteObject(pHVar3);
    SelectObject(param_1,pvVar4);
  }
  if ((DAT_00581931 != 0) && (DAT_00581935 != 0)) {
    pHVar3 = CreateSolidBrush(DAT_00506298);
    pvVar4 = SelectObject(param_1,pHVar3);
    lVar9 = __ftol();
    iVar7 = (int)lVar9;
    lVar9 = __ftol();
    iVar6 = (int)lVar9;
    lVar9 = __ftol();
    Rectangle(param_1,iVar2,(int)lVar9,iVar6,iVar7);
    FUN_004e1bce(acStack_100,(byte *)s___Sparge_00506354);
    uVar5 = 0xffffffff;
    pcVar8 = acStack_100;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    iVar7 = ~uVar5 - 1;
    pcVar8 = acStack_100;
    lVar9 = __ftol();
    iVar2 = (int)lVar9;
    lVar9 = __ftol();
    TextOutA(param_1,(int)lVar9,iVar2,pcVar8,iVar7);
    DeleteObject(pHVar3);
    SelectObject(param_1,pvVar4);
  }
  DeleteObject(h);
  SelectObject(param_1,h_00);
  return;
}

