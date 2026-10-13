/* Address: 004cfd80; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004cfd80(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  HBRUSH h;
  HGDIOBJ h_00;
  uint uVar1;
  HDC pHVar2;
  HWND pHVar3;
  tagRECT local_50;
  tagPAINTSTRUCT local_40;
  
  if (param_2 < 0x112) {
    if (param_2 == 0x111) {
      uVar1 = (uint)param_3 & 0xffff;
      if (uVar1 < 0x4b5) {
        if (uVar1 == 0x4b4) {
          DAT_0050629c = '\0';
        }
        else {
          if (uVar1 == 2) {
            SendMessageA(param_1,0x10,0,0);
            return 0;
          }
          if (uVar1 == 0x19e) {
            thunk_FUN_004a9be0(param_1);
            DAT_005023d4 = 0x3f800000;
            DAT_005023d0 = 0x3f800000;
            _DAT_00582a6c = 0x43960000;
            _DAT_00582a70 = 0x43620000;
            DAT_00582a3c = 0x428c0000;
            _DAT_00582a54 = 0x41f00000;
            thunk_FUN_004ce740();
            return 0;
          }
          if (uVar1 != 0x4b3) {
            return 0;
          }
          DAT_0050629c = '\x01';
        }
      }
      else if (uVar1 == 0x4b5) {
        DAT_005062a5 = DAT_005062a5 == '\0';
      }
      else {
        if (uVar1 != 0x4b6) {
          if (uVar1 != 0x274c) {
            return 0;
          }
          SendMessageA(param_1,0x10,0,0);
          return 0;
        }
        DAT_005062a4 = DAT_005062a4 == '\0';
      }
      pHVar2 = GetDC(param_1);
      thunk_FUN_004cfca0(pHVar2);
      ReleaseDC(param_1,pHVar2);
      return 0;
    }
    if (param_2 == 0xf) {
      BeginPaint(param_1,&local_40);
      h = CreateSolidBrush(0xffffff);
      h_00 = SelectObject(local_40.hdc,h);
      GetClientRect(param_1,&local_50);
      Rectangle(local_40.hdc,0,0,local_50.right,local_50.bottom);
      SelectObject(local_40.hdc,h_00);
      DeleteObject(h);
      thunk_FUN_004ce8b0(local_40.hdc,DAT_00506268);
      thunk_FUN_004cf490(local_40.hdc,0x3f800000,1.0,'\0');
      thunk_FUN_004ce8b0(local_40.hdc,DAT_00506278);
      EndPaint(param_1,&local_40);
      return 0;
    }
    if (param_2 == 0x10) {
      DAT_00508668 = 1;
      DAT_0051c038 = 0;
      DeleteObject(DAT_00582a58);
      DeleteObject(DAT_00582a60);
      DestroyWindow(param_1);
      SendMessageA(DAT_00587260,0x111,0x2ee2,0);
      return 0;
    }
    if (param_2 == 0x110) {
      _DAT_00519278 = 0;
      _DAT_0051927c = 0;
      _DAT_00506264 = 0x461c4000;
      _DAT_00519280 = 0;
      _DAT_00519284 = 0;
      DAT_005023d4 = 0x3f800000;
      DAT_005023d0 = 0x3f800000;
      DAT_00582a58 = CreateFontA(0xc,0,0,0,200,0,0,0,0,0,0,0,0,s_Arial_00503094);
      DAT_00582a60 = CreateFontA(0xe,0,0,0,200,1,0,0,0,0,0,0,0,s_Arial_00503094);
      if (DAT_00582a58 == (HFONT)0x0) {
        DAT_00582a58 = CreateFontA(0xc,0,0,0,200,0,0,0,0,0,0,0,0,(LPCSTR)0x0);
      }
      if (DAT_00582a60 == (HFONT)0x0) {
        DAT_00582a60 = CreateFontA(0xe,0,0,0,200,1,0,0,0,0,0,0,0,(LPCSTR)0x0);
      }
      _DAT_00582a6c = 0x43960000;
      _DAT_00582a70 = 0x43620000;
      DAT_00582a3c = 0x428c0000;
      _DAT_00582a54 = 0x41f00000;
      thunk_FUN_004ce740();
      thunk_FUN_00452280(param_1,0x4b0,DAT_005062a0,&DAT_004ffa78);
      CheckDlgButton(param_1,0x4b5,(uint)(DAT_005062a5 != '\0'));
      CheckDlgButton(param_1,0x4b6,(uint)(DAT_005062a4 != '\0'));
      thunk_FUN_00452280(param_1,0x4b0,DAT_005062a0,&DAT_004ffa78);
      if (DAT_0050629c == '\0') {
        CheckDlgButton(param_1,0x4b4,1);
        return 1;
      }
      CheckDlgButton(param_1,0x4b3,1);
      return 1;
    }
  }
  else if (param_2 == 0x115) {
    pHVar3 = GetDlgItem(param_1,0x4b2);
    if (param_4 == pHVar3) {
      DAT_0051c038 = DAT_005062a0;
      thunk_FUN_004520e0(param_1,0x4b0,&DAT_005062a0,5,0x3c,5,3,(int)param_3,&DAT_004ffa78);
      if (DAT_005062a0 < 5) {
        DAT_005062a0 = 5;
        thunk_FUN_00452280(param_1,0x4b0,5,&DAT_004ffa78);
      }
      if (0x3c < DAT_005062a0) {
        DAT_005062a0 = 0x3c;
        thunk_FUN_00452280(param_1,0x4b0,0x3c,&DAT_004ffa78);
      }
      if (DAT_0051c038 != DAT_005062a0) {
        pHVar2 = GetDC(param_1);
        thunk_FUN_004cfca0(pHVar2);
        ReleaseDC(param_1,pHVar2);
      }
    }
  }
  else if (param_2 == 0x138) {
    SetTextColor(param_3,0);
    SetBkColor(param_3,DAT_005023b8);
    return DAT_00586714;
  }
  return 0;
}

