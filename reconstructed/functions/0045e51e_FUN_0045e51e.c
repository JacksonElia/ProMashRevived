/* Address: 0045e51e; Ghidra reconstructed reference code. */

undefined4 FUN_0045e51e(undefined4 param_1,int param_2,int param_3,HDC param_4)

{
  HBRUSH h;
  HGDIOBJ h_00;
  HWND in_stack_00000054;
  
  BeginPaint(in_stack_00000054,(LPPAINTSTRUCT)&param_4);
  h = CreateSolidBrush(0xffffff);
  h_00 = SelectObject(param_4,h);
  GetClientRect(in_stack_00000054,(LPRECT)&stack0x00000000);
  Rectangle(param_4,0,0,param_2,param_3);
  SelectObject(param_4,h_00);
  DeleteObject(h);
  thunk_FUN_0045e060(param_4,0x3f800000,(HBRUSH)0x3f800000,0);
  EndPaint(in_stack_00000054,(PAINTSTRUCT *)&param_4);
  return 0;
}

