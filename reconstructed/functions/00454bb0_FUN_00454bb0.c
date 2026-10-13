/* Address: 00454bb0; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00454bb0(HWND param_1,undefined4 param_2,HDC param_3,HWND param_4)

{
  HWND pHVar1;
  uint uVar2;
  int iVar3;
  char *lpString;
  
  switch(param_2) {
  case 0x110:
    _DAT_00515c64 = 0.0;
    DAT_00515c68 = ram0x005867bf;
    DAT_00501794 = 1;
    SetDlgItemTextA(param_1,0x47d,(LPCSTR)&DAT_00586780);
    thunk_FUN_00452210(param_1,0x47f,ram0x005867bf,(byte *)s__7_2f_00501dc8);
    thunk_FUN_00452210(param_1,0x482,0,(byte *)s__4_2f_004ffc38);
    CheckDlgButton(param_1,0x480,1);
    CheckDlgButton(param_1,0x481,0);
    switch(DAT_005867bc._2_1_) {
    case 0:
      lpString = &DAT_00500178;
      break;
    case 1:
      lpString = s_Grams_00501dc0;
      break;
    case 2:
      lpString = &DAT_0050016c;
      break;
    case 3:
      lpString = s_Tsp_s__00501db8;
      break;
    case 4:
      lpString = s_Tbsp_s__00501dac;
      break;
    case 5:
      lpString = s_Cup_s__00501da4;
      break;
    case 6:
      lpString = s_Units_00501d9c;
      break;
    default:
      goto switchD_00454c5e_default;
    }
    SetDlgItemTextA(param_1,0x484,lpString);
switchD_00454c5e_default:
    DAT_00515c6c = 1;
    return 1;
  case 0x111:
    uVar2 = (uint)param_3 & 0xffff;
    if (uVar2 < 0x481) {
      if (uVar2 == 0x480) {
        DAT_00501794 = 1;
        return 0;
      }
      if (uVar2 == 2) {
        DAT_00515c6c = 0;
        ram0x005867bf = DAT_00515c68;
        EndDialog(param_1,0);
        return 0;
      }
      if (uVar2 == 0x47d) {
        if (DAT_00515c6c != '\0') {
          DAT_00515c6c = 0;
          SetDlgItemTextA(param_1,0x47d,(LPCSTR)&DAT_00586780);
          DAT_00515c6c = 1;
          return 0;
        }
      }
      else if ((uVar2 == 0x47f) && (DAT_00515c6c != '\0')) {
        DAT_00515c6c = 0;
        thunk_FUN_00452210(param_1,0x47f,ram0x005867bf,(byte *)s__7_2f_00501dc8);
        DAT_00515c6c = 1;
        return 0;
      }
    }
    else if (uVar2 == 0x481) {
      DAT_00501794 = '\0';
    }
    else if (uVar2 == 0x5d8) {
      iVar3 = MessageBoxA(param_1,s_You_are_about_to_set_the_invento_00501d24,s_ProMash_004f4b24,
                          0x24);
      if (iVar3 == 6) {
        ram0x005867bf = 0.0;
        thunk_FUN_00452210(param_1,0x47f,0,(byte *)s__7_2f_00501dc8);
        return 0;
      }
    }
    else if (uVar2 == 0x274c) {
      thunk_FUN_004522d0(param_1,0x482,(float *)&DAT_00515c64,0.0,1000.0,7);
      if (_DAT_00515c64 != 0.0) {
        if (DAT_00501794 == '\0') {
          unique0x100004e8 = ram0x005867bf - _DAT_00515c64;
          if (unique0x100004e8 < 0.0) {
            ram0x005867bf = 0.0;
          }
        }
        else {
          unique0x100004ec = ram0x005867bf + _DAT_00515c64;
        }
      }
      DAT_00515c6c = 0;
      EndDialog(param_1,1);
      return 0;
    }
    break;
  case 0x115:
    pHVar1 = GetDlgItem(param_1,0x483);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x482,(float *)&DAT_00515c64,0.0,10000.0,1.0,7,(int)param_3,
                           (byte *)s__7_2f_00501dc8), _DAT_00515c64 < 0.0)) {
      _DAT_00515c64 = 0.0;
      thunk_FUN_00452210(param_1,0x482,0,(byte *)s__7_2f_00501dc8);
      return 0;
    }
    break;
  case 0x133:
    pHVar1 = GetDlgItem(param_1,0x47d);
    if (param_4 == pHVar1) {
      SetTextColor(param_3,DAT_00502394);
      SetBkColor(param_3,DAT_00502390);
      return DAT_005885c4;
    }
    pHVar1 = GetDlgItem(param_1,0x47f);
    if (param_4 == pHVar1) {
      SetTextColor(param_3,DAT_0050238c);
      SetBkColor(param_3,DAT_00502388);
      return DAT_00585908;
    }
    SetTextColor(param_3,DAT_005023ac);
    SetBkColor(param_3,DAT_005023a8);
    return DAT_0058454c;
  }
  return 0;
}

