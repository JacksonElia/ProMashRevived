/* Address: 0042ca10; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042ca10(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  HWND pHVar1;
  HINSTANCE hInstance;
  INT_PTR IVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  float10 fVar6;
  int iVar7;
  float fVar8;
  WPARAM wParam;
  char *pcVar9;
  BOOL BVar10;
  
  if (0x111 < param_2) {
    if (param_2 == 0x115) {
      pHVar1 = GetDlgItem(param_1,0x5f2);
      if (param_4 == pHVar1) {
        thunk_FUN_00451f50(param_1,0x5f1,&DAT_00592c9c,0.0,100000.0,0.5,8,(int)param_3,
                           (byte *)s__4_1f_004ff6ac);
        fVar6 = thunk_FUN_00482c30(DAT_00592c9c);
        DAT_00592c9c = (float)fVar6;
        if (fVar6 < (float10)0.0) {
          DAT_00592c9c = 0.0;
          thunk_FUN_00452210(param_1,0x5f1,0,(byte *)s__4_1f_004ff6ac);
        }
      }
      pHVar1 = GetDlgItem(param_1,0x5f5);
      if ((param_4 == pHVar1) &&
         (thunk_FUN_00451f50(param_1,0x5f3,&DAT_0059aa54,1.0,5.0,0.001,5,(int)param_3,
                             (byte *)s__5_3f_004ff6a4), DAT_0059aa54 < 1.0)) {
        DAT_0059aa54 = 1.0;
        thunk_FUN_00452210(param_1,0x5f3,0x3f800000,(byte *)s__5_3f_004ff6a4);
      }
      pHVar1 = GetDlgItem(param_1,0x5f6);
      if (param_4 != pHVar1) {
        return 0;
      }
      thunk_FUN_00451f50(param_1,0x5f4,&DAT_00513fac,1.0,100.0,0.1,6,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (1.0 <= DAT_00513fac) {
        return 0;
      }
      DAT_00513fac = 1.0;
      thunk_FUN_00452210(param_1,0x5f4,0x3f800000,(byte *)s__6_2f_004ff69c);
      return 0;
    }
    if (param_2 != 0x133) {
      return 0;
    }
    pHVar1 = GetDlgItem(param_1,0x5ed);
    if (((((((param_4 != pHVar1) && (pHVar1 = GetDlgItem(param_1,0x602), param_4 != pHVar1)) &&
           (pHVar1 = GetDlgItem(param_1,0x603), param_4 != pHVar1)) &&
          ((pHVar1 = GetDlgItem(param_1,0x5ef), param_4 != pHVar1 &&
           (pHVar1 = GetDlgItem(param_1,0x5f0), param_4 != pHVar1)))) &&
         (((pHVar1 = GetDlgItem(param_1,0x5ee), param_4 != pHVar1 &&
           ((pHVar1 = GetDlgItem(param_1,0x5fe), param_4 != pHVar1 &&
            (pHVar1 = GetDlgItem(param_1,0x5ff), param_4 != pHVar1)))) &&
          (pHVar1 = GetDlgItem(param_1,0x60e), param_4 != pHVar1)))) &&
        ((((pHVar1 = GetDlgItem(param_1,0x60f), param_4 != pHVar1 &&
           (pHVar1 = GetDlgItem(param_1,0x610), param_4 != pHVar1)) &&
          (pHVar1 = GetDlgItem(param_1,0x577), param_4 != pHVar1)) &&
         (((pHVar1 = GetDlgItem(param_1,0x578), param_4 != pHVar1 &&
           (pHVar1 = GetDlgItem(param_1,0x579), param_4 != pHVar1)) &&
          ((pHVar1 = GetDlgItem(param_1,0x57a), param_4 != pHVar1 &&
           ((pHVar1 = GetDlgItem(param_1,0x57c), param_4 != pHVar1 &&
            (pHVar1 = GetDlgItem(param_1,0x57d), param_4 != pHVar1)))))))))) &&
       ((pHVar1 = GetDlgItem(param_1,0x57b), param_4 != pHVar1 &&
        ((pHVar1 = GetDlgItem(param_1,0x576), param_4 != pHVar1 &&
         (pHVar1 = GetDlgItem(param_1,0x5f9), param_4 != pHVar1)))))) {
      SetTextColor(param_3,DAT_005023ac);
      SetBkColor(param_3,DAT_005023a8);
      return DAT_0058454c;
    }
    SetTextColor(param_3,DAT_0050238c);
    SetBkColor(param_3,DAT_00502388);
    return DAT_00585908;
  }
  if (param_2 != 0x111) {
    if (param_2 == 0x10) {
      DAT_00513fa9 = 0;
      DAT_004f4a6e = 1;
      if (DAT_00513fd0 == '\0') {
        wParam = 0x2335;
      }
      else {
        wParam = 0x2336;
      }
      SendMessageA(DAT_005869fc,0x111,wParam,0);
      DestroyWindow(param_1);
      return 0;
    }
    if (param_2 != 0x110) {
      return 0;
    }
    DAT_0050d2a8 = DAT_00592c9c;
    DAT_00513fd1 = DAT_00592c90;
    DAT_0050be70 = DAT_0059aa54;
    DAT_00513fd0 = 0;
    if ((DAT_00592c9c == 0.0) && (DAT_00592c9c = DAT_00506e00, DAT_00506e00 == 0.0)) {
      DAT_00592c9c = 1.0;
    }
    if (DAT_0059aa54 == 0.0) {
      if (1.0 < DAT_004f4a34) {
        DAT_0059aa54 = DAT_004f4a34;
      }
      else {
        DAT_0059aa54 = DAT_0051b818;
      }
    }
    if (DAT_00592c90 == '\0') {
      DAT_00513fec = 0.0;
      DAT_0050d2b0 = DAT_00592c9c;
      pcVar9 = s_The_most_accurate_measure_will_b_004ff81c;
    }
    else {
      pcVar9 = s_All_losses_from_the_Kettle_to_th_004ff8e0;
      fVar8 = DAT_0059aa98 + DAT_0059aa94 + DAT_0059aa90 + DAT_0059aa8c;
      DAT_00513fec = fVar8 - _DAT_00502378 * fVar8;
      DAT_0050d2b0 = DAT_00513fec + DAT_00592c9c;
    }
    SetDlgItemTextA(param_1,0x606,pcVar9);
    pcVar9 = s__6_2f_004ff69c;
    fVar6 = thunk_FUN_00482be0(DAT_00513fec);
    thunk_FUN_00452210(param_1,0x602,(float)fVar6,(byte *)pcVar9);
    pcVar9 = s__6_2f_004ff69c;
    fVar6 = thunk_FUN_00482be0(DAT_0050d2b0);
    thunk_FUN_00452210(param_1,0x603,(float)fVar6,(byte *)pcVar9);
    bVar5 = DAT_00592c90 != '\0';
    if (bVar5) {
      BVar10 = 1;
      pHVar1 = GetDlgItem(param_1,0x602);
      EnableWindow(pHVar1,BVar10);
      BVar10 = 1;
      pHVar1 = GetDlgItem(param_1,0x604);
      EnableWindow(pHVar1,BVar10);
      pcVar4 = CheckDlgButton_exref;
      CheckDlgButton(param_1,0x4af,0);
    }
    else {
      BVar10 = 0;
      pHVar1 = GetDlgItem(param_1,0x602);
      EnableWindow(pHVar1,BVar10);
      BVar10 = 0;
      pHVar1 = GetDlgItem(param_1,0x604);
      EnableWindow(pHVar1,BVar10);
      pcVar4 = CheckDlgButton_exref;
      CheckDlgButton(param_1,0x4af,1);
    }
    (*pcVar4)(param_1,0x4b0,bVar5);
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        SetDlgItemTextA(param_1,0x5f8,s_Target_Volume__L___004ff794);
        SetDlgItemTextA(param_1,0x600,s_Target_Volume__L___004ff794);
        SetDlgItemTextA(param_1,0x5fb,s_Recorded_Volume__L___004ff778);
        pcVar9 = s_Target_Volume__L___004ff794;
      }
      else {
        SetDlgItemTextA(param_1,0x5f8,s_Target_Volume__hL___004ff760);
        SetDlgItemTextA(param_1,0x600,s_Target_Volume__hL___004ff760);
        SetDlgItemTextA(param_1,0x5fb,s_Recorded_Volume__hL___004ff744);
        pcVar9 = s_Target_Volume__hL___004ff760;
      }
    }
    else if (DAT_00502350 == '\0') {
      SetDlgItemTextA(param_1,0x5f8,s_Target_Volume__GAL___004ff800);
      SetDlgItemTextA(param_1,0x600,s_Target_Volume__GAL___004ff800);
      SetDlgItemTextA(param_1,0x5fb,s_Recorded_Volume__GAL___004ff7e4);
      pcVar9 = s_Target_Volume__GAL___004ff800;
    }
    else {
      SetDlgItemTextA(param_1,0x5f8,s_Target_Volume__BBL___004ff7c8);
      SetDlgItemTextA(param_1,0x600,s_Target_Volume__BBL___004ff7c8);
      SetDlgItemTextA(param_1,0x5fb,s_Recorded_Volume__BBL___004ff7ac);
      pcVar9 = s_Target_Volume__BBL___004ff7c8;
    }
    SetDlgItemTextA(param_1,0x611,pcVar9);
    pcVar9 = s__6_2f_004ff69c;
    fVar6 = thunk_FUN_00482be0(DAT_00506e00);
    thunk_FUN_00452210(param_1,0x5ed,(float)fVar6,(byte *)pcVar9);
    pcVar9 = s__6_2f_004ff69c;
    fVar6 = thunk_FUN_00482be0(DAT_00592c9c);
    thunk_FUN_00452210(param_1,0x5f1,(float)fVar6,(byte *)pcVar9);
    thunk_FUN_00452210(param_1,0x5ef,DAT_0051b818 * 0.001 + 1.0,(byte *)s__6_3f_004ff73c);
    pcVar9 = s__6_2f_004ff69c;
    fVar6 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
    thunk_FUN_00452210(param_1,0x5f0,(float)fVar6,(byte *)pcVar9);
    thunk_FUN_00452210(param_1,0x5f3,DAT_0059aa54,(byte *)s__6_3f_004ff73c);
    fVar6 = thunk_FUN_00442b90(DAT_0059aa54);
    DAT_00513fac = (float)fVar6;
    thunk_FUN_00452210(param_1,0x5f4,DAT_00513fac,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x5f9,DAT_00506e04 * 100.0,(byte *)s__0_0f_004ff694);
    SetDlgItemTextA(param_1,0x607,s_Total_Points__004ff72c);
    SetDlgItemTextA(param_1,0x608,s_Points_From_Mash__004ff714);
    SetDlgItemTextA(param_1,0x609,s_Points_From_Extract_Sugar__004ff6f4);
    SetDlgItemTextA(param_1,0x60a,s_Total_Points__004ff72c);
    SetDlgItemTextA(param_1,0x60b,s_Points_From_Mash__004ff714);
    SetDlgItemTextA(param_1,0x60c,s_Points_From_Extract_Sugar__004ff6f4);
    SetDlgItemTextA(param_1,0x60d,s_Actual_Points_From_Mash__004ff6d4);
    fVar6 = thunk_FUN_0042c760(DAT_0059aa54,DAT_0050d2b0,(float *)&DAT_00513fb4,&DAT_00513fb8,
                               &DAT_00513fbc,(float *)&DAT_00513fc8,(float *)&DAT_00513fc0,
                               (float *)&DAT_00513fc4);
    DAT_00513fb0 = (float)fVar6;
    thunk_FUN_0042c8f0(param_1,DAT_00513fb4,DAT_00513fb8,DAT_00513fbc,DAT_00513fc4,DAT_00513fb0);
    if (DAT_00517c90._1_1_ == '\0') {
      _DAT_00513fe4 = DAT_00506dfc;
      fVar6 = thunk_FUN_004af0e0(DAT_0051b804);
      _DAT_00513fe8 = (float)fVar6;
    }
    else {
      _DAT_00513fe8 = DAT_0051b818;
      _DAT_00513fe4 = DAT_00506e00;
    }
    if (DAT_0051875c == '\0') {
      DAT_00513fd4 = (1.0 / (1.0 - (float)DAT_00506e08 * 0.016666668 * DAT_0059aa88 * 0.01)) *
                     _DAT_00513fe4;
    }
    else {
      DAT_00513fd4 = (float)DAT_00506e08 * 0.016666668 * DAT_0059aa88 + _DAT_00513fe4;
    }
    pcVar9 = s__6_2f_004ff69c;
    _DAT_00513fd8 = (_DAT_00513fe4 * _DAT_00513fe8) / DAT_00513fd4;
    fVar6 = thunk_FUN_00482be0(DAT_00513fd4);
    thunk_FUN_00452210(param_1,0x5ee,(float)fVar6,(byte *)pcVar9);
    thunk_FUN_00452210(param_1,0x5fe,_DAT_00513fd8 * 0.001 + 1.0,(byte *)s__6_3f_004ff73c);
    pcVar9 = s__6_2f_004ff69c;
    fVar6 = thunk_FUN_00442b90(_DAT_00513fd8 * 0.001 + 1.0);
    thunk_FUN_00452210(param_1,0x5ff,(float)fVar6,(byte *)pcVar9);
    DAT_00518794 = DAT_0059aa7c + DAT_0059aa70 + DAT_0059aa60;
    DAT_0059aa68 = DAT_0059aa60 - DAT_0059aa64;
    fVar6 = thunk_FUN_00466c90(0x59aa60);
    _DAT_0059aa78 = (float)fVar6;
    pcVar9 = s__6_2f_004ff69c;
    DAT_00513fdc = (float)((((float10)DAT_0059aa70 - fVar6) + (float10)DAT_0059aa68 +
                           (float10)DAT_0059aa7c) - (float10)DAT_0059aa80);
    _DAT_00513fe0 = (_DAT_00513fe4 * _DAT_00513fe8) / DAT_00513fdc;
    fVar6 = thunk_FUN_00482be0(DAT_00513fdc);
    thunk_FUN_00452210(param_1,0x60e,(float)fVar6,(byte *)pcVar9);
    thunk_FUN_00452210(param_1,0x60f,_DAT_00513fe0 * 0.001 + 1.0,(byte *)s__6_3f_004ff73c);
    pcVar9 = s__6_2f_004ff69c;
    fVar6 = thunk_FUN_00442b90(_DAT_00513fe0 * 0.001 + 1.0);
    thunk_FUN_00452210(param_1,0x610,(float)fVar6,(byte *)pcVar9);
    DAT_00513fa9 = 1;
    return 1;
  }
  uVar3 = (uint)param_3 & 0xffff;
  if (0x5ef < uVar3) {
    if (0x60e < uVar3) {
      if (7000 < uVar3) {
        if (uVar3 != 0x274c) {
          return 0;
        }
        DAT_00513fd0 = 1;
        SendMessageA(param_1,0x10,0,0);
        return 0;
      }
      if (uVar3 == 7000) {
        pcVar9 = s__6_2f_004ff69c;
        DAT_00513fa9 = 0;
        fVar6 = thunk_FUN_00482be0(DAT_00506e00);
        thunk_FUN_00452210(param_1,0x5ed,(float)fVar6,(byte *)pcVar9);
        pcVar9 = s__6_2f_004ff69c;
        fVar6 = thunk_FUN_00482be0(DAT_00592c9c);
        thunk_FUN_00452210(param_1,0x5f1,(float)fVar6,(byte *)pcVar9);
        thunk_FUN_00452210(param_1,0x5ef,DAT_0051b818 * 0.001 + 1.0,(byte *)s__6_3f_004ff73c);
        pcVar9 = s__6_2f_004ff69c;
        fVar6 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
        thunk_FUN_00452210(param_1,0x5f0,(float)fVar6,(byte *)pcVar9);
        if (DAT_00517c90._1_1_ == '\0') {
          _DAT_00513fe4 = DAT_00506dfc;
          fVar6 = thunk_FUN_004af0e0(DAT_0051b804);
          _DAT_00513fe8 = (float)fVar6;
        }
        else {
          _DAT_00513fe8 = DAT_0051b818;
          _DAT_00513fe4 = DAT_00506e00;
        }
        if (DAT_0051875c == '\0') {
          DAT_00513fd4 = (1.0 / (1.0 - (float)DAT_00506e08 * 0.016666668 * DAT_0059aa88 * 0.01)) *
                         _DAT_00513fe4;
        }
        else {
          DAT_00513fd4 = (float)DAT_00506e08 * 0.016666668 * DAT_0059aa88 + _DAT_00513fe4;
        }
        pcVar9 = s__6_2f_004ff69c;
        _DAT_00513fd8 = (_DAT_00513fe4 * _DAT_00513fe8) / DAT_00513fd4;
        fVar6 = thunk_FUN_00482be0(DAT_00513fd4);
        thunk_FUN_00452210(param_1,0x5ee,(float)fVar6,(byte *)pcVar9);
        thunk_FUN_00452210(param_1,0x5fe,_DAT_00513fd8 * 0.001 + 1.0,(byte *)s__6_3f_004ff73c);
        pcVar9 = s__6_2f_004ff69c;
        fVar6 = thunk_FUN_00442b90(_DAT_00513fd8 * 0.001 + 1.0);
        thunk_FUN_00452210(param_1,0x5ff,(float)fVar6,(byte *)pcVar9);
        DAT_00518794 = DAT_0059aa7c + DAT_0059aa70 + DAT_0059aa60;
        DAT_0059aa68 = DAT_0059aa60 - DAT_0059aa64;
        fVar6 = thunk_FUN_00466c90(0x59aa60);
        _DAT_0059aa78 = (float)fVar6;
        pcVar9 = s__6_2f_004ff69c;
        DAT_00513fdc = (float)((((float10)DAT_0059aa70 - fVar6) + (float10)DAT_0059aa68 +
                               (float10)DAT_0059aa7c) - (float10)DAT_0059aa80);
        _DAT_00513fe0 = (_DAT_00513fe4 * _DAT_00513fe8) / DAT_00513fdc;
        fVar6 = thunk_FUN_00482be0(DAT_00513fdc);
        thunk_FUN_00452210(param_1,0x60e,(float)fVar6,(byte *)pcVar9);
        thunk_FUN_00452210(param_1,0x60f,_DAT_00513fe0 * 0.001 + 1.0,(byte *)s__6_3f_004ff73c);
        pcVar9 = s__6_2f_004ff69c;
        fVar6 = thunk_FUN_00442b90(_DAT_00513fe0 * 0.001 + 1.0);
        thunk_FUN_00452210(param_1,0x610,(float)fVar6,(byte *)pcVar9);
        if (DAT_00592c90 == '\0') {
          pcVar9 = s__6_2f_004ff69c;
          DAT_00513fec = 0.0;
          DAT_0050d2b0 = DAT_00592c9c;
          fVar6 = thunk_FUN_00482be0(0.0);
          thunk_FUN_00452210(param_1,0x602,(float)fVar6,(byte *)pcVar9);
        }
        else {
          pcVar9 = s__6_2f_004ff69c;
          fVar8 = DAT_0059aa98 + DAT_0059aa94 + DAT_0059aa90 + DAT_0059aa8c;
          DAT_00513fec = fVar8 - _DAT_00502378 * fVar8;
          DAT_0050d2b0 = DAT_00513fec + DAT_00592c9c;
          fVar6 = thunk_FUN_00482be0(DAT_00513fec);
          thunk_FUN_00452210(param_1,0x602,(float)fVar6,(byte *)pcVar9);
        }
        pcVar9 = s__6_2f_004ff69c;
        fVar6 = thunk_FUN_00482be0(DAT_0050d2b0);
        thunk_FUN_00452210(param_1,0x603,(float)fVar6,(byte *)pcVar9);
        fVar6 = thunk_FUN_0042c760(DAT_0059aa54,DAT_0050d2b0,(float *)&DAT_00513fb4,&DAT_00513fb8,
                                   &DAT_00513fbc,(float *)&DAT_00513fc8,(float *)&DAT_00513fc0,
                                   (float *)&DAT_00513fc4);
        DAT_00513fb0 = (float)fVar6;
        thunk_FUN_0042c8f0(param_1,DAT_00513fb4,DAT_00513fb8,DAT_00513fbc,DAT_00513fc4,DAT_00513fb0)
        ;
        DAT_00513fa9 = 1;
        return 0;
      }
      if (uVar3 != 0x60f) {
        if (uVar3 != 0x610) {
          return 0;
        }
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00513fa9 == '\0') {
          return 0;
        }
        pcVar9 = s__6_2f_004ff69c;
        DAT_00513fa9 = 0;
        fVar6 = thunk_FUN_00442b90(_DAT_00513fe0 * 0.001 + 1.0);
        thunk_FUN_00452210(param_1,0x610,(float)fVar6,(byte *)pcVar9);
        DAT_00513fa9 = 1;
        return 0;
      }
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_00513fa9 == '\0') {
        return 0;
      }
      DAT_00513fa9 = 0;
      thunk_FUN_00452210(param_1,0x60f,_DAT_00513fe0 * 0.001 + 1.0,(byte *)s__6_3f_004ff73c);
      DAT_00513fa9 = 1;
      return 0;
    }
    if (uVar3 == 0x60e) {
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_00513fa9 == '\0') {
        return 0;
      }
      pcVar9 = s__6_2f_004ff69c;
      DAT_00513fa9 = 0;
      fVar6 = thunk_FUN_00482be0(DAT_00513fdc);
      thunk_FUN_00452210(param_1,0x60e,(float)fVar6,(byte *)pcVar9);
      DAT_00513fa9 = 1;
      return 0;
    }
    switch(uVar3) {
    case 0x5f0:
      if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513fa9 != '\0')) {
        pcVar9 = s__6_2f_004ff69c;
        DAT_00513fa9 = 0;
        fVar6 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
        thunk_FUN_00452210(param_1,0x5f0,(float)fVar6,(byte *)pcVar9);
        DAT_00513fa9 = 1;
        return 0;
      }
      break;
    case 0x5f1:
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_00513fa9 == '\0') {
        return 0;
      }
      DAT_00513fa9 = 0;
      thunk_FUN_004522d0(param_1,0x5f1,&DAT_00592c9c,0.0,100000.0,8);
      fVar6 = thunk_FUN_00482c30(DAT_00592c9c);
      DAT_00592c9c = (float)fVar6;
      if (fVar6 < (float10)0.0) {
        DAT_00592c9c = 0.0;
        thunk_FUN_00452210(param_1,0x5f1,0,(byte *)s__4_1f_004ff6ac);
      }
      DAT_0050d2b0 = DAT_00513fec + DAT_00592c9c;
      pcVar9 = s__6_2f_004ff69c;
      fVar6 = thunk_FUN_00482be0(DAT_00513fec);
      thunk_FUN_00452210(param_1,0x602,(float)fVar6,(byte *)pcVar9);
      pcVar9 = s__6_2f_004ff69c;
      fVar6 = thunk_FUN_00482be0(DAT_0050d2b0);
      thunk_FUN_00452210(param_1,0x603,(float)fVar6,(byte *)pcVar9);
      fVar6 = thunk_FUN_0042c760(DAT_0059aa54,DAT_0050d2b0,(float *)&DAT_00513fb4,&DAT_00513fb8,
                                 &DAT_00513fbc,(float *)&DAT_00513fc8,(float *)&DAT_00513fc0,
                                 (float *)&DAT_00513fc4);
      DAT_00513fb0 = (float)fVar6;
      goto LAB_0042d30f;
    case 0x5f3:
      if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513fa9 != '\0')) {
        DAT_00513fa9 = 0;
        thunk_FUN_004522d0(param_1,0x5f3,&DAT_0059aa54,1.0,5.0,5);
        if (DAT_0059aa54 < 1.0) {
          DAT_0059aa54 = 1.0;
          thunk_FUN_00452210(param_1,0x5f3,0x3f800000,(byte *)s__5_3f_004ff6a4);
        }
        fVar6 = thunk_FUN_00442b90(DAT_0059aa54);
        DAT_00513fac = (float)fVar6;
        pcVar9 = s__6_2f_004ff69c;
        iVar7 = 0x5f4;
        fVar8 = DAT_00513fac;
LAB_0042dab7:
        thunk_FUN_00452210(param_1,iVar7,fVar8,(byte *)pcVar9);
        fVar6 = thunk_FUN_0042c760(DAT_0059aa54,DAT_0050d2b0,(float *)&DAT_00513fb4,&DAT_00513fb8,
                                   &DAT_00513fbc,(float *)&DAT_00513fc8,(float *)&DAT_00513fc0,
                                   (float *)&DAT_00513fc4);
        DAT_00513fb0 = (float)fVar6;
        thunk_FUN_0042c8f0(param_1,DAT_00513fb4,DAT_00513fb8,DAT_00513fbc,DAT_00513fc4,DAT_00513fb0)
        ;
        DAT_00513fa9 = 1;
        return 0;
      }
      break;
    case 0x5f4:
      if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513fa9 != '\0')) {
        DAT_00513fa9 = 0;
        thunk_FUN_004522d0(param_1,0x5f4,&DAT_00513fac,1.0,100.0,5);
        if (DAT_00513fac < 1.0) {
          DAT_00513fac = 1.0;
          thunk_FUN_00452210(param_1,0x5f4,0x3f800000,(byte *)s__6_2f_004ff69c);
        }
        fVar6 = thunk_FUN_00442bd0(DAT_00513fac);
        DAT_0059aa54 = (float)fVar6;
        pcVar9 = s__5_3f_004ff6a4;
        iVar7 = 0x5f3;
        fVar8 = DAT_0059aa54;
        goto LAB_0042dab7;
      }
      break;
    case 0x5f7:
      DAT_00513fa9 = 0;
      DAT_00500874 = DAT_0059aa54;
      hInstance = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar2 = DialogBoxParamA(hInstance,s_BATCHYEASTHYDROMETERDIALOG_004ff6b4,param_1,
                              (DLGPROC)&LAB_0040163b,0);
      if (IVar2 == 0) {
        DAT_00513fa9 = 1;
        return 0;
      }
      DAT_0059aa54 = DAT_00515b70;
      thunk_FUN_00452210(param_1,0x5f3,DAT_00515b70,(byte *)s__6_3f_004ff73c);
      fVar6 = thunk_FUN_00442b90(DAT_0059aa54);
      DAT_00513fac = (float)fVar6;
      thunk_FUN_00452210(param_1,0x5f4,DAT_00513fac,(byte *)s__6_2f_004ff69c);
      fVar6 = thunk_FUN_0042c760(DAT_0059aa54,DAT_0050d2b0,(float *)&DAT_00513fb4,&DAT_00513fb8,
                                 &DAT_00513fbc,(float *)&DAT_00513fc8,(float *)&DAT_00513fc0,
                                 (float *)&DAT_00513fc4);
      DAT_00513fb0 = (float)fVar6;
      thunk_FUN_0042c8f0(param_1,DAT_00513fb4,DAT_00513fb8,DAT_00513fbc,DAT_00513fc4,DAT_00513fb0);
      DAT_00513fa9 = 1;
      return 0;
    case 0x5f9:
      if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513fa9 != '\0')) {
        DAT_00513fa9 = 0;
        thunk_FUN_00452210(param_1,0x5f9,DAT_00506e04 * 100.0,(byte *)s__0_0f_004ff694);
        DAT_00513fa9 = 1;
        return 0;
      }
      break;
    case 0x5fe:
      if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513fa9 != '\0')) {
        DAT_00513fa9 = 0;
        thunk_FUN_00452210(param_1,0x5fe,_DAT_00513fd8 * 0.001 + 1.0,(byte *)s__6_3f_004ff73c);
        DAT_00513fa9 = 1;
        return 0;
      }
      break;
    case 0x5ff:
      if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513fa9 != '\0')) {
        pcVar9 = s__6_2f_004ff69c;
        DAT_00513fa9 = 0;
        fVar6 = thunk_FUN_00442b90(_DAT_00513fd8 * 0.001 + 1.0);
        thunk_FUN_00452210(param_1,0x5ff,(float)fVar6,(byte *)pcVar9);
        DAT_00513fa9 = 1;
        return 0;
      }
      break;
    case 0x602:
      if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513fa9 != '\0')) {
        pcVar9 = s__6_2f_004ff69c;
        DAT_00513fa9 = 0;
        fVar6 = thunk_FUN_00482be0(DAT_00513fec);
        thunk_FUN_00452210(param_1,0x602,(float)fVar6,(byte *)pcVar9);
        DAT_00513fa9 = 1;
        return 0;
      }
      break;
    case 0x603:
      if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513fa9 != '\0')) {
        pcVar9 = s__6_2f_004ff69c;
        DAT_00513fa9 = 0;
        fVar6 = thunk_FUN_00482be0(DAT_0050d2b0);
        thunk_FUN_00452210(param_1,0x603,(float)fVar6,(byte *)pcVar9);
        DAT_00513fa9 = 1;
        return 0;
      }
    }
    return 0;
  }
  if (uVar3 == 0x5ef) {
    if ((uint)param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_00513fa9 == '\0') {
      return 0;
    }
    DAT_00513fa9 = 0;
    thunk_FUN_00452210(param_1,0x5ef,DAT_0051b818 * 0.001 + 1.0,(byte *)s__6_3f_004ff73c);
    DAT_00513fa9 = 1;
    return 0;
  }
  if (0x578 < uVar3) {
    switch(uVar3) {
    case 0x579:
    case 0x57a:
    case 0x57b:
    case 0x57c:
    case 0x57d:
      goto switchD_0042d5af_caseD_579;
    default:
      return 0;
    case 0x5ed:
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_00513fa9 == '\0') {
        return 0;
      }
      pcVar9 = s__6_2f_004ff69c;
      DAT_00513fa9 = 0;
      fVar6 = thunk_FUN_00482be0(DAT_00506e00);
      thunk_FUN_00452210(param_1,0x5ed,(float)fVar6,(byte *)pcVar9);
      DAT_00513fa9 = 1;
      return 0;
    case 0x5ee:
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_00513fa9 == '\0') {
        return 0;
      }
      pcVar9 = s__6_2f_004ff69c;
      DAT_00513fa9 = 0;
      fVar6 = thunk_FUN_00482be0(DAT_00513fd4);
      thunk_FUN_00452210(param_1,0x5ee,(float)fVar6,(byte *)pcVar9);
      DAT_00513fa9 = 1;
      return 0;
    }
  }
  if (uVar3 == 0x578) {
    if ((uint)param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_00513fa9 == '\0') {
      return 0;
    }
    DAT_00513fa9 = 0;
    thunk_FUN_0042c8f0(param_1,DAT_00513fb4,DAT_00513fb8,DAT_00513fbc,DAT_00513fc4,DAT_00513fb0);
    DAT_00513fa9 = 1;
    return 0;
  }
  if (uVar3 < 0x4b0) {
    if (uVar3 != 0x4af) {
      if (uVar3 == 2) {
        DAT_00592c9c = DAT_0050d2a8;
        DAT_00513fd0 = 0;
        DAT_0059aa54 = DAT_0050be70;
        DAT_00592c90 = DAT_00513fd1;
        SendMessageA(param_1,0x10,0,0);
        return 0;
      }
      if (uVar3 != 0x19e) {
        if (uVar3 != 0x19f) {
          return 0;
        }
        WinHelpA(param_1,&DAT_00584e80,1,0x2b5c);
        return 0;
      }
      thunk_FUN_0041f440(param_1);
      return 0;
    }
    DAT_00513fa9 = 0;
    SetDlgItemTextA(param_1,0x606,s_The_most_accurate_measure_will_b_004ff81c);
    BVar10 = 0;
    DAT_00592c90 = '\0';
    pHVar1 = GetDlgItem(param_1,0x602);
    EnableWindow(pHVar1,BVar10);
    BVar10 = 0;
    pHVar1 = GetDlgItem(param_1,0x604);
    EnableWindow(pHVar1,BVar10);
    CheckDlgButton(param_1,0x4af,1);
    CheckDlgButton(param_1,0x4b0,0);
    pcVar9 = s__6_2f_004ff69c;
    DAT_00513fec = 0.0;
    DAT_0050d2b0 = DAT_00592c9c;
    fVar6 = thunk_FUN_00482be0(0.0);
    thunk_FUN_00452210(param_1,0x602,(float)fVar6,(byte *)pcVar9);
    pcVar9 = s__6_2f_004ff69c;
    fVar6 = thunk_FUN_00482be0(DAT_0050d2b0);
    thunk_FUN_00452210(param_1,0x603,(float)fVar6,(byte *)pcVar9);
    fVar6 = thunk_FUN_0042c760(DAT_0059aa54,DAT_0050d2b0,(float *)&DAT_00513fb4,&DAT_00513fb8,
                               &DAT_00513fbc,(float *)&DAT_00513fc8,(float *)&DAT_00513fc0,
                               (float *)&DAT_00513fc4);
    DAT_00513fb0 = (float)fVar6;
  }
  else {
    if (uVar3 != 0x4b0) {
      if (uVar3 == 0x576) {
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00513fa9 == '\0') {
          return 0;
        }
        DAT_00513fa9 = 0;
        thunk_FUN_00452210(param_1,0x576,DAT_00513fb0 * 100.0,(byte *)s__0_0f_004ff694);
        DAT_00513fa9 = 1;
        return 0;
      }
      if (uVar3 != 0x577) {
        return 0;
      }
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_00513fa9 == '\0') {
        return 0;
      }
      DAT_00513fa9 = 0;
      thunk_FUN_0042c8f0(param_1,DAT_00513fb4,DAT_00513fb8,DAT_00513fbc,DAT_00513fc4,DAT_00513fb0);
      DAT_00513fa9 = 1;
      return 0;
    }
    DAT_00513fa9 = 0;
    SetDlgItemTextA(param_1,0x606,s_All_losses_from_the_Kettle_to_th_004ff8e0);
    BVar10 = 1;
    DAT_00592c90 = '\x01';
    pHVar1 = GetDlgItem(param_1,0x602);
    EnableWindow(pHVar1,BVar10);
    BVar10 = 1;
    pHVar1 = GetDlgItem(param_1,0x604);
    EnableWindow(pHVar1,BVar10);
    CheckDlgButton(param_1,0x4af,0);
    CheckDlgButton(param_1,0x4b0,1);
    pcVar9 = s__6_2f_004ff69c;
    fVar8 = DAT_0059aa98 + DAT_0059aa94 + DAT_0059aa90 + DAT_0059aa8c;
    DAT_00513fec = fVar8 - _DAT_00502378 * fVar8;
    DAT_0050d2b0 = DAT_00513fec + DAT_00592c9c;
    fVar6 = thunk_FUN_00482be0(DAT_00513fec);
    thunk_FUN_00452210(param_1,0x602,(float)fVar6,(byte *)pcVar9);
    pcVar9 = s__6_2f_004ff69c;
    fVar6 = thunk_FUN_00482be0(DAT_0050d2b0);
    thunk_FUN_00452210(param_1,0x603,(float)fVar6,(byte *)pcVar9);
    fVar6 = thunk_FUN_0042c760(DAT_0059aa54,DAT_0050d2b0,(float *)&DAT_00513fb4,&DAT_00513fb8,
                               &DAT_00513fbc,(float *)&DAT_00513fc8,(float *)&DAT_00513fc0,
                               (float *)&DAT_00513fc4);
    DAT_00513fb0 = (float)fVar6;
  }
LAB_0042d30f:
  thunk_FUN_0042c8f0(param_1,DAT_00513fb4,DAT_00513fb8,DAT_00513fbc,DAT_00513fc4,DAT_00513fb0);
  DAT_00513fa9 = 1;
  return 0;
switchD_0042d5af_caseD_579:
  if ((uint)param_3 >> 0x10 != 0x400) {
    return 0;
  }
  if (DAT_00513fa9 == '\0') {
    return 0;
  }
  DAT_00513fa9 = 0;
  thunk_FUN_0042c8f0(param_1,DAT_00513fb4,DAT_00513fb8,DAT_00513fbc,DAT_00513fc4,DAT_00513fb0);
  DAT_00513fa9 = 1;
  return 0;
}

