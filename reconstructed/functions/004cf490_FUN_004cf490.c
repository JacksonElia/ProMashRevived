/* Address: 004cf490; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004cf490(HDC param_1,undefined4 param_2,float param_3,char param_4)

{
  HPEN h;
  HBRUSH pHVar1;
  HGDIOBJ pvVar2;
  int iVar3;
  LONG LVar4;
  HPEN pHVar5;
  COLORREF *pCVar6;
  int *piVar7;
  code *pcVar8;
  longlong lVar9;
  int iVar10;
  COLORREF color;
  LPPOINT lppt;
  HGDIOBJ local_58;
  HGDIOBJ local_4c;
  HGDIOBJ local_48;
  HGDIOBJ local_3c;
  POINT local_30;
  LONG local_28;
  int local_24;
  LONG local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  
  DAT_005023d0 = param_2;
  DAT_005023d4 = param_3;
  SelectObject(param_1,DAT_00582a58);
  if (DAT_005062a5 == '\0') {
    color = 0xff;
    iVar10 = 2;
  }
  else {
    iVar10 = 1;
    color = DAT_00519288;
  }
  h = CreatePen(0,iVar10,color);
  pHVar1 = CreateSolidBrush(DAT_00506268);
  if (DAT_005062a5 != '\0') {
    local_3c = SelectObject(param_1,pHVar1);
  }
  pvVar2 = SelectObject(param_1,h);
  lVar9 = __ftol();
  iVar10 = (int)lVar9;
  lVar9 = __ftol();
  iVar3 = (int)lVar9;
  MoveToEx(param_1,iVar3,iVar10,(LPPOINT)0x0);
  local_58 = (HGDIOBJ)0x0;
  local_30.x = iVar3;
  if (0 < DAT_0051c030) {
    pCVar6 = &DAT_0056981c;
    do {
      local_30.y = iVar10;
      lVar9 = __ftol();
      LVar4 = (LONG)lVar9;
      local_24 = local_30.y;
      local_28 = LVar4;
      local_20 = LVar4;
      lVar9 = __ftol();
      local_1c = (undefined4)lVar9;
      local_18 = local_30.x;
      lVar9 = __ftol();
      local_14 = (undefined4)lVar9;
      pHVar1 = CreateSolidBrush(*pCVar6);
      pHVar5 = CreatePen(0,1,*pCVar6);
      if (DAT_005062a5 != '\0') {
        local_4c = SelectObject(param_1,pHVar1);
        local_48 = SelectObject(param_1,pHVar5);
      }
      Polygon(param_1,&local_30,4);
      if (DAT_005062a5 != '\0') {
        SelectObject(param_1,local_4c);
        SelectObject(param_1,local_48);
      }
      if (pHVar5 != (HPEN)0x0) {
        DeleteObject(pHVar5);
      }
      if (pHVar1 != (HBRUSH)0x0) {
        DeleteObject(pHVar1);
      }
      local_30.x = LVar4;
      local_30.y = iVar10;
      lVar9 = __ftol();
      iVar3 = (int)lVar9;
      local_28 = iVar3;
      local_24 = iVar10;
      local_20 = iVar3;
      lVar9 = __ftol();
      local_1c = (undefined4)lVar9;
      local_18 = local_30.x;
      lVar9 = __ftol();
      local_14 = (undefined4)lVar9;
      pHVar1 = CreateSolidBrush(pCVar6[1]);
      pHVar5 = CreatePen(0,1,pCVar6[1]);
      if (DAT_005062a5 != '\0') {
        local_4c = SelectObject(param_1,pHVar1);
        local_48 = SelectObject(param_1,pHVar5);
      }
      Polygon(param_1,&local_30,4);
      if (DAT_005062a5 != '\0') {
        SelectObject(param_1,local_4c);
        SelectObject(param_1,local_48);
      }
      if (pHVar5 != (HPEN)0x0) {
        DeleteObject(pHVar5);
      }
      if (pHVar1 != (HBRUSH)0x0) {
        DeleteObject(pHVar1);
      }
      local_58 = (HGDIOBJ)((int)local_58 + 1);
      pCVar6 = pCVar6 + 0x49;
      local_30.x = iVar3;
    } while ((int)local_58 < DAT_0051c030);
  }
  local_30.y = iVar10;
  thunk_FUN_004cea70(param_1,DAT_005023d0,DAT_005023d4,param_4);
  thunk_FUN_004cf220(param_1);
  lVar9 = __ftol();
  iVar10 = (int)lVar9;
  lppt = (LPPOINT)0x0;
  lVar9 = __ftol();
  MoveToEx(param_1,(int)lVar9,iVar10,lppt);
  pcVar8 = SelectObject_exref;
  SelectObject(param_1,h);
  local_58 = (HGDIOBJ)0x0;
  if (0 < DAT_0051c030) {
    piVar7 = &DAT_0056980c;
    do {
      lVar9 = __ftol();
      iVar10 = (int)lVar9;
      lVar9 = __ftol();
      LineTo(param_1,(int)lVar9,iVar10);
      if (*piVar7 != 0) {
        lVar9 = __ftol();
        iVar10 = (int)lVar9;
        lVar9 = __ftol();
        LineTo(param_1,(int)lVar9,iVar10);
      }
      local_58 = (HGDIOBJ)((int)local_58 + 1);
      piVar7 = piVar7 + 0x49;
      pcVar8 = SelectObject_exref;
    } while ((int)local_58 < DAT_0051c030);
  }
  if ((DAT_005062a5 != '\0') && (local_3c != (HGDIOBJ)0x0)) {
    (*pcVar8)(param_1,local_3c);
  }
  (*pcVar8)(param_1,pvVar2);
  DeleteObject(local_3c);
  DeleteObject(local_58);
  return;
}

