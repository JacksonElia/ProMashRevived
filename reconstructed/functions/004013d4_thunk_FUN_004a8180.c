/* Address: 004013d4; Ghidra reconstructed reference code. */

void thunk_FUN_004a8180(void)

{
  int x;
  HPEN h;
  HGDIOBJ h_00;
  int x_00;
  longlong lVar1;
  
  h = CreatePen(0,2,0);
  h_00 = SelectObject(DAT_005828b0,h);
  x = DAT_00506da8;
  if (1.0 <= DAT_00506db0) {
    x_00 = GetDeviceCaps(DAT_005828b0,8);
  }
  else {
    GetDeviceCaps(DAT_005828b0,8);
    lVar1 = __ftol();
    x_00 = (int)lVar1;
  }
  MoveToEx(DAT_005828b0,x,DAT_005192e0,(LPPOINT)0x0);
  LineTo(DAT_005828b0,x_00,DAT_005192e0);
  DAT_005192e0 = DAT_005192e0 + DAT_00506d78;
  SelectObject(DAT_005828b0,h_00);
  DeleteObject(h);
  return;
}

