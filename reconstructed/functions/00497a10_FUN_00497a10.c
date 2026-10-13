/* Address: 00497a10; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00497a10(HWND param_1,undefined4 param_2,HDC param_3,HWND param_4)

{
  HWND pHVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  LPCSTR pCVar5;
  
  switch(param_2) {
  case 0x110:
    _DAT_005191e0 = 0.0;
    DAT_005191e4 = DAT_005865dd;
    DAT_00505794 = 1;
    if (DAT_00517c99 == '\0') {
      SetDlgItemTextA(param_1,0x4d4,&DAT_00503d64);
      pCVar5 = &DAT_00503d64;
    }
    else {
      SetDlgItemTextA(param_1,0x4d4,&DAT_0050016c);
      pCVar5 = &DAT_0050016c;
    }
    SetDlgItemTextA(param_1,0x4d5,pCVar5);
    SetDlgItemTextA(param_1,0x470,(LPCSTR)&DAT_005863e0);
    SetDlgItemTextA(param_1,0x474,&DAT_0058644e);
    fVar3 = DAT_005865dd;
    if (DAT_00517c99 == '\0') {
      fVar3 = DAT_005865dd * 0.4536;
    }
    thunk_FUN_00452210(param_1,0x473,fVar3,(byte *)s__7_2f_00501dc8);
    thunk_FUN_00452210(param_1,0x471,0,(byte *)s__4_2f_004ffc38);
    CheckDlgButton(param_1,0xcf1,1);
    CheckDlgButton(param_1,0xcf2,0);
    DAT_005191e8 = 1;
    return 1;
  case 0x111:
    uVar2 = (uint)param_3 & 0xffff;
    if (uVar2 < 0x5d9) {
      if (uVar2 == 0x5d8) {
        iVar4 = MessageBoxA(param_1,s_You_are_about_to_set_the_invento_00501d24,s_ProMash_004f4b24,
                            0x24);
        if (iVar4 == 6) {
          DAT_005865dd = 0.0;
          thunk_FUN_00452210(param_1,0x473,0,(byte *)s__7_2f_00501dc8);
          return 0;
        }
      }
      else if (uVar2 < 0x474) {
        if (uVar2 == 0x473) {
          if (DAT_005191e8 != '\0') {
            DAT_005191e8 = 0;
            if (DAT_00517c99 != '\0') {
              thunk_FUN_00452210(param_1,0x473,DAT_005865dd,(byte *)s__7_2f_00501dc8);
              DAT_005191e8 = 1;
              return 0;
            }
            thunk_FUN_00452210(param_1,0x473,DAT_005865dd * 0.4536,(byte *)s__7_2f_00501dc8);
            DAT_005191e8 = 1;
            return 0;
          }
        }
        else {
          if (uVar2 == 2) {
            DAT_005191e8 = 0;
            DAT_005865dd = DAT_005191e4;
            EndDialog(param_1,0);
            return 0;
          }
          if ((uVar2 == 0x470) && (DAT_005191e8 != '\0')) {
            pCVar5 = (LPCSTR)&DAT_005863e0;
            iVar4 = 0x470;
            goto LAB_00497da3;
          }
        }
      }
      else if ((uVar2 == 0x474) && (DAT_005191e8 != '\0')) {
        pCVar5 = &DAT_0058644e;
        iVar4 = 0x474;
LAB_00497da3:
        DAT_005191e8 = 0;
        SetDlgItemTextA(param_1,iVar4,pCVar5);
        DAT_005191e8 = 1;
        return 0;
      }
    }
    else if (uVar2 == 0xcf1) {
      DAT_00505794 = '\x01';
    }
    else {
      if (uVar2 == 0xcf2) {
        DAT_00505794 = 0;
        return 0;
      }
      if (uVar2 == 0x274c) {
        thunk_FUN_004522d0(param_1,0x471,(float *)&DAT_005191e0,0.0,100000.0,7);
        if (DAT_00517c99 == '\0') {
          _DAT_005191e0 = _DAT_005191e0 * 35.27399 * 0.0625;
        }
        if (_DAT_005191e0 != 0.0) {
          if (DAT_00505794 == '\0') {
            DAT_005865dd = DAT_005865dd - _DAT_005191e0;
            if (DAT_005865dd < 0.0) {
              DAT_005865dd = 0.0;
            }
          }
          else {
            DAT_005865dd = DAT_005865dd + _DAT_005191e0;
          }
        }
        DAT_005191e8 = 0;
        EndDialog(param_1,1);
        return 0;
      }
    }
    break;
  case 0x115:
    pHVar1 = GetDlgItem(param_1,0x472);
    if (param_4 == pHVar1) {
      thunk_FUN_00451f50(param_1,0x471,(float *)&DAT_005191e0,0.0,100000.0,1.0,7,(int)param_3,
                         (byte *)s__7_2f_00501dc8);
      if (DAT_00517c99 == '\0') {
        _DAT_005191e0 = _DAT_005191e0 * 35.27399 * 0.0625;
      }
      if (_DAT_005191e0 < 0.0) {
        _DAT_005191e0 = 0.0;
        thunk_FUN_00452210(param_1,0x471,0,(byte *)s__7_2f_00501dc8);
        return 0;
      }
    }
    break;
  case 0x133:
    pHVar1 = GetDlgItem(param_1,0x470);
    if ((param_4 != pHVar1) && (pHVar1 = GetDlgItem(param_1,0x474), param_4 != pHVar1)) {
      pHVar1 = GetDlgItem(param_1,0x473);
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

