/* Address: 00439630; Ghidra reconstructed reference code. */

undefined4 FUN_00439630(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  short *psVar1;
  float *pfVar2;
  char cVar3;
  bool bVar4;
  HWND pHVar5;
  HWND pHVar6;
  HBRUSH h;
  HGDIOBJ h_00;
  undefined4 uVar7;
  HINSTANCE pHVar8;
  INT_PTR IVar9;
  WPARAM WVar10;
  int iVar11;
  WPARAM WVar12;
  int iVar13;
  WPARAM WVar14;
  code *pcVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  short sVar18;
  uint uVar19;
  float10 fVar20;
  longlong lVar21;
  float fVar22;
  LPCSTR pCVar23;
  char *pcVar24;
  BOOL BVar25;
  int iVar26;
  WPARAM local_24c;
  float local_248;
  int local_244;
  tagPAINTSTRUCT local_240;
  CHAR local_200 [256];
  char local_100 [256];
  
  if (0x111 < param_2) {
    if (param_2 != 0x115) {
      if (param_2 != 0x133) {
        if (param_2 == 0x134) {
          SetTextColor(param_3,DAT_0050239c);
          SetBkColor(param_3,DAT_00502398);
          return DAT_00586a00;
        }
        return 0;
      }
      pHVar5 = GetDlgItem(param_1,0x1f50);
      if (((((param_4 != pHVar5) && (pHVar5 = GetDlgItem(param_1,0x1f71), param_4 != pHVar5)) &&
           (pHVar5 = GetDlgItem(param_1,0x1f51), param_4 != pHVar5)) &&
          ((pHVar5 = GetDlgItem(param_1,0x1f74), param_4 != pHVar5 &&
           (pHVar5 = GetDlgItem(param_1,0x1f47), param_4 != pHVar5)))) &&
         ((pHVar5 = GetDlgItem(param_1,0x1f48), param_4 != pHVar5 &&
          (pHVar5 = GetDlgItem(param_1,0x1f72), param_4 != pHVar5)))) {
        iVar26 = thunk_FUN_004b4890(param_1,param_3,param_4);
        if (iVar26 == 0) {
          SetTextColor(param_3,DAT_005023ac);
          SetBkColor(param_3,DAT_005023a8);
          return DAT_0058454c;
        }
        return DAT_0058787c;
      }
      SetTextColor(param_3,DAT_0050238c);
      SetBkColor(param_3,DAT_00502388);
      return DAT_00585908;
    }
    pHVar5 = GetDlgItem(param_1,0x1f41);
    if (param_4 == pHVar5) {
      thunk_FUN_00451f50(param_1,8000,&DAT_00506dfc,1.0,100000.0,0.5,8,(int)param_3,
                         (byte *)s__4_1f_004ff6ac);
      fVar20 = thunk_FUN_00482c30(DAT_00506dfc);
      DAT_00506dfc = (float)fVar20;
      if (fVar20 < (float10)1.0) {
        DAT_00506dfc = 1.0;
      }
    }
    pHVar5 = GetDlgItem(param_1,0x1f5b);
    if (param_4 == pHVar5) {
      DAT_0050bd5c = DAT_00506e00;
      thunk_FUN_00451f50(param_1,0x1f5c,&DAT_00506e00,1.0,100000.0,0.5,8,(int)param_3,
                         (byte *)s__4_1f_004ff6ac);
      fVar20 = thunk_FUN_00482c30(DAT_00506e00);
      DAT_00506e00 = (float)fVar20;
      if (fVar20 < (float10)1.0) {
        DAT_00506e00 = 1.0;
        thunk_FUN_00452210(param_1,0x1f5c,0x3f800000,(byte *)s__4_1f_004ff6ac);
      }
      if (DAT_00517c90._1_1_ != '\0') {
        DAT_00506dfc = DAT_00506e00;
      }
    }
    pHVar5 = GetDlgItem(param_1,0x1f6c);
    if ((param_4 == pHVar5) &&
       (thunk_FUN_004520e0(param_1,0x1f6d,&DAT_00506e08,1,500,5,3,(int)param_3,&DAT_004ffa78),
       DAT_00506e08 < 0)) {
      DAT_00506e08 = 0;
      thunk_FUN_00452280(param_1,0x1f6d,0,&DAT_004ffa78);
    }
    pHVar5 = GetDlgItem(param_1,0x1f52);
    if (param_4 != pHVar5) {
      return 0;
    }
    local_248 = DAT_00506e04 * 100.0;
    thunk_FUN_00451f50(param_1,0x1f53,&local_248,0.0,100.0,1.0,6,(int)param_3,
                       (byte *)s__5_0f_00500104);
    DAT_00506e04 = local_248 * 0.01;
    if (DAT_00506e04 < 0.0) {
      DAT_00506e04 = 0.0;
      thunk_FUN_00452210(param_1,0x1f53,0,(byte *)s__5_0f_00500104);
    }
    if (DAT_00506e04 <= 1.0) {
      return 0;
    }
    pcVar24 = s__5_0f_00500104;
    iVar26 = 0x1f53;
    DAT_00506e04 = 1.0;
    fVar22 = 100.0;
    goto LAB_0043c624;
  }
  if (param_2 != 0x111) {
    if (param_2 == 0xf) {
      BeginPaint(param_1,&local_240);
      if (local_240.fErase != 0) {
        h = CreateSolidBrush(1);
        h_00 = SelectObject(local_240.hdc,h);
        Rectangle(local_240.hdc,local_240.rcPaint.left,local_240.rcPaint.top,local_240.rcPaint.right
                  ,local_240.rcPaint.bottom);
        SelectObject(local_240.hdc,h_00);
        DeleteObject(h);
      }
      EndPaint(param_1,&local_240);
      return 0;
    }
    if (param_2 == 0x10) {
      SendMessageA(DAT_0059aa50,0x10,0,0);
      SendMessageA(DAT_00592c8c,0x10,0,0);
      DAT_0051402c = 0;
      DAT_004f4aac = 1;
      DAT_0051402e = 0;
      DAT_0051402d = 0;
      SendMessageA(DAT_005869fc,0x111,5000,0);
      DestroyWindow(param_1);
      return 0;
    }
    if (param_2 != 0x110) {
      return 0;
    }
    DAT_0051402c = 0;
    thunk_FUN_004ae300();
    DAT_004f4a7c = 0xffffffff;
    DAT_004f4a80 = 0xffffffff;
    CheckDlgButton(param_1,0x4ae,0);
    DAT_0051402f = 0;
    DAT_0050bd5c = DAT_00506e00;
    if (DAT_00517c98 == '\0') {
      pcVar24 = s_Total_MBU_s_00500204;
    }
    else {
      pcVar24 = s_Total_HBU_s_00500214;
    }
    SetDlgItemTextA(param_1,0x5c5,pcVar24);
    if (DAT_00517c9c == '\0') {
      BVar25 = 0;
      pHVar5 = GetDlgItem(param_1,0x1f48);
      pcVar15 = EnableWindow_exref;
      EnableWindow(pHVar5,BVar25);
      BVar25 = 0;
      pHVar5 = GetDlgItem(param_1,0x5c5);
      EnableWindow(pHVar5,BVar25);
      iVar26 = 0;
      pHVar5 = GetDlgItem(param_1,0x1f48);
      ShowWindow(pHVar5,iVar26);
    }
    else {
      BVar25 = 1;
      pHVar5 = GetDlgItem(param_1,0x1f48);
      pcVar15 = EnableWindow_exref;
      EnableWindow(pHVar5,BVar25);
      BVar25 = 1;
      pHVar5 = GetDlgItem(param_1,0x5c5);
      EnableWindow(pHVar5,BVar25);
      iVar26 = 5;
      pHVar5 = GetDlgItem(param_1,0x1f48);
      ShowWindow(pHVar5,iVar26);
    }
    pHVar5 = param_1;
    pHVar6 = GetDlgItem(param_1,0x5c5);
    ShowWindow(pHVar6,(int)pHVar5);
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        SetDlgItemTextA(param_1,0x4d8,s_Batch_Size__L__004ffbe8);
        pcVar24 = s_Wort_Size__L__005001b8;
      }
      else {
        SetDlgItemTextA(param_1,0x4d8,s_Batch_Size__hL__004ffbd4);
        pcVar24 = s_Wort_Size__hL__005001a4;
      }
    }
    else if (DAT_00502350 == '\0') {
      SetDlgItemTextA(param_1,0x4d8,s_Batch_Size__GAL__004ffc10);
      pcVar24 = s_Wort_Size__GAL__005001f0;
    }
    else {
      SetDlgItemTextA(param_1,0x4d8,s_Batch_Size__bbl__005001dc);
      pcVar24 = s_Wort_Size__bbl__005001c8;
    }
    SetDlgItemTextA(param_1,0x4d9,pcVar24);
    if (DAT_00517c99 == '\0') {
      SetDlgItemTextA(param_1,0x4da,(LPCSTR)&DAT_00500188);
      SetDlgItemTextA(param_1,0x4db,(LPCSTR)&DAT_00500188);
      SetDlgItemTextA(param_1,0x1f56,&DAT_00500184);
      pCVar23 = &DAT_00500180;
    }
    else {
      SetDlgItemTextA(param_1,0x4da,&DAT_0050019c);
      SetDlgItemTextA(param_1,0x4db,&DAT_004ffc88);
      SetDlgItemTextA(param_1,0x1f56,&DAT_00500194);
      pCVar23 = &DAT_0050018c;
    }
    SetDlgItemTextA(param_1,0x1f55,pCVar23);
    if (DAT_00517c98 == '\0') {
      if (DAT_00502350 == '\0') {
        SetDlgItemTextA(param_1,0x4dc,(LPCSTR)&DAT_00500168);
        SetDlgItemTextA(param_1,0x4dd,(LPCSTR)&DAT_00500168);
        SetDlgItemTextA(param_1,0x1f4d,&DAT_00500164);
        pCVar23 = &DAT_00500160;
      }
      else {
        SetDlgItemTextA(param_1,0x4dc,(LPCSTR)&DAT_00500188);
        SetDlgItemTextA(param_1,0x4dd,(LPCSTR)&DAT_00500188);
        SetDlgItemTextA(param_1,0x1f4d,&DAT_00500184);
        pCVar23 = &DAT_00500180;
      }
    }
    else if (DAT_00502350 == '\0') {
      SetDlgItemTextA(param_1,0x4dc,&DAT_0050017c);
      SetDlgItemTextA(param_1,0x4dd,&DAT_00500178);
      SetDlgItemTextA(param_1,0x1f4d,&DAT_00500174);
      pCVar23 = &DAT_00500170;
    }
    else {
      SetDlgItemTextA(param_1,0x4dc,&DAT_0050019c);
      SetDlgItemTextA(param_1,0x4dd,&DAT_0050016c);
      SetDlgItemTextA(param_1,0x1f4d,&DAT_00500194);
      pCVar23 = &DAT_0050018c;
    }
    SetDlgItemTextA(param_1,0x1f4c,pCVar23);
    if (DAT_00517c9b == '\0') {
      SetDlgItemTextA(param_1,0x5a5,s_Color_L__00500154);
      SetDlgItemTextA(param_1,0x5a6,s_Est__SRM_00500148);
      pcVar24 = s__SRM__004ffbcc;
    }
    else {
      SetDlgItemTextA(param_1,0x5a5,s_Color_EBC_0050013c);
      SetDlgItemTextA(param_1,0x5a6,s_Est__EBC_00500130);
      pcVar24 = s__EBC__004ffbc4;
    }
    SetDlgItemTextA(param_1,0x5a8,pcVar24);
    if (DAT_00517c95 == '\0') {
      pcVar24 = s_SG___Lbs_0050010c;
LAB_00439983:
      SetDlgItemTextA(param_1,0x5af,pcVar24);
    }
    else {
      if (DAT_00517c95 == '\x01') {
        pcVar24 = s_Pts___Lbs_00500118;
        goto LAB_00439983;
      }
      if (DAT_00517c95 == '\x02') {
        pcVar24 = s_IOB_HWE_00500124;
        goto LAB_00439983;
      }
    }
    SendDlgItemMessageA(param_1,0x1f5a,0x192,5,0x4f4a84);
    SendDlgItemMessageA(param_1,0x1f59,0x192,5,0x4f4a98);
    CheckDlgButton(param_1,0x235a,0);
    CheckDlgButton(param_1,0x235b,0);
    CheckDlgButton(param_1,0x235c,0);
    if (DAT_00517c90._2_2_ == 0) goto LAB_00439cbf;
    SetDlgItemTextA(param_1,0x1f70,&DAT_005817c0);
    thunk_FUN_004b1590(param_1);
    SetDlgItemTextA(param_1,0x1f70,&DAT_005817c0);
    if (DAT_0051b820 == '\0') {
      thunk_FUN_00452210(param_1,0x1f53,DAT_00506e04 * 100.0,(byte *)s__5_0f_00500104);
      iVar26 = 0x235a;
LAB_00439acb:
      CheckDlgButton(param_1,iVar26,1);
      pHVar5 = GetDlgItem(param_1,0x1f53);
      (*pcVar15)(pHVar5);
      pHVar5 = GetDlgItem(param_1,0x1f52);
      (*pcVar15)(pHVar5);
      pHVar5 = GetDlgItem(param_1,0x1f7b);
      (*pcVar15)(pHVar5);
LAB_00439afb:
      pHVar5 = GetDlgItem(param_1,0x5a1);
      (*pcVar15)(pHVar5);
    }
    else {
      if (DAT_0051b820 == '\x01') {
        thunk_FUN_00452210(param_1,0x1f53,DAT_00506e04 * 100.0,(byte *)s__5_0f_00500104);
        iVar26 = 0x235c;
        goto LAB_00439acb;
      }
      if (DAT_0051b820 == '\x02') {
        SetDlgItemTextA(param_1,0x1f53,&DAT_00515b48);
        CheckDlgButton(param_1,0x235b,1);
        pHVar5 = GetDlgItem(param_1,0x1f53);
        (*pcVar15)(pHVar5);
        pHVar5 = GetDlgItem(param_1,0x1f52);
        (*pcVar15)(pHVar5);
        pHVar5 = GetDlgItem(param_1,0x1f7b);
        (*pcVar15)(pHVar5);
        goto LAB_00439afb;
      }
    }
    if (DAT_00517c90._1_1_ == '\0') {
      pHVar5 = GetDlgItem(param_1,8000);
      (*pcVar15)(pHVar5);
      pHVar5 = GetDlgItem(param_1,0x1f41);
      (*pcVar15)(pHVar5);
    }
    else {
      pHVar5 = GetDlgItem(param_1,8000);
      (*pcVar15)(pHVar5);
      pHVar5 = GetDlgItem(param_1,0x1f41);
      (*pcVar15)(pHVar5);
    }
    pHVar5 = GetDlgItem(param_1,0x4d9);
    (*pcVar15)(pHVar5);
    pcVar24 = s__4_1f_004ff6ac;
    fVar20 = thunk_FUN_00482be0(DAT_00506dfc);
    thunk_FUN_00452210(param_1,8000,(float)fVar20,(byte *)pcVar24);
    pcVar24 = s__4_1f_004ff6ac;
    fVar20 = thunk_FUN_00482be0(DAT_00506e00);
    thunk_FUN_00452210(param_1,0x1f5c,(float)fVar20,(byte *)pcVar24);
    thunk_FUN_00452280(param_1,0x1f6d,DAT_00506e08,&DAT_004ffa78);
    thunk_FUN_004aeea0();
    if (DAT_0051b804 != 0) {
      thunk_FUN_004af3b0(param_1,DAT_0051b804,DAT_004f4a7c);
      thunk_FUN_004af850(param_1,DAT_0051b804);
    }
    if (DAT_0051b800 != 0) {
      thunk_FUN_004b0b90(param_1,0,DAT_0051b818 * 0.001 + 1.0);
      thunk_FUN_004afb00(param_1,DAT_0051b800);
    }
    thunk_FUN_004bfbb0(param_1,DAT_0051b804);
    thunk_FUN_004bfca0(param_1,DAT_0051b800);
    thunk_FUN_00452210(param_1,0x1f51,DAT_0051b818 * 0.001 + 1.0,(byte *)s__4_3f_005000fc);
    pcVar24 = s__4_2f_004ffc38;
    fVar20 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
    thunk_FUN_00452210(param_1,0x1f74,(float)fVar20,(byte *)pcVar24);
    fVar20 = thunk_FUN_004b18d0(DAT_0051b804,(float *)&DAT_0050b950);
    DAT_0051327c = (float)fVar20;
    pcVar24 = s__4_1f_004ff6ac;
    fVar20 = thunk_FUN_004827c0(DAT_0051327c);
    thunk_FUN_00452210(param_1,0x1f50,(float)fVar20,(byte *)pcVar24);
LAB_00439cbf:
    if (DAT_0051b804 != 0) {
      DAT_004f4a7c = 0;
      SendDlgItemMessageA(param_1,0x1f5a,0x186,0,0);
    }
    if (DAT_0051b800 != 0) {
      DAT_004f4a80 = 0;
      SendDlgItemMessageA(param_1,0x1f59,0x186,0,0);
    }
    SendMessageA(param_1,0x14,0,0);
    thunk_FUN_004aeea0();
    fVar22 = DAT_0051b80c;
    if (DAT_00517c99 == '\0') {
      fVar22 = DAT_0051b80c * 0.4536;
    }
    thunk_FUN_00452210(param_1,0x1f71,fVar22,(byte *)s__0_3f_004ffca0);
    pcVar24 = s__0_3f_004ffca0;
    fVar20 = thunk_FUN_00482e90(DAT_0051b814);
    thunk_FUN_00452210(param_1,0x1f72,(float)fVar20,(byte *)pcVar24);
    if (DAT_00517c9c == '\0') {
      pHVar5 = GetDlgItem(param_1,0x5d2);
      (*pcVar15)(pHVar5);
      pHVar5 = GetDlgItem(param_1,0x4af);
      (*pcVar15)(pHVar5);
      pHVar5 = param_1;
      pHVar6 = GetDlgItem(param_1,0x5d2);
      ShowWindow(pHVar6,(int)pHVar5);
      pHVar5 = GetDlgItem(param_1,0x4af);
      ShowWindow(pHVar5,(int)param_1);
      DAT_0051402c = 1;
      return 1;
    }
    pHVar5 = GetDlgItem(param_1,0x5d2);
    (*pcVar15)(pHVar5);
    pHVar5 = GetDlgItem(param_1,0x4af);
    (*pcVar15)(pHVar5);
    pHVar5 = param_1;
    pHVar6 = GetDlgItem(param_1,0x5d2);
    ShowWindow(pHVar6,(int)pHVar5);
    pHVar5 = param_1;
    pHVar6 = GetDlgItem(param_1,0x4af);
    ShowWindow(pHVar6,(int)pHVar5);
    if (DAT_00506df0 == '\0') {
      CheckDlgButton(param_1,0x5d2,0);
      CheckDlgButton(param_1,0x4af,1);
      if (DAT_00517c9d == '\0') {
        pCVar23 = &DAT_005000f0;
      }
      else {
        pCVar23 = &DAT_005000f4;
      }
    }
    else {
      CheckDlgButton(param_1,0x5d2,1);
      CheckDlgButton(param_1,0x4af,0);
      pCVar23 = &DAT_005000f8;
    }
    SetDlgItemTextA(param_1,0x5d3,pCVar23);
    if (DAT_00517c9d == '\0') {
      SetDlgItemTextA(param_1,0x4af,&DAT_005000f0);
      DAT_0051402c = 1;
      return 1;
    }
    SetDlgItemTextA(param_1,0x4af,&DAT_005000f4);
    DAT_0051402c = 1;
    return 1;
  }
  uVar19 = (uint)param_3 >> 0x10;
  if (uVar19 == 1) {
joined_r0x0043a0c2:
    if (DAT_00514028 == 0x1f59) {
      DAT_004f4a80 = SendDlgItemMessageA(param_1,0x1f59,0x188,0,0);
    }
    else if (DAT_00514028 == 0x1f5a) {
      DAT_004f4a7c = SendDlgItemMessageA(param_1,0x1f5a,0x188,0,0);
    }
  }
  else if (uVar19 == 2) {
    if (DAT_00514028 == 0x1f59) {
      DAT_004f4a80 = SendDlgItemMessageA(param_1,0x1f59,0x188,0,0);
      if (((DAT_00514028 == 0x1f59) && (-1 < (int)DAT_004f4a80)) &&
         ((int)DAT_004f4a80 < (int)DAT_0051b800)) {
        SendMessageA(param_1,0x111,0x1f4b,0);
      }
    }
    else if (((DAT_00514028 == 0x1f5a) &&
             (DAT_004f4a7c = SendDlgItemMessageA(param_1,0x1f5a,0x188,0,0), DAT_00514028 == 0x1f5a))
            && ((-1 < (int)DAT_004f4a7c && ((int)DAT_004f4a7c < (int)DAT_0051b804)))) {
      SendMessageA(param_1,0x111,0x1f54,0);
    }
  }
  else if (uVar19 == 4) {
    DAT_00514028 = (uint)param_3 & 0xffff;
    goto joined_r0x0043a0c2;
  }
  thunk_FUN_004b4970(param_1,(short)param_3,&DAT_0051402c);
  uVar19 = (uint)param_3 & 0xffff;
  sVar18 = (short)((uint)param_3 >> 0x10);
  if (uVar19 < 0x1f57) {
    if (uVar19 == 0x1f56) {
      if (DAT_004f4a7c == 0xffffffff) {
        return 0;
      }
      iVar26 = DAT_00581dcc + DAT_004f4a7c * 0x210;
      *(float *)(DAT_004f4a7c + 0x209 + iVar26) =
           DAT_00502354 + *(float *)(DAT_004f4a7c + 0x209 + iVar26);
LAB_0043a989:
      iVar26 = DAT_00581dcc + DAT_004f4a7c * 0x211;
      if ((*(char *)(iVar26 + 0xa5) == '\x01') ||
         ((*(char *)(iVar26 + 0xa5) == '\x04' && (*(char *)(iVar26 + 0xa6) != '\0')))) {
        fVar22 = (((*(float *)(iVar26 + 0xa7) - 1.0) * 1000.0 * *(float *)(iVar26 + 0x209)) /
                 DAT_00506e00) * DAT_00506e04;
      }
      else {
        fVar22 = ((*(float *)(iVar26 + 0xa7) - 1.0) * 1000.0 * *(float *)(iVar26 + 0x209)) /
                 DAT_00506e00;
      }
      *(float *)(iVar26 + 0x20d) = fVar22;
      thunk_FUN_004aeea0();
      DAT_0051402c = 0;
      thunk_FUN_004b0c80(local_200,DAT_004f4a7c);
      SendDlgItemMessageA(param_1,0x1f5a,0x182,DAT_004f4a7c,0);
      SendDlgItemMessageA(param_1,0x1f5a,0x181,DAT_004f4a7c,(LPARAM)local_200);
      thunk_FUN_004af850(param_1,DAT_0051b804);
      SendDlgItemMessageA(param_1,0x1f5a,0x186,DAT_004f4a7c,(LPARAM)local_200);
      thunk_FUN_004aef60(DAT_0051b804);
      thunk_FUN_00452210(param_1,0x1f51,DAT_0051b818 * 0.001 + 1.0,(byte *)s__4_3f_005000fc);
      pcVar24 = s__4_2f_004ffc38;
      fVar20 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
      thunk_FUN_00452210(param_1,0x1f74,(float)fVar20,(byte *)pcVar24);
      fVar22 = DAT_0051b80c;
      if (DAT_00517c99 == '\0') {
        fVar22 = DAT_0051b80c * 0.4536;
      }
      thunk_FUN_00452210(param_1,0x1f71,fVar22,(byte *)s__0_3f_004ffca0);
      thunk_FUN_004b0b90(param_1,0,DAT_0051b818 * 0.001 + 1.0);
      fVar20 = thunk_FUN_004b18d0(DAT_0051b804,(float *)&DAT_0050b950);
      DAT_0051327c = (float)fVar20;
      pcVar24 = s__4_1f_004ff6ac;
      fVar20 = thunk_FUN_004827c0(DAT_0051327c);
      thunk_FUN_00452210(param_1,0x1f50,(float)fVar20,(byte *)pcVar24);
      thunk_FUN_00439400();
      DAT_0051402c = 1;
      return 0;
    }
    if (0x1f4a < uVar19) {
      switch(uVar19) {
      case 0x1f4b:
        if (DAT_004f4a80 == 0xffffffff) {
          return 0;
        }
        DAT_00506df4 = DAT_004f4a80;
        puVar16 = &DAT_00581120;
        puVar17 = (undefined4 *)(DAT_0057c44c + DAT_004f4a80 * 0x27b);
        for (iVar26 = 0x9e; iVar26 != 0; iVar26 = iVar26 + -1) {
          *puVar16 = *puVar17;
          puVar16 = puVar16 + 1;
          puVar17 = puVar17 + 1;
        }
        *(undefined2 *)puVar16 = *(undefined2 *)puVar17;
        *(undefined1 *)((int)puVar16 + 2) = *(undefined1 *)((int)puVar17 + 2);
        pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
        if (DAT_00517c9c == '\0') {
          pcVar24 = s_HOPSHORTEDITDIALOG_004ffe78;
        }
        else {
          pcVar24 = s_HOPSHORTEDITDIALOG1_004ffe90;
        }
        IVar9 = DialogBoxParamA(pHVar8,pcVar24,param_1,(DLGPROC)&LAB_004017c6,0);
        if ((char)IVar9 == '\0') {
          return 0;
        }
        iVar26 = DAT_0057c44c + DAT_004f4a80 * 0x1fc;
        DAT_0051b81c = DAT_0051b81c - *(float *)(DAT_004f4a80 * 0x7f + 0x277 + iVar26);
        puVar17 = (undefined4 *)(DAT_004f4a80 * 0x7f + iVar26);
        DAT_0051b814 = DAT_0051b814 - *(float *)((int)puVar17 + 0x271);
        puVar16 = &DAT_00581120;
        for (iVar26 = 0x9e; iVar26 != 0; iVar26 = iVar26 + -1) {
          *puVar17 = *puVar16;
          puVar16 = puVar16 + 1;
          puVar17 = puVar17 + 1;
        }
        *(undefined2 *)puVar17 = *(undefined2 *)puVar16;
        *(undefined1 *)((int)puVar17 + 2) = *(undefined1 *)((int)puVar16 + 2);
        thunk_FUN_004b0b00(param_1,DAT_004f4a80,0,DAT_0051b818 * 0.001 + 1.0);
        iVar26 = DAT_0057c44c + DAT_004f4a80 * 0x27b;
        DAT_0051b81c = DAT_0051b81c + *(float *)(iVar26 + 0x277);
        DAT_0051b814 = DAT_0051b814 + *(float *)(iVar26 + 0x271);
        thunk_FUN_004b0ed0(local_200,DAT_004f4a80);
        SendDlgItemMessageA(param_1,0x1f59,0x182,DAT_004f4a80,0);
        SendDlgItemMessageA(param_1,0x1f59,0x181,DAT_004f4a80,(LPARAM)local_200);
        SendDlgItemMessageA(param_1,0x1f59,0x186,DAT_004f4a80,(LPARAM)local_200);
        thunk_FUN_00452210(param_1,0x1f47,DAT_0051b81c,(byte *)s__4_1f_004ff6ac);
        pcVar24 = s__0_3f_004ffca0;
        fVar20 = thunk_FUN_00482e90(DAT_0051b814);
        iVar26 = 0x1f72;
        fVar22 = (float)fVar20;
        goto LAB_0043c624;
      case 0x1f4c:
        iVar26 = DAT_0057c44c + DAT_004f4a80 * 0x27b;
        if (DAT_004f4a80 == 0xffffffff) {
          return 0;
        }
        if (*(float *)(iVar26 + 0x271) <= DAT_00502358) {
          return 0;
        }
        DAT_0051b81c = DAT_0051b81c - *(float *)(iVar26 + 0x277);
        *(float *)(iVar26 + 0x271) = *(float *)(iVar26 + 0x271) - DAT_00502358;
        DAT_0051b814 = DAT_0051b814 - DAT_00502358;
        thunk_FUN_004b0b00(param_1,DAT_004f4a80,0,DAT_0051b818 * 0.001 + 1.0);
        DAT_0051b81c = DAT_0051b81c + *(float *)(DAT_004f4a80 * 0x27b + 0x277 + DAT_0057c44c);
        DAT_0051402c = 0;
        thunk_FUN_004b0ed0(local_200,DAT_004f4a80);
        SendDlgItemMessageA(param_1,0x1f59,0x182,DAT_004f4a80,0);
        SendDlgItemMessageA(param_1,0x1f59,0x181,DAT_004f4a80,(LPARAM)local_200);
        SendDlgItemMessageA(param_1,0x1f59,0x186,DAT_004f4a80,(LPARAM)local_200);
        thunk_FUN_00452210(param_1,0x1f47,DAT_0051b81c,(byte *)s__4_1f_004ff6ac);
        pcVar24 = s__0_3f_004ffca0;
        fVar20 = thunk_FUN_00482e90(DAT_0051b814);
        fVar22 = (float)fVar20;
        iVar26 = 0x1f72;
        break;
      case 0x1f4d:
        if (DAT_004f4a80 == 0xffffffff) {
          return 0;
        }
        iVar26 = DAT_0057c44c + DAT_004f4a80 * 0x27b;
        DAT_0051b81c = DAT_0051b81c - *(float *)(iVar26 + 0x277);
        *(float *)(iVar26 + 0x271) = DAT_00502358 + *(float *)(iVar26 + 0x271);
        DAT_0051b814 = DAT_00502358 + DAT_0051b814;
        thunk_FUN_004b0b00(param_1,DAT_004f4a80,0,DAT_0051b818 * 0.001 + 1.0);
        DAT_0051b81c = DAT_0051b81c + *(float *)(DAT_004f4a80 * 0x27b + 0x277 + DAT_0057c44c);
        thunk_FUN_004b0ed0(local_200,DAT_004f4a80);
        DAT_0051402c = 0;
        SendDlgItemMessageA(param_1,0x1f59,0x182,DAT_004f4a80,0);
        SendDlgItemMessageA(param_1,0x1f59,0x181,DAT_004f4a80,(LPARAM)local_200);
        SendDlgItemMessageA(param_1,0x1f59,0x186,DAT_004f4a80,(LPARAM)local_200);
        thunk_FUN_00452210(param_1,0x1f47,DAT_0051b81c,(byte *)s__4_1f_004ff6ac);
        pcVar24 = s__0_3f_004ffca0;
        fVar20 = thunk_FUN_00482e90(DAT_0051b814);
        fVar22 = (float)fVar20;
        iVar26 = 0x1f72;
        break;
      case 0x1f4e:
        if (DAT_004f4a80 == 0xffffffff) {
          return 0;
        }
        if (DAT_0051b800 == 0) {
          return 0;
        }
        SendDlgItemMessageA(param_1,0x1f59,0x182,DAT_004f4a80,0);
        if ((int)DAT_004f4a80 < (int)(DAT_0051b800 - 1)) {
          iVar26 = DAT_004f4a80 * 0x27b;
          WVar14 = DAT_004f4a80;
          do {
            WVar14 = WVar14 + 1;
            iVar11 = iVar26 + 0x27b;
            puVar17 = (undefined4 *)(iVar26 + DAT_0057c44c);
            iVar26 = iVar26 + 0x27b;
            puVar16 = (undefined4 *)(iVar11 + DAT_0057c44c);
            for (iVar13 = 0x9e; iVar13 != 0; iVar13 = iVar13 + -1) {
              *puVar17 = *puVar16;
              puVar16 = puVar16 + 1;
              puVar17 = puVar17 + 1;
            }
            *(undefined2 *)puVar17 = *(undefined2 *)puVar16;
            *(undefined1 *)((int)puVar17 + 2) = *(undefined1 *)((int)puVar16 + 2);
          } while ((int)WVar14 < (int)(DAT_0051b800 - 1));
        }
        puVar17 = (undefined4 *)(DAT_0057c44c + DAT_0051b800 * 0x27b);
        for (iVar26 = 0x84; iVar26 != 0; iVar26 = iVar26 + -1) {
          *puVar17 = 0;
          puVar17 = puVar17 + 1;
        }
        *(undefined1 *)puVar17 = 0;
        DAT_0051b800 = DAT_0051b800 - 1;
        DAT_004f4a80 = DAT_004f4a80 - 1;
        if ((int)DAT_004f4a80 < 0) {
          DAT_004f4a80 = 0;
        }
        DAT_0051402c = 0;
        thunk_FUN_004afb00(param_1,DAT_0051b800);
        SendDlgItemMessageA(param_1,0x1f59,0x186,DAT_004f4a80,0);
        thunk_FUN_004b0b90(param_1,0,DAT_0051b818 * 0.001 + 1.0);
        pcVar24 = s__0_3f_004ffca0;
        fVar20 = thunk_FUN_00482e90(DAT_0051b814);
        thunk_FUN_00452210(param_1,0x1f72,(float)fVar20,(byte *)pcVar24);
        thunk_FUN_004bfca0(param_1,DAT_0051b800);
        DAT_0051402c = 1;
        return 0;
      case 0x1f4f:
        pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DAT_00502374._0_1_ = 4;
        IVar9 = DialogBoxParamA(pHVar8,s_HOPCHOOSEDIALOG_004ffec0,param_1,(DLGPROC)&LAB_00401834,0);
        WVar14 = DAT_004f4a80;
        if (IVar9 != -1) {
          bVar4 = false;
          if ((DAT_004f4a80 == 0xffffffff) || ((int)(DAT_0051b800 - 1) <= (int)DAT_004f4a80)) {
            local_24c = DAT_0051b800;
            iVar26 = DAT_0051b800 * 0x27b;
            puVar17 = &DAT_005856a0;
            puVar16 = (undefined4 *)(DAT_0057c44c + iVar26);
            for (iVar11 = 0x99; iVar11 != 0; iVar11 = iVar11 + -1) {
              *puVar16 = *puVar17;
              puVar17 = puVar17 + 1;
              puVar16 = puVar16 + 1;
            }
            *(undefined2 *)puVar16 = *(undefined2 *)puVar17;
          }
          else {
            local_24c = DAT_004f4a80;
            bVar4 = true;
            if ((int)DAT_004f4a80 < (int)DAT_0051b800) {
              iVar26 = DAT_0051b800 * 0x27b;
              WVar10 = DAT_0051b800;
              WVar12 = DAT_004f4a80;
              do {
                if (0 < (int)WVar10) {
                  puVar17 = (undefined4 *)(iVar26 + DAT_0057c44c + -0x27b);
                  puVar16 = (undefined4 *)(iVar26 + DAT_0057c44c);
                  for (iVar11 = 0x9e; iVar11 != 0; iVar11 = iVar11 + -1) {
                    *puVar16 = *puVar17;
                    puVar17 = puVar17 + 1;
                    puVar16 = puVar16 + 1;
                  }
                  *(undefined2 *)puVar16 = *(undefined2 *)puVar17;
                  *(undefined1 *)((int)puVar16 + 2) = *(undefined1 *)((int)puVar17 + 2);
                  WVar12 = DAT_004f4a80;
                }
                WVar10 = WVar10 - 1;
                iVar26 = iVar26 + -0x27b;
              } while ((int)WVar12 < (int)WVar10);
            }
            iVar26 = WVar14 * 0x27b;
            puVar17 = &DAT_005856a0;
            puVar16 = (undefined4 *)(DAT_0057c44c + iVar26);
            for (iVar11 = 0x99; iVar11 != 0; iVar11 = iVar11 + -1) {
              *puVar16 = *puVar17;
              puVar17 = puVar17 + 1;
              puVar16 = puVar16 + 1;
            }
            *(undefined2 *)puVar16 = *(undefined2 *)puVar17;
          }
          if (DAT_00517c98 == '\0') {
            *(float *)(DAT_0057c44c + 0x271 + iVar26) = DAT_00502358;
          }
          else {
            *(float *)(DAT_0057c44c + 0x271 + iVar26) = DAT_00502358;
          }
          *(undefined4 *)(DAT_0057c44c + 0x26c + iVar26) =
               *(undefined4 *)(DAT_0057c44c + 0x37 + iVar26);
          *(undefined4 *)(DAT_0057c44c + 0x268 + iVar26) = 0x41a00000;
          *(undefined2 *)(DAT_0057c44c + 0x266 + iVar26) = 1;
          *(undefined1 *)(DAT_0057c44c + 0x270 + iVar26) = 2;
          *(undefined2 *)(DAT_0057c44c + 0x275 + iVar26) = (undefined2)DAT_00506e08;
          DAT_005187f8 = 0;
          DAT_005187fa = 0;
          local_244 = iVar26;
          thunk_FUN_004b0b00(param_1,local_24c,0,DAT_0051b818 * 0.001 + 1.0);
          DAT_0051b81c = DAT_0051b81c + *(float *)(DAT_0057c44c + 0x277 + iVar26);
          DAT_0051b814 = DAT_0051b814 + *(float *)(DAT_0057c44c + 0x271 + iVar26);
          thunk_FUN_004b0ed0(local_200,local_24c);
          DAT_0051402c = 0;
          if (!bVar4) {
            DAT_004f4a80 = DAT_0051b800;
          }
          DAT_0051b800 = DAT_0051b800 + 1;
          thunk_FUN_004afb00(param_1,DAT_0051b800);
          SendDlgItemMessageA(param_1,0x1f59,0x186,DAT_004f4a80,(LPARAM)local_200);
          thunk_FUN_00452210(param_1,0x1f47,DAT_0051b81c,(byte *)s__4_1f_004ff6ac);
          pcVar24 = s__0_3f_004ffca0;
          fVar20 = thunk_FUN_00482e90(DAT_0051b814);
          thunk_FUN_00452210(param_1,0x1f72,(float)fVar20,(byte *)pcVar24);
          thunk_FUN_004bfca0(param_1,DAT_0051b800);
          DAT_0051402c = 1;
          return 0;
        }
        return 0;
      case 0x1f50:
        if (DAT_0051402c == '\0') {
          return 0;
        }
        pcVar24 = s__4_1f_004ff6ac;
        DAT_0051402c = 0;
        fVar20 = thunk_FUN_004827c0(DAT_0051327c);
        fVar22 = (float)fVar20;
        iVar26 = 0x1f50;
        break;
      case 0x1f51:
        if (DAT_0051402c == '\0') {
          return 0;
        }
        pcVar24 = s__4_3f_005000fc;
        DAT_0051402c = 0;
        fVar22 = DAT_0051b818 * 0.001 + 1.0;
        iVar26 = 0x1f51;
        break;
      default:
        return 0;
      case 0x1f53:
        if (sVar18 != 0x400) {
          return 0;
        }
        if (DAT_0051402c != '\0') {
          local_248 = DAT_00506e04 * 100.0;
          DAT_0051402c = 0;
          thunk_FUN_004522d0(param_1,0x1f53,&local_248,0.0,100.0,6);
          DAT_00506e04 = local_248 * 0.01;
          if (DAT_00506e04 < 0.0) {
            DAT_00506e04 = 0.0;
            thunk_FUN_00452210(param_1,0x1f53,0,(byte *)s__5_0f_00500104);
          }
          if (1.0 < DAT_00506e04) {
            DAT_00506e04 = 1.0;
            thunk_FUN_00452210(param_1,0x1f53,0x42c80000,(byte *)s__5_0f_00500104);
          }
          if (DAT_0051b804 != 0) {
            thunk_FUN_004af3b0(param_1,DAT_0051b804,DAT_004f4a7c);
          }
          if (DAT_0051b800 != 0) {
            thunk_FUN_004b0b90(param_1,0,DAT_0051b818 * 0.001 + 1.0);
            thunk_FUN_004afb00(param_1,DAT_0051b800);
            DAT_0051402c = 1;
            return 0;
          }
          DAT_0051402c = 1;
          return 0;
        }
        return 0;
      case 0x1f54:
        if (DAT_004f4a7c == 0xffffffff) {
          return 0;
        }
        puVar17 = (undefined4 *)(DAT_00581dcc + DAT_004f4a7c * 0x211);
        puVar16 = &DAT_00581940;
        for (iVar26 = 0x84; iVar26 != 0; iVar26 = iVar26 + -1) {
          *puVar16 = *puVar17;
          puVar17 = puVar17 + 1;
          puVar16 = puVar16 + 1;
        }
        *(undefined1 *)puVar16 = *(undefined1 *)puVar17;
        pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
        IVar9 = DialogBoxParamA(pHVar8,s_MALTSHORTEDITDIALOG_004ffea8,param_1,(DLGPROC)&LAB_004011f9
                                ,0);
        if (IVar9 == 0) {
          return 0;
        }
        puVar17 = &DAT_00581940;
        puVar16 = (undefined4 *)(DAT_00581dcc + DAT_004f4a7c * 0x211);
        for (iVar26 = 0x84; iVar26 != 0; iVar26 = iVar26 + -1) {
          *puVar16 = *puVar17;
          puVar17 = puVar17 + 1;
          puVar16 = puVar16 + 1;
        }
        *(undefined1 *)puVar16 = *(undefined1 *)puVar17;
        thunk_FUN_004aeea0();
        thunk_FUN_004b0c80(local_200,DAT_004f4a7c);
        SendDlgItemMessageA(param_1,0x1f5a,0x182,DAT_004f4a7c,0);
        SendDlgItemMessageA(param_1,0x1f5a,0x181,DAT_004f4a7c,(LPARAM)local_200);
        thunk_FUN_004af850(param_1,DAT_0051b804);
        SendDlgItemMessageA(param_1,0x1f5a,0x186,DAT_004f4a7c,(LPARAM)local_200);
        thunk_FUN_004aef60(DAT_0051b804);
        thunk_FUN_00452210(param_1,0x1f51,DAT_0051b818 * 0.001 + 1.0,(byte *)s__4_3f_005000fc);
        pcVar24 = s__4_2f_004ffc38;
        fVar20 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
        thunk_FUN_00452210(param_1,0x1f74,(float)fVar20,(byte *)pcVar24);
        fVar22 = DAT_0051b80c;
        if (DAT_00517c99 == '\0') {
          fVar22 = DAT_0051b80c * 0.4536;
        }
        thunk_FUN_00452210(param_1,0x1f71,fVar22,(byte *)s__0_3f_004ffca0);
        thunk_FUN_004b0b90(param_1,0,DAT_0051b818 * 0.001 + 1.0);
        fVar20 = thunk_FUN_004b18d0(DAT_0051b804,(float *)&DAT_0050b950);
        DAT_0051327c = (float)fVar20;
        pcVar24 = s__4_1f_004ff6ac;
        fVar20 = thunk_FUN_004827c0(DAT_0051327c);
        thunk_FUN_00452210(param_1,0x1f50,(float)fVar20,(byte *)pcVar24);
        thunk_FUN_00439400();
        return 0;
      case 0x1f55:
        iVar26 = DAT_00581dcc + DAT_004f4a7c * 0x210;
        pfVar2 = (float *)(DAT_004f4a7c + 0x209 + iVar26);
        if (DAT_004f4a7c == 0xffffffff) {
          return 0;
        }
        if (*(float *)(DAT_004f4a7c + 0x209 + iVar26) <= DAT_00502354) {
          return 0;
        }
        *pfVar2 = *pfVar2 - DAT_00502354;
        goto LAB_0043a989;
      }
      goto LAB_0043a7d3;
    }
    if (uVar19 == 0x1f4a) {
      if (DAT_004f4a80 == 0xffffffff) {
        return 0;
      }
      puVar16 = &DAT_00585920;
      puVar17 = (undefined4 *)(DAT_0057c44c + DAT_004f4a80 * 0x27b);
      for (iVar26 = 0x9e; DAT_00585b88 = DAT_00502660, iVar26 != 0; iVar26 = iVar26 + -1) {
        *puVar16 = *puVar17;
        puVar16 = puVar16 + 1;
        puVar17 = puVar17 + 1;
      }
      *(undefined2 *)puVar16 = *(undefined2 *)puVar17;
      *(undefined1 *)((int)puVar16 + 2) = *(undefined1 *)((int)puVar17 + 2);
      pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar9 = DialogBoxParamA(pHVar8,s_HOPSHORTTIMEDIALOG_004ffed4,param_1,(DLGPROC)&LAB_004019d8,0)
      ;
      if (IVar9 != 0) {
        iVar26 = DAT_0057c44c + DAT_004f4a80 * 0x1fc;
        DAT_0051b81c = DAT_0051b81c - *(float *)(DAT_004f4a80 * 0x7f + 0x277 + iVar26);
        puVar17 = &DAT_00585920;
        puVar16 = (undefined4 *)(DAT_004f4a80 * 0x7f + iVar26);
        for (iVar11 = 0x9e; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar16 = *puVar17;
          puVar17 = puVar17 + 1;
          puVar16 = puVar16 + 1;
        }
        *(undefined2 *)puVar16 = *(undefined2 *)puVar17;
        *(undefined1 *)((int)puVar16 + 2) = *(undefined1 *)((int)puVar17 + 2);
        thunk_FUN_004b0b00(param_1,DAT_004f4a80,0,DAT_0051b818 * 0.001 + 1.0);
        DAT_0051b81c = DAT_0051b81c + *(float *)(DAT_004f4a80 * 0x27b + 0x277 + DAT_0057c44c);
        thunk_FUN_004b0ed0(local_200,DAT_004f4a80);
        SendDlgItemMessageA(param_1,0x1f59,0x182,DAT_004f4a80,0);
        SendDlgItemMessageA(param_1,0x1f59,0x181,DAT_004f4a80,(LPARAM)local_200);
        SendDlgItemMessageA(param_1,0x1f59,0x186,DAT_004f4a80,(LPARAM)local_200);
        thunk_FUN_00452210(param_1,0x1f47,DAT_0051b81c,(byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,0x1f72,DAT_0051b814,(byte *)s__0_3f_004ffca0);
        return 0;
      }
      return 0;
    }
    if (uVar19 < 0x4b0) {
      if (uVar19 == 0x4af) {
        if (DAT_00506df0 == '\0') {
          return 0;
        }
        DAT_00506df0 = 0;
        DAT_004f4a80 = 0xffffffff;
        SendDlgItemMessageA(param_1,0x1f59,0x184,0,0);
        if (DAT_0051b800 != 0) {
          thunk_FUN_004afb00(param_1,DAT_0051b800);
          DAT_004f4a80 = 0;
          SendDlgItemMessageA(param_1,0x1f59,0x186,0,0);
        }
        CheckDlgButton(param_1,0x5d2,0);
        CheckDlgButton(param_1,0x4af,1);
        if (DAT_00517c9d == '\0') {
          SetDlgItemTextA(param_1,0x5d3,&DAT_005000f0);
          return 0;
        }
        SetDlgItemTextA(param_1,0x5d3,&DAT_005000f4);
        return 0;
      }
      if (0x19e < uVar19) {
        if (uVar19 == 0x19f) {
          WinHelpA(param_1,&DAT_00584e80,1,9000);
          return 0;
        }
        if (uVar19 == 0x4ae) {
          DAT_0051402f = DAT_0051402f == '\0';
          return 0;
        }
        return 0;
      }
      if (uVar19 == 0x19e) {
        thunk_FUN_004bc940(param_1,'\x01');
        return 0;
      }
      if (uVar19 == 2) {
        thunk_FUN_004ae5d0();
        SendMessageA(param_1,0x10,0,0);
        return 0;
      }
      if (uVar19 != 3) {
        return 0;
      }
      if (DAT_0051b7f4 == '\0') {
        GetDlgItemTextA(param_1,0x1f70,&DAT_005817c0,0x50);
        local_100[0] = '\0';
        uVar7 = thunk_FUN_00458fb0(param_1,local_100);
        if ((char)uVar7 != '\0') {
          thunk_FUN_004ae8c0(local_100);
          return 0;
        }
        return 0;
      }
      if (2 < DAT_00518885) {
        MessageBoxA(param_1,s_Sorry__you_can_only_create_or_mo_00500008,s_ProMash_004f4b24,0x40);
        return 0;
      }
      FUN_004e1bce(local_200,(byte *)s_This_Evalulation_version_of_ProM_004fff04);
      iVar26 = MessageBoxA(param_1,local_200,s_ProMash_004f4b24,0x24);
      if (iVar26 == 6) {
        GetDlgItemTextA(param_1,0x1f70,&DAT_005817c0,0x50);
        local_100[0] = '\0';
        uVar7 = thunk_FUN_00458fb0(param_1,local_100);
        if ((char)uVar7 != '\0') {
          thunk_FUN_004ae8c0(local_100);
          DAT_00518885 = DAT_00518885 + 1;
          DAT_00588f12 = DAT_00588f12 + '\x01';
          thunk_FUN_00487a50();
          return 0;
        }
        return 0;
      }
      return 0;
    }
    if (8000 < uVar19) {
      if (uVar19 != 0x1f47) {
        return 0;
      }
      if (DAT_0051402c == '\0') {
        return 0;
      }
      pcVar24 = s__4_1f_004ff6ac;
      DAT_0051402c = 0;
      iVar26 = 0x1f47;
      fVar22 = DAT_0051b81c;
      goto LAB_0043a7d3;
    }
    if (uVar19 != 8000) {
      if (uVar19 == 0x548) {
        thunk_FUN_0043ed10();
        pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DialogBoxParamA(pHVar8,s_BATCHPREBOILDIALOG_004ffeec,param_1,(DLGPROC)&LAB_00401983,0);
        return 0;
      }
      if (uVar19 == 0x5d2) {
        if (DAT_00506df0 == '\0') {
          DAT_00506df0 = 1;
          DAT_004f4a80 = 0xffffffff;
          SendDlgItemMessageA(param_1,0x1f59,0x184,0,0);
          if (DAT_0051b800 != 0) {
            thunk_FUN_004afb00(param_1,DAT_0051b800);
            DAT_004f4a80 = 0;
            SendDlgItemMessageA(param_1,0x1f59,0x186,0,0);
          }
          CheckDlgButton(param_1,0x5d2,1);
          CheckDlgButton(param_1,0x4af,0);
          SetDlgItemTextA(param_1,0x5d3,&DAT_005000f8);
          return 0;
        }
        return 0;
      }
      return 0;
    }
    if (sVar18 != 0x400) {
      return 0;
    }
    if (DAT_0051402c == '\0') {
      return 0;
    }
    DAT_0051402c = 0;
    thunk_FUN_004522d0(param_1,8000,&DAT_00506dfc,1.0,100000.0,8);
    fVar20 = thunk_FUN_00482c30(DAT_00506dfc);
    DAT_00506dfc = (float)fVar20;
    if (DAT_0051b804 != 0) {
      thunk_FUN_004af3b0(param_1,DAT_0051b804,DAT_004f4a7c);
    }
    if (DAT_0051b800 != 0) {
      thunk_FUN_004b0b90(param_1,0,DAT_0051b818 * 0.001 + 1.0);
    }
    fVar20 = thunk_FUN_004b18d0(DAT_0051b804,(float *)&DAT_0050b950);
    DAT_0051327c = (float)fVar20;
    pcVar24 = s__4_1f_004ff6ac;
    fVar20 = thunk_FUN_004827c0(DAT_0051327c);
    thunk_FUN_00452210(param_1,0x1f50,(float)fVar20,(byte *)pcVar24);
LAB_0043a5a6:
    if (DAT_0051b800 != 0) {
      thunk_FUN_004afb00(param_1,DAT_0051b800);
      thunk_FUN_00439400();
      DAT_0051402c = 1;
      return 0;
    }
LAB_0043c153:
    thunk_FUN_00439400();
    DAT_0051402c = 1;
    return 0;
  }
  if (0x1f74 < uVar19) {
    if (uVar19 < 0x232e) {
      if (uVar19 == 0x232d) {
        DAT_0051402e = 0;
        return 0;
      }
      if (0x232a < uVar19) {
        if (uVar19 == 0x232b) {
          DAT_0051402d = 0;
          return 0;
        }
        if (uVar19 == 0x232c) {
          DAT_0051402e = 0;
          return 0;
        }
        return 0;
      }
      if (uVar19 == 0x232a) {
        DAT_0051402d = 0;
        return 0;
      }
      if (uVar19 == 0x1f7a) {
        GetDlgItemTextA(param_1,0x1f70,&DAT_005817c0,0x50);
        if (DAT_0051402e != '\0') {
          SendMessageA(DAT_00592c8c,6,0,0);
          ShowWindow(DAT_00592c8c,1);
          SetFocus(DAT_00592c8c);
          return 0;
        }
        DAT_0051402e = 1;
        pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DAT_00592c8c = CreateDialogParamA(pHVar8,s_BATCHEXTRADIALOG_004ffe18,(HWND)0x0,
                                          (DLGPROC)&LAB_00401a3c,0);
        return 0;
      }
      if (uVar19 != 0x1fa4) {
        return 0;
      }
      if (DAT_0051402d != '\0') {
        SendMessageA(DAT_0059aa50,6,0,0);
        ShowWindow(DAT_0059aa50,1);
        SetFocus(DAT_0059aa50);
        return 0;
      }
      DAT_0051402d = 1;
      GetDlgItemTextA(param_1,0x1f70,&DAT_005817c0,0x50);
      pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
      DAT_0059aa50 = CreateDialogParamA(pHVar8,s_BATCH4DIALOG_004ffe2c,(HWND)0x0,
                                        (DLGPROC)&LAB_00401a37,0);
      return 0;
    }
    if (0x235c < uVar19) {
      if (uVar19 == 0x274c) {
        GetDlgItemTextA(param_1,0x1f70,&DAT_005817c0,0x50);
        SendMessageA(param_1,0x10,0,0);
        return 0;
      }
      return 0;
    }
    if (uVar19 == 0x235c) {
      DAT_0051402c = 0;
      DAT_0051b820 = 1;
      thunk_FUN_00452210(param_1,0x1f53,DAT_00506e04 * 100.0,(byte *)s__5_0f_00500104);
      BVar25 = 1;
      pHVar5 = GetDlgItem(param_1,0x1f53);
      EnableWindow(pHVar5,BVar25);
      BVar25 = 1;
      pHVar5 = GetDlgItem(param_1,0x1f52);
      EnableWindow(pHVar5,BVar25);
      BVar25 = 1;
      pHVar5 = GetDlgItem(param_1,0x1f7b);
      EnableWindow(pHVar5,BVar25);
      BVar25 = 1;
      pHVar5 = GetDlgItem(param_1,0x5a1);
      EnableWindow(pHVar5,BVar25);
      CheckDlgButton(param_1,0x235a,0);
      CheckDlgButton(param_1,0x235b,0);
      CheckDlgButton(param_1,0x235c,1);
      thunk_FUN_00439400();
      DAT_0051402c = 1;
      return 0;
    }
    if (uVar19 == 0x235a) {
      DAT_0051402c = 0;
      DAT_0051b820 = '\0';
      thunk_FUN_00452210(param_1,0x1f53,DAT_00506e04 * 100.0,(byte *)s__5_0f_00500104);
      BVar25 = 1;
      pHVar5 = GetDlgItem(param_1,0x1f53);
      EnableWindow(pHVar5,BVar25);
      BVar25 = 1;
      pHVar5 = GetDlgItem(param_1,0x1f52);
      EnableWindow(pHVar5,BVar25);
      BVar25 = 1;
      pHVar5 = GetDlgItem(param_1,0x1f7b);
      EnableWindow(pHVar5,BVar25);
      BVar25 = 1;
      pHVar5 = GetDlgItem(param_1,0x5a1);
      EnableWindow(pHVar5,BVar25);
      pcVar15 = CheckDlgButton_exref;
      CheckDlgButton(param_1,0x235a,1);
      uVar7 = 0;
    }
    else {
      if (uVar19 != 0x235b) {
        return 0;
      }
      DAT_0051402c = 0;
      DAT_0051b820 = '\x02';
      SetDlgItemTextA(param_1,0x1f53,&DAT_00515b48);
      BVar25 = 0;
      pHVar5 = GetDlgItem(param_1,0x1f53);
      EnableWindow(pHVar5,BVar25);
      BVar25 = 0;
      pHVar5 = GetDlgItem(param_1,0x1f52);
      EnableWindow(pHVar5,BVar25);
      BVar25 = 0;
      pHVar5 = GetDlgItem(param_1,0x1f7b);
      EnableWindow(pHVar5,BVar25);
      BVar25 = 0;
      pHVar5 = GetDlgItem(param_1,0x5a1);
      EnableWindow(pHVar5,BVar25);
      pcVar15 = CheckDlgButton_exref;
      CheckDlgButton(param_1,0x235a,0);
      uVar7 = 1;
    }
    (*pcVar15)(param_1,0x235b,uVar7);
    (*pcVar15)(param_1,0x235c,0);
    goto LAB_0043c153;
  }
  if (uVar19 == 0x1f74) {
    if (DAT_0051402c == '\0') {
      return 0;
    }
    pcVar24 = s__4_2f_004ffc38;
    DAT_0051402c = 0;
    fVar20 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
    fVar22 = (float)fVar20;
    iVar26 = 0x1f74;
    goto LAB_0043a7d3;
  }
  switch(uVar19) {
  case 0x1f57:
    if (DAT_004f4a7c == 0xffffffff) {
      return 0;
    }
    if (DAT_0051b804 == 0) {
      return 0;
    }
    SendDlgItemMessageA(param_1,0x1f5a,0x182,DAT_004f4a7c,0);
    if ((int)DAT_004f4a7c < (int)(DAT_0051b804 - 1)) {
      iVar26 = DAT_004f4a7c * 0x211;
      WVar14 = DAT_004f4a7c;
      do {
        WVar14 = WVar14 + 1;
        puVar16 = (undefined4 *)(DAT_00581dcc + 0x211 + iVar26);
        puVar17 = (undefined4 *)(DAT_00581dcc + iVar26);
        iVar26 = iVar26 + 0x211;
        for (iVar11 = 0x84; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar17 = *puVar16;
          puVar16 = puVar16 + 1;
          puVar17 = puVar17 + 1;
        }
        *(undefined1 *)puVar17 = *(undefined1 *)puVar16;
      } while ((int)WVar14 < (int)(DAT_0051b804 - 1));
    }
    puVar17 = (undefined4 *)(DAT_00581dcc + DAT_0051b804 * 0x211);
    for (iVar26 = 0x84; iVar26 != 0; iVar26 = iVar26 + -1) {
      *puVar17 = 0;
      puVar17 = puVar17 + 1;
    }
    *(undefined1 *)puVar17 = 0;
    DAT_0051b804 = DAT_0051b804 - 1;
    DAT_004f4a7c = DAT_004f4a7c - 1;
    thunk_FUN_004aeea0();
    DAT_0051402c = 0;
    if ((int)DAT_004f4a7c < 0) {
      DAT_004f4a7c = 0;
    }
    thunk_FUN_004af850(param_1,DAT_0051b804);
    SendDlgItemMessageA(param_1,0x1f5a,0x186,DAT_004f4a7c,0);
    thunk_FUN_004aef60(DAT_0051b804);
    goto LAB_0043bb4e;
  case 0x1f58:
    pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
    IVar9 = DialogBoxParamA(pHVar8,s_MALTCHOOSEDIALOG_004ffe50,param_1,(DLGPROC)&LAB_00401451,0);
    WVar10 = DAT_0051b804;
    WVar14 = DAT_004f4a7c;
    if (IVar9 == -1) {
      return 0;
    }
    bVar4 = false;
    if ((DAT_004f4a7c == 0xffffffff) || ((int)(DAT_0051b804 - 1) <= (int)DAT_004f4a7c)) {
      iVar26 = DAT_0051b804 * 0x211;
      puVar17 = &DAT_005863e0;
      puVar16 = (undefined4 *)(DAT_00581dcc + iVar26);
      for (iVar11 = 0x82; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar16 = *puVar17;
        puVar17 = puVar17 + 1;
        puVar16 = puVar16 + 1;
      }
      *(undefined1 *)puVar16 = *(undefined1 *)puVar17;
    }
    else {
      WVar10 = DAT_0051b804 + 1;
      bVar4 = true;
      DAT_0051b804 = WVar10;
      if ((int)DAT_004f4a7c < (int)WVar10) {
        iVar26 = WVar10 * 0x211;
        WVar12 = DAT_004f4a7c;
        do {
          if (0 < (int)WVar10) {
            puVar17 = (undefined4 *)(DAT_00581dcc + iVar26 + -0x211);
            puVar16 = (undefined4 *)(DAT_00581dcc + iVar26);
            for (iVar11 = 0x84; iVar11 != 0; iVar11 = iVar11 + -1) {
              *puVar16 = *puVar17;
              puVar17 = puVar17 + 1;
              puVar16 = puVar16 + 1;
            }
            *(undefined1 *)puVar16 = *(undefined1 *)puVar17;
            WVar12 = DAT_004f4a7c;
          }
          WVar10 = WVar10 - 1;
          iVar26 = iVar26 + -0x211;
        } while ((int)WVar12 < (int)WVar10);
      }
      iVar26 = WVar14 * 0x211;
      puVar17 = &DAT_005863e0;
      puVar16 = (undefined4 *)(DAT_00581dcc + iVar26);
      for (iVar11 = 0x82; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar16 = *puVar17;
        puVar17 = puVar17 + 1;
        puVar16 = puVar16 + 1;
      }
      *(undefined1 *)puVar16 = *(undefined1 *)puVar17;
      WVar10 = WVar14;
    }
    *(float *)(DAT_00581dcc + 0x209 + iVar26) = DAT_00502354;
    cVar3 = *(char *)(DAT_00581dcc + 0xa5 + iVar26);
    if ((cVar3 == '\x01') ||
       ((cVar3 == '\x04' && (*(char *)(DAT_00581dcc + 0xa6 + iVar26) != '\0')))) {
      fVar22 = (((*(float *)(DAT_00581dcc + 0xa7 + iVar26) - 1.0) * 1000.0 *
                *(float *)(DAT_00581dcc + 0x209 + iVar26)) / DAT_00506e00) * DAT_00506e04;
    }
    else {
      fVar22 = ((*(float *)(DAT_00581dcc + 0xa7 + iVar26) - 1.0) * 1000.0 *
               *(float *)(DAT_00581dcc + 0x209 + iVar26)) / DAT_00506e00;
    }
    *(float *)(DAT_00581dcc + 0x20d + iVar26) = fVar22;
    DAT_0051b818 = DAT_0051b818 + *(float *)(DAT_00581dcc + 0x20d + iVar26);
    if (!bVar4) {
      WVar10 = WVar10 + 1;
      DAT_004f4a7c = DAT_0051b804;
      DAT_0051b804 = DAT_0051b804 + 1;
    }
    DAT_0051402c = 0;
    thunk_FUN_004b0c80(local_200,WVar10);
    thunk_FUN_004af850(param_1,DAT_0051b804);
    SendDlgItemMessageA(param_1,0x1f5a,0x186,DAT_004f4a7c,(LPARAM)local_200);
LAB_0043bb4e:
    thunk_FUN_00452210(param_1,0x1f51,DAT_0051b818 * 0.001 + 1.0,(byte *)s__4_3f_005000fc);
    pcVar24 = s__4_2f_004ffc38;
    fVar20 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
    thunk_FUN_00452210(param_1,0x1f74,(float)fVar20,(byte *)pcVar24);
    fVar22 = DAT_0051b80c;
    if (DAT_00517c99 == '\0') {
      fVar22 = DAT_0051b80c * 0.4536;
    }
    thunk_FUN_00452210(param_1,0x1f71,fVar22,(byte *)s__0_3f_004ffca0);
    thunk_FUN_004b0b90(param_1,0,DAT_0051b818 * 0.001 + 1.0);
    fVar20 = thunk_FUN_004b18d0(DAT_0051b804,(float *)&DAT_0050b950);
    DAT_0051327c = (float)fVar20;
    pcVar24 = s__4_1f_004ff6ac;
    fVar20 = thunk_FUN_004827c0(DAT_0051327c);
    thunk_FUN_00452210(param_1,0x1f50,(float)fVar20,(byte *)pcVar24);
    thunk_FUN_004bfbb0(param_1,DAT_0051b804);
    thunk_FUN_00439400();
    DAT_0051402c = 1;
    return 0;
  default:
    return 0;
  case 0x1f5c:
    if (sVar18 != 0x400) {
      return 0;
    }
    if (DAT_0051402c == '\0') {
      return 0;
    }
    DAT_0051402c = 0;
    if (DAT_0050bd5c == 0.0) {
      DAT_0050bd5c = DAT_00506e00;
    }
    thunk_FUN_004522d0(param_1,0x1f5c,&DAT_00506e00,1.0,100000.0,8);
    if (DAT_00506e00 < 1.0) {
      DAT_00506e00 = 1.0;
      thunk_FUN_00452210(param_1,0x1f5c,0x3f800000,(byte *)s__4_1f_004ff6ac);
    }
    fVar20 = thunk_FUN_00482c30(DAT_00506e00);
    DAT_00506e00 = (float)fVar20;
    if (DAT_00517c90._1_1_ != '\0') {
      pcVar24 = s__4_1f_004ff6ac;
      DAT_00506dfc = DAT_00506e00;
      fVar20 = thunk_FUN_00482be0(DAT_00506e00);
      thunk_FUN_00452210(param_1,8000,(float)fVar20,(byte *)pcVar24);
    }
    if (DAT_0051b804 != 0) {
      thunk_FUN_004af3b0(param_1,DAT_0051b804,DAT_004f4a7c);
    }
    if (DAT_0051b800 != 0) {
      thunk_FUN_004b0b90(param_1,0,DAT_0051b818 * 0.001 + 1.0);
    }
    fVar20 = thunk_FUN_004b18d0(DAT_0051b804,(float *)&DAT_0050b950);
    DAT_0051327c = (float)fVar20;
    pcVar24 = s__4_1f_004ff6ac;
    fVar20 = thunk_FUN_004827c0(DAT_0051327c);
    thunk_FUN_00452210(param_1,0x1f50,(float)fVar20,(byte *)pcVar24);
    if (DAT_0051402f != '\0') {
      thunk_FUN_004377b0(param_1,DAT_0050bd5c,DAT_00506e00);
      SendDlgItemMessageA(param_1,0x1f5a,0x186,DAT_004f4a7c,0);
      SendDlgItemMessageA(param_1,0x1f59,0x186,DAT_004f4a80,0);
      DAT_0050bd5c = 0.0;
      thunk_FUN_00439400();
      DAT_0051402c = 1;
      return 0;
    }
    goto LAB_0043a5a6;
  case 0x1f65:
    pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
    IVar9 = DialogBoxParamA(pHVar8,s_STYLEPICKDIALOG_004ffe3c,param_1,(DLGPROC)&LAB_00401956,0);
    cVar3 = DAT_00517c71;
    if (IVar9 == -1) {
      return 0;
    }
    puVar17 = &DAT_00589040;
    puVar16 = &DAT_005813a0;
    for (iVar26 = 0x101; iVar26 != 0; iVar26 = iVar26 + -1) {
      *puVar16 = *puVar17;
      puVar17 = puVar17 + 1;
      puVar16 = puVar16 + 1;
    }
    *(undefined2 *)puVar16 = *(undefined2 *)puVar17;
    DAT_005817a6 = cVar3 != '\0';
    *(undefined1 *)((int)puVar16 + 2) = *(undefined1 *)((int)puVar17 + 2);
    thunk_FUN_004b1590(param_1);
    if (DAT_0051b820 == '\0') {
      iVar26 = 0x235a;
    }
    else if (DAT_0051b820 == '\x01') {
      iVar26 = 0x235c;
    }
    else {
      if (DAT_0051b820 != '\x02') goto LAB_0043bcd2;
      iVar26 = 0x235b;
    }
    CheckDlgButton(param_1,iVar26,1);
LAB_0043bcd2:
    lVar21 = __ftol();
    DAT_00506e0c = (int)lVar21;
    return 0;
  case 0x1f6a:
    if (DAT_004f4a7c != 0xffffffff) {
      DAT_0051b7f8 = DAT_004f4a7c;
      DAT_0051b7fc = DAT_0051b804;
      pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
      DialogBoxParamA(pHVar8,s_GRAINLISTDETAIL_004ffe64,param_1,(DLGPROC)&LAB_0040127b,0);
      return 0;
    }
    return 0;
  case 0x1f6d:
    if (sVar18 != 0x400) {
      return 0;
    }
    if (DAT_0051402c != '\0') {
      DAT_0051402c = 0;
      thunk_FUN_00452690(param_1,0x1f6d,&DAT_00506e08,5,500,4);
      thunk_FUN_00439400();
      DAT_0051402c = 1;
      return 0;
    }
    return 0;
  case 0x1f6e:
    if (DAT_004f4a80 == 0xffffffff) {
      return 0;
    }
    iVar26 = DAT_0057c44c + DAT_004f4a80 * 0x1fc;
    iVar11 = DAT_004f4a80 * 0x7f + iVar26;
    if (DAT_00506e08 + 5 < *(short *)(DAT_004f4a80 * 0x7f + 0x275 + iVar26) + 5) {
      return 0;
    }
    DAT_0051b81c = DAT_0051b81c - *(float *)(iVar11 + 0x277);
    psVar1 = (short *)(iVar11 + 0x275);
    *psVar1 = *psVar1 + 5;
    iVar26 = DAT_0057c44c + DAT_004f4a80 * 0x1fc;
    if (DAT_00506e08 < *(short *)(DAT_004f4a80 * 0x7f + 0x275 + iVar26)) {
      *(short *)(DAT_004f4a80 * 0x7f + 0x275 + iVar26) = (short)DAT_00506e08 + 1;
    }
    break;
  case 0x1f6f:
    if (DAT_004f4a80 == 0xffffffff) {
      return 0;
    }
    iVar26 = DAT_0057c44c + DAT_004f4a80 * 0x1fc;
    iVar11 = DAT_004f4a80 * 0x7f + iVar26;
    if (*(short *)(DAT_004f4a80 * 0x7f + 0x275 + iVar26) + -5 < -5) {
      return 0;
    }
    DAT_0051b81c = DAT_0051b81c - *(float *)(iVar11 + 0x277);
    if (DAT_00506e08 < *(short *)(iVar11 + 0x275)) {
      *(short *)(iVar11 + 0x275) = (short)DAT_00506e08;
    }
    else {
      *(short *)(iVar11 + 0x275) = *(short *)(iVar11 + 0x275) + -5;
    }
    break;
  case 0x1f71:
    if (DAT_0051402c == '\0') {
      return 0;
    }
    DAT_0051402c = 0;
    pcVar24 = s__0_3f_004ffca0;
    if (DAT_00517c99 == '\0') {
      fVar22 = DAT_0051b80c * 0.4536;
      iVar26 = 0x1f71;
    }
    else {
      iVar26 = 0x1f71;
      fVar22 = DAT_0051b80c;
    }
    goto LAB_0043a7d3;
  case 0x1f72:
    if (DAT_0051402c == '\0') {
      return 0;
    }
    pcVar24 = s__0_3f_004ffca0;
    DAT_0051402c = 0;
    fVar20 = thunk_FUN_00482e90(DAT_0051b814);
    fVar22 = (float)fVar20;
    iVar26 = 0x1f72;
LAB_0043a7d3:
    thunk_FUN_00452210(param_1,iVar26,fVar22,(byte *)pcVar24);
    DAT_0051402c = 1;
    return 0;
  }
  thunk_FUN_004b0b00(param_1,DAT_004f4a80,0,DAT_0051b818 * 0.001 + 1.0);
  DAT_0051b81c = DAT_0051b81c + *(float *)(DAT_004f4a80 * 0x27b + 0x277 + DAT_0057c44c);
  thunk_FUN_004b0ed0(local_200,DAT_004f4a80);
  SendDlgItemMessageA(param_1,0x1f59,0x182,DAT_004f4a80,0);
  SendDlgItemMessageA(param_1,0x1f59,0x181,DAT_004f4a80,(LPARAM)local_200);
  SendDlgItemMessageA(param_1,0x1f59,0x186,DAT_004f4a80,(LPARAM)local_200);
  pcVar24 = s__4_1f_004ff6ac;
  iVar26 = 0x1f47;
  fVar22 = DAT_0051b81c;
LAB_0043c624:
  thunk_FUN_00452210(param_1,iVar26,fVar22,(byte *)pcVar24);
  return 0;
}

