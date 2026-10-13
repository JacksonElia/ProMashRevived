/* Address: 00457cd0; Ghidra reconstructed reference code. */

void __cdecl
FUN_00457cd0(HWND param_1,HDC param_2,LPCSTR param_3,int param_4,int param_5,int param_6,int param_7
            )

{
  HINSTANCE hInstance;
  HBITMAP h;
  HDC hdc;
  HGDIOBJ h_00;
  undefined1 local_18 [24];
  
  hInstance = (HINSTANCE)GetWindowLongA(param_1,-6);
  h = LoadBitmapA(hInstance,param_3);
  GetObjectA(h,0x18,local_18);
  hdc = CreateCompatibleDC(param_2);
  h_00 = SelectObject(hdc,h);
  BitBlt(param_2,param_4,param_5,param_6 + param_4,param_5 + param_7,hdc,0,0,0xcc0020);
  SelectObject(param_2,h_00);
  DeleteDC(hdc);
  DeleteObject(h);
  return;
}

