/* Address: 004b1a10; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004b1a10(HWND param_1,undefined4 param_2,HDC param_3,HWND param_4)

{
  HDC pHVar1;
  HWND pHVar2;
  HWND pHVar3;
  uint uVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  char *pcVar8;
  int iVar9;
  HWND pHVar10;
  LPCSTR lpString;
  
  pHVar2 = param_1;
  switch(param_2) {
  case 0x110:
    if (DAT_00517c99 == '\0') {
      SetDlgItemTextA(param_1,0x4de,&DAT_00507124);
      lpString = &DAT_00507120;
    }
    else {
      SetDlgItemTextA(param_1,0x4de,&DAT_0050712c);
      lpString = &DAT_00507128;
    }
    SetDlgItemTextA(pHVar2,0x4df,lpString);
    if (DAT_00517c9b == '\0') {
      pcVar8 = s_Color_L___00507114;
    }
    else {
      pcVar8 = s_Color_EBC__00507104;
    }
    SetDlgItemTextA(pHVar2,0x5a9,pcVar8);
    if (DAT_00517c95 == '\0') {
      SetDlgItemTextA(pHVar2,0x5af,s_Gravity__SG_per_Lbs__00505bfc);
      pcVar8 = s__7_3f_00505b5c;
    }
    else if (DAT_00517c95 == '\x01') {
      SetDlgItemTextA(pHVar2,0x5af,s_Gravity__Pts_per_Lbs__00505c18);
      pcVar8 = s__7_2f_00501dc8;
    }
    else {
      if (DAT_00517c95 != '\x02') goto LAB_004b1b11;
      SetDlgItemTextA(pHVar2,0x5af,s_Gravity__IOB___HWE__00505c34);
      pcVar8 = s__7_2f_00501dc8;
    }
    fVar5 = thunk_FUN_004828a0(DAT_005819e7);
    thunk_FUN_00452210(pHVar2,0x2396,(float)fVar5,(byte *)pcVar8);
LAB_004b1b11:
    DAT_0051a640 = (HWND)((float)DAT_00581b49 * 16.0);
    SetDlgItemTextA(pHVar2,0x2392,(LPCSTR)&DAT_00581940);
    if (DAT_00517c99 == '\0') {
      thunk_FUN_00452210(pHVar2,0x2398,(float)DAT_00581b49 * 0.4536,(byte *)s__7_3f_00505b5c);
      thunk_FUN_00452210(pHVar2,0x238c,(float)DAT_0051a640 * 28.35,(byte *)s__7_2f_00501dc8);
    }
    else {
      thunk_FUN_00452210(pHVar2,0x2398,DAT_00581b49,(byte *)s__7_3f_00505b5c);
      thunk_FUN_00452210(pHVar2,0x238c,DAT_0051a640,(byte *)s__7_2f_00501dc8);
    }
    fVar5 = thunk_FUN_004827c0(DAT_005819eb);
    DAT_0051b7ec = (float)fVar5;
    _DAT_0051a2cc = (float)fVar5;
    thunk_FUN_00452210(pHVar2,0x2394,DAT_0051b7ec,(byte *)s__0_2f_004ffc54);
    DAT_0051b83c = 1;
    return 1;
  case 0x111:
    uVar4 = (uint)param_3 & 0xffff;
    if (uVar4 < 0x2393) {
      if (uVar4 == 0x2392) {
        if (DAT_0051b83c == '\0') {
          return 0;
        }
        DAT_0051b83c = 0;
        SetDlgItemTextA(param_1,0x2392,(LPCSTR)&DAT_00581940);
        DAT_0051b83c = 1;
        return 0;
      }
      if (uVar4 == 2) {
        DAT_0051b83c = 0;
        EndDialog(param_1,0);
        return 0;
      }
      if (uVar4 != 0x238c) {
        return 0;
      }
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_0051b83c == '\0') {
        return 0;
      }
      DAT_0051b83c = 0;
      thunk_FUN_00451f50(param_1,0x238c,(float *)&DAT_0051a640,0.0,100000.0,1.0,9,(int)param_3,
                         (byte *)s__7_2f_00501dc8);
      if (DAT_00517c99 == '\0') {
        DAT_0051a640 = (HWND)((float)DAT_0051a640 * 0.03527337);
      }
      if ((float)DAT_0051a640 < 0.0) {
        DAT_0051a640 = (HWND)0x0;
        thunk_FUN_00452210(pHVar2,0x238c,0,(byte *)s__7_2f_00501dc8);
      }
      DAT_00581b49 = (HWND)((float)DAT_0051a640 * 0.0625);
      pcVar8 = s__7_3f_00505b5c;
      _DAT_00581b4d =
           (((DAT_005819e7 - 1.0) * 1000.0 * (float)DAT_00581b49) / DAT_00506e00) * DAT_00506e04;
      if (DAT_00517c99 == '\0') {
        pHVar10 = (HWND)((float)DAT_00581b49 * 0.4536);
        iVar9 = 0x2398;
      }
      else {
        iVar9 = 0x2398;
        pHVar10 = DAT_00581b49;
      }
    }
    else {
      if (uVar4 != 0x2398) {
        if (uVar4 != 0x274c) {
          return 0;
        }
        thunk_FUN_004522d0(param_1,0x2398,(float *)&DAT_00581b49,0.0,100000.0,7);
        if (DAT_00517c95 == '\x02') {
          fVar7 = 1000.0;
        }
        else {
          fVar7 = 100.0;
        }
        thunk_FUN_004522d0(pHVar2,0x2396,&DAT_005819e7,0.0,fVar7,7);
        if (DAT_00517c95 != '\0') {
          fVar5 = thunk_FUN_00482930(DAT_005819e7);
          DAT_005819e7 = (float)fVar5;
        }
        thunk_FUN_004522d0(pHVar2,0x2394,&DAT_0051b7ec,0.0,2500.0,7);
        if ((DAT_0051b7ec != _DAT_0051a2cc) && (DAT_005819eb = DAT_0051b7ec, DAT_00517c9b != '\0'))
        {
          if (DAT_00517c9b == '\x01') {
            DAT_005819eb = DAT_0051b7ec * 0.5076142;
          }
          else {
            DAT_005819eb = (DAT_0051b7ec + 1.2) * 0.3773585;
          }
          if (DAT_005819eb < 0.0) {
            DAT_005819eb = 0.0;
          }
        }
        if (DAT_00517c99 == '\0') {
          DAT_00581b49 = (HWND)((float)DAT_00581b49 * 35.27337 * 0.0625);
        }
        DAT_0051b83c = 0;
        _DAT_00581b4d =
             (((DAT_005819e7 - 1.0) * 1000.0 * (float)DAT_00581b49) / DAT_00506e00) * DAT_00506e04;
        EndDialog(pHVar2,1);
        return 0;
      }
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_0051b83c == '\0') {
        return 0;
      }
      DAT_0051b83c = 0;
      thunk_FUN_004522d0(param_1,0x2398,(float *)&DAT_00581b49,0.0,100000.0,7);
      if (DAT_00517c99 == '\0') {
        DAT_00581b49 = (HWND)((float)DAT_00581b49 * 35.27337 * 0.0625);
      }
      if ((float)DAT_00581b49 < 0.0) {
        DAT_00581b49 = (HWND)0x0;
        thunk_FUN_00452210(pHVar2,0x2398,0,(byte *)s__7_3f_00505b5c);
      }
      pcVar8 = s__7_2f_00501dc8;
      _DAT_00581b4d =
           (((DAT_005819e7 - 1.0) * 1000.0 * (float)DAT_00581b49) / DAT_00506e00) * DAT_00506e04;
      DAT_0051a640 = (HWND)((float)DAT_00581b49 * 16.0);
      pHVar10 = DAT_0051a640;
      if (DAT_00517c99 == '\0') {
        pHVar10 = (HWND)((float)DAT_0051a640 * 28.35);
      }
      iVar9 = 0x238c;
    }
    thunk_FUN_00452210(pHVar2,iVar9,pHVar10,(byte *)pcVar8);
    DAT_0051b83c = 1;
    return 0;
  default:
    goto switchD_004b1a2c_caseD_112;
  case 0x115:
    break;
  case 0x133:
    pHVar2 = GetDlgItem(param_1,0x2392);
    pHVar1 = param_3;
    if (param_4 != pHVar2) {
      SetTextColor(param_3,DAT_005023ac);
      SetBkColor(pHVar1,DAT_005023a8);
      return DAT_0058454c;
    }
    SetTextColor(param_3,DAT_00502394);
    SetBkColor(pHVar1,DAT_00502390);
    return DAT_005885c4;
  }
  pHVar3 = GetDlgItem(param_1,0x2397);
  pHVar10 = param_4;
  pHVar1 = param_3;
  if (param_4 == pHVar3) {
    DAT_0051b83c = 0;
    param_1 = (HWND)((float)DAT_00581b49 * 16.0 * 28.35 * 0.001);
    if (DAT_00517c99 == '\0') {
      thunk_FUN_00451f50(pHVar2,0x2398,(float *)&param_1,0.0,100000.0,
                         DAT_00502354 * 16.0 * 28.35 * 0.001,7,(int)param_3,(byte *)s__7_3f_00505b5c
                        );
      DAT_00581b49 = param_1;
    }
    else {
      thunk_FUN_00451f50(pHVar2,0x2398,(float *)&DAT_00581b49,0.0,100000.0,DAT_00502354,7,
                         (int)param_3,(byte *)s__7_3f_00505b5c);
    }
    if (DAT_00517c99 == '\0') {
      DAT_00581b49 = (HWND)((float)DAT_00581b49 * 35.27337 * 0.0625);
    }
    if ((float)DAT_00581b49 < 0.0) {
      DAT_00581b49 = (HWND)0x0;
      thunk_FUN_00452210(pHVar2,0x2398,0,(byte *)s__7_3f_00505b5c);
    }
    _DAT_00581b4d =
         (((DAT_005819e7 - 1.0) * 1000.0 * (float)DAT_00581b49) / DAT_00506e00) * DAT_00506e04;
    DAT_0051a640 = (HWND)((float)DAT_00581b49 * 16.0);
    pHVar3 = DAT_0051a640;
    if (DAT_00517c99 == '\0') {
      pHVar3 = (HWND)((float)DAT_0051a640 * 28.35);
    }
    thunk_FUN_00452210(pHVar2,0x238c,pHVar3,(byte *)s__7_2f_00501dc8);
    DAT_0051b83c = '\x01';
  }
  pHVar3 = GetDlgItem(pHVar2,0x238d);
  if (pHVar10 == pHVar3) {
    DAT_0051b83c = 0;
    thunk_FUN_00451f50(pHVar2,0x238c,(float *)&DAT_0051a640,0.0,160000.0,1.0,9,(int)pHVar1,
                       (byte *)s__7_2f_00501dc8);
    if (DAT_00517c99 == '\0') {
      DAT_0051a640 = (HWND)((float)DAT_0051a640 * 0.03527337);
    }
    if ((float)DAT_0051a640 < 0.0) {
      DAT_0051a640 = (HWND)0x0;
      thunk_FUN_00452210(pHVar2,0x238c,0,(byte *)s__7_2f_00501dc8);
    }
    DAT_00581b49 = (HWND)((float)DAT_0051a640 * 0.0625);
    _DAT_00581b4d =
         (((DAT_005819e7 - 1.0) * 1000.0 * (float)DAT_00581b49) / DAT_00506e00) * DAT_00506e04;
    pHVar3 = DAT_00581b49;
    if (DAT_00517c99 == '\0') {
      pHVar3 = (HWND)((float)DAT_00581b49 * 0.4536);
    }
    thunk_FUN_00452210(pHVar2,0x2398,pHVar3,(byte *)s__7_3f_00505b5c);
    DAT_0051b83c = '\x01';
  }
  pHVar3 = GetDlgItem(pHVar2,0x2395);
  if (pHVar10 == pHVar3) {
    if (DAT_00517c95 == '\0') {
      pcVar8 = s__7_3f_00505b5c;
      fVar7 = 0.001;
LAB_004b1f32:
      fVar6 = 100.0;
LAB_004b1f37:
      thunk_FUN_00451f50(pHVar2,0x2396,&DAT_005819e7,0.0,fVar6,fVar7,7,(int)pHVar1,(byte *)pcVar8);
    }
    else {
      if (DAT_00517c95 == '\x01') {
        pcVar8 = s__7_2f_00501dc8;
        fVar7 = 1.0;
        goto LAB_004b1f32;
      }
      if (DAT_00517c95 == '\x02') {
        pcVar8 = s__7_2f_00501dc8;
        fVar7 = 1.0;
        fVar6 = 1000.0;
        goto LAB_004b1f37;
      }
    }
    if (DAT_005819e7 < 0.0) {
      DAT_005819e7 = 0.0;
      thunk_FUN_00452210(pHVar2,0x2396,0,(byte *)s__7_3f_00505b5c);
    }
    fVar5 = thunk_FUN_00482930(DAT_005819e7);
    _DAT_00581b4d =
         (float)((((fVar5 - (float10)1.0) * (float10)1000.0 * (float10)(float)DAT_00581b49) /
                 (float10)DAT_00506e00) * (float10)DAT_00506e04);
  }
  pHVar3 = GetDlgItem(pHVar2,0x2393);
  if ((pHVar10 == pHVar3) &&
     (thunk_FUN_00451f50(pHVar2,0x2394,&DAT_0051b7ec,0.0,2500.0,1.0,7,(int)pHVar1,
                         (byte *)s__0_2f_004ffc54), DAT_0051b7ec < 0.0)) {
    DAT_0051b7ec = 0.0;
    thunk_FUN_00452210(pHVar2,0x2394,0,(byte *)s__0_2f_004ffc54);
    return 0;
  }
switchD_004b1a2c_caseD_112:
  return 0;
}

