/* Address: 0045e4e0; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0045e4e0(HWND param_1,uint param_2,ushort param_3)

{
  HBRUSH h;
  HGDIOBJ h_00;
  HWND hWnd;
  tagRECT tStack_50;
  tagPAINTSTRUCT tStack_40;
  
  if (param_2 < 0x111) {
    if (param_2 == 0x110) {
      DAT_00587874 = CreateFontA(0xe,0,0,0,300,0,0,0,0,0,0,0,0,s_Arial_00503094);
      _DAT_00587880 = 0x43f50000;
      _DAT_00587884 = 0x43480000;
      _DAT_0058670c = 0x42200000;
      _DAT_00586710 = 0x437a0000;
      thunk_FUN_0045e380();
      hWnd = GetDlgItem(param_1,1);
      SetFocus(hWnd);
      return 0;
    }
    if (param_2 == 0xf) {
      BeginPaint(param_1,&tStack_40);
      h = CreateSolidBrush(0xffffff);
      h_00 = SelectObject(tStack_40.hdc,h);
      GetClientRect(param_1,&tStack_50);
      Rectangle(tStack_40.hdc,0,0,tStack_50.right,tStack_50.bottom);
      SelectObject(tStack_40.hdc,h_00);
      DeleteObject(h);
      thunk_FUN_0045e060(tStack_40.hdc,0x3f800000,(HBRUSH)0x3f800000,0);
      EndPaint(param_1,&tStack_40);
      return 0;
    }
    if (param_2 == 0x10) {
      DAT_00518769 = 0;
      DestroyWindow(param_1);
      return 0;
    }
  }
  else if ((param_2 == 0x111) && (param_3 != 0)) {
    if (param_3 < 3) {
      SendMessageA(param_1,0x10,0,0);
    }
    else if (param_3 == 0x19e) {
      thunk_FUN_004aadb0(param_1,'\x01',0,(char *)0x0);
      return 0;
    }
  }
  return 0;
}

