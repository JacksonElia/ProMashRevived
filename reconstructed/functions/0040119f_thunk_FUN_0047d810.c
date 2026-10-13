/* Address: 0040119f; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_0047d810(HDC param_1)

{
  HBRUSH h;
  HPEN h_00;
  HGDIOBJ h_01;
  HGDIOBJ h_02;
  int bottom;
  int right;
  int top;
  longlong lVar1;
  
  SetROP2(param_1,7);
  h = CreateSolidBrush(DAT_00502618);
  h_00 = CreatePen(0,1,DAT_00502618);
  h_01 = SelectObject(param_1,h);
  h_02 = SelectObject(param_1,h_00);
  __ftol();
  __ftol();
  lVar1 = __ftol();
  bottom = (int)lVar1;
  lVar1 = __ftol();
  right = (int)lVar1;
  lVar1 = __ftol();
  top = (int)lVar1;
  lVar1 = __ftol();
  Ellipse(param_1,(int)lVar1,top,right,bottom);
  SelectObject(param_1,h_01);
  SelectObject(param_1,h_02);
  DeleteObject(h);
  DeleteObject(h_00);
  SetROP2(param_1,0xd);
  return;
}

