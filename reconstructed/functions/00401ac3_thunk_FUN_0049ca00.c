/* Address: 00401ac3; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_0049ca00(HDC param_1)

{
  HBRUSH h;
  HPEN h_00;
  HGDIOBJ h_01;
  HGDIOBJ h_02;
  
  h = CreateSolidBrush(0xffffff);
  h_00 = CreatePen(0,1,0xffffff);
  h_01 = SelectObject(param_1,h);
  h_02 = SelectObject(param_1,h_00);
  Rectangle(param_1,5,0x14,0x186,0x113);
  thunk_FUN_0049a690(param_1,DAT_00506268);
  thunk_FUN_0049b260(param_1,0x3f800000,0x3f800000,'\0');
  thunk_FUN_0049a690(param_1,DAT_00506278);
  SelectObject(param_1,h_01);
  SelectObject(param_1,h_02);
  DeleteObject(h);
  DeleteObject(h_00);
  return;
}

