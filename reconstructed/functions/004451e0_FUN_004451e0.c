/* Address: 004451e0; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004451e0(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  HBRUSH h;
  HGDIOBJ h_00;
  uint uVar1;
  HWND pHVar2;
  float10 fVar3;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  float10 extraout_ST1_04;
  int iVar4;
  float fVar5;
  char *pcVar6;
  tagPAINTSTRUCT local_40;
  
  if (0x111 < param_2) {
    if (param_2 == 0x115) {
      pHVar2 = GetDlgItem(param_1,0x469);
      if ((param_4 == pHVar2) &&
         (thunk_FUN_00451f50(param_1,0x468,&DAT_00500864,0.85,2.0,0.001,6,(int)param_3,
                             (byte *)s__6_3f_004ff73c), DAT_00500864 < 0.85)) {
        DAT_00500864 = 0.85;
        thunk_FUN_00452210(param_1,0x468,0x3f59999a,(byte *)s__6_3f_004ff73c);
      }
      pHVar2 = GetDlgItem(param_1,0x474);
      if ((param_4 == pHVar2) &&
         (thunk_FUN_00451f50(param_1,0x473,&DAT_00515b88,-46.0,100.0,0.1,6,(int)param_3,
                             (byte *)s__6_2f_004ff69c), DAT_00515b88 < -46.0)) {
        DAT_00515b88 = -46.0;
        thunk_FUN_00452210(param_1,0x473,0xc2380000,(byte *)s__6_2f_004ff69c);
      }
      pHVar2 = GetDlgItem(param_1,0x46b);
      if ((param_4 == pHVar2) &&
         (thunk_FUN_00451f50(param_1,0x46a,&DAT_00500868,32.0,212.0,1.0,6,(int)param_3,
                             (byte *)s__6_2f_004ff69c), DAT_00500868 < 32.0)) {
        DAT_00500868 = 32.0;
        thunk_FUN_00452210(param_1,0x46a,0x42000000,(byte *)s__6_2f_004ff69c);
      }
      pHVar2 = GetDlgItem(param_1,0x46e);
      if ((param_4 == pHVar2) &&
         (thunk_FUN_00451f50(param_1,0x46d,&DAT_0050086c,0.0,100.0,1.0,6,(int)param_3,
                             (byte *)s__6_2f_004ff69c), DAT_0050086c < 0.0)) {
        DAT_0050086c = 0.0;
        thunk_FUN_00452210(param_1,0x46d,0,(byte *)s__6_2f_004ff69c);
      }
    }
    else if (param_2 == 0x133) {
      pHVar2 = GetDlgItem(param_1,0x46c);
      if ((((param_4 != pHVar2) && (pHVar2 = GetDlgItem(param_1,0x475), param_4 != pHVar2)) &&
          (pHVar2 = GetDlgItem(param_1,0x46f), param_4 != pHVar2)) &&
         (pHVar2 = GetDlgItem(param_1,0x471), param_4 != pHVar2)) {
        pHVar2 = GetDlgItem(param_1,0x468);
        if (((param_4 != pHVar2) && (pHVar2 = GetDlgItem(param_1,0x46a), param_4 != pHVar2)) &&
           ((pHVar2 = GetDlgItem(param_1,0x473), param_4 != pHVar2 &&
            (pHVar2 = GetDlgItem(param_1,0x46d), param_4 != pHVar2)))) {
          return 0;
        }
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
      DAT_0050086c = (DAT_00500868 - 32.0) * 0.5555556;
      DAT_00589894 = (DAT_00500870 - 32.0) * 0.5555556;
      thunk_FUN_00452210(param_1,0x46f,DAT_00500870,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x471,DAT_00589894,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x468,DAT_00500864,(byte *)s__6_3f_004ff73c);
      thunk_FUN_00452210(param_1,0x46a,DAT_00500868,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x46d,DAT_0050086c,(byte *)s__6_2f_004ff69c);
      FUN_004e2000();
      fVar3 = (float10)FUN_004e2000();
      _DAT_0058989c = (float)(extraout_ST1 - fVar3 * (float10)2.627634e-06);
      FUN_004e2000();
      fVar3 = (float10)FUN_004e2000();
      DAT_00515b6c = (float)(((extraout_ST1_00 - fVar3 * (float10)2.627634e-06) -
                             (float10)_DAT_0058989c) * (float10)0.001 + (float10)DAT_00500864);
      thunk_FUN_00452210(param_1,0x46c,DAT_00515b6c,(byte *)s__6_3f_004ff73c);
      fVar3 = thunk_FUN_00442b90(DAT_00500864);
      DAT_00515b88 = (float)fVar3;
      fVar3 = thunk_FUN_00442b90(DAT_00515b6c);
      DAT_00515b8c = (float)fVar3;
      thunk_FUN_00452210(param_1,0x473,DAT_00515b88,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x475,DAT_00515b8c,(byte *)s__6_2f_004ff69c);
      DAT_00515b84 = 1;
      return 1;
    }
    DAT_00515b84 = 0;
    DAT_00500882 = 1;
    SendMessageA(DAT_00588198,0x111,0x177b,0);
    DestroyWindow(param_1);
    return 0;
  }
  uVar1 = (uint)param_3 & 0xffff;
  if (uVar1 < 0x46e) {
    if (uVar1 == 0x46d) {
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_00515b84 == '\0') {
        return 0;
      }
      DAT_00515b84 = 0;
      thunk_FUN_004522d0(param_1,0x46d,&DAT_0050086c,0.0,100.0,6);
      DAT_00500868 = DAT_0050086c * 1.8 + 32.0;
      thunk_FUN_00452210(param_1,0x46a,DAT_00500868,(byte *)s__6_2f_004ff69c);
      FUN_004e2000();
      fVar3 = (float10)FUN_004e2000();
      DAT_00515b6c = (float)(((extraout_ST1_03 - fVar3 * (float10)2.627634e-06) -
                             (float10)_DAT_0058989c) * (float10)0.001 + (float10)DAT_00500864);
      thunk_FUN_00452210(param_1,0x46c,DAT_00515b6c,(byte *)s__6_3f_004ff73c);
      fVar3 = thunk_FUN_00442b90(DAT_00515b6c);
      DAT_00515b8c = (float)fVar3;
      thunk_FUN_00452210(param_1,0x475,DAT_00515b8c,(byte *)s__6_2f_004ff69c);
      DAT_00515b84 = 1;
      return 0;
    }
    if (0x468 < uVar1) {
      if (uVar1 == 0x46a) {
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00515b84 == '\0') {
          return 0;
        }
        DAT_00515b84 = 0;
        thunk_FUN_004522d0(param_1,0x46a,&DAT_00500868,32.0,212.0,6);
        DAT_0050086c = (DAT_00500868 - 32.0) * 0.5555556;
        thunk_FUN_00452210(param_1,0x46d,DAT_0050086c,(byte *)s__6_2f_004ff69c);
        FUN_004e2000();
        fVar3 = (float10)FUN_004e2000();
        DAT_00515b6c = (float)(((extraout_ST1_02 - fVar3 * (float10)2.627634e-06) -
                               (float10)_DAT_0058989c) * (float10)0.001 + (float10)DAT_00500864);
        thunk_FUN_00452210(param_1,0x46c,DAT_00515b6c,(byte *)s__6_3f_004ff73c);
        fVar3 = thunk_FUN_00442b90(DAT_00515b6c);
        DAT_00515b8c = (float)fVar3;
        thunk_FUN_00452210(param_1,0x475,DAT_00515b8c,(byte *)s__6_2f_004ff69c);
        DAT_00515b84 = 1;
        return 0;
      }
      if (uVar1 != 0x46c) {
        return 0;
      }
      if (DAT_00515b84 == '\0') {
        return 0;
      }
      pcVar6 = s__6_3f_004ff73c;
      iVar4 = 0x46c;
      DAT_00515b84 = 0;
      fVar5 = DAT_00515b6c;
      goto LAB_0044564e;
    }
    if (uVar1 != 0x468) {
      if (uVar1 == 2) {
        SendMessageA(DAT_00588198,0x111,0x177c,0);
        SendMessageA(param_1,0x10,0,0);
        return 0;
      }
      if (uVar1 != 0x19e) {
        if (uVar1 != 0x19f) {
          return 0;
        }
        WinHelpA(param_1,&DAT_00584e80,1,0x7da);
        return 0;
      }
      thunk_FUN_00443090(param_1);
      return 0;
    }
    if ((uint)param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_00515b84 == '\0') {
      return 0;
    }
    DAT_00515b84 = 0;
    thunk_FUN_004522d0(param_1,0x468,&DAT_00500864,0.85,2.0,6);
    FUN_004e2000();
    fVar3 = (float10)FUN_004e2000();
    DAT_00515b6c = (float)(((extraout_ST1_01 - fVar3 * (float10)2.627634e-06) -
                           (float10)_DAT_0058989c) * (float10)0.001 + (float10)DAT_00500864);
    thunk_FUN_00452210(param_1,0x46c,DAT_00515b6c,(byte *)s__6_3f_004ff73c);
    fVar3 = thunk_FUN_00442b90(DAT_00500864);
    DAT_00515b88 = (float)fVar3;
    fVar3 = thunk_FUN_00442b90(DAT_00515b6c);
    DAT_00515b8c = (float)fVar3;
    thunk_FUN_00452210(param_1,0x473,DAT_00515b88,(byte *)s__6_2f_004ff69c);
  }
  else {
    if (0x473 < uVar1) {
      if (uVar1 != 0x475) {
        if (uVar1 != 0x274c) {
          return 0;
        }
        SendMessageA(DAT_00588198,0x111,0x177b,0);
        SendMessageA(param_1,0x10,0,0);
        return 0;
      }
      if (DAT_00515b84 == '\0') {
        return 0;
      }
      pcVar6 = s__6_2f_004ff69c;
      iVar4 = 0x475;
      DAT_00515b84 = 0;
      fVar5 = DAT_00515b8c;
      goto LAB_0044564e;
    }
    if (uVar1 != 0x473) {
      if (uVar1 == 0x46f) {
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00515b84 == '\0') {
          return 0;
        }
        DAT_00515b84 = 0;
        thunk_FUN_00452210(param_1,0x46f,DAT_00500870,(byte *)s__6_2f_004ff69c);
        DAT_00515b84 = 1;
        return 0;
      }
      if (uVar1 != 0x471) {
        return 0;
      }
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_00515b84 == '\0') {
        return 0;
      }
      DAT_00515b84 = 0;
      thunk_FUN_00452210(param_1,0x471,DAT_00589894,(byte *)s__6_2f_004ff69c);
      DAT_00515b84 = 1;
      return 0;
    }
    if ((uint)param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_00515b84 == '\0') {
      return 0;
    }
    DAT_00515b84 = 0;
    thunk_FUN_004522d0(param_1,0x473,&DAT_00515b88,-46.0,100.0,6);
    fVar3 = thunk_FUN_00442bd0(DAT_00515b88);
    DAT_00500864 = (float)fVar3;
    FUN_004e2000();
    fVar3 = (float10)FUN_004e2000();
    DAT_00515b6c = (float)(((extraout_ST1_04 - fVar3 * (float10)2.627634e-06) -
                           (float10)_DAT_0058989c) * (float10)0.001 + (float10)DAT_00500864);
    thunk_FUN_00452210(param_1,0x468,DAT_00500864,(byte *)s__6_3f_004ff73c);
    thunk_FUN_00452210(param_1,0x46c,DAT_00515b6c,(byte *)s__6_3f_004ff73c);
    fVar3 = thunk_FUN_00442b90(DAT_00515b6c);
    DAT_00515b8c = (float)fVar3;
  }
  pcVar6 = s__6_2f_004ff69c;
  iVar4 = 0x475;
  fVar5 = DAT_00515b8c;
LAB_0044564e:
  thunk_FUN_00452210(param_1,iVar4,fVar5,(byte *)pcVar6);
  DAT_00515b84 = 1;
  return 0;
}

