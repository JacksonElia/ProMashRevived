/* Address: 004b4230; Ghidra reconstructed reference code. */

undefined4 FUN_004b4230(HWND param_1,undefined4 param_2,HDC param_3,HWND param_4)

{
  HWND pHVar1;
  uint uVar2;
  char *pcVar3;
  
  switch(param_2) {
  case 0x110:
    DAT_005192fc = DAT_0057fe61;
    DAT_005192f0 = DAT_0057fc58;
    SetDlgItemTextA(param_1,0x14b9,(LPCSTR)&DAT_0057fc20);
    thunk_FUN_00452210(param_1,0x14b8,DAT_0057fe61,(byte *)s__5_2f_004ffc64);
    thunk_FUN_00452280(param_1,0x14b6,DAT_0057fc58,&DAT_004ffa78);
    if (DAT_0057fc5d == '\0') {
      pcVar3 = s_Day_s__005071c0;
    }
    else {
      if (DAT_0057fc5d != '\x01') goto LAB_004b42d4;
      pcVar3 = s_Minutes_005071c8;
    }
    SetDlgItemTextA(param_1,0x14ba,pcVar3);
LAB_004b42d4:
    if (DAT_0057fc5e == '\0') {
      pcVar3 = s_Ounces_00505358;
    }
    else if (DAT_0057fc5e == '\x01') {
      pcVar3 = s_Grams_00501dc0;
    }
    else {
      if (DAT_0057fc5e != '\x02') {
        DAT_0051b83e = 1;
        return 1;
      }
      pcVar3 = &DAT_0050019c;
    }
    SetDlgItemTextA(param_1,0x14b4,pcVar3);
    DAT_0051b83e = 1;
    return 1;
  case 0x111:
    uVar2 = (uint)param_3 & 0xffff;
    if (uVar2 == 2) {
      DAT_0057fe61 = DAT_005192fc;
      DAT_0057fc58 = DAT_005192f0;
      DAT_0051b83e = '\0';
      EndDialog(param_1,0);
    }
    else if (uVar2 == 0x14b9) {
      if (DAT_0051b83e != '\0') {
        DAT_0051b83e = 0;
        SetDlgItemTextA(param_1,0x14b9,(LPCSTR)&DAT_0057fc20);
        DAT_0051b83e = 1;
        return 0;
      }
    }
    else if (uVar2 == 0x274c) {
      thunk_FUN_004522d0(param_1,0x14b8,&DAT_0057fe61,0.0,2000.0,7);
      thunk_FUN_00452690(param_1,0x14b6,&DAT_0057fc58,0,1000,4);
      DAT_0051b83e = 0;
      EndDialog(param_1,1);
      return 0;
    }
    break;
  case 0x115:
    pHVar1 = GetDlgItem(param_1,0x14b7);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x14b8,&DAT_0057fe61,0.0,2000.0,0.05,7,(int)param_3,
                           (byte *)s__5_2f_004ffc64), DAT_0057fe61 < 0.0)) {
      DAT_0057fe61 = 0.0;
      thunk_FUN_00452210(param_1,0x14b8,0,(byte *)s__5_2f_004ffc64);
    }
    pHVar1 = GetDlgItem(param_1,0x14b5);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_004520e0(param_1,0x14b6,&DAT_0057fc58,0,1000,1,4,(int)param_3,&DAT_004ffa78),
       DAT_0057fc58 < 0)) {
      DAT_0057fc58 = 0;
      thunk_FUN_00452280(param_1,0x14b6,0,&DAT_004ffa78);
      return 0;
    }
    break;
  case 0x133:
    pHVar1 = GetDlgItem(param_1,0x14b9);
    if (param_4 != pHVar1) {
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

