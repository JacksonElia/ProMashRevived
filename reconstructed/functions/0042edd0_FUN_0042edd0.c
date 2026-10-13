/* Address: 0042edd0; Ghidra reconstructed reference code. */

undefined4 FUN_0042edd0(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  HBRUSH h;
  HGDIOBJ h_00;
  HWND pHVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  tagPAINTSTRUCT local_40;
  
  if (param_2 < 0x111) {
    if (param_2 == 0x110) {
      puVar4 = (undefined4 *)&DAT_0058d040;
      puVar5 = &DAT_0050e270;
      for (iVar3 = 0x1400; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      SetDlgItemTextA(param_1,0x1f70,&DAT_005817c0);
      SetDlgItemTextA(param_1,0x14bd,&DAT_0058d040);
      SetDlgItemTextA(param_1,0x14be,&DAT_0058e040);
      SetDlgItemTextA(param_1,0x45f,&DAT_0058f040);
      SetDlgItemTextA(param_1,0x460,&DAT_00590040);
      DAT_00513ff4 = 1;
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
      SendMessageA(DAT_005869fc,0x111,0x232f,0);
      DAT_004f4a6f = 1;
      DAT_00513ff4 = 0;
      DestroyWindow(param_1);
      return 0;
    }
  }
  else if (param_2 == 0x111) {
    uVar2 = (uint)param_3 & 0xffff;
    if (uVar2 < 0x1a0) {
      if (uVar2 == 0x19f) {
        WinHelpA(param_1,&DAT_00584e80,1,0x2715);
        return 0;
      }
      if (uVar2 == 2) {
        puVar4 = &DAT_0050e270;
        puVar5 = (undefined4 *)&DAT_0058d040;
        for (iVar3 = 0x1400; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        SendMessageA(param_1,0x10,0,0);
        return 0;
      }
      if (uVar2 == 0x19e) {
        GetDlgItemTextA(param_1,0x14bd,&DAT_0058d040,0xffe);
        GetDlgItemTextA(param_1,0x14be,&DAT_0058e040,0xffe);
        GetDlgItemTextA(param_1,0x45f,&DAT_0058f040,0xffe);
        GetDlgItemTextA(param_1,0x460,&DAT_00590040,0xffe);
        thunk_FUN_0041d2a0(param_1);
        return 0;
      }
    }
    else if (uVar2 == 0x1f70) {
      if (DAT_00513ff4 != '\0') {
        DAT_00513ff4 = 0;
        SetDlgItemTextA(param_1,0x1f70,&DAT_005817c0);
        DAT_00513ff4 = '\x01';
      }
    }
    else if (uVar2 == 0x274c) {
      GetDlgItemTextA(param_1,0x14bd,&DAT_0058d040,0xffe);
      GetDlgItemTextA(param_1,0x14be,&DAT_0058e040,0xffe);
      GetDlgItemTextA(param_1,0x45f,&DAT_0058f040,0xffe);
      GetDlgItemTextA(param_1,0x460,&DAT_00590040,0xffe);
      SendMessageA(param_1,0x10,0,0);
      return 0;
    }
  }
  else if (param_2 == 0x133) {
    pHVar1 = GetDlgItem(param_1,0x14bd);
    if (param_4 != pHVar1) {
      pHVar1 = GetDlgItem(param_1,0x14be);
      if (param_4 != pHVar1) {
        pHVar1 = GetDlgItem(param_1,0x45f);
        if (param_4 != pHVar1) {
          pHVar1 = GetDlgItem(param_1,0x460);
          if (param_4 != pHVar1) {
            pHVar1 = GetDlgItem(param_1,0x1f70);
            if (param_4 == pHVar1) {
              SetTextColor(param_3,DAT_00502394);
              SetBkColor(param_3,DAT_00502390);
              return DAT_005885c4;
            }
            SetTextColor(param_3,DAT_005023ac);
            SetBkColor(param_3,DAT_005023a8);
            return DAT_0058454c;
          }
        }
      }
    }
    SetTextColor(param_3,DAT_005023a4);
    SetBkColor(param_3,DAT_005023a0);
    return DAT_005885c8;
  }
  return 0;
}

