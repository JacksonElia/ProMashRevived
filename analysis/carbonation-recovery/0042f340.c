/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 RecoveredMash_0042f340(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  HBRUSH h;
  HGDIOBJ h_00;
  uint uVar1;
  HWND pHVar2;
  float10 fVar3;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  int iVar4;
  float fVar5;
  char *lpString;
  tagPAINTSTRUCT tStack_40;

  if (param_2 < 0x112) {
    if (param_2 == 0x111) {
      uVar1 = (uint)param_3 & 0xffff;
      if (uVar1 < 0xd5b) {
        if (uVar1 == 0xd5a) {
          if (DAT_00513ff5 != '\0') {
            DAT_00513ff5 = 0;
            if (DAT_004f4a40 == '\x01') {
              thunk_FUN_00452210(param_1,0xd5a,DAT_00513274 + DAT_00513274,(byte *)s__6_2f_004ff69c)
              ;
              DAT_00513ff5 = 1;
              return 0;
            }
            thunk_FUN_00452210(param_1,0xd5a,DAT_00513274,(byte *)s__6_2f_004ff69c);
            DAT_00513ff5 = 1;
            return 0;
          }
        }
        else {
          if (uVar1 == 2) {
            DAT_00513ff5 = 0;
            DAT_004f4a70 = 1;
            EndDialog(param_1,0);
            return 0;
          }
          if (uVar1 == 0x452) {
            if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513ff5 != '\0')) {
              DAT_00513ff5 = 0;
              thunk_FUN_004522d0(param_1,0x452,&DAT_00592340,0.0,10.0,6);
              FUN_004e2000();
              fVar3 = (float10)FUN_004e2000();
              fVar3 = (extraout_ST1_00 -
                      (float10)_DAT_00592384 * (float10)_DAT_00592384 * fVar3 *
                      (float10)_DAT_004f21b8) * (float10)_DAT_0058d008 * (float10)_DAT_004f21a8;
              DAT_00513274 = (float)fVar3;
              fVar3 = fVar3 * (float10)_DAT_004f2080;
              DAT_0051329c = (float)fVar3;
              DAT_0050d148 = (float)(fVar3 * (float10)_DAT_004f2198);
              DAT_0050d154 = DAT_00513274 * (float)_DAT_004f2120;
              thunk_FUN_00452210(param_1,0xd5a,DAT_00513274,(byte *)s__6_2f_004ff69c);
              thunk_FUN_00452210(param_1,0x454,DAT_0051329c,(byte *)s__6_2f_004ff69c);
              thunk_FUN_00452210(param_1,0xd5f,DAT_0050d148,(byte *)s__6_2f_004ff69c);
              thunk_FUN_00452210(param_1,0xd60,DAT_0050d154,(byte *)s__6_2f_004ff69c);
              DAT_00513ff5 = 1;
              return 0;
            }
          }
          else if ((uVar1 == 0x454) && (DAT_00513ff5 != '\0')) {
            DAT_00513ff5 = 0;
            if (DAT_004f4a40 == '\x01') {
              thunk_FUN_00452210(param_1,0x454,DAT_0051329c + DAT_0051329c,(byte *)s__6_2f_004ff69c)
              ;
              DAT_00513ff5 = 1;
              return 0;
            }
            thunk_FUN_00452210(param_1,0x454,DAT_0051329c,(byte *)s__6_2f_004ff69c);
            DAT_00513ff5 = 1;
            return 0;
          }
        }
      }
      else if (uVar1 == 0xd5f) {
        if (DAT_00513ff5 != '\0') {
          if (DAT_004f4a40 == '\x01') {
            fVar5 = DAT_0050d148 + DAT_0050d148;
            iVar4 = 0xd5f;
          }
          else {
            iVar4 = 0xd5f;
            fVar5 = DAT_0050d148;
          }
LAB_0042f92f:
          DAT_00513ff5 = 0;
          thunk_FUN_00452210(param_1,iVar4,fVar5,(byte *)s__6_2f_004ff69c);
          DAT_00513ff5 = 1;
          return 0;
        }
      }
      else if (uVar1 == 0xd60) {
        if (DAT_00513ff5 != '\0') {
          DAT_00513ff5 = 0;
          if (DAT_004f4a40 != '\x01') {
            thunk_FUN_00452210(param_1,0xd60,DAT_0050d154,(byte *)s__6_2f_004ff69c);
            DAT_00513ff5 = 1;
            return 0;
          }
          fVar5 = DAT_0050d154 + DAT_0050d154;
          iVar4 = 0xd60;
          goto LAB_0042f92f;
        }
      }
      else if (uVar1 == 0x274c) {
        DAT_00513ff5 = 0;
        DAT_004f4a70 = 1;
        DAT_005993b8 = DAT_0051329c;
        EndDialog(param_1,1);
        return 0;
      }
    }
    else {
      if (param_2 == 0xf) {
        BeginPaint(param_1,&tStack_40);
        if (tStack_40.fErase == 0) {
          if (DAT_004f4a70 != '\0') {
            SendMessageA(param_1,0x110,0,0);
          }
          DAT_004f4a70 = '\0';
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
        if (DAT_004f4a40 == '\x01') {
          lpString = s_You_Will_Need_The_Following_Amou_004ff9ac;
        }
        else {
          lpString = s_You_Will_Need_The_Following_Amou_004ff9e0;
        }
        SetDlgItemTextA(param_1,0x524,lpString);
        thunk_FUN_00452210(param_1,0x452,DAT_00592340,(byte *)s__6_2f_004ff69c);
        FUN_004e2000();
        fVar3 = (float10)FUN_004e2000();
        fVar3 = (extraout_ST1 -
                (float10)_DAT_00592384 * (float10)_DAT_00592384 * fVar3 * (float10)_DAT_004f21b8) *
                (float10)_DAT_0058d008 * (float10)_DAT_004f21a8;
        DAT_00513274 = (float)fVar3;
        fVar3 = fVar3 * (float10)_DAT_004f2080;
        DAT_0051329c = (float)fVar3;
        DAT_0050d148 = (float)(fVar3 * (float10)_DAT_004f2198);
        DAT_0050d154 = DAT_00513274 * (float)_DAT_004f2120;
        if (DAT_004f4a40 == '\x01') {
          thunk_FUN_00452210(param_1,0xd5a,DAT_00513274 + DAT_00513274,(byte *)s__6_2f_004ff69c);
          thunk_FUN_00452210(param_1,0x454,DAT_0051329c + DAT_0051329c,(byte *)s__6_2f_004ff69c);
          thunk_FUN_00452210(param_1,0xd5f,DAT_0050d148 + DAT_0050d148,(byte *)s__6_2f_004ff69c);
          thunk_FUN_00452210(param_1,0xd60,DAT_0050d154 + DAT_0050d154,(byte *)s__6_2f_004ff69c);
          DAT_00513ff5 = 1;
          return 1;
        }
        thunk_FUN_00452210(param_1,0xd5a,DAT_00513274,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x454,DAT_0051329c,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0xd5f,DAT_0050d148,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0xd60,DAT_0050d154,(byte *)s__6_2f_004ff69c);
        DAT_00513ff5 = 1;
        return 1;
      }
    }
  }
  else if (param_2 == 0x115) {
    pHVar2 = GetDlgItem(param_1,0x453);
    if ((param_4 == pHVar2) &&
       (thunk_FUN_00451f50(param_1,0x452,&DAT_00592340,0.0,10.0,0.1,6,(int)param_3,
                           (byte *)s__2_2f_004ff9a4), DAT_00592340 < (float)_DAT_004f2030)) {
      DAT_00592340 = 0.0;
      thunk_FUN_00452210(param_1,0x452,0,(byte *)s__2_2f_004ff9a4);
    }
  }
  else if (param_2 == 0x133) {
    pHVar2 = GetDlgItem(param_1,0xd5a);
    if ((((param_4 != pHVar2) && (pHVar2 = GetDlgItem(param_1,0x454), param_4 != pHVar2)) &&
        (pHVar2 = GetDlgItem(param_1,0xd5f), param_4 != pHVar2)) &&
       (pHVar2 = GetDlgItem(param_1,0xd60), param_4 != pHVar2)) {
      SetTextColor(param_3,DAT_005023ac);
      SetBkColor(param_3,DAT_005023a8);
      return DAT_0058454c;
    }
    SetTextColor(param_3,DAT_0050238c);
    SetBkColor(param_3,DAT_00502388);
    return DAT_00585908;
  }
  return 0;
}
