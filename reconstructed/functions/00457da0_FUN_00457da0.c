/* Address: 00457da0; Ghidra reconstructed reference code. */

void __cdecl
FUN_00457da0(HWND param_1,HDC param_2,LPCSTR param_3,int param_4,int param_5,undefined2 param_6,
            int param_7)

{
  int iVar1;
  HINSTANCE hInstance;
  HBITMAP h;
  HDC hdc;
  HGDIOBJ h_00;
  tagRECT local_28;
  undefined1 local_18 [24];
  
  GetClientRect(param_1,&local_28);
  iVar1 = param_7;
  switch(param_6) {
  case 1:
    iVar1 = (int)(short)param_7;
    param_7 = iVar1 + local_28.left;
    iVar1 = (local_28.bottom - iVar1) - param_5;
    break;
  case 2:
    iVar1 = (int)(short)param_7;
    param_7 = (local_28.right - iVar1) - param_4;
    iVar1 = (local_28.bottom - iVar1) - param_5;
    break;
  case 3:
    iVar1 = (int)(short)param_7;
    param_7 = iVar1 + local_28.left;
    iVar1 = iVar1 + local_28.top;
    break;
  case 4:
    iVar1 = (int)(short)param_7;
    param_7 = (local_28.right - iVar1) - param_4;
    iVar1 = iVar1 + local_28.top;
  }
  hInstance = (HINSTANCE)GetWindowLongA(param_1,-6);
  h = LoadBitmapA(hInstance,param_3);
  GetObjectA(h,0x18,local_18);
  hdc = CreateCompatibleDC(param_2);
  h_00 = SelectObject(hdc,h);
  BitBlt(param_2,param_7,iVar1,param_7 + param_4,iVar1 + param_5,hdc,0,0,0xcc0020);
  SelectObject(param_2,h_00);
  DeleteDC(hdc);
  DeleteObject(h);
  return;
}

