/* Address: 0049b260; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0049b260(HDC param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  HBRUSH h;
  HPEN h_00;
  HBRUSH h_01;
  HBRUSH h_02;
  HBRUSH h_03;
  HBRUSH h_04;
  HBRUSH h_05;
  HBRUSH h_06;
  HBRUSH h_07;
  HGDIOBJ h_08;
  HGDIOBJ h_09;
  int iVar1;
  int y;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  COLORREF color;
  POINT local_30;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  DAT_005023d0 = param_2;
  DAT_005023d4 = param_3;
  h = CreateSolidBrush(DAT_00506268);
  SelectObject(param_1,DAT_00582a58);
  if (DAT_005062a5 == '\0') {
    color = 0xff;
    iVar4 = 2;
  }
  else {
    iVar4 = 1;
    color = DAT_00519288;
  }
  h_00 = CreatePen(0,iVar4,color);
  h_01 = CreateSolidBrush(DAT_00506280);
  h_02 = CreateSolidBrush(DAT_00506284);
  h_03 = CreateSolidBrush(DAT_00506288);
  h_04 = CreateSolidBrush(DAT_0050628c);
  h_05 = CreateSolidBrush(DAT_00506290);
  h_06 = CreateSolidBrush(DAT_00506294);
  h_07 = CreateSolidBrush(DAT_00506298);
  h_08 = SelectObject(param_1,h);
  h_09 = SelectObject(param_1,h_00);
  lVar2 = __ftol();
  lVar3 = __ftol();
  iVar4 = (int)lVar3;
  MoveToEx(param_1,iVar4,(int)lVar2,(LPPOINT)0x0);
  local_30.x = iVar4;
  local_28 = iVar4;
  lVar2 = __ftol();
  local_30.y = (LONG)lVar2;
  SelectObject(param_1,DAT_00586714);
  if ((ram0x00581901 != 0) && (ram0x00581905 != 0)) {
    lVar2 = __ftol();
    iVar4 = (int)lVar2;
    local_30.x = iVar4;
    local_28 = iVar4;
  }
  if ((char)DAT_00581900 != '\x02') {
    if ((DAT_00581909 != 0) && (DAT_0058190d != 0)) {
      local_30.x = iVar4;
      local_28 = iVar4;
      lVar2 = __ftol();
      iVar1 = (int)lVar2;
      local_30.y = iVar1;
      lVar2 = __ftol();
      y = (int)lVar2;
      local_24 = y;
      lVar2 = __ftol();
      iVar4 = (int)lVar2;
      local_20 = iVar4;
      local_1c = y;
      local_18 = iVar4;
      local_14 = iVar1;
      if (DAT_005062a5 != '\0') {
        SelectObject(param_1,h_02);
      }
      Polygon(param_1,&local_30,4);
      if (DAT_005062a5 != '\0') {
        SelectObject(param_1,h);
      }
      MoveToEx(param_1,iVar4,y,(LPPOINT)0x0);
      local_30.x = iVar4;
      local_28 = iVar4;
      lVar2 = __ftol();
      local_30.y = (LONG)lVar2;
      local_24 = y;
    }
    if ((DAT_00581911 != 0) && (DAT_00581915 != 0)) {
      if ((DAT_00581909 == 0) || (DAT_0058190d == 0)) {
        lVar2 = __ftol();
        local_24 = (int)lVar2;
      }
      local_20 = iVar4;
      lVar2 = __ftol();
      iVar1 = (int)lVar2;
      local_1c = iVar1;
      if (((DAT_00581909 == 0) || (DAT_0058190d == 0)) &&
         ((ram0x00581901 == 0 || (ram0x00581905 == 0)))) {
        MoveToEx(param_1,iVar4,iVar1,(LPPOINT)0x0);
      }
      else {
        lVar2 = __ftol();
        local_20 = (int)lVar2;
      }
      lVar2 = __ftol();
      iVar4 = (int)lVar2;
      local_18 = iVar4;
      local_14 = iVar1;
      local_10 = iVar4;
      lVar2 = __ftol();
      local_c = (undefined4)lVar2;
      if (DAT_005062a5 != '\0') {
        SelectObject(param_1,h_03);
      }
      Polygon(param_1,&local_30,5);
      if (DAT_005062a5 != '\0') {
        SelectObject(param_1,h);
      }
      local_30.x = iVar4;
      local_28 = iVar4;
      lVar2 = __ftol();
      local_30.y = (LONG)lVar2;
      local_24 = iVar1;
    }
    if ((DAT_00581919 != 0) && (DAT_0058191d != 0)) {
      if (((DAT_00581909 == 0) || (DAT_0058190d == 0)) &&
         ((DAT_00581911 == 0 || (DAT_00581915 == 0)))) {
        lVar2 = __ftol();
        local_24 = (int)lVar2;
      }
      local_20 = iVar4;
      lVar2 = __ftol();
      iVar1 = (int)lVar2;
      local_1c = iVar1;
      if ((((DAT_00581909 != 0) && (DAT_0058190d != 0)) ||
          ((DAT_00581911 != 0 && (DAT_00581915 != 0)))) ||
         ((ram0x00581901 != 0 && (ram0x00581905 != 0)))) {
        lVar2 = __ftol();
        local_20 = (int)lVar2;
      }
      lVar2 = __ftol();
      iVar4 = (int)lVar2;
      local_18 = iVar4;
      local_14 = iVar1;
      local_10 = iVar4;
      lVar2 = __ftol();
      local_c = (undefined4)lVar2;
      if (DAT_005062a5 != '\0') {
        SelectObject(param_1,h_04);
      }
      Polygon(param_1,&local_30,5);
      if (DAT_005062a5 != '\0') {
        SelectObject(param_1,h);
      }
      local_30.x = iVar4;
      local_28 = iVar4;
      lVar2 = __ftol();
      local_30.y = (LONG)lVar2;
      local_24 = iVar1;
    }
  }
  if ((DAT_00581921 != 0) && (DAT_00581925 != 0)) {
    if (((DAT_00581909 == 0) || (DAT_0058190d == 0)) &&
       (((DAT_00581911 == 0 || (DAT_00581915 == 0)) && ((DAT_00581919 == 0 || (DAT_0058191d == 0))))
       )) {
      lVar2 = __ftol();
      local_24 = (int)lVar2;
    }
    local_20 = iVar4;
    lVar2 = __ftol();
    iVar1 = (int)lVar2;
    iVar4 = iVar1;
    local_1c = iVar1;
    if (((char)DAT_00581900 != '\x02') &&
       ((((DAT_00581909 != 0 && (DAT_0058190d != 0)) || ((DAT_00581911 != 0 && (DAT_00581915 != 0)))
         ) || ((DAT_00581919 != 0 && (DAT_0058191d != 0)))))) {
      lVar2 = __ftol();
      local_20 = (int)lVar2;
      iVar4 = local_24;
    }
    local_24 = iVar4;
    lVar2 = __ftol();
    iVar4 = (int)lVar2;
    local_18 = iVar4;
    local_14 = iVar1;
    local_10 = iVar4;
    lVar2 = __ftol();
    local_c = (undefined4)lVar2;
    if (DAT_005062a5 != '\0') {
      SelectObject(param_1,h_05);
    }
    Polygon(param_1,&local_30,5);
    if (DAT_005062a5 != '\0') {
      SelectObject(param_1,h);
    }
    local_30.x = iVar4;
    local_28 = iVar4;
    lVar2 = __ftol();
    local_30.y = (LONG)lVar2;
    local_24 = iVar1;
  }
  if ((DAT_00581929 != 0) && (DAT_0058192d != 0)) {
    lVar2 = __ftol();
    local_20 = (int)lVar2;
    lVar2 = __ftol();
    iVar4 = (int)lVar2;
    local_1c = iVar4;
    lVar2 = __ftol();
    iVar1 = (int)lVar2;
    local_18 = iVar1;
    local_14 = iVar4;
    local_10 = iVar1;
    lVar2 = __ftol();
    local_c = (undefined4)lVar2;
    if (DAT_005062a5 != '\0') {
      SelectObject(param_1,h_06);
    }
    Polygon(param_1,&local_30,5);
    if (DAT_005062a5 != '\0') {
      SelectObject(param_1,h);
    }
    local_30.x = iVar1;
    local_28 = iVar1;
    lVar2 = __ftol();
    local_30.y = (LONG)lVar2;
    local_24 = iVar4;
  }
  if ((DAT_00581931 != 0) && (DAT_00581935 != 0)) {
    lVar2 = __ftol();
    local_20 = (int)lVar2;
    lVar2 = __ftol();
    iVar4 = (int)lVar2;
    local_1c = iVar4;
    lVar2 = __ftol();
    iVar1 = (int)lVar2;
    local_18 = iVar1;
    local_14 = iVar4;
    local_10 = iVar1;
    lVar2 = __ftol();
    local_c = (undefined4)lVar2;
    if (DAT_005062a5 != '\0') {
      SelectObject(param_1,h_07);
    }
    Polygon(param_1,&local_30,5);
    if (DAT_005062a5 != '\0') {
      SelectObject(param_1,h);
    }
    local_30.x = iVar1;
    local_28 = iVar1;
    lVar2 = __ftol();
    local_30.y = (LONG)lVar2;
    local_24 = iVar4;
  }
  if ((ram0x00581901 != 0) && (ram0x00581905 != 0)) {
    lVar2 = __ftol();
    local_30.x = (int)lVar2;
    lVar3 = __ftol();
    iVar4 = (int)lVar3;
    local_30.y = iVar4;
    local_28 = (int)lVar2;
    lVar2 = __ftol();
    local_24 = (int)lVar2;
    lVar2 = __ftol();
    iVar1 = (int)lVar2;
    local_20 = iVar1;
    lVar2 = __ftol();
    local_1c = (int)lVar2;
    local_18 = iVar1;
    local_14 = iVar4;
    if (DAT_005062a5 != '\0') {
      SelectObject(param_1,h_01);
    }
    Polygon(param_1,&local_30,4);
    if (DAT_005062a5 != '\0') {
      SelectObject(param_1,h);
    }
  }
  SelectObject(param_1,h_08);
  SelectObject(param_1,h_09);
  thunk_FUN_0049a850(param_1,DAT_005023d0,DAT_005023d4,param_4);
  thunk_FUN_0049aff0(param_1);
  DeleteObject(h_01);
  DeleteObject(h_02);
  DeleteObject(h_03);
  DeleteObject(h_04);
  DeleteObject(h_05);
  DeleteObject(h_06);
  DeleteObject(h_07);
  DeleteObject(h);
  DeleteObject(h_00);
  return;
}

