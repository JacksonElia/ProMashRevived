/* Address: 004c8940; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004c8940(HDC param_1,undefined4 param_2,float param_3,char param_4)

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
  int local_58;
  HGDIOBJ local_4c;
  HGDIOBJ local_48;
  HPEN local_44;
  HBRUSH local_40;
  HGDIOBJ local_3c;
  POINT local_30;
  LONG local_28;
  int local_24;
  LONG local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  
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
    local_3c = SelectObject(param_1,pHVar1);
  }
  SelectObject(param_1,h);
  lVar7 = __ftol();
  iVar9 = (int)lVar7;
  lVar7 = __ftol();
  iVar2 = (int)lVar7;
  MoveToEx(param_1,iVar2,iVar9,(LPPOINT)0x0);
  local_58 = 0;
  local_30.x = iVar2;
  if (0 < DAT_0051bfec) {
    pCVar4 = &DAT_0056fa5c;
    do {
      local_30.y = iVar9;
      lVar7 = __ftol();
      LVar3 = (LONG)lVar7;
      local_24 = local_30.y;
      local_28 = LVar3;
      local_20 = LVar3;
      lVar7 = __ftol();
      local_1c = (undefined4)lVar7;
      local_18 = local_30.x;
      lVar7 = __ftol();
      local_14 = (undefined4)lVar7;
      pHVar1 = CreateSolidBrush(*pCVar4);
      h_00 = CreatePen(0,1,*pCVar4);
      if (DAT_005062a5 != '\0') {
        local_4c = SelectObject(param_1,pHVar1);
        local_48 = SelectObject(param_1,h_00);
      }
      Polygon(param_1,&local_30,4);
      if (DAT_005062a5 != '\0') {
        SelectObject(param_1,local_4c);
        SelectObject(param_1,local_48);
      }
      DeleteObject(pHVar1);
      DeleteObject(h_00);
      local_30.x = LVar3;
      local_30.y = iVar9;
      lVar7 = __ftol();
      iVar2 = (int)lVar7;
      local_28 = iVar2;
      local_24 = iVar9;
      local_20 = iVar2;
      lVar7 = __ftol();
      local_1c = (undefined4)lVar7;
      local_18 = local_30.x;
      lVar7 = __ftol();
      local_14 = (undefined4)lVar7;
      local_40 = CreateSolidBrush(pCVar4[1]);
      local_44 = CreatePen(0,1,pCVar4[1]);
      if (DAT_005062a5 != '\0') {
        local_4c = SelectObject(param_1,local_40);
        local_48 = SelectObject(param_1,local_44);
      }
      Polygon(param_1,&local_30,4);
      if (DAT_005062a5 != '\0') {
        SelectObject(param_1,local_4c);
        SelectObject(param_1,local_48);
      }
      DeleteObject(local_40);
      DeleteObject(local_44);
      local_58 = local_58 + 1;
      pCVar4 = pCVar4 + 0x49;
      local_30.x = iVar2;
    } while (local_58 < DAT_0051bfec);
  }
  local_30.y = iVar9;
  thunk_FUN_004c7ee0(param_1,DAT_0056f7fc,DAT_0056f804,param_4);
  thunk_FUN_004c86d0(param_1);
  lVar7 = __ftol();
  lppt = (LPPOINT)0x0;
  y = (HGDIOBJ)lVar7;
  lVar8 = __ftol();
  MoveToEx(param_1,(int)lVar8,(int)y,lppt);
  pcVar6 = SelectObject_exref;
  SelectObject(param_1,h);
  local_58 = 0;
  if (0 < DAT_0051bfec) {
    piVar5 = &DAT_0056fa4c;
    do {
      lVar8 = __ftol();
      iVar9 = (int)lVar8;
      lVar8 = __ftol();
      LineTo(param_1,(int)lVar8,iVar9);
      local_40 = (HBRUSH)*piVar5;
      if (local_40 != (HBRUSH)0x0) {
        lVar8 = __ftol();
        iVar9 = (int)lVar8;
        lVar8 = __ftol();
        LineTo(param_1,(int)lVar8,iVar9);
      }
      local_58 = local_58 + 1;
      piVar5 = piVar5 + 0x49;
      pcVar6 = SelectObject_exref;
    } while (local_58 < DAT_0051bfec);
  }
  (*pcVar6)(param_1,local_3c);
  (*pcVar6)(param_1,local_40);
  DeleteObject(local_44);
  DeleteObject((HGDIOBJ)lVar7);
  return;
}

