/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 RecoveredMash_0042fca0(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  HBRUSH h;
  HGDIOBJ h_00;
  uint uVar1;
  HWND pHVar2;
  tagPAINTSTRUCT tStack_40;

  if (param_2 < 0x112) {
    if (param_2 == 0x111) {
      uVar1 = (uint)param_3 & 0xffff;
      if (uVar1 < 0x457) {
        if (uVar1 == 0x456) {
          if (DAT_00513ff6 != '\0') {
            DAT_00513ff6 = 0;
            thunk_FUN_00452210(param_1,0x456,DAT_0050d158,(byte *)s__6_2f_004ff69c);
            DAT_00513ff6 = 1;
            return 0;
          }
        }
        else {
          if (uVar1 == 2) {
            DAT_00513ff6 = 0;
            DAT_004f4a71 = 1;
            EndDialog(param_1,0);
            return 0;
          }
          if ((uVar1 == 0x455) && (DAT_00513ff6 != '\0')) {
            DAT_00513ff6 = 0;
            thunk_FUN_00452210(param_1,0x455,DAT_005134a4,(byte *)s__6_2f_004ff69c);
            DAT_00513ff6 = 1;
            return 0;
          }
        }
      }
      else if (uVar1 == 0x274c) {
        DAT_00513ff6 = 0;
        DAT_004f4a71 = 1;
        DAT_0058d004 = DAT_005134a4;
        EndDialog(param_1,1);
        return 0;
      }
    }
    else {
      if (param_2 == 0xf) {
        BeginPaint(param_1,&tStack_40);
        if (tStack_40.fErase == 0) {
          if (DAT_004f4a71 != '\0') {
            SendMessageA(param_1,0x110,0,0);
          }
          DAT_004f4a71 = '\0';
        }
        else {
          h = CreateSolidBrush(1);
          h_00 = SelectObject(tStack_40.hdc,h);
          Rectangle(tStack_40.hdc,tStack_40.rcPaint.left,tStack_40.rcPaint.top,
                    tStack_40.rcPaint.right,tStack_40.rcPaint.bottom);
          SelectObject(tStack_40.hdc,h_00);
          DeleteObject(h);
        }
        EndPaint(param_1,&tStack_40);
        return 0;
      }
      if (param_2 == 0x110) {
        DAT_005134a4 = (_DAT_00592384 * _DAT_00592384 * (float)_DAT_004f2228 +
                       ((_DAT_00592384 * (float)_DAT_004f2268 + (float)_DAT_004f2258) * DAT_00592340
                       - (_DAT_00592384 * (float)_DAT_004f2248 + (float)_DAT_004f2238))) -
                       DAT_00592340 * DAT_00592340 * (float)_DAT_004f2218;
        DAT_0050d158 = DAT_005134a4 * (float)_DAT_004f2060;
        thunk_FUN_00452210(param_1,0x455,DAT_005134a4,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x456,DAT_0050d158,(byte *)s__6_2f_004ff69c);
        DAT_00513ff6 = 1;
        return 1;
      }
    }
  }
  else if (param_2 == 0x133) {
    pHVar2 = GetDlgItem(param_1,0x455);
    if (param_4 != pHVar2) {
      pHVar2 = GetDlgItem(param_1,0x456);
      if (param_4 != pHVar2) {
        SetTextColor(param_3,DAT_005023ac);
        SetBkColor(param_3,DAT_005023a8);
        return DAT_0058454c;
      }
    }
    SetTextColor(param_3,DAT_0050238c);
    SetBkColor(param_3,DAT_00502388);
    return DAT_00585908;
  }
  return 0;
}
