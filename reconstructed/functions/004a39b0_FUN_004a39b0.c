/* Address: 004a39b0; Ghidra reconstructed reference code. */

undefined4 FUN_004a39b0(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  HBRUSH h;
  HGDIOBJ h_00;
  uint uVar1;
  HWND pHVar2;
  longlong lVar3;
  int iVar4;
  float fVar5;
  LPCSTR lpString;
  tagPAINTSTRUCT local_40;
  
  if (0x111 < param_2) {
    if (param_2 == 0x115) {
      pHVar2 = GetDlgItem(param_1,0x42d);
      if ((param_4 == pHVar2) &&
         (thunk_FUN_00451f50(param_1,0x2c2,&DAT_00519270,0.0,100.0,0.025,5,(int)param_3,
                             (byte *)s__5_3f_004ff6a4), DAT_00519270 < 0.0)) {
        DAT_00519270 = 0.0;
      }
      pHVar2 = GetDlgItem(param_1,0x4c5);
      if (param_4 == pHVar2) {
        DAT_005192bc = 0;
        thunk_FUN_00451f50(param_1,0x4c4,&DAT_00519234,0.05,100.0,0.25,5,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        if (DAT_00519234 < 0.05) {
          DAT_00519234 = 0.05;
        }
        DAT_005062c4 = DAT_00519234 * DAT_005062c8;
        fVar5 = DAT_005062c4;
        if (DAT_00502350 != '\0') {
          fVar5 = DAT_005062c4 * 0.25;
        }
        thunk_FUN_00452210(param_1,0x2be,fVar5,(byte *)s__6_2f_004ff69c);
        lVar3 = __ftol();
        DAT_00519254 = (float)(int)lVar3;
        if (DAT_00519270 != 0.0) {
          fVar5 = DAT_00519270 * 0.1 * DAT_00519254;
          DAT_00519254 = fVar5 + fVar5 + DAT_00519254;
        }
        thunk_FUN_00452210(param_1,0x2c4,DAT_00519254,(byte *)s__6_2f_004ff69c);
        DAT_00519224 = (DAT_00519254 - 32.0) * 0.5555556;
        thunk_FUN_00452210(param_1,0x2ca,DAT_00519224,(byte *)s__6_2f_004ff69c);
        DAT_005062cc = DAT_005062c4 * 0.25 * 3.7853;
        thunk_FUN_00452210(param_1,0x2cd,DAT_005062cc,(byte *)s__6_2f_004ff69c);
        if (DAT_005062d0 <= 0.0) {
          DAT_005192b8 = 0.0;
        }
        else {
          DAT_005192b8 = DAT_005062cc / DAT_005062d0;
        }
        thunk_FUN_00452210(param_1,0x4c6,DAT_005192b8,(byte *)s__6_2f_004ff69c);
        DAT_005192bc = '\x01';
      }
      pHVar2 = GetDlgItem(param_1,0x4c7);
      if (param_4 == pHVar2) {
        DAT_005192bc = 0;
        thunk_FUN_00451f50(param_1,0x4c6,&DAT_005192b8,0.05,100.0,0.25,5,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        if (DAT_005192b8 < 0.05) {
          DAT_005192b8 = 0.05;
        }
        DAT_005062cc = DAT_005192b8 * DAT_005062d0;
        DAT_005062c4 = DAT_005062cc * 1.0567125;
        if (DAT_005062c8 <= 0.0) {
          DAT_00519234 = 0.0;
        }
        else {
          DAT_00519234 = DAT_005062c4 / DAT_005062c8;
        }
        fVar5 = DAT_005062c4;
        if (DAT_00502350 != '\0') {
          fVar5 = DAT_005062c4 * 0.25;
        }
        thunk_FUN_00452210(param_1,0x2be,fVar5,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4c4,DAT_00519234,(byte *)s__6_2f_004ff69c);
        lVar3 = __ftol();
        DAT_00519254 = (float)(int)lVar3;
        if (DAT_00519270 != 0.0) {
          fVar5 = DAT_00519270 * 0.1 * DAT_00519254;
          DAT_00519254 = fVar5 + fVar5 + DAT_00519254;
        }
        thunk_FUN_00452210(param_1,0x2c4,DAT_00519254,(byte *)s__6_2f_004ff69c);
        DAT_00519224 = (DAT_00519254 - 32.0) * 0.5555556;
        thunk_FUN_00452210(param_1,0x2ca,DAT_00519224,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x2cd,DAT_005062cc,(byte *)s__6_2f_004ff69c);
        DAT_005192bc = '\x01';
      }
      pHVar2 = GetDlgItem(param_1,0x2c5);
      if ((param_4 == pHVar2) &&
         (thunk_FUN_00451f50(param_1,700,&DAT_005062c8,0.0,300.0,0.25,6,(int)param_3,
                             (byte *)s__6_2f_004ff69c), DAT_005062c8 < 0.0)) {
        DAT_005062c8 = 0.0;
      }
      pHVar2 = GetDlgItem(param_1,0x2c6);
      if (param_4 == pHVar2) {
        thunk_FUN_00451f50(param_1,0x2be,&DAT_005062c4,0.0,300.0,0.25,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        if (DAT_00502350 != '\0') {
          DAT_005062c4 = DAT_005062c4 * 4.0;
        }
        if (DAT_005062c4 < 0.0) {
          DAT_005062c4 = 0.0;
        }
      }
      pHVar2 = GetDlgItem(param_1,0x2cc);
      if ((param_4 == pHVar2) &&
         (thunk_FUN_00451f50(param_1,0x2cb,&DAT_005062d0,0.0,300.0,0.25,6,(int)param_3,
                             (byte *)s__6_2f_004ff69c), DAT_005062d0 < 0.0)) {
        DAT_005062d0 = 0.0;
      }
      pHVar2 = GetDlgItem(param_1,0x2ce);
      if ((param_4 == pHVar2) &&
         (thunk_FUN_00451f50(param_1,0x2cd,&DAT_005062cc,0.0,300.0,0.25,6,(int)param_3,
                             (byte *)s__6_2f_004ff69c), DAT_005062cc < 0.0)) {
        DAT_005062cc = 0.0;
      }
      pHVar2 = GetDlgItem(param_1,0x2bf);
      if ((param_4 == pHVar2) &&
         (thunk_FUN_00451f50(param_1,0x2bd,&DAT_005062d8,0.0,300.0,1.0,6,(int)param_3,
                             (byte *)s__6_2f_004ff69c), DAT_005062d8 < 1.0)) {
        DAT_005062d8 = 1.0;
      }
      pHVar2 = GetDlgItem(param_1,0x2c1);
      if ((param_4 == pHVar2) &&
         (thunk_FUN_00451f50(param_1,0x2c0,&DAT_005062d4,0.0,300.0,1.0,6,(int)param_3,
                             (byte *)s__6_2f_004ff69c), DAT_005062d4 < 1.0)) {
        DAT_005062d4 = 1.0;
      }
      pHVar2 = GetDlgItem(param_1,0x2c7);
      if ((param_4 == pHVar2) &&
         (thunk_FUN_00451f50(param_1,0x2c3,&DAT_005062e0,0.0,300.0,1.0,6,(int)param_3,
                             (byte *)s__6_2f_004ff69c), DAT_005062e0 < 0.0)) {
        DAT_005062e0 = 0.0;
      }
      pHVar2 = GetDlgItem(param_1,0x2c9);
      if (param_4 != pHVar2) {
        return 0;
      }
      thunk_FUN_00451f50(param_1,0x2c8,&DAT_005062dc,0.0,300.0,1.0,6,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (0.0 <= DAT_005062dc) {
        return 0;
      }
      DAT_005062dc = 0.0;
      return 0;
    }
    if (param_2 != 0x133) {
      return 0;
    }
    pHVar2 = GetDlgItem(param_1,0x2c4);
    if ((param_4 != pHVar2) && (pHVar2 = GetDlgItem(param_1,0x2ca), param_4 != pHVar2)) {
      SetTextColor(param_3,DAT_005023ac);
      SetBkColor(param_3,DAT_005023a8);
      return DAT_0058454c;
    }
    SetTextColor(param_3,DAT_0050238c);
    SetBkColor(param_3,DAT_00502388);
    return DAT_00585908;
  }
  if (param_2 != 0x111) {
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
    if (param_2 != 0x10) {
      if (param_2 != 0x110) {
        return 0;
      }
      if ((DAT_005062e5 != '\0') && (DAT_005062e5 = '\0', DAT_00502350 != '\0')) {
        DAT_005062c4 = 1200.0;
        DAT_005062c8 = 1200.0;
      }
      if (DAT_005062c8 <= 0.0) {
        DAT_00519234 = 0.0;
      }
      else {
        DAT_00519234 = DAT_005062c4 / DAT_005062c8;
      }
      lVar3 = __ftol();
      DAT_00519254 = (float)(int)lVar3;
      if (DAT_00519270 != 0.0) {
        fVar5 = DAT_00519270 * 0.1 * DAT_00519254;
        DAT_00519254 = fVar5 + fVar5 + DAT_00519254;
      }
      thunk_FUN_00452210(param_1,0x2bd,DAT_005062d8,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x2c0,DAT_005062d4,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,700,DAT_005062c8,(byte *)s__6_2f_004ff69c);
      if (DAT_00502350 == '\0') {
        thunk_FUN_00452210(param_1,0x2be,DAT_005062c4,(byte *)s__6_2f_004ff69c);
        lpString = &DAT_00506a14;
      }
      else {
        thunk_FUN_00452210(param_1,0x2be,DAT_005062c4 * 0.25,(byte *)s__6_2f_004ff69c);
        lpString = &DAT_004ffdc4;
      }
      SetDlgItemTextA(param_1,0x55b,lpString);
      thunk_FUN_00452210(param_1,0x4c4,DAT_00519234,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x2c4,DAT_00519254,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x2c2,DAT_00519270,(byte *)s__5_3f_004ff6a4);
      DAT_005062dc = (DAT_005062d4 - 32.0) * 0.5555556;
      DAT_005062e0 = (DAT_005062d8 - 32.0) * 0.5555556;
      DAT_00519224 = (DAT_00519254 - 32.0) * 0.5555556;
      thunk_FUN_00452210(param_1,0x2c8,DAT_005062dc,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x2c3,DAT_005062e0,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x2ca,DAT_005062e0,(byte *)s__6_2f_004ff69c);
      DAT_005062d0 = DAT_005062c8 * 0.4536;
      DAT_005062cc = DAT_005062c4 * 0.25 * 3.7853;
      thunk_FUN_00452210(param_1,0x2cb,DAT_005062d0,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x2cd,DAT_005062cc,(byte *)s__6_2f_004ff69c);
      if (DAT_005062d0 <= 0.0) {
        DAT_005192b8 = 0.0;
      }
      else {
        DAT_005192b8 = DAT_005062cc / DAT_005062d0;
      }
      thunk_FUN_00452210(param_1,0x4c6,DAT_005192b8,(byte *)s__6_2f_004ff69c);
      DAT_005192bc = 1;
      return 1;
    }
    DAT_005192bc = 0;
    DAT_005062e4 = 1;
    SendMessageA(DAT_00588198,0x111,0x1776,0);
    DestroyWindow(param_1);
    return 0;
  }
  uVar1 = (uint)param_3 & 0xffff;
  if (uVar1 < 0x2c4) {
    if (uVar1 == 0x2c3) {
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_005192bc == '\0') {
        return 0;
      }
      DAT_005192bc = 0;
      thunk_FUN_004522d0(param_1,0x2c3,&DAT_005062e0,0.0,300.0,6);
      DAT_005062d8 = DAT_005062e0 * 1.8 + 32.0;
      thunk_FUN_00452210(param_1,0x2bd,DAT_005062d8,(byte *)s__6_2f_004ff69c);
      if (DAT_005062c8 <= 0.0) {
        DAT_00519234 = 0.0;
      }
      else {
        DAT_00519234 = DAT_005062c4 / DAT_005062c8;
      }
      lVar3 = __ftol();
      DAT_00519254 = (float)(int)lVar3;
      if (DAT_00519270 != 0.0) {
        fVar5 = DAT_00519270 * 0.1 * DAT_00519254;
        DAT_00519254 = fVar5 + fVar5 + DAT_00519254;
      }
      thunk_FUN_00452210(param_1,0x2c4,DAT_00519254,(byte *)s__6_2f_004ff69c);
      DAT_00519224 = (DAT_00519254 - 32.0) * 0.5555556;
LAB_004a42a7:
      thunk_FUN_00452210(param_1,0x2ca,DAT_00519224,(byte *)s__6_2f_004ff69c);
      DAT_005192bc = 1;
      return 0;
    }
    if (0x2bd < uVar1) {
      if (uVar1 != 0x2be) {
        if (uVar1 != 0x2c0) {
          if (uVar1 != 0x2c2) {
            return 0;
          }
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_005192bc == '\0') {
            return 0;
          }
          DAT_005192bc = 0;
          thunk_FUN_004522d0(param_1,0x2c2,&DAT_00519270,0.0,100.0,5);
          if (DAT_005062c8 <= 0.0) {
            DAT_00519234 = 0.0;
          }
          else {
            DAT_00519234 = DAT_005062c4 / DAT_005062c8;
          }
          lVar3 = __ftol();
          DAT_00519254 = (float)(int)lVar3;
          if (DAT_00519270 != 0.0) {
            fVar5 = DAT_00519270 * 0.1 * DAT_00519254;
            DAT_00519254 = fVar5 + fVar5 + DAT_00519254;
          }
          thunk_FUN_00452210(param_1,0x2c4,DAT_00519254,(byte *)s__6_2f_004ff69c);
          DAT_00519224 = (DAT_00519254 - 32.0) * 0.5555556;
          goto LAB_004a42a7;
        }
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_005192bc == '\0') {
          return 0;
        }
        DAT_005192bc = 0;
        thunk_FUN_004522d0(param_1,0x2c0,&DAT_005062d4,0.0,300.0,6);
        if (DAT_005062c8 <= 0.0) {
          DAT_00519234 = 0.0;
        }
        else {
          DAT_00519234 = DAT_005062c4 / DAT_005062c8;
        }
        lVar3 = __ftol();
        DAT_00519254 = (float)(int)lVar3;
        if (DAT_00519270 != 0.0) {
          fVar5 = DAT_00519270 * 0.1 * DAT_00519254;
          DAT_00519254 = fVar5 + fVar5 + DAT_00519254;
        }
        thunk_FUN_00452210(param_1,0x2c4,DAT_00519254,(byte *)s__6_2f_004ff69c);
        DAT_005062dc = (DAT_005062d4 - 32.0) * 0.5555556;
        DAT_00519224 = (DAT_00519254 - 32.0) * 0.5555556;
        thunk_FUN_00452210(param_1,0x2c8,DAT_005062dc,(byte *)s__6_2f_004ff69c);
        iVar4 = 0x2ca;
        fVar5 = DAT_00519224;
        goto LAB_004a4e25;
      }
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_005192bc == '\0') {
        return 0;
      }
      DAT_005192bc = 0;
      thunk_FUN_004522d0(param_1,0x2be,&DAT_005062c4,0.0,10000.0,6);
      if (DAT_00502350 != '\0') {
        DAT_005062c4 = DAT_005062c4 * 4.0;
      }
      if (DAT_005062c8 <= 0.0) {
        DAT_00519234 = 0.0;
      }
      else {
        DAT_00519234 = DAT_005062c4 / DAT_005062c8;
      }
      lVar3 = __ftol();
      DAT_00519254 = (float)(int)lVar3;
      if (DAT_00519270 != 0.0) {
        fVar5 = DAT_00519270 * 0.1 * DAT_00519254;
        DAT_00519254 = fVar5 + fVar5 + DAT_00519254;
      }
      thunk_FUN_00452210(param_1,0x2c4,DAT_00519254,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4c4,DAT_00519234,(byte *)s__6_2f_004ff69c);
      DAT_005062cc = DAT_005062c4 * 0.25 * 3.7853;
      thunk_FUN_00452210(param_1,0x2cd,DAT_005062cc,(byte *)s__6_2f_004ff69c);
      DAT_00519224 = (DAT_00519254 - 32.0) * 0.5555556;
      thunk_FUN_00452210(param_1,0x2ca,DAT_00519224,(byte *)s__6_2f_004ff69c);
LAB_004a4598:
      if (DAT_005062d0 <= 0.0) {
        DAT_005192b8 = 0.0;
      }
      else {
        DAT_005192b8 = DAT_005062cc / DAT_005062d0;
      }
      goto LAB_004a4008;
    }
    if (uVar1 == 0x2bd) {
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_005192bc == '\0') {
        return 0;
      }
      DAT_005192bc = 0;
      thunk_FUN_004522d0(param_1,0x2bd,&DAT_005062d8,0.0,300.0,6);
      if (DAT_005062c8 <= 0.0) {
        DAT_00519234 = 0.0;
      }
      else {
        DAT_00519234 = DAT_005062c4 / DAT_005062c8;
      }
      lVar3 = __ftol();
      DAT_00519254 = (float)(int)lVar3;
      if (DAT_00519270 != 0.0) {
        fVar5 = DAT_00519270 * 0.1 * DAT_00519254;
        DAT_00519254 = fVar5 + fVar5 + DAT_00519254;
      }
      thunk_FUN_00452210(param_1,0x2c4,DAT_00519254,(byte *)s__6_2f_004ff69c);
      DAT_005062e0 = (DAT_005062d8 - 32.0) * 0.5555556;
      DAT_00519224 = (DAT_00519254 - 32.0) * 0.5555556;
      thunk_FUN_00452210(param_1,0x2c3,DAT_005062e0,(byte *)s__6_2f_004ff69c);
      iVar4 = 0x2ca;
      fVar5 = DAT_00519224;
LAB_004a4e25:
      thunk_FUN_00452210(param_1,iVar4,fVar5,(byte *)s__6_2f_004ff69c);
      DAT_005192bc = 1;
      return 0;
    }
    if (uVar1 < 0x1a0) {
      if (uVar1 == 0x19f) {
        WinHelpA(param_1,&DAT_00584e80,1,0x7d7);
        return 0;
      }
      if (uVar1 != 2) {
        if (uVar1 != 0x19e) {
          return 0;
        }
        thunk_FUN_0049d0f0(param_1);
        return 0;
      }
      SendMessageA(param_1,0x10,0,0);
      return 0;
    }
    if (uVar1 != 700) {
      return 0;
    }
    if ((uint)param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_005192bc == '\0') {
      return 0;
    }
    DAT_005192bc = 0;
    thunk_FUN_004522d0(param_1,700,&DAT_005062c8,0.0,10000.0,6);
    if (DAT_005062c8 <= 0.0) {
      DAT_00519234 = 0.0;
    }
    else {
      DAT_00519234 = DAT_005062c4 / DAT_005062c8;
    }
    lVar3 = __ftol();
    DAT_00519254 = (float)(int)lVar3;
    if (DAT_00519270 != 0.0) {
      fVar5 = DAT_00519270 * 0.1 * DAT_00519254;
      DAT_00519254 = fVar5 + fVar5 + DAT_00519254;
    }
    thunk_FUN_00452210(param_1,0x2c4,DAT_00519254,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x4c4,DAT_00519234,(byte *)s__6_2f_004ff69c);
    DAT_005062d0 = DAT_005062c8 * 0.4536;
    thunk_FUN_00452210(param_1,0x2cb,DAT_005062d0,(byte *)s__6_2f_004ff69c);
    DAT_00519224 = (DAT_00519254 - 32.0) * 0.5555556;
    thunk_FUN_00452210(param_1,0x2ca,DAT_00519224,(byte *)s__6_2f_004ff69c);
  }
  else {
    if (0x2cd < uVar1) {
      if (uVar1 == 0x4c4) {
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_005192bc == '\0') {
          return 0;
        }
        DAT_005192bc = 0;
        thunk_FUN_004522d0(param_1,0x4c4,&DAT_00519234,0.05,100.0,6);
        if (DAT_00519234 < 0.05) {
          DAT_00519234 = 0.05;
          thunk_FUN_00452210(param_1,0x4c4,0x3d4ccccd,(byte *)s__6_2f_004ff69c);
        }
        DAT_005062c4 = DAT_00519234 * DAT_005062c8;
        fVar5 = DAT_005062c4;
        if (DAT_00502350 != '\0') {
          fVar5 = DAT_005062c4 * 0.25;
        }
        thunk_FUN_00452210(param_1,0x2be,fVar5,(byte *)s__6_2f_004ff69c);
        lVar3 = __ftol();
        DAT_00519254 = (float)(int)lVar3;
        if (DAT_00519270 != 0.0) {
          fVar5 = DAT_00519270 * 0.1 * DAT_00519254;
          DAT_00519254 = fVar5 + fVar5 + DAT_00519254;
        }
        thunk_FUN_00452210(param_1,0x2c4,DAT_00519254,(byte *)s__6_2f_004ff69c);
        DAT_00519224 = (DAT_00519254 - 32.0) * 0.5555556;
        thunk_FUN_00452210(param_1,0x2ca,DAT_00519224,(byte *)s__6_2f_004ff69c);
        DAT_005062cc = DAT_005062c4 * 0.25 * 3.7853;
        thunk_FUN_00452210(param_1,0x2cd,DAT_005062cc,(byte *)s__6_2f_004ff69c);
        if (DAT_005062d0 <= 0.0) {
          DAT_005192b8 = 0.0;
        }
        else {
          DAT_005192b8 = DAT_005062cc / DAT_005062d0;
        }
        thunk_FUN_00452210(param_1,0x4c6,DAT_005192b8,(byte *)s__6_2f_004ff69c);
        DAT_005192bc = 1;
        return 0;
      }
      if (uVar1 != 0x4c6) {
        if (uVar1 != 0x274c) {
          return 0;
        }
        SendMessageA(param_1,0x10,0,0);
        return 0;
      }
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_005192bc == '\0') {
        return 0;
      }
      DAT_005192bc = 0;
      thunk_FUN_004522d0(param_1,0x4c6,&DAT_005192b8,0.05,100.0,6);
      if (DAT_005192b8 < 0.05) {
        DAT_005192b8 = 0.05;
        thunk_FUN_00452210(param_1,0x4c6,0x3d4ccccd,(byte *)s__6_2f_004ff69c);
      }
      DAT_005062cc = DAT_005192b8 * DAT_005062d0;
      DAT_005062c4 = DAT_005062cc * 1.0567125;
      if (DAT_005062c8 <= 0.0) {
        DAT_00519234 = 0.0;
      }
      else {
        DAT_00519234 = DAT_005062c4 / DAT_005062c8;
      }
      fVar5 = DAT_005062c4;
      if (DAT_00502350 != '\0') {
        fVar5 = DAT_005062c4 * 0.25;
      }
      thunk_FUN_00452210(param_1,0x2be,fVar5,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4c4,DAT_00519234,(byte *)s__6_2f_004ff69c);
      lVar3 = __ftol();
      DAT_00519254 = (float)(int)lVar3;
      if (DAT_00519270 != 0.0) {
        fVar5 = DAT_00519270 * 0.1 * DAT_00519254;
        DAT_00519254 = fVar5 + fVar5 + DAT_00519254;
      }
      thunk_FUN_00452210(param_1,0x2c4,DAT_00519254,(byte *)s__6_2f_004ff69c);
      DAT_00519224 = (DAT_00519254 - 32.0) * 0.5555556;
      thunk_FUN_00452210(param_1,0x2ca,DAT_00519224,(byte *)s__6_2f_004ff69c);
      iVar4 = 0x2cd;
      fVar5 = DAT_005062cc;
      goto LAB_004a4e25;
    }
    if (uVar1 != 0x2cd) {
      switch(uVar1) {
      case 0x2c4:
        if (DAT_005192bc != '\0') {
          DAT_005192bc = 0;
          thunk_FUN_00452210(param_1,0x2c4,DAT_00519254,(byte *)s__6_2f_004ff69c);
          DAT_005192bc = 1;
          return 0;
        }
        break;
      case 0x2c8:
        if (((uint)param_3 >> 0x10 == 0x400) && (DAT_005192bc != '\0')) {
          DAT_005192bc = 0;
          thunk_FUN_004522d0(param_1,0x2c8,&DAT_005062dc,0.0,300.0,6);
          DAT_005062d4 = DAT_005062dc * 1.8 + 32.0;
          thunk_FUN_00452210(param_1,0x2c0,DAT_005062d4,(byte *)s__6_2f_004ff69c);
          if (DAT_005062c8 <= 0.0) {
            DAT_00519234 = 0.0;
          }
          else {
            DAT_00519234 = DAT_005062c4 / DAT_005062c8;
          }
          lVar3 = __ftol();
          DAT_00519254 = (float)(int)lVar3;
          if (DAT_00519270 != 0.0) {
            fVar5 = DAT_00519270 * 0.1 * DAT_00519254;
            DAT_00519254 = fVar5 + fVar5 + DAT_00519254;
          }
          thunk_FUN_00452210(param_1,0x2c4,DAT_00519254,(byte *)s__6_2f_004ff69c);
          DAT_00519224 = (DAT_00519254 - 32.0) * 0.5555556;
          goto LAB_004a42a7;
        }
        break;
      case 0x2ca:
        if (DAT_005192bc != '\0') {
          DAT_005192bc = 0;
          thunk_FUN_00452210(param_1,0x2ca,DAT_00519224,(byte *)s__6_2f_004ff69c);
          DAT_005192bc = 1;
          return 0;
        }
        break;
      case 0x2cb:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_005192bc == '\0') {
          return 0;
        }
        DAT_005192bc = 0;
        thunk_FUN_004522d0(param_1,0x2cb,&DAT_005062d0,0.0,10000.0,6);
        DAT_005062c8 = DAT_005062d0 * 35.27337 * 0.0625;
        thunk_FUN_00452210(param_1,700,DAT_005062c8,(byte *)s__6_2f_004ff69c);
        if (DAT_005062c8 <= 0.0) {
          DAT_00519234 = 0.0;
        }
        else {
          DAT_00519234 = DAT_005062c4 / DAT_005062c8;
        }
        lVar3 = __ftol();
        DAT_00519254 = (float)(int)lVar3;
        if (DAT_00519270 != 0.0) {
          fVar5 = DAT_00519270 * 0.1 * DAT_00519254;
          DAT_00519254 = fVar5 + fVar5 + DAT_00519254;
        }
        thunk_FUN_00452210(param_1,0x2c4,DAT_00519254,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4c4,DAT_00519234,(byte *)s__6_2f_004ff69c);
        DAT_00519224 = (DAT_00519254 - 32.0) * 0.5555556;
        thunk_FUN_00452210(param_1,0x2ca,DAT_00519224,(byte *)s__6_2f_004ff69c);
        goto LAB_004a4598;
      }
      return 0;
    }
    if ((uint)param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_005192bc == '\0') {
      return 0;
    }
    DAT_005192bc = 0;
    thunk_FUN_004522d0(param_1,0x2cd,&DAT_005062cc,0.0,10000.0,6);
    DAT_005062c4 = DAT_005062cc * 1.0567125;
    fVar5 = DAT_005062c4;
    if (DAT_00502350 != '\0') {
      fVar5 = DAT_005062c4 * 0.25;
    }
    thunk_FUN_00452210(param_1,0x2be,fVar5,(byte *)s__6_2f_004ff69c);
    if (DAT_005062c8 <= 0.0) {
      DAT_00519234 = 0.0;
    }
    else {
      DAT_00519234 = DAT_005062c4 / DAT_005062c8;
    }
    lVar3 = __ftol();
    DAT_00519254 = (float)(int)lVar3;
    if (DAT_00519270 != 0.0) {
      fVar5 = DAT_00519270 * 0.1 * DAT_00519254;
      DAT_00519254 = fVar5 + fVar5 + DAT_00519254;
    }
    thunk_FUN_00452210(param_1,0x2c4,DAT_00519254,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x4c4,DAT_00519234,(byte *)s__6_2f_004ff69c);
    DAT_00519224 = (DAT_00519254 - 32.0) * 0.5555556;
    thunk_FUN_00452210(param_1,0x2ca,DAT_00519224,(byte *)s__6_2f_004ff69c);
  }
  if (DAT_005062d0 <= 0.0) {
    DAT_005192b8 = 0.0;
  }
  else {
    DAT_005192b8 = DAT_005062cc / DAT_005062d0;
  }
LAB_004a4008:
  thunk_FUN_00452210(param_1,0x4c6,DAT_005192b8,(byte *)s__6_2f_004ff69c);
  DAT_005192bc = 1;
  return 0;
}

