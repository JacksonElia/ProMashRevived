/* Address: 0042c4c0; Ghidra reconstructed reference code. */

undefined4 FUN_0042c4c0(HWND param_1,uint param_2,HDC param_3)

{
  HBRUSH h;
  HGDIOBJ h_00;
  uint uVar1;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  tagPAINTSTRUCT local_40;
  
  local_50 = 0xaa;
  local_4c = 0xdc;
  local_48 = 0x10e;
  local_44 = 0xf5;
  if (param_2 < 0x111) {
    if (param_2 == 0x110) {
      SendDlgItemMessageA(param_1,0x48c,0x192,4,(LPARAM)&local_50);
      DAT_0050bd68 = thunk_FUN_0042aa90(param_1);
      DAT_00513fa8 = 1;
      return 1;
    }
    if (param_2 == 0xf) {
      BeginPaint(param_1,&local_40);
      if (local_40.fErase != 0) {
        h = CreateSolidBrush(1);
        h_00 = SelectObject(local_40.hdc,h);
        Rectangle(local_40.hdc,local_40.rcPaint.left,local_40.rcPaint.top,local_40.rcPaint.right,
                  local_40.rcPaint.bottom);
        SelectObject(local_40.hdc,h_00);
        DeleteObject(h);
      }
      EndPaint(param_1,&local_40);
      return 0;
    }
    if (param_2 == 0x10) {
      SendMessageA(DAT_005869fc,0x111,0x2330,0);
      DAT_004f4a6d = 1;
      DAT_00513fa8 = 0;
      DestroyWindow(param_1);
      return 0;
    }
  }
  else if (param_2 == 0x111) {
    uVar1 = (uint)param_3 & 0xffff;
    if (uVar1 < 0x1a0) {
      if (uVar1 == 0x19f) {
        WinHelpA(param_1,&DAT_00584e80,1,0x2714);
        return 0;
      }
      if (uVar1 == 2) {
        SendMessageA(param_1,0x10,0,0);
        return 0;
      }
      if (uVar1 == 0x19e) {
        thunk_FUN_0041d640(param_1);
        return 0;
      }
    }
    else if (uVar1 == 0x274c) {
      SendMessageA(param_1,0x10,0,0);
    }
  }
  else if (param_2 == 0x134) {
    SetTextColor(param_3,DAT_0050239c);
    SetBkColor(param_3,DAT_00502398);
    return DAT_00586a00;
  }
  return 0;
}

