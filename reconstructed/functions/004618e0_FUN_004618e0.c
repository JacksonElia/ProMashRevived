/* Address: 004618e0; Ghidra reconstructed reference code. */

undefined4 FUN_004618e0(HWND param_1,undefined4 param_2,uint param_3,HWND param_4)

{
  HWND pHVar1;
  uint uVar2;
  HINSTANCE pHVar3;
  INT_PTR IVar4;
  float10 fVar5;
  int iVar6;
  char *pcVar7;
  
  switch(param_2) {
  case 0x110:
    SetDlgItemTextA(param_1,2000,(LPCSTR)&DAT_00584560);
    thunk_FUN_00452210(param_1,0x7da,DAT_0058457b,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x7d9,DAT_0058457f,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x7d8,DAT_00584583,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x7d7,DAT_0058458b,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x7d6,DAT_0058458f,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x7dd,DAT_00584593,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x7de,DAT_00584597,(byte *)s__4_2f_004ffc38);
    SetDlgItemTextA(param_1,0x7e0,&DAT_0058459b);
    DAT_0051878f = 1;
    return 1;
  case 0x111:
    break;
  default:
    return 0;
  case 0x115:
    pHVar1 = GetDlgItem(param_1,0x7df);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x7de,&DAT_00584597,0.0,20.0,1.0,4,param_3,
                           (byte *)s__4_2f_004ffc38), DAT_00584597 < 0.0)) {
      DAT_00584597 = 0.0;
      thunk_FUN_00452210(param_1,0x7de,0,(byte *)s__4_2f_004ffc38);
    }
    pHVar1 = GetDlgItem(param_1,0x7d5);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x7da,&DAT_0058457b,0.0,2000.0,1.0,4,param_3,
                           (byte *)s__4_1f_004ff6ac), DAT_0058457b < 0.0)) {
      DAT_0058457b = 0.0;
      thunk_FUN_00452210(param_1,0x7da,0,(byte *)s__4_1f_004ff6ac);
    }
    pHVar1 = GetDlgItem(param_1,0x7d4);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x7d9,&DAT_0058457f,0.0,2000.0,1.0,4,param_3,
                           (byte *)s__4_1f_004ff6ac), DAT_0058457f < 0.0)) {
      DAT_0058457f = 0.0;
      thunk_FUN_00452210(param_1,0x7d9,0,(byte *)s__4_1f_004ff6ac);
    }
    pHVar1 = GetDlgItem(param_1,0x7d3);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x7d8,&DAT_00584583,0.0,2000.0,1.0,4,param_3,
                           (byte *)s__4_1f_004ff6ac), DAT_00584583 < 0.0)) {
      DAT_00584583 = 0.0;
      thunk_FUN_00452210(param_1,0x7d8,0,(byte *)s__4_1f_004ff6ac);
    }
    pHVar1 = GetDlgItem(param_1,0x7d2);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x7d7,&DAT_0058458b,0.0,2000.0,1.0,4,param_3,
                           (byte *)s__4_1f_004ff6ac), DAT_0058458b < 0.0)) {
      DAT_0058458b = 0.0;
      thunk_FUN_00452210(param_1,0x7d7,0,(byte *)s__4_1f_004ff6ac);
    }
    pHVar1 = GetDlgItem(param_1,0x7d1);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x7d6,&DAT_0058458f,0.0,2000.0,1.0,4,param_3,
                           (byte *)s__4_1f_004ff6ac), DAT_0058458f < 0.0)) {
      DAT_0058458f = 0.0;
      thunk_FUN_00452210(param_1,0x7d6,0,(byte *)s__4_1f_004ff6ac);
    }
    pHVar1 = GetDlgItem(param_1,0x7dc);
    if (param_4 != pHVar1) {
      return 0;
    }
    thunk_FUN_00451f50(param_1,0x7dd,&DAT_00584593,0.0,2000.0,1.0,4,param_3,(byte *)s__4_1f_004ff6ac
                      );
    if (0.0 <= DAT_00584593) {
      return 0;
    }
    DAT_00584593 = 0.0;
    thunk_FUN_00452210(param_1,0x7dd,0,(byte *)s__4_1f_004ff6ac);
    return 0;
  }
  uVar2 = param_3 & 0xffff;
  if (uVar2 < 0x5dd) {
    if (uVar2 == 0x5dc) {
      DAT_00518784 = DAT_0058457b;
      pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar4 = DialogBoxParamA(pHVar3,s_WATER_CAHARD_00503374,param_1,(DLGPROC)&LAB_00401587,0);
      if (IVar4 == 0) {
        return 0;
      }
      DAT_0058457b = DAT_00518784;
      thunk_FUN_00452210(param_1,0x7da,DAT_00518784,(byte *)s__4_1f_004ff6ac);
      return 0;
    }
    if (0x19f < uVar2) {
      if (uVar2 == 0x5da) {
        DAT_00518780 = DAT_00584597;
        pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
        IVar4 = DialogBoxParamA(pHVar3,s_WATER_CACO3_00503384,param_1,(DLGPROC)&LAB_00401a55,0);
        if (IVar4 == 0) {
          return 0;
        }
        DAT_00584593 = (float)DAT_0051877c;
        DAT_00584597 = DAT_00518780;
        thunk_FUN_00452210(param_1,0x7dd,DAT_0051877c,(byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,0x7de,DAT_00584597,(byte *)s__4_2f_004ffc38);
        return 0;
      }
      if (uVar2 != 0x5db) {
        return 0;
      }
      DAT_00518788 = DAT_0058457f;
      pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar4 = DialogBoxParamA(pHVar3,s_WATER_MGHARD_00503394,param_1,(DLGPROC)&LAB_0040170d,0);
      if (IVar4 == 0) {
        return 0;
      }
      DAT_0058457f = DAT_00518788;
      thunk_FUN_00452210(param_1,0x7d9,DAT_00518788,(byte *)s__4_1f_004ff6ac);
      return 0;
    }
    if (uVar2 == 0x19f) {
      WinHelpA(param_1,&DAT_00584e80,1,0x1f49);
      return 0;
    }
    if (uVar2 != 2) {
      if (uVar2 != 0x19e) {
        return 0;
      }
      thunk_FUN_0045f0a0(param_1);
      return 0;
    }
    DAT_0051878f = 0;
    EndDialog(param_1,0);
    return 0;
  }
  if (0x7de < uVar2) {
    if (uVar2 != 0x274c) {
      return 0;
    }
    GetDlgItemTextA(param_1,2000,(LPSTR)&DAT_00584560,0x19);
    GetDlgItemTextA(param_1,0x7e0,&DAT_0058459b,0x99);
    thunk_FUN_004522d0(param_1,0x7da,&DAT_0058457b,0.0,2000.0,4);
    thunk_FUN_004522d0(param_1,0x7d9,&DAT_0058457f,0.0,2000.0,4);
    thunk_FUN_004522d0(param_1,0x7d8,&DAT_00584583,0.0,2000.0,4);
    thunk_FUN_004522d0(param_1,0x7d7,&DAT_0058458b,0.0,2000.0,4);
    thunk_FUN_004522d0(param_1,0x7d6,&DAT_0058458f,0.0,2000.0,4);
    thunk_FUN_004522d0(param_1,0x7dd,&DAT_00584593,0.0,2000.0,4);
    thunk_FUN_004522d0(param_1,0x7de,&DAT_00584597,0.0,2000.0,4);
    DAT_0051878f = 0;
    EndDialog(param_1,1);
    return 0;
  }
  if (uVar2 == 0x7de) {
    if (param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_0051878f == '\0') {
      return 0;
    }
    DAT_0051878f = 0;
    thunk_FUN_004522d0(param_1,0x7de,&DAT_00584597,0.0,20.0,7);
    if (0.0 <= DAT_00584597) {
      DAT_0051878f = 1;
      return 0;
    }
    pcVar7 = s__4_2f_004ffc38;
    DAT_00584597 = 0.0;
    iVar6 = 0x7de;
  }
  else {
    if (uVar2 == 0x5df) {
      pcVar7 = s__4_2f_004ffc38;
      fVar5 = thunk_FUN_0045a6d0(8.106411e-39);
      thunk_FUN_00452210(param_1,0x7de,(float)fVar5,(byte *)pcVar7);
      return 0;
    }
    if (uVar2 != 0x7dd) {
      return 0;
    }
    if (param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_0051878f == '\0') {
      return 0;
    }
    DAT_0051878f = 0;
    thunk_FUN_004522d0(param_1,0x7dd,&DAT_00584593,0.0,2000.0,7);
    if (0.0 <= DAT_00584593) {
      DAT_0051878f = 1;
      return 0;
    }
    pcVar7 = s__4_1f_004ff6ac;
    DAT_00584593 = 0.0;
    iVar6 = 0x7dd;
  }
  thunk_FUN_00452210(param_1,iVar6,0,(byte *)pcVar7);
  DAT_0051878f = 1;
  return 0;
}

