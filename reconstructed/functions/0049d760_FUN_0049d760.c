/* Address: 0049d760; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0049d760(HWND param_1,undefined4 param_2,HDC param_3,HWND param_4)

{
  HWND pHVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  float fVar5;
  char *pcVar6;
  byte *pbVar7;
  
  switch(param_2) {
  case 0x110:
    if (DAT_00517c97 == '\0') {
      pcVar6 = s_Degrees_C_004ffb74;
    }
    else {
      pcVar6 = s_Degrees_F_004ffb84;
    }
    SetDlgItemTextA(param_1,0x4f6,pcVar6);
    if (DAT_00517c96 == '\0') {
      SetDlgItemTextA(param_1,0x4f4,s_Total_Grain_kg_00503758);
      pcVar6 = s_Total_Water_L_005067b0;
    }
    else {
      SetDlgItemTextA(param_1,0x4f4,s_Total_Grain_LBS_00503830);
      if (DAT_00502350 == '\0') {
        pcVar6 = s_Total_Water_QTS_005067d4;
      }
      else {
        pcVar6 = s_Total_Water_GAL_005067c0;
      }
    }
    SetDlgItemTextA(param_1,0x4f5,pcVar6);
    thunk_FUN_0049f790();
    lVar4 = __ftol();
    DAT_005062ac = (int)lVar4;
    DAT_00519290 = DAT_00588f7c;
    DAT_00519230 = 0.0;
    if (0 < DAT_0051b804) {
      pcVar6 = (char *)(DAT_00581dcc + 0xa5);
      iVar3 = DAT_0051b804;
      do {
        if ((*pcVar6 == '\x01') || ((*pcVar6 == '\x04' && (pcVar6[1] != '\0')))) {
          DAT_00519230 = DAT_00519230 + *(float *)(pcVar6 + 0x164);
        }
        pcVar6 = pcVar6 + 0x211;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    DAT_00519220 = DAT_00581939;
    _DAT_0051924c = DAT_00581939 / DAT_00519230;
    DAT_005062a8 = DAT_00508128;
    lVar4 = __ftol();
    DAT_00519238 = (int)lVar4;
    if (DAT_00519290 != 0.0) {
      lVar4 = __ftol();
      DAT_00519238 = (int)lVar4;
    }
    pbVar7 = &DAT_004ffa78;
    thunk_FUN_00482e40();
    lVar4 = __ftol();
    thunk_FUN_00452280(param_1,0x2bd,(int)lVar4,pbVar7);
    pbVar7 = &DAT_004ffa78;
    thunk_FUN_00482e40();
    lVar4 = __ftol();
    thunk_FUN_00452280(param_1,0x2c0,(int)lVar4,pbVar7);
    pbVar7 = &DAT_004ffa78;
    thunk_FUN_00482e40();
    lVar4 = __ftol();
    thunk_FUN_00452280(param_1,0x2c4,(int)lVar4,pbVar7);
    if (DAT_00517c96 == '\0') {
      thunk_FUN_00452210(param_1,700,DAT_00519230 * 0.4536,(byte *)s__6_2f_004ff69c);
      fVar5 = DAT_00519220 * 0.946325;
    }
    else {
      thunk_FUN_00452210(param_1,700,DAT_00519230,(byte *)s__6_2f_004ff69c);
      fVar5 = DAT_00519220;
      if (DAT_00502350 != '\0') {
        fVar5 = DAT_00519220 * 0.25;
      }
    }
    thunk_FUN_00452210(param_1,0x2be,fVar5,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x2c2,DAT_00519290,(byte *)s__5_2f_004ffc64);
    DAT_00519294 = 1;
    return 1;
  case 0x111:
    uVar2 = (uint)param_3 & 0xffff;
    if (uVar2 < 0x2bf) {
      if (uVar2 == 0x2be) {
        if (DAT_00519294 != '\0') {
          DAT_00519294 = 0;
          if (DAT_00517c96 == '\0') {
            thunk_FUN_00452210(param_1,0x2be,DAT_00519220 * 0.946325,(byte *)s__6_2f_004ff69c);
            DAT_00519294 = 1;
            return 0;
          }
          if (DAT_00502350 == '\0') {
            thunk_FUN_00452210(param_1,0x2be,DAT_00519220,(byte *)s__6_2f_004ff69c);
            DAT_00519294 = 1;
            return 0;
          }
          thunk_FUN_00452210(param_1,0x2be,DAT_00519220 * 0.25,(byte *)s__6_2f_004ff69c);
          DAT_00519294 = 1;
          return 0;
        }
      }
      else if (uVar2 < 0x1a0) {
        if (uVar2 == 0x19f) {
          WinHelpA(param_1,&DAT_00584e80,1,0x2718);
          return 0;
        }
        if (uVar2 == 2) {
          DAT_00519294 = 0;
          EndDialog(param_1,0);
          return 0;
        }
        if (uVar2 == 0x19e) {
          thunk_FUN_0049d0f0(param_1);
          return 0;
        }
      }
      else if (uVar2 == 700) {
        if (DAT_00519294 != '\0') {
          DAT_00519294 = 0;
          if (DAT_00517c96 != '\0') {
            thunk_FUN_00452210(param_1,700,DAT_00519230,(byte *)s__6_2f_004ff69c);
            DAT_00519294 = 1;
            return 0;
          }
          thunk_FUN_00452210(param_1,700,DAT_00519230 * 0.4536,(byte *)s__6_2f_004ff69c);
          DAT_00519294 = 1;
          return 0;
        }
      }
      else if (((uVar2 == 0x2bd) && ((uint)param_3 >> 0x10 == 0x400)) && (DAT_00519294 != '\0')) {
        DAT_00519294 = 0;
        thunk_FUN_00452690(param_1,0x2bd,&DAT_005062ac,0,300,4);
        if (DAT_00517c97 == '\0') {
          lVar4 = __ftol();
          DAT_005062ac = (int)lVar4;
        }
        lVar4 = __ftol();
        DAT_00519238 = (int)lVar4;
        if (DAT_00519290 != 0.0) {
          lVar4 = __ftol();
          DAT_00519238 = (int)lVar4;
        }
        pbVar7 = &DAT_004ffa78;
        thunk_FUN_00482e40();
        lVar4 = __ftol();
        thunk_FUN_00452280(param_1,0x2c4,(int)lVar4,pbVar7);
        DAT_00519294 = 1;
        return 0;
      }
    }
    else if (uVar2 < 0x2c5) {
      if (uVar2 == 0x2c4) {
        if (DAT_00519294 != '\0') {
          DAT_00519294 = 0;
          if (DAT_00517c97 != '\0') {
            thunk_FUN_00452280(param_1,0x2c4,DAT_00519238,&DAT_004ffa78);
            DAT_00519294 = 1;
            return 0;
          }
          if (0.0 <= ((double)DAT_00519238 - 32.0) * 0.5555555555555556 + 0.5) {
            pbVar7 = &DAT_004ffa78;
            __ftol();
            lVar4 = __ftol();
            thunk_FUN_00452280(param_1,0x2c4,(int)lVar4,pbVar7);
            DAT_00519294 = 1;
            return 0;
          }
          thunk_FUN_00452280(param_1,0x2c4,0,&DAT_004ffa78);
          DAT_00519294 = 1;
          return 0;
        }
      }
      else if (uVar2 == 0x2c0) {
        if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00519294 != '\0')) {
          DAT_00519294 = 0;
          thunk_FUN_00452690(param_1,0x2c0,&DAT_005062a8,0,300,4);
          if (DAT_00517c97 == '\0') {
            lVar4 = __ftol();
            DAT_005062a8 = (int)lVar4;
          }
          lVar4 = __ftol();
          DAT_00519238 = (int)lVar4;
          if (DAT_00519290 != 0.0) {
            lVar4 = __ftol();
            DAT_00519238 = (int)lVar4;
          }
          pbVar7 = &DAT_004ffa78;
          thunk_FUN_00482e40();
          lVar4 = __ftol();
          thunk_FUN_00452280(param_1,0x2c4,(int)lVar4,pbVar7);
          DAT_00519294 = 1;
          return 0;
        }
      }
      else if (((uVar2 == 0x2c2) && ((uint)param_3 >> 0x10 == 0x400)) && (DAT_00519294 != '\0')) {
        DAT_00519294 = 0;
        thunk_FUN_00452210(param_1,0x2c2,DAT_00519290,(byte *)s__5_2f_004ffc64);
        DAT_00519294 = 1;
        return 0;
      }
    }
    else if (uVar2 == 0x274c) {
      DAT_00519294 = '\0';
      DAT_00508128 = DAT_005062a8;
      EndDialog(param_1,DAT_00519238);
    }
    break;
  case 0x115:
    pHVar1 = GetDlgItem(param_1,0x2bf);
    if (param_4 == pHVar1) {
      thunk_FUN_004520e0(param_1,0x2bd,&DAT_005062ac,0,300,1,3,(int)param_3,&DAT_004ffa78);
      if (DAT_00517c97 == '\0') {
        lVar4 = __ftol();
        DAT_005062ac = (int)lVar4;
      }
      if (DAT_005062ac < 1) {
        DAT_005062ac = 1;
      }
    }
    pHVar1 = GetDlgItem(param_1,0x2c1);
    if (param_4 == pHVar1) {
      thunk_FUN_004520e0(param_1,0x2c0,&DAT_005062a8,0,300,1,3,(int)param_3,&DAT_004ffa78);
      if (DAT_00517c97 == '\0') {
        lVar4 = __ftol();
        DAT_005062a8 = (int)lVar4;
      }
      if (DAT_005062a8 < 1) {
        DAT_005062a8 = 1;
        return 0;
      }
    }
    break;
  case 0x133:
    pHVar1 = GetDlgItem(param_1,700);
    if ((((param_4 != pHVar1) && (pHVar1 = GetDlgItem(param_1,0x2be), param_4 != pHVar1)) &&
        (pHVar1 = GetDlgItem(param_1,0x2c2), param_4 != pHVar1)) &&
       (pHVar1 = GetDlgItem(param_1,0x2c4), param_4 != pHVar1)) {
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

