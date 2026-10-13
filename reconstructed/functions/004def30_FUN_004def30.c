/* Address: 004def30; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004def30(HWND param_1,undefined4 param_2,HDC param_3,HWND param_4)

{
  HWND pHVar1;
  uint uVar2;
  int iVar3;
  LPCSTR lpString;
  
  switch(param_2) {
  case 0x110:
    _DAT_0051c25c = 0.0;
    DAT_0051c260 = DAT_00587863;
    DAT_005097c4 = 1;
    SetDlgItemTextA(param_1,0x485,&DAT_005876d7);
    SetDlgItemTextA(param_1,0x475,(LPCSTR)&DAT_005876a0);
    SetDlgItemTextA(param_1,0x486,&DAT_0058770e);
    thunk_FUN_00452210(param_1,0x487,DAT_00587863,(byte *)s__7_2f_00501dc8);
    thunk_FUN_00452210(param_1,0x48a,0,(byte *)s__4_2f_004ffc38);
    CheckDlgButton(param_1,0x488,1);
    CheckDlgButton(param_1,0x489,0);
    DAT_0051c264 = 1;
    return 1;
  case 0x111:
    uVar2 = (uint)param_3 & 0xffff;
    if (uVar2 < 0x488) {
      if (uVar2 == 0x487) {
        if (DAT_0051c264 != '\0') {
          DAT_0051c264 = 0;
          thunk_FUN_00452210(param_1,0x487,DAT_00587863,(byte *)s__7_2f_00501dc8);
          DAT_0051c264 = 1;
          return 0;
        }
      }
      else if (uVar2 < 0x486) {
        if (uVar2 == 0x485) {
          if (DAT_0051c264 != '\0') {
            lpString = &DAT_005876d7;
            iVar3 = 0x485;
            goto LAB_004df1d3;
          }
        }
        else {
          if (uVar2 == 2) {
            DAT_0051c264 = 0;
            DAT_00587863 = DAT_0051c260;
            EndDialog(param_1,0);
            return 0;
          }
          if ((uVar2 == 0x475) && (DAT_0051c264 != '\0')) {
            lpString = (LPCSTR)&DAT_005876a0;
            iVar3 = 0x475;
LAB_004df1d3:
            DAT_0051c264 = 0;
            SetDlgItemTextA(param_1,iVar3,lpString);
            DAT_0051c264 = 1;
            return 0;
          }
        }
      }
      else if ((uVar2 == 0x486) && (DAT_0051c264 != '\0')) {
        DAT_0051c264 = 0;
        SetDlgItemTextA(param_1,0x486,&DAT_0058770e);
        DAT_0051c264 = 1;
        return 0;
      }
    }
    else if (uVar2 < 0x5d9) {
      if (uVar2 == 0x5d8) {
        iVar3 = MessageBoxA(param_1,s_You_are_about_to_set_the_invento_00501d24,s_ProMash_004f4b24,
                            0x24);
        if (iVar3 == 6) {
          DAT_00587863 = 0.0;
          thunk_FUN_00452210(param_1,0x487,0,(byte *)s__7_2f_00501dc8);
          return 0;
        }
      }
      else {
        if (uVar2 == 0x488) {
          DAT_005097c4 = 1;
          return 0;
        }
        if (uVar2 == 0x489) {
          DAT_005097c4 = 0;
          return 0;
        }
      }
    }
    else if (uVar2 == 0x274c) {
      thunk_FUN_004522d0(param_1,0x48a,(float *)&DAT_0051c25c,0.0,1000.0,7);
      if (_DAT_0051c25c != 0.0) {
        if (DAT_005097c4 == '\0') {
          DAT_00587863 = DAT_00587863 - _DAT_0051c25c;
          if (DAT_00587863 < 0.0) {
            DAT_00587863 = 0.0;
          }
        }
        else {
          DAT_00587863 = DAT_00587863 + _DAT_0051c25c;
        }
      }
      DAT_0051c264 = '\0';
      EndDialog(param_1,1);
    }
    break;
  case 0x115:
    pHVar1 = GetDlgItem(param_1,0x48b);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x48a,(float *)&DAT_0051c25c,0.0,10000.0,1.0,7,(int)param_3,
                           (byte *)s__7_2f_00501dc8), _DAT_0051c25c < 0.0)) {
      _DAT_0051c25c = 0.0;
      thunk_FUN_00452210(param_1,0x48a,0,(byte *)s__7_2f_00501dc8);
      return 0;
    }
    break;
  case 0x133:
    pHVar1 = GetDlgItem(param_1,0x475);
    if (((param_4 != pHVar1) && (pHVar1 = GetDlgItem(param_1,0x485), param_4 != pHVar1)) &&
       (pHVar1 = GetDlgItem(param_1,0x486), param_4 != pHVar1)) {
      pHVar1 = GetDlgItem(param_1,0x487);
      if (param_4 == pHVar1) {
        SetTextColor(param_3,DAT_0050238c);
        SetBkColor(param_3,DAT_00502388);
        return DAT_00585908;
      }
      SetTextColor(param_3,DAT_005023ac);
      SetBkColor(param_3,DAT_005023a8);
      return DAT_0058454c;
    }
    SetTextColor(param_3,DAT_00502394);
    SetBkColor(param_3,DAT_00502390);
    return DAT_005885c4;
  }
  return 0;
}

