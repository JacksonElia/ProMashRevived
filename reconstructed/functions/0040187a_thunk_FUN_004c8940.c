/* Address: 0040187a; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_004c8940(HDC param_1,undefined4 param_2,float param_3,char param_4)

{
  HPEN h;
  HBRUSH pHVar1;
  int iVar2;
  LONG LVar3;
  HPEN h_00;
  COLORREF *pCVar4;
  int *piVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  HGDIOBJ y;
  COLORREF color;
  LPPOINT lppt;
  int iStack_58;
  HGDIOBJ pvStack_4c;
  HGDIOBJ pvStack_48;
  HPEN pHStack_44;
  HBRUSH pHStack_40;
  HGDIOBJ pvStack_3c;
  POINT PStack_30;
  LONG LStack_28;
  int iStack_24;
  LONG LStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  DAT_0056f7fc = param_2;
  DAT_0056f804 = param_3;
  SelectObject(param_1,DAT_00582a58);
  if (DAT_005062a5 == '\0') {
    color = 0xff;
    iVar9 = 2;
  }
  else {
    iVar9 = 1;
    color = DAT_00519288;
  }
  h = CreatePen(0,iVar9,color);
  pHVar1 = CreateSolidBrush(DAT_00506268);
  if (DAT_005062a5 != '\0') {
    pvStack_3c = SelectObject(param_1,pHVar1);
  }
  SelectObject(param_1,h);
  lVar7 = __ftol();
  iVar9 = (int)lVar7;
  lVar7 = __ftol();
  iVar2 = (int)lVar7;
  MoveToEx(param_1,iVar2,iVar9,(LPPOINT)0x0);
  iStack_58 = 0;
  PStack_30.x = iVar2;
  if (0 < DAT_0051bfec) {
    pCVar4 = &DAT_0056fa5c;
    do {
      PStack_30.y = iVar9;
      lVar7 = __ftol();
      LVar3 = (LONG)lVar7;
      iStack_24 = PStack_30.y;
      LStack_28 = LVar3;
      LStack_20 = LVar3;
      lVar7 = __ftol();
      uStack_1c = (undefined4)lVar7;
      iStack_18 = PStack_30.x;
      lVar7 = __ftol();
      uStack_14 = (undefined4)lVar7;
      pHVar1 = CreateSolidBrush(*pCVar4);
      h_00 = CreatePen(0,1,*pCVar4);
      if (DAT_005062a5 != '\0') {
        pvStack_4c = SelectObject(param_1,pHVar1);
        pvStack_48 = SelectObject(param_1,h_00);
      }
      Polygon(param_1,&PStack_30,4);
      if (DAT_005062a5 != '\0') {
        SelectObject(param_1,pvStack_4c);
        SelectObject(param_1,pvStack_48);
      }
      DeleteObject(pHVar1);
      DeleteObject(h_00);
      PStack_30.x = LVar3;
      PStack_30.y = iVar9;
      lVar7 = __ftol();
      iVar2 = (int)lVar7;
      LStack_28 = iVar2;
      iStack_24 = iVar9;
      LStack_20 = iVar2;
      lVar7 = __ftol();
      uStack_1c = (undefined4)lVar7;
      iStack_18 = PStack_30.x;
      lVar7 = __ftol();
      uStack_14 = (undefined4)lVar7;
      pHStack_40 = CreateSolidBrush(pCVar4[1]);
      pHStack_44 = CreatePen(0,1,pCVar4[1]);
      if (DAT_005062a5 != '\0') {
        pvStack_4c = SelectObject(param_1,pHStack_40);
        pvStack_48 = SelectObject(param_1,pHStack_44);
      }
      Polygon(param_1,&PStack_30,4);
      if (DAT_005062a5 != '\0') {
        SelectObject(param_1,pvStack_4c);
        SelectObject(param_1,pvStack_48);
      }
      DeleteObject(pHStack_40);
      DeleteObject(pHStack_44);
      iStack_58 = iStack_58 + 1;
      pCVar4 = pCVar4 + 0x49;
      PStack_30.x = iVar2;
    } while (iStack_58 < DAT_0051bfec);
  }
  PStack_30.y = iVar9;
  thunk_FUN_004c7ee0(param_1,DAT_0056f7fc,DAT_0056f804,param_4);
  thunk_FUN_004c86d0(param_1);
  lVar7 = __ftol();
  lppt = (LPPOINT)0x0;
  y = (HGDIOBJ)lVar7;
  lVar8 = __ftol();
  MoveToEx(param_1,(int)lVar8,(int)y,lppt);
  pcVar6 = SelectObject_exref;
  SelectObject(param_1,h);
  iStack_58 = 0;
  if (0 < DAT_0051bfec) {
    piVar5 = &DAT_0056fa4c;
    do {
      lVar8 = __ftol();
      iVar9 = (int)lVar8;
      lVar8 = __ftol();
      LineTo(param_1,(int)lVar8,iVar9);
      pHStack_40 = (HBRUSH)*piVar5;
      if (pHStack_40 != (HBRUSH)0x0) {
        lVar8 = __ftol();
        iVar9 = (int)lVar8;
        lVar8 = __ftol();
        LineTo(param_1,(int)lVar8,iVar9);
      }
      iStack_58 = iStack_58 + 1;
      piVar5 = piVar5 + 0x49;
      pcVar6 = SelectObject_exref;
    } while (iStack_58 < DAT_0051bfec);
  }
  (*pcVar6)(param_1,pvStack_3c);
  (*pcVar6)(param_1,pHStack_40);
  DeleteObject(pHStack_44);
  DeleteObject((HGDIOBJ)lVar7);
  return;
}

