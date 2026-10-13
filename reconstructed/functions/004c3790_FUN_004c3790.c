/* Address: 004c3790; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004c3790(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  short *psVar1;
  float *pfVar2;
  char cVar3;
  HWND pHVar4;
  HWND pHVar5;
  uint uVar6;
  HBRUSH h;
  HGDIOBJ h_00;
  HINSTANCE pHVar7;
  INT_PTR IVar8;
  int iVar9;
  WPARAM WVar10;
  int iVar11;
  WPARAM WVar12;
  uint uVar13;
  WPARAM WVar14;
  undefined4 *puVar15;
  code *pcVar16;
  undefined4 *puVar17;
  code *pcVar18;
  short sVar19;
  char *pcVar20;
  bool bVar21;
  float10 fVar22;
  longlong lVar23;
  HWND unaff_retaddr;
  undefined *puVar24;
  float fVar25;
  LPCSTR pCVar26;
  char *pcVar27;
  BOOL BVar28;
  int iVar29;
  undefined4 uVar30;
  WPARAM local_250;
  float local_24c;
  int local_248;
  undefined4 local_244;
  tagPAINTSTRUCT local_240;
  undefined1 local_200 [256];
  char local_100 [256];
  
  pcVar18 = SendMessageA_exref;
  local_244 = 0;
  if (0x111 < param_2) {
    if (param_2 != 0x115) {
      if (param_2 != 0x133) {
        if (param_2 != 0x134) {
          return 0;
        }
        SetTextColor(param_3,DAT_0050239c);
        SetBkColor(param_3,DAT_00502398);
        return DAT_00586a00;
      }
      pHVar4 = GetDlgItem(param_1,0x1f50);
      if (((((param_4 != pHVar4) && (pHVar4 = GetDlgItem(param_1,0x1f71), param_4 != pHVar4)) &&
           (pHVar4 = GetDlgItem(param_1,0x1f51), param_4 != pHVar4)) &&
          ((pHVar4 = GetDlgItem(param_1,0x1f74), param_4 != pHVar4 &&
           (pHVar4 = GetDlgItem(param_1,0x1f47), param_4 != pHVar4)))) &&
         ((pHVar4 = GetDlgItem(param_1,0x1f48), param_4 != pHVar4 &&
          (pHVar4 = GetDlgItem(param_1,0x1f72), param_4 != pHVar4)))) {
        iVar29 = thunk_FUN_004b4890(param_1,param_3,param_4);
        if (iVar29 != 0) {
          return DAT_0058787c;
        }
        SetTextColor(param_3,DAT_005023ac);
        SetBkColor(param_3,DAT_005023a8);
        return DAT_0058454c;
      }
      SetTextColor(param_3,DAT_0050238c);
      SetBkColor(param_3,DAT_00502388);
      return DAT_00585908;
    }
    pHVar4 = GetDlgItem(param_1,0x1f41);
    if (param_4 == pHVar4) {
      thunk_FUN_00451f50(param_1,8000,&DAT_00506dfc,1.0,100000.0,0.5,8,(int)param_3,
                         (byte *)s__4_1f_004ff6ac);
      if (DAT_00506dfc < 1.0) {
        DAT_00506dfc = 1.0;
        thunk_FUN_00452210(param_1,8000,0x3f800000,(byte *)s__4_1f_004ff6ac);
      }
      fVar22 = thunk_FUN_00482c30(DAT_00506dfc);
      DAT_00506dfc = (float)fVar22;
    }
    pHVar4 = GetDlgItem(param_1,0x1f5b);
    if (param_4 == pHVar4) {
      DAT_0051b600 = DAT_00506e00;
      thunk_FUN_00451f50(param_1,0x1f5c,&DAT_00506e00,1.0,100000.0,0.5,8,(int)param_3,
                         (byte *)s__4_1f_004ff6ac);
      if (DAT_00506e00 < 1.0) {
        DAT_00506e00 = 1.0;
        thunk_FUN_00452210(param_1,0x1f5c,0x3f800000,(byte *)s__4_1f_004ff6ac);
      }
      fVar22 = thunk_FUN_00482c30(DAT_00506e00);
      DAT_00506e00 = (float)fVar22;
      if (DAT_00517c90._1_1_ != '\0') {
        DAT_00506dfc = DAT_00506e00;
      }
    }
    pHVar4 = GetDlgItem(param_1,0x1f6c);
    if ((param_4 == pHVar4) &&
       (thunk_FUN_004520e0(param_1,0x1f6d,&DAT_00506e08,1,500,5,3,(int)param_3,&DAT_004ffa78),
       DAT_00506e08 < 0)) {
      DAT_00506e08 = 0;
      thunk_FUN_00452280(param_1,0x1f6d,0,&DAT_004ffa78);
    }
    pHVar4 = GetDlgItem(param_1,0x1f52);
    if (param_4 != pHVar4) {
      return 0;
    }
    local_24c = DAT_00506e04 * 100.0;
    thunk_FUN_00451f50(param_1,0x1f53,&local_24c,0.0,100.0,1.0,6,(int)param_3,
                       (byte *)s__5_0f_00500104);
    DAT_00506e04 = local_24c * 0.01;
    if (DAT_00506e04 < 0.0) {
      DAT_00506e04 = 0.0;
      thunk_FUN_00452210(param_1,0x1f53,0,(byte *)s__5_0f_00500104);
    }
    if (DAT_00506e04 <= 1.0) {
      return 0;
    }
    pcVar27 = s__5_0f_00500104;
    iVar29 = 0x1f53;
    DAT_00506e04 = 1.0;
    fVar25 = 100.0;
    goto LAB_004c6d2f;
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
      SendMessageA(DAT_0057c560,0x10,0,0);
      SendMessageA(DAT_0058139c,0x10,0,0);
      SendMessageA(DAT_00581ca0,0x10,0,0);
      iVar29 = 6;
      uVar6 = thunk_FUN_004ad930();
      if ((char)uVar6 == '\0') {
        iVar29 = MessageBoxA(param_1,s_The_current_recipe_has_been_modi_00500288,s_ProMash_004f4b24,
                             0x33);
        if (iVar29 == 6) {
          if ((DAT_0051b7f4 == '\0') || (DAT_00518885 < 3)) {
            thunk_FUN_004c3390(param_1);
          }
          else {
            MessageBoxA(param_1,s_Sorry__you_can_only_create_or_mo_00500008,s_ProMash_004f4b24,0x40)
            ;
          }
        }
        if (iVar29 == 2) {
          return 1;
        }
      }
      thunk_FUN_004acf80();
      DAT_0051b855 = 0;
      DAT_00506e80 = 1;
      DAT_0051b85d = 0;
      DAT_0051b85e = 0;
      DAT_0051b85f = 0;
      SendMessageA(DAT_00588198,0x111,6000,0);
      DestroyWindow(param_1);
      if (iVar29 != 2) {
        return 0;
      }
      return 1;
    }
    if (param_2 != 0x110) {
      return 0;
    }
    cVar3 = thunk_FUN_00488180();
    if (cVar3 == '\0') {
      FUN_004e224a(0);
    }
    pcVar18 = SetDlgItemTextA_exref;
    if (DAT_00517c98 == '\0') {
      pcVar27 = s_Total_MBU_s_00500204;
    }
    else {
      pcVar27 = s_Total_HBU_s_00500214;
    }
    SetDlgItemTextA(unaff_retaddr,0x5c5,pcVar27);
    if (DAT_00517c9c == '\0') {
      BVar28 = 0;
      pHVar4 = GetDlgItem(unaff_retaddr,0x1f48);
      pcVar16 = EnableWindow_exref;
      EnableWindow(pHVar4,BVar28);
      BVar28 = 0;
      pHVar4 = GetDlgItem(unaff_retaddr,0x5c5);
      EnableWindow(pHVar4,BVar28);
      iVar29 = 0;
      pHVar4 = GetDlgItem(unaff_retaddr,0x1f48);
      ShowWindow(pHVar4,iVar29);
    }
    else {
      BVar28 = 1;
      pHVar4 = GetDlgItem(unaff_retaddr,0x1f48);
      pcVar16 = EnableWindow_exref;
      EnableWindow(pHVar4,BVar28);
      BVar28 = 1;
      pHVar4 = GetDlgItem(unaff_retaddr,0x5c5);
      EnableWindow(pHVar4,BVar28);
      iVar29 = 5;
      pHVar4 = GetDlgItem(unaff_retaddr,0x1f48);
      ShowWindow(pHVar4,iVar29);
    }
    pHVar4 = unaff_retaddr;
    pHVar5 = GetDlgItem(unaff_retaddr,0x5c5);
    ShowWindow(pHVar5,(int)pHVar4);
    thunk_FUN_00466c20();
    ram0x00581de1 = 0;
    ram0x00581de5 = 0;
    DAT_00506e50 = 0xffffffff;
    DAT_00506e54 = 0xffffffff;
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        SetDlgItemTextA(unaff_retaddr,0x4d8,s_Batch_Size__L__004ffbe8);
        pcVar27 = s_Wort_Size__L__005001b8;
      }
      else {
        SetDlgItemTextA(unaff_retaddr,0x4d8,s_Batch_Size__hL__004ffbd4);
        pcVar27 = s_Wort_Size__hL__005001a4;
      }
    }
    else if (DAT_00502350 == '\0') {
      SetDlgItemTextA(unaff_retaddr,0x4d8,s_Batch_Size__GAL__004ffc10);
      pcVar27 = s_Wort_Size__GAL__005001f0;
    }
    else {
      SetDlgItemTextA(unaff_retaddr,0x4d8,s_Batch_Size__bbl__005001dc);
      pcVar27 = s_Wort_Size__bbl__005001c8;
    }
    SetDlgItemTextA(unaff_retaddr,0x4d9,pcVar27);
    if (DAT_00517c99 == '\0') {
      SetDlgItemTextA(unaff_retaddr,0x4da,(LPCSTR)&DAT_00500188);
      SetDlgItemTextA(unaff_retaddr,0x4db,(LPCSTR)&DAT_00500188);
      SetDlgItemTextA(unaff_retaddr,0x1f56,&DAT_00500184);
      pCVar26 = &DAT_00500180;
    }
    else {
      SetDlgItemTextA(unaff_retaddr,0x4da,&DAT_0050019c);
      SetDlgItemTextA(unaff_retaddr,0x4db,&DAT_004ffc88);
      SetDlgItemTextA(unaff_retaddr,0x1f56,&DAT_00500194);
      pCVar26 = &DAT_0050018c;
    }
    SetDlgItemTextA(unaff_retaddr,0x1f55,pCVar26);
    if (DAT_00517c98 == '\0') {
      if (DAT_00502350 == '\0') {
        SetDlgItemTextA(unaff_retaddr,0x4dc,(LPCSTR)&DAT_00500168);
        SetDlgItemTextA(unaff_retaddr,0x4dd,(LPCSTR)&DAT_00500168);
        SetDlgItemTextA(unaff_retaddr,0x1f4d,&DAT_00500164);
        pCVar26 = &DAT_00500160;
      }
      else {
        SetDlgItemTextA(unaff_retaddr,0x4dc,(LPCSTR)&DAT_00500188);
        SetDlgItemTextA(unaff_retaddr,0x4dd,(LPCSTR)&DAT_00500188);
        SetDlgItemTextA(unaff_retaddr,0x1f4d,&DAT_00500184);
        pCVar26 = &DAT_00500180;
      }
    }
    else if (DAT_00502350 == '\0') {
      SetDlgItemTextA(unaff_retaddr,0x4dc,&DAT_0050017c);
      SetDlgItemTextA(unaff_retaddr,0x4dd,&DAT_00500178);
      SetDlgItemTextA(unaff_retaddr,0x1f4d,&DAT_00500174);
      pCVar26 = &DAT_00500170;
    }
    else {
      SetDlgItemTextA(unaff_retaddr,0x4dc,&DAT_0050019c);
      SetDlgItemTextA(unaff_retaddr,0x4dd,&DAT_0050016c);
      SetDlgItemTextA(unaff_retaddr,0x1f4d,&DAT_00500194);
      pCVar26 = &DAT_0050018c;
    }
    SetDlgItemTextA(unaff_retaddr,0x1f4c,pCVar26);
    if (DAT_00517c9b == '\0') {
      SetDlgItemTextA(unaff_retaddr,0x5a5,s_Color_L__00500154);
      SetDlgItemTextA(unaff_retaddr,0x5a6,s_Est__SRM_00500148);
      pcVar27 = s__SRM__004ffbcc;
    }
    else {
      SetDlgItemTextA(unaff_retaddr,0x5a5,s_Color_EBC_0050013c);
      SetDlgItemTextA(unaff_retaddr,0x5a6,s_Est__EBC_00500130);
      pcVar27 = s__EBC__004ffbc4;
    }
    SetDlgItemTextA(unaff_retaddr,0x5a8,pcVar27);
    if (DAT_00517c95 == '\0') {
      pcVar27 = s_SG___Lbs_0050010c;
LAB_004c3add:
      SetDlgItemTextA(unaff_retaddr,0x5af,pcVar27);
    }
    else {
      if (DAT_00517c95 == '\x01') {
        pcVar27 = s_Pts___Lbs_00500118;
        goto LAB_004c3add;
      }
      if (DAT_00517c95 == '\x02') {
        pcVar27 = s_IOB_HWE_00500124;
        goto LAB_004c3add;
      }
    }
    CheckDlgButton(unaff_retaddr,0x4ae,0);
    DAT_0051b85c = 0;
    DAT_0051b600 = 0.0;
    SendDlgItemMessageA(unaff_retaddr,0x1f5a,0x192,5,0x506e58);
    SendDlgItemMessageA(unaff_retaddr,0x1f59,0x192,5,0x506e6c);
    if (DAT_00517c90._2_2_ != 0) {
      thunk_FUN_004b1590(unaff_retaddr);
    }
    SetDlgItemTextA(unaff_retaddr,0x1f70,&DAT_005817c0);
    if ((DAT_00517c90._1_1_ != '\0') && (DAT_00517c90._2_2_ == 0)) {
      DAT_00506dfc = DAT_00506e00;
    }
    pcVar27 = s__4_1f_004ff6ac;
    fVar22 = thunk_FUN_00482be0(DAT_00506dfc);
    thunk_FUN_00452210(unaff_retaddr,8000,(float)fVar22,(byte *)pcVar27);
    pcVar27 = s__4_1f_004ff6ac;
    fVar22 = thunk_FUN_00482be0(DAT_00506e00);
    thunk_FUN_00452210(unaff_retaddr,0x1f5c,(float)fVar22,(byte *)pcVar27);
    thunk_FUN_00452280(unaff_retaddr,0x1f6d,DAT_00506e08,&DAT_004ffa78);
    if (DAT_00517c90._2_2_ == 0) {
      DAT_00506e04 = DAT_00588f78;
    }
    thunk_FUN_004aeea0();
    if (DAT_0051b804 != 0) {
      thunk_FUN_004af3b0(unaff_retaddr,DAT_0051b804,DAT_00506e50);
    }
    thunk_FUN_004b0b90(unaff_retaddr,0,DAT_0051b818 * 0.001 + 1.0);
    CheckDlgButton(unaff_retaddr,0x235a,0);
    CheckDlgButton(unaff_retaddr,0x235b,0);
    CheckDlgButton(unaff_retaddr,0x235c,0);
    uVar6 = _DAT_0051b820 & 0xff;
    if (uVar6 == 0) {
      iVar29 = 0x235a;
    }
    else {
      if (uVar6 != 1) {
        if (uVar6 == 2) {
          pHVar4 = GetDlgItem(unaff_retaddr,0x1f7b);
          (*pcVar16)(pHVar4);
          CheckDlgButton(unaff_retaddr,0x235b,1);
          pHVar4 = GetDlgItem(unaff_retaddr,0x1f53);
          (*pcVar16)(pHVar4);
          pHVar4 = GetDlgItem(unaff_retaddr,0x1f52);
          (*pcVar16)(pHVar4);
          pHVar4 = GetDlgItem(unaff_retaddr,0x1f7b);
          (*pcVar16)(pHVar4);
          pHVar4 = GetDlgItem(unaff_retaddr,0x5a1);
          (*pcVar16)(pHVar4);
          SetDlgItemTextA(unaff_retaddr,0x1f53,&DAT_00515b48);
        }
        goto LAB_004c3d30;
      }
      iVar29 = 0x235c;
    }
    CheckDlgButton(unaff_retaddr,iVar29,1);
    pHVar4 = GetDlgItem(unaff_retaddr,0x1f53);
    (*pcVar16)(pHVar4);
    pHVar4 = GetDlgItem(unaff_retaddr,0x1f52);
    (*pcVar16)(pHVar4);
    pHVar4 = GetDlgItem(unaff_retaddr,0x1f7b);
    (*pcVar16)(pHVar4);
    pHVar4 = GetDlgItem(unaff_retaddr,0x5a1);
    (*pcVar16)(pHVar4);
    thunk_FUN_00452210(unaff_retaddr,0x1f53,DAT_00506e04 * 100.0,(byte *)s__5_0f_00500104);
LAB_004c3d30:
    if (DAT_00517c90._1_1_ == '\0') {
      pHVar4 = GetDlgItem(unaff_retaddr,8000);
      (*pcVar16)(pHVar4);
      pHVar4 = GetDlgItem(unaff_retaddr,0x1f41);
      (*pcVar16)(pHVar4);
    }
    else {
      pHVar4 = GetDlgItem(unaff_retaddr,8000);
      (*pcVar16)(pHVar4);
      pHVar4 = GetDlgItem(unaff_retaddr,0x1f41);
      (*pcVar16)(pHVar4);
    }
    pHVar4 = GetDlgItem(unaff_retaddr,0x4d9);
    (*pcVar16)(pHVar4);
    if (DAT_00517c90._2_2_ != 0) {
      if (DAT_0051b804 != 0) {
        thunk_FUN_004af850(unaff_retaddr,DAT_0051b804);
      }
      if (DAT_0051b800 != 0) {
        thunk_FUN_004afb00(unaff_retaddr,DAT_0051b800);
      }
      thunk_FUN_00452210(unaff_retaddr,0x1f51,DAT_0051b818 * 0.001 + 1.0,(byte *)s__4_3f_005000fc);
      pcVar27 = s__4_2f_004ffc38;
      fVar22 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
      thunk_FUN_00452210(unaff_retaddr,0x1f74,(float)fVar22,(byte *)pcVar27);
      fVar22 = thunk_FUN_004b18d0(DAT_0051b804,(float *)&DAT_0051a3b4);
      DAT_00519304 = (float)fVar22;
      pcVar27 = s__4_1f_004ff6ac;
      fVar22 = thunk_FUN_004827c0(DAT_00519304);
      thunk_FUN_00452210(unaff_retaddr,0x1f50,(float)fVar22,(byte *)pcVar27);
      if (DAT_00513f84 != '\0') {
        thunk_FUN_004aeef0();
        fVar25 = DAT_00581e19;
        puVar15 = &DAT_00581de0;
        puVar17 = &DAT_00581900;
        for (iVar29 = 0xf; iVar29 != 0; iVar29 = iVar29 + -1) {
          *puVar17 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar17 = puVar17 + 1;
        }
        DAT_00576c88 = fVar25 * 0.25;
        *(undefined2 *)puVar17 = *(undefined2 *)puVar15;
        thunk_FUN_004c9d60((HWND)0x0);
        pcVar16 = EnableWindow_exref;
        pcVar18 = SetDlgItemTextA_exref;
      }
    }
    if (DAT_0051b804 != 0) {
      DAT_00506e50 = 0;
      SendDlgItemMessageA(unaff_retaddr,0x1f5a,0x186,0,0);
    }
    thunk_FUN_004bfbb0(unaff_retaddr,DAT_0051b804);
    if (DAT_0051b800 != 0) {
      DAT_00506e54 = 0;
      SendDlgItemMessageA(unaff_retaddr,0x1f59,0x186,0,0);
    }
    thunk_FUN_004bfca0(unaff_retaddr,DAT_0051b800);
    fVar25 = DAT_0051b80c;
    if (DAT_00517c99 == '\0') {
      fVar25 = DAT_0051b80c * 0.4536;
    }
    thunk_FUN_00452210(unaff_retaddr,0x1f71,fVar25,(byte *)s__0_3f_004ffca0);
    pcVar27 = s__0_3f_004ffca0;
    fVar22 = thunk_FUN_00482e90(DAT_0051b814);
    thunk_FUN_00452210(unaff_retaddr,0x1f72,(float)fVar22,(byte *)pcVar27);
    DAT_0051b855 = 1;
    if (DAT_00517c9c != '\0') {
      pHVar4 = GetDlgItem(unaff_retaddr,0x5d2);
      (*pcVar16)(pHVar4);
      pHVar4 = GetDlgItem(unaff_retaddr,0x4af);
      (*pcVar16)(pHVar4);
      pHVar4 = unaff_retaddr;
      pHVar5 = GetDlgItem(unaff_retaddr,0x5d2);
      ShowWindow(pHVar5,(int)pHVar4);
      pHVar4 = unaff_retaddr;
      pHVar5 = GetDlgItem(unaff_retaddr,0x4af);
      ShowWindow(pHVar5,(int)pHVar4);
      if (DAT_00506df0 == '\0') {
        CheckDlgButton(unaff_retaddr,0x5d2,0);
        CheckDlgButton(unaff_retaddr,0x4af,1);
        if (DAT_00517c9d == '\0') {
          puVar24 = &DAT_005000f0;
        }
        else {
          puVar24 = &DAT_005000f4;
        }
      }
      else {
        CheckDlgButton(unaff_retaddr,0x5d2,1);
        CheckDlgButton(unaff_retaddr,0x4af,0);
        puVar24 = &DAT_005000f8;
      }
      (*pcVar18)(unaff_retaddr,0x5d3,puVar24);
      if (DAT_00517c9d != '\0') {
        (*pcVar18)(unaff_retaddr,0x4af,&DAT_005000f4);
        thunk_FUN_004adf70();
        return 1;
      }
      (*pcVar18)(unaff_retaddr,0x4af,&DAT_005000f0);
      thunk_FUN_004adf70();
      return 1;
    }
    pHVar4 = GetDlgItem(unaff_retaddr,0x5d2);
    (*pcVar16)(pHVar4);
    pHVar4 = GetDlgItem(unaff_retaddr,0x4af);
    (*pcVar16)(pHVar4);
    pHVar4 = unaff_retaddr;
    pHVar5 = GetDlgItem(unaff_retaddr,0x5d2);
    ShowWindow(pHVar5,(int)pHVar4);
    pHVar4 = GetDlgItem(unaff_retaddr,0x4af);
    ShowWindow(pHVar4,(int)unaff_retaddr);
    thunk_FUN_004adf70();
    return 1;
  }
  uVar6 = (uint)param_3 >> 0x10;
  if (uVar6 == 1) {
joined_r0x004c431b:
    if (DAT_0051b858 == 0x1f59) {
      DAT_00506e54 = SendDlgItemMessageA(param_1,0x1f59,0x188,0,0);
    }
    else if (DAT_0051b858 == 0x1f5a) {
      DAT_00506e50 = SendDlgItemMessageA(param_1,0x1f5a,0x188,0,0);
    }
  }
  else if (uVar6 == 2) {
    if (DAT_0051b858 == 0x1f59) {
      DAT_00506e54 = SendDlgItemMessageA(param_1,0x1f59,0x188,0,0);
      if (((DAT_0051b858 == 0x1f59) && (-1 < (int)DAT_00506e54)) &&
         ((int)DAT_00506e54 < (int)DAT_0051b800)) {
        SendMessageA(param_1,0x111,0x1f4b,0);
      }
    }
    else if (((DAT_0051b858 == 0x1f5a) &&
             (DAT_00506e50 = SendDlgItemMessageA(param_1,0x1f5a,0x188,0,0), DAT_0051b858 == 0x1f5a))
            && ((-1 < (int)DAT_00506e50 && ((int)DAT_00506e50 < (int)DAT_0051b804)))) {
      SendMessageA(param_1,0x111,0x1f54,0);
    }
  }
  else if (uVar6 == 4) {
    DAT_0051b858 = (uint)param_3 & 0xffff;
    goto joined_r0x004c431b;
  }
  thunk_FUN_004b4970(param_1,(short)param_3,&DAT_0051b855);
  cVar3 = DAT_0051b860;
  uVar30 = DAT_00502660;
  uVar6 = (uint)param_3 & 0xffff;
  sVar19 = (short)((uint)param_3 >> 0x10);
  if (0x1f5c < uVar6) {
    if (uVar6 < 0x232a) {
      if (uVar6 == 0x2329) {
        puVar15 = &DAT_00581900;
        puVar17 = &DAT_00581de0;
        for (iVar29 = 0xf; iVar29 != 0; iVar29 = iVar29 + -1) {
          *puVar17 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar17 = puVar17 + 1;
        }
        DAT_0051b85f = 0;
        bVar21 = cVar3 == DAT_00513f84;
        *(undefined2 *)puVar17 = *(undefined2 *)puVar15;
        if (bVar21) {
          return 0;
        }
        SendMessageA(param_1,0x111,0x1f7b,0);
        return 0;
      }
      if (0x1f72 < uVar6) {
        if (0x1f7b < uVar6) {
          if (uVar6 == 0x1fa4) {
            if (DAT_0051b85d == '\0') {
              DAT_0051b85d = 1;
              GetDlgItemTextA(param_1,0x1f70,&DAT_005817c0,0x50);
              pHVar7 = (HINSTANCE)GetWindowLongA(param_1,-6);
              DAT_0057c560 = CreateDialogParamA(pHVar7,s_RECIPE4DIALOG_005080c0,(HWND)0x0,
                                                (DLGPROC)&LAB_0040100f,0);
              return 0;
            }
            SendMessageA(DAT_0057c560,6,0,0);
            ShowWindow(DAT_0057c560,1);
            SetFocus(DAT_0057c560);
            return 0;
          }
          if (uVar6 != 9000) {
            return 0;
          }
          DAT_0051b85f = 0;
          if (DAT_0051b860 == DAT_00513f84) {
            DAT_0051b85f = 0;
            return 0;
          }
          SendMessageA(param_1,0x111,0x1f7b,0);
          return 0;
        }
        if (uVar6 == 0x1f7b) {
          if (DAT_0051b85f != '\0') {
            SendMessageA(DAT_00581ca0,6,0,0);
            ShowWindow(DAT_00581ca0,1);
            SetFocus(DAT_00581ca0);
            return 0;
          }
          DAT_0051b85f = 1;
          thunk_FUN_004aeef0();
          DAT_0051b860 = DAT_00513f84;
          puVar15 = &DAT_00581de0;
          puVar17 = &DAT_00581900;
          for (iVar29 = 0xf; iVar29 != 0; iVar29 = iVar29 + -1) {
            *puVar17 = *puVar15;
            puVar15 = puVar15 + 1;
            puVar17 = puVar17 + 1;
          }
          DAT_00519268 = 1;
          *(undefined2 *)puVar17 = *(undefined2 *)puVar15;
          if (DAT_0051b860 == '\0') {
            pHVar7 = (HINSTANCE)GetWindowLongA(param_1,-6);
            DAT_00581ca0 = CreateDialogParamA(pHVar7,s_MASHENTRYDIALOG_005080ec,(HWND)0x0,
                                              (DLGPROC)&LAB_00401325,0);
            return 0;
          }
          pHVar7 = (HINSTANCE)GetWindowLongA(param_1,-6);
          DAT_00581ca0 = CreateDialogParamA(pHVar7,s_RECIPESTEPMASHDETAIL_005080d0,(HWND)0x0,
                                            (DLGPROC)&LAB_00401645,0);
          return 0;
        }
        if (uVar6 != 0x1f74) {
          if (uVar6 != 0x1f7a) {
            return 0;
          }
          GetDlgItemTextA(param_1,0x1f70,&DAT_005817c0,0x50);
          if (DAT_0051b85e == '\0') {
            DAT_0051b85e = 1;
            pHVar7 = (HINSTANCE)GetWindowLongA(param_1,-6);
            DAT_0058139c = CreateDialogParamA(pHVar7,s_RECIPEEXTRADIALOG_00508100,(HWND)0x0,
                                              (DLGPROC)&LAB_00401172,0);
            return 0;
          }
          SendMessageA(DAT_0058139c,6,0,0);
          ShowWindow(DAT_0058139c,1);
          SetFocus(DAT_0058139c);
          return 0;
        }
        if (DAT_0051b855 == '\0') {
          return 0;
        }
        pcVar27 = s__4_2f_004ffc38;
        DAT_0051b855 = 0;
        fVar22 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
        iVar29 = 0x1f74;
        fVar25 = (float)fVar22;
        goto LAB_004c4a44;
      }
      if (uVar6 != 0x1f72) {
        switch(uVar6) {
        case 0x1f65:
          pHVar7 = (HINSTANCE)GetWindowLongA(param_1,-6);
          IVar8 = DialogBoxParamA(pHVar7,s_STYLEPICKDIALOG_004ffe3c,param_1,(DLGPROC)&LAB_00401956,0
                                 );
          cVar3 = DAT_00517c71;
          if (IVar8 == -1) {
            return 0;
          }
          puVar15 = &DAT_00589040;
          puVar17 = &DAT_005813a0;
          for (iVar29 = 0x101; iVar29 != 0; iVar29 = iVar29 + -1) {
            *puVar17 = *puVar15;
            puVar15 = puVar15 + 1;
            puVar17 = puVar17 + 1;
          }
          *(undefined2 *)puVar17 = *(undefined2 *)puVar15;
          DAT_005817a6 = cVar3 != '\0';
          *(undefined1 *)((int)puVar17 + 2) = *(undefined1 *)((int)puVar15 + 2);
          thunk_FUN_004b1590(param_1);
          lVar23 = __ftol();
          DAT_00506e0c = (int)lVar23;
          return 0;
        default:
          return 0;
        case 0x1f6a:
          if (DAT_00506e50 == 0xffffffff) {
            return 0;
          }
          DAT_0051b7f8 = DAT_00506e50;
          DAT_0051b7fc = DAT_0051b804;
          pHVar7 = (HINSTANCE)GetWindowLongA(param_1,-6);
          DialogBoxParamA(pHVar7,s_GRAINLISTDETAIL_004ffe64,param_1,(DLGPROC)&LAB_0040127b,0);
          return 0;
        case 0x1f6d:
          if (sVar19 != 0x400) {
            return 0;
          }
          if (DAT_0051b855 == '\0') {
            return 0;
          }
          DAT_0051b855 = 0;
          thunk_FUN_00452690(param_1,0x1f6d,&DAT_00506e08,5,500,4);
          DAT_0051b855 = 1;
          return 0;
        case 0x1f6e:
          if (DAT_00506e54 == 0xffffffff) {
            return 0;
          }
          iVar29 = DAT_0057c44c + DAT_00506e54 * 0x1fc;
          iVar9 = DAT_00506e54 * 0x7f + iVar29;
          if (DAT_00506e08 + 5 < *(short *)(DAT_00506e54 * 0x7f + 0x275 + iVar29) + 5) {
            return 0;
          }
          DAT_0051b81c = DAT_0051b81c - *(float *)(iVar9 + 0x277);
          psVar1 = (short *)(iVar9 + 0x275);
          *psVar1 = *psVar1 + 5;
          iVar29 = DAT_0057c44c + DAT_00506e54 * 0x1fc;
          if (DAT_00506e08 < *(short *)(DAT_00506e54 * 0x7f + 0x275 + iVar29)) {
            *(short *)(DAT_00506e54 * 0x7f + 0x275 + iVar29) = (short)DAT_00506e08 + 1;
          }
          break;
        case 0x1f6f:
          if (DAT_00506e54 == 0xffffffff) {
            return 0;
          }
          iVar29 = DAT_0057c44c + DAT_00506e54 * 0x1fc;
          iVar9 = DAT_00506e54 * 0x7f + iVar29;
          if (*(short *)(DAT_00506e54 * 0x7f + 0x275 + iVar29) + -5 < -5) {
            return 0;
          }
          DAT_0051b81c = DAT_0051b81c - *(float *)(iVar9 + 0x277);
          if (DAT_00506e08 < *(short *)(iVar9 + 0x275)) {
            *(short *)(iVar9 + 0x275) = (short)DAT_00506e08;
          }
          else {
            *(short *)(iVar9 + 0x275) = *(short *)(iVar9 + 0x275) + -5;
          }
          break;
        case 0x1f71:
          if (DAT_0051b855 == '\0') {
            return 0;
          }
          DAT_0051b855 = 0;
          pcVar27 = s__0_3f_004ffca0;
          if (DAT_00517c99 == '\0') {
            fVar25 = DAT_0051b80c * 0.4536;
            iVar29 = 0x1f71;
          }
          else {
            iVar29 = 0x1f71;
            fVar25 = DAT_0051b80c;
          }
          goto LAB_004c4a44;
        }
        thunk_FUN_004b0b00(param_1,DAT_00506e54,0,DAT_0051b818 * 0.001 + 1.0);
        DAT_0051b81c = DAT_0051b81c + *(float *)(DAT_00506e54 * 0x27b + 0x277 + DAT_0057c44c);
        thunk_FUN_004b0ed0(local_200,DAT_00506e54);
        SendDlgItemMessageA(param_1,0x1f59,0x182,DAT_00506e54,0);
        SendDlgItemMessageA(param_1,0x1f59,0x181,DAT_00506e54,(LPARAM)local_200);
        SendDlgItemMessageA(param_1,0x1f59,0x186,DAT_00506e54,(LPARAM)local_200);
        pcVar27 = s__4_1f_004ff6ac;
        iVar29 = 0x1f47;
        fVar25 = DAT_0051b81c;
LAB_004c6d2f:
        thunk_FUN_00452210(param_1,iVar29,fVar25,(byte *)pcVar27);
        return 0;
      }
      if (DAT_0051b855 == '\0') {
        return 0;
      }
      DAT_0051b855 = 0;
LAB_004c4a2b:
      pcVar27 = s__0_3f_004ffca0;
      fVar22 = thunk_FUN_00482e90(DAT_0051b814);
      iVar29 = 0x1f72;
      fVar25 = (float)fVar22;
LAB_004c4a44:
      thunk_FUN_00452210(param_1,iVar29,fVar25,(byte *)pcVar27);
      DAT_0051b855 = 1;
      return 0;
    }
    if (uVar6 < 0x235c) {
      if (uVar6 == 0x235b) {
        BVar28 = 0;
        DAT_0051b855 = 0;
        _DAT_0051b820 = CONCAT31(_DAT_0051b821,2);
        pHVar4 = GetDlgItem(param_1,0x1f7b);
        EnableWindow(pHVar4,BVar28);
        BVar28 = 0;
        pHVar4 = GetDlgItem(param_1,0x1f53);
        EnableWindow(pHVar4,BVar28);
        BVar28 = 0;
        pHVar4 = GetDlgItem(param_1,0x1f52);
        EnableWindow(pHVar4,BVar28);
        BVar28 = 0;
        pHVar4 = GetDlgItem(param_1,0x1f7b);
        EnableWindow(pHVar4,BVar28);
        BVar28 = 0;
        pHVar4 = GetDlgItem(param_1,0x5a1);
        EnableWindow(pHVar4,BVar28);
        SetDlgItemTextA(param_1,0x1f53,&DAT_00515b48);
        pcVar18 = CheckDlgButton_exref;
        CheckDlgButton(param_1,0x235a,0);
        uVar30 = 1;
      }
      else {
        switch(uVar6) {
        case 0x232a:
        case 0x232b:
          DAT_0051b85d = 0;
          return 0;
        case 0x232c:
        case 0x232d:
          DAT_0051b85e = 0;
          return 0;
        default:
          return 0;
        case 0x235a:
          BVar28 = 1;
          DAT_0051b855 = 0;
          _DAT_0051b820 = _DAT_0051b820 & 0xffffff00;
          pHVar4 = GetDlgItem(param_1,0x1f7b);
          EnableWindow(pHVar4,BVar28);
          BVar28 = 1;
          pHVar4 = GetDlgItem(param_1,0x1f53);
          EnableWindow(pHVar4,BVar28);
          BVar28 = 1;
          pHVar4 = GetDlgItem(param_1,0x1f52);
          EnableWindow(pHVar4,BVar28);
          BVar28 = 1;
          pHVar4 = GetDlgItem(param_1,0x1f7b);
          EnableWindow(pHVar4,BVar28);
          BVar28 = 1;
          pHVar4 = GetDlgItem(param_1,0x5a1);
          EnableWindow(pHVar4,BVar28);
          thunk_FUN_00452210(param_1,0x1f53,DAT_00506e04 * 100.0,(byte *)s__5_0f_00500104);
          pcVar18 = CheckDlgButton_exref;
          CheckDlgButton(param_1,0x235a,1);
          uVar30 = 0;
        }
      }
      (*pcVar18)(param_1,0x235b,uVar30);
      (*pcVar18)(param_1,0x235c,0);
      thunk_FUN_004c35b0();
      DAT_0051b855 = 1;
      return 0;
    }
    if (uVar6 < 0x9c45) {
      if (uVar6 != 0x9c44) {
        if (uVar6 == 0x235c) {
          BVar28 = 1;
          DAT_0051b855 = 0;
          _DAT_0051b820 = CONCAT31(_DAT_0051b821,1);
          pHVar4 = GetDlgItem(param_1,0x1f7b);
          EnableWindow(pHVar4,BVar28);
          BVar28 = 1;
          pHVar4 = GetDlgItem(param_1,0x1f53);
          EnableWindow(pHVar4,BVar28);
          BVar28 = 1;
          pHVar4 = GetDlgItem(param_1,0x1f52);
          EnableWindow(pHVar4,BVar28);
          BVar28 = 1;
          pHVar4 = GetDlgItem(param_1,0x1f7b);
          EnableWindow(pHVar4,BVar28);
          BVar28 = 1;
          pHVar4 = GetDlgItem(param_1,0x5a1);
          EnableWindow(pHVar4,BVar28);
          thunk_FUN_00452210(param_1,0x1f53,DAT_00506e04 * 100.0,(byte *)s__5_0f_00500104);
          CheckDlgButton(param_1,0x235a,0);
          CheckDlgButton(param_1,0x235b,0);
          CheckDlgButton(param_1,0x235c,1);
          thunk_FUN_004c35b0();
          DAT_0051b855 = 1;
          return 0;
        }
        if (uVar6 != 0x274c) {
          return 0;
        }
        GetDlgItemTextA(param_1,0x1f70,&DAT_005817c0,0x50);
        SendMessageA(param_1,0x10,0,0);
        return 0;
      }
      uVar6 = thunk_FUN_004ad930();
      if ((char)uVar6 == '\0') {
        iVar29 = MessageBoxA(param_1,s_The_current_recipe_has_been_modi_00500288,s_ProMash_004f4b24,
                             0x33);
        if (iVar29 == 6) {
          if ((DAT_0051b7f4 == '\0') || (DAT_00518885 < 3)) {
            thunk_FUN_004c3390(param_1);
          }
          else {
            MessageBoxA(param_1,s_Sorry__you_can_only_create_or_mo_00500008,s_ProMash_004f4b24,0x40)
            ;
          }
        }
        if (iVar29 == 2) {
          return 0;
        }
      }
      local_100[0] = '\0';
      uVar6 = thunk_FUN_00459190(param_1,(undefined4 *)local_100);
      if (((char)uVar6 != '\0') && (local_100[0] != '\0')) {
        uVar6 = 0xffffffff;
        DAT_00517c90._2_2_ = 1;
        pcVar27 = local_100;
        do {
          pcVar20 = pcVar27;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar20 = pcVar27 + 1;
          cVar3 = *pcVar27;
          pcVar27 = pcVar20;
        } while (cVar3 != '\0');
        uVar6 = ~uVar6;
        pcVar27 = pcVar20 + -uVar6;
        pcVar20 = (char *)&DAT_00586e60;
        for (uVar13 = uVar6 >> 2; pHVar4 = DAT_0057c560, uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined4 *)pcVar20 = *(undefined4 *)pcVar27;
          pcVar27 = pcVar27 + 4;
          pcVar20 = pcVar20 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar20 = *pcVar27;
          pcVar27 = pcVar27 + 1;
          pcVar20 = pcVar20 + 1;
        }
        SendMessageA(pHVar4,0x10,0,0);
        SendMessageA(DAT_0058139c,0x10,0,0);
        SendMessageA(DAT_00581ca0,0x10,0,0);
        DAT_0051b85d = '\0';
        DAT_0051b85e = '\0';
        DAT_0051b85f = '\0';
        thunk_FUN_004acf80();
        thunk_FUN_004acd60();
        DAT_00506e50 = 0xffffffff;
        DAT_00506e54 = 0xffffffff;
        SendDlgItemMessageA(param_1,0x1f5a,0x184,0,0);
        SendDlgItemMessageA(param_1,0x1f59,0x184,0,0);
        uVar30 = thunk_FUN_004aeb90((LPCSTR)&DAT_00586e60);
        if ((char)uVar30 == '\0') {
          MessageBoxA(param_1,s_File_Not_Found__00500274,s_ProMash_004f4b24,0x30);
        }
      }
      SendMessageA(param_1,0x110,0,0);
      return 0;
    }
    if (uVar6 == 0x9c5b) {
      if ((DAT_0051b7f4 == '\0') || (DAT_00518885 < 3)) {
        uVar6 = thunk_FUN_004ad930();
        if ((char)uVar6 == '\0') {
          iVar29 = MessageBoxA(param_1,s_The_current_recipe_has_been_modi_00500288,
                               s_ProMash_004f4b24,0x33);
          if (iVar29 == 6) {
            if ((DAT_0051b7f4 == '\0') || (DAT_00518885 < 3)) {
              thunk_FUN_004c3390(param_1);
            }
            else {
              MessageBoxA(param_1,s_Sorry__you_can_only_create_or_mo_00500008,s_ProMash_004f4b24,
                          0x40);
            }
          }
          pcVar18 = SendMessageA_exref;
          if (iVar29 == 2) {
            return 0;
          }
        }
        (*pcVar18)(DAT_0057c560,0x10,0,0);
        (*pcVar18)(DAT_0058139c,0x10,0,0);
        (*pcVar18)(DAT_00581ca0,0x10,0,0);
        DAT_0051b85d = 0;
        DAT_0051b85e = 0;
        DAT_0051b85f = 0;
        thunk_FUN_004acf80();
        thunk_FUN_004acd60();
        DAT_00517c90._2_2_ = 0;
        DAT_00506e50 = 0xffffffff;
        DAT_00506e54 = 0xffffffff;
        SendDlgItemMessageA(param_1,0x1f5a,0x184,0,0);
        SendDlgItemMessageA(param_1,0x1f59,0x184,0,0);
        thunk_FUN_004b17b0(param_1);
        DAT_00586e60._0_1_ = 0;
        DAT_005817c0 = 0;
        (*pcVar18)(param_1,0x110,0,0);
        return 0;
      }
      goto LAB_004c6818;
    }
    if (uVar6 != 0x9c65) {
      return 0;
    }
switchD_004c45f4_caseD_1f44:
    cVar3 = thunk_FUN_00488180();
    if (cVar3 == '\0') {
      FUN_004e224a(0);
    }
    if ((DAT_0051b7f4 == '\0') || (DAT_00518885 < 3)) {
      GetDlgItemTextA(param_1,0x1f70,&DAT_005817c0,0x50);
      DAT_0051b844 = param_3 == (HDC)0x9c65;
      thunk_FUN_004c3390(param_1);
      return 0;
    }
LAB_004c6818:
    MessageBoxA(param_1,s_Sorry__you_can_only_create_or_mo_00500008,s_ProMash_004f4b24,0x40);
    return 0;
  }
  if (uVar6 == 0x1f5c) {
    if (sVar19 != 0x400) {
      return 0;
    }
    if (DAT_0051b855 == '\0') {
      return 0;
    }
    DAT_0051b855 = 0;
    if (DAT_0051b600 == 0.0) {
      DAT_0051b600 = DAT_00506e00;
    }
    thunk_FUN_004522d0(param_1,0x1f5c,&DAT_00506e00,1.0,100000.0,8);
    if (DAT_00506e00 < 1.0) {
      DAT_00506e00 = 1.0;
      thunk_FUN_00452210(param_1,0x1f5c,0x3f800000,(byte *)s__4_1f_004ff6ac);
    }
    fVar22 = thunk_FUN_00482c30(DAT_00506e00);
    DAT_00506e00 = (float)fVar22;
    if (DAT_00517c90._1_1_ != '\0') {
      pcVar27 = s__4_1f_004ff6ac;
      DAT_00506dfc = DAT_00506e00;
      fVar22 = thunk_FUN_00482be0(DAT_00506e00);
      thunk_FUN_00452210(param_1,8000,(float)fVar22,(byte *)pcVar27);
    }
    if (DAT_0051b804 != 0) {
      thunk_FUN_004af3b0(param_1,DAT_0051b804,DAT_00506e50);
    }
    if (DAT_0051b800 != 0) {
      thunk_FUN_004b0b90(param_1,0,DAT_0051b818 * 0.001 + 1.0);
    }
    fVar22 = thunk_FUN_004b18d0(DAT_0051b804,(float *)&DAT_0051a3b4);
    DAT_00519304 = (float)fVar22;
    pcVar27 = s__4_1f_004ff6ac;
    fVar22 = thunk_FUN_004827c0(DAT_00519304);
    thunk_FUN_00452210(param_1,0x1f50,(float)fVar22,(byte *)pcVar27);
    if (DAT_0051b85c != '\0') {
      thunk_FUN_004c1ff0(param_1,DAT_0051b600,DAT_00506e00);
      SendDlgItemMessageA(param_1,0x1f5a,0x186,DAT_00506e50,0);
      SendDlgItemMessageA(param_1,0x1f59,0x186,DAT_00506e54,0);
      DAT_0051b600 = 0.0;
      thunk_FUN_004c35b0();
      DAT_0051b855 = 1;
      return 0;
    }
LAB_004c46f3:
    if (DAT_0051b800 != 0) {
      thunk_FUN_004afb00(param_1,DAT_0051b800);
      thunk_FUN_004c35b0();
      DAT_0051b855 = 1;
      return 0;
    }
    goto LAB_004c5596;
  }
  if (uVar6 < 0x1f4d) {
    if (uVar6 == 0x1f4c) {
      iVar29 = DAT_0057c44c + DAT_00506e54 * 0x27b;
      if (DAT_00506e54 == 0xffffffff) {
        return 0;
      }
      if (*(float *)(iVar29 + 0x271) <= DAT_00502358) {
        return 0;
      }
      DAT_0051b81c = DAT_0051b81c - *(float *)(iVar29 + 0x277);
      *(float *)(iVar29 + 0x271) = *(float *)(iVar29 + 0x271) - DAT_00502358;
      DAT_0051b814 = DAT_0051b814 - DAT_00502358;
      goto LAB_004c4af8;
    }
    if (uVar6 < 0x5d3) {
      if (uVar6 == 0x5d2) {
        if (DAT_00506df0 != '\0') {
          return 0;
        }
        DAT_00506df0 = 1;
        DAT_00506e54 = 0xffffffff;
        SendDlgItemMessageA(param_1,0x1f59,0x184,0,0);
        if (DAT_0051b800 != 0) {
          thunk_FUN_004afb00(param_1,DAT_0051b800);
          DAT_00506e54 = 0;
          SendDlgItemMessageA(param_1,0x1f59,0x186,0,0);
        }
        CheckDlgButton(param_1,0x5d2,1);
        CheckDlgButton(param_1,0x4af,0);
        SetDlgItemTextA(param_1,0x5d3,&DAT_005000f8);
        return 0;
      }
      if (0x4ae < uVar6) {
        if (uVar6 != 0x4af) {
          if (uVar6 != 0x548) {
            return 0;
          }
          pHVar7 = (HINSTANCE)GetWindowLongA(param_1,-6);
          DialogBoxParamA(pHVar7,s_PREBOILDIALOG_00508118,param_1,(DLGPROC)&LAB_00401046,0);
          return 0;
        }
        if (DAT_00506df0 == '\0') {
          return 0;
        }
        DAT_00506df0 = 0;
        DAT_00506e54 = 0xffffffff;
        SendDlgItemMessageA(param_1,0x1f59,0x184,0,0);
        if (DAT_0051b800 != 0) {
          thunk_FUN_004afb00(param_1,DAT_0051b800);
          DAT_00506e54 = 0;
          SendDlgItemMessageA(param_1,0x1f59,0x186,0,0);
        }
        CheckDlgButton(param_1,0x5d2,0);
        CheckDlgButton(param_1,0x4af,1);
        if (DAT_00517c9d != '\0') {
          SetDlgItemTextA(param_1,0x5d3,&DAT_005000f4);
          return 0;
        }
        SetDlgItemTextA(param_1,0x5d3,&DAT_005000f0);
        return 0;
      }
      if (uVar6 == 0x4ae) {
        DAT_0051b85c = DAT_0051b85c == '\0';
        return 0;
      }
      if (uVar6 != 2) {
        if (uVar6 == 0x19e) {
          GetDlgItemTextA(param_1,0x1f70,&DAT_005817c0,0x50);
          thunk_FUN_004bc940(param_1,'\0');
          return 0;
        }
        if (uVar6 != 0x19f) {
          return 0;
        }
        WinHelpA(param_1,&DAT_00584e80,1,9000);
        return 0;
      }
      SendMessageA(param_1,0x10,1,0);
      return 0;
    }
    switch(uVar6) {
    case 8000:
      if (sVar19 != 0x400) {
        return 0;
      }
      if (DAT_0051b855 == '\0') {
        return 0;
      }
      DAT_0051b855 = 0;
      thunk_FUN_004522d0(param_1,8000,&DAT_00506dfc,1.0,100000.0,8);
      fVar22 = thunk_FUN_00482c30(DAT_00506dfc);
      DAT_00506dfc = (float)fVar22;
      if (DAT_0051b804 != 0) {
        thunk_FUN_004af3b0(param_1,DAT_0051b804,DAT_00506e50);
      }
      if (DAT_0051b800 != 0) {
        thunk_FUN_004b0b90(param_1,0,DAT_0051b818 * 0.001 + 1.0);
      }
      fVar22 = thunk_FUN_004b18d0(DAT_0051b804,(float *)&DAT_0051a3b4);
      DAT_00519304 = (float)fVar22;
      pcVar27 = s__4_1f_004ff6ac;
      fVar22 = thunk_FUN_004827c0(DAT_00519304);
      thunk_FUN_00452210(param_1,0x1f50,(float)fVar22,(byte *)pcVar27);
      break;
    default:
      return 0;
    case 0x1f44:
      goto switchD_004c45f4_caseD_1f44;
    case 0x1f47:
      if (DAT_0051b855 == '\0') {
        return 0;
      }
      pcVar27 = s__4_1f_004ff6ac;
      DAT_0051b855 = 0;
      iVar29 = 0x1f47;
      fVar25 = DAT_0051b81c;
      goto LAB_004c4a44;
    case 0x1f4a:
      if (DAT_00506e54 == 0xffffffff) {
        return 0;
      }
      puVar17 = &DAT_00585920;
      puVar15 = (undefined4 *)(DAT_0057c44c + DAT_00506e54 * 0x27b);
      for (iVar29 = 0x9e; iVar29 != 0; iVar29 = iVar29 + -1) {
        *puVar17 = *puVar15;
        puVar17 = puVar17 + 1;
        puVar15 = puVar15 + 1;
      }
      *(undefined2 *)puVar17 = *(undefined2 *)puVar15;
      *(undefined1 *)((int)puVar17 + 2) = *(undefined1 *)((int)puVar15 + 2);
      DAT_00585b88 = uVar30;
      pHVar7 = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar8 = DialogBoxParamA(pHVar7,s_HOPSHORTTIMEDIALOG_004ffed4,param_1,(DLGPROC)&LAB_004019d8,0)
      ;
      if (IVar8 == 0) {
        return 0;
      }
      iVar29 = DAT_0057c44c + DAT_00506e54 * 0x1fc;
      DAT_0051b81c = DAT_0051b81c - *(float *)(DAT_00506e54 * 0x7f + 0x277 + iVar29);
      puVar15 = &DAT_00585920;
      puVar17 = (undefined4 *)(DAT_00506e54 * 0x7f + iVar29);
      for (iVar9 = 0x9e; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar17 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar17 = puVar17 + 1;
      }
      *(undefined2 *)puVar17 = *(undefined2 *)puVar15;
      *(undefined1 *)((int)puVar17 + 2) = *(undefined1 *)((int)puVar15 + 2);
      thunk_FUN_004b0b00(param_1,DAT_00506e54,0,DAT_0051b818 * 0.001 + 1.0);
      DAT_0051b81c = DAT_0051b81c + *(float *)(DAT_00506e54 * 0x27b + 0x277 + DAT_0057c44c);
      thunk_FUN_004b0ed0(local_200,DAT_00506e54);
      SendDlgItemMessageA(param_1,0x1f59,0x182,DAT_00506e54,0);
      SendDlgItemMessageA(param_1,0x1f59,0x181,DAT_00506e54,(LPARAM)local_200);
      SendDlgItemMessageA(param_1,0x1f59,0x186,DAT_00506e54,(LPARAM)local_200);
      thunk_FUN_00452210(param_1,0x1f47,DAT_0051b81c,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452210(param_1,0x1f72,DAT_0051b814,(byte *)s__0_3f_004ffca0);
      return 0;
    case 0x1f4b:
      if (DAT_00506e54 == 0xffffffff) {
        return 0;
      }
      DAT_00506df4 = DAT_00506e54;
      puVar17 = &DAT_00581120;
      puVar15 = (undefined4 *)(DAT_0057c44c + DAT_00506e54 * 0x27b);
      for (iVar29 = 0x9e; iVar29 != 0; iVar29 = iVar29 + -1) {
        *puVar17 = *puVar15;
        puVar17 = puVar17 + 1;
        puVar15 = puVar15 + 1;
      }
      *(undefined2 *)puVar17 = *(undefined2 *)puVar15;
      *(undefined1 *)((int)puVar17 + 2) = *(undefined1 *)((int)puVar15 + 2);
      pHVar7 = (HINSTANCE)GetWindowLongA(param_1,-6);
      if (DAT_00517c9c == '\0') {
        pcVar27 = s_HOPSHORTEDITDIALOG_004ffe78;
      }
      else {
        pcVar27 = s_HOPSHORTEDITDIALOG1_004ffe90;
      }
      IVar8 = DialogBoxParamA(pHVar7,pcVar27,param_1,(DLGPROC)&LAB_004017c6,0);
      if ((char)IVar8 == '\0') {
        return 0;
      }
      DAT_0051b855 = 0;
      iVar29 = DAT_0057c44c + DAT_00506e54 * 0x1fc;
      DAT_0051b81c = DAT_0051b81c - *(float *)(DAT_00506e54 * 0x7f + 0x277 + iVar29);
      puVar15 = (undefined4 *)(DAT_00506e54 * 0x7f + iVar29);
      DAT_0051b814 = DAT_0051b814 - *(float *)((int)puVar15 + 0x271);
      puVar17 = &DAT_00581120;
      for (iVar29 = 0x9e; iVar29 != 0; iVar29 = iVar29 + -1) {
        *puVar15 = *puVar17;
        puVar17 = puVar17 + 1;
        puVar15 = puVar15 + 1;
      }
      *(undefined2 *)puVar15 = *(undefined2 *)puVar17;
      *(undefined1 *)((int)puVar15 + 2) = *(undefined1 *)((int)puVar17 + 2);
      thunk_FUN_004b0b00(param_1,DAT_00506e54,0,DAT_0051b818 * 0.001 + 1.0);
      iVar29 = DAT_0057c44c + DAT_00506e54 * 0x27b;
      DAT_0051b81c = DAT_0051b81c + *(float *)(iVar29 + 0x277);
      DAT_0051b814 = DAT_0051b814 + *(float *)(iVar29 + 0x271);
      thunk_FUN_004b0ed0(local_200,DAT_00506e54);
      SendDlgItemMessageA(param_1,0x1f59,0x182,DAT_00506e54,0);
      SendDlgItemMessageA(param_1,0x1f59,0x181,DAT_00506e54,(LPARAM)local_200);
      SendDlgItemMessageA(param_1,0x1f59,0x186,DAT_00506e54,(LPARAM)local_200);
      thunk_FUN_00452210(param_1,0x1f47,DAT_0051b81c,(byte *)s__4_1f_004ff6ac);
      goto LAB_004c4a2b;
    }
    goto LAB_004c46f3;
  }
  switch(uVar6) {
  case 0x1f4d:
    if (DAT_00506e54 == 0xffffffff) {
      return 0;
    }
    iVar29 = DAT_0057c44c + DAT_00506e54 * 0x27b;
    DAT_0051b81c = DAT_0051b81c - *(float *)(iVar29 + 0x277);
    *(float *)(iVar29 + 0x271) = DAT_00502358 + *(float *)(iVar29 + 0x271);
    DAT_0051b814 = DAT_00502358 + DAT_0051b814;
LAB_004c4af8:
    thunk_FUN_004b0b00(param_1,DAT_00506e54,0,DAT_0051b818 * 0.001 + 1.0);
    DAT_0051b81c = DAT_0051b81c + *(float *)(DAT_00506e54 * 0x27b + 0x277 + DAT_0057c44c);
    thunk_FUN_004b0ed0(local_200,DAT_00506e54);
    DAT_0051b855 = 0;
    SendDlgItemMessageA(param_1,0x1f59,0x182,DAT_00506e54,0);
    SendDlgItemMessageA(param_1,0x1f59,0x181,DAT_00506e54,(LPARAM)local_200);
    SendDlgItemMessageA(param_1,0x1f59,0x186,DAT_00506e54,(LPARAM)local_200);
    thunk_FUN_00452210(param_1,0x1f47,DAT_0051b81c,(byte *)s__4_1f_004ff6ac);
    pcVar27 = s__0_3f_004ffca0;
    fVar22 = thunk_FUN_00482e90(DAT_0051b814);
    thunk_FUN_00452210(param_1,0x1f72,(float)fVar22,(byte *)pcVar27);
    DAT_0051b855 = 1;
    return 0;
  case 0x1f4e:
    if (DAT_00506e54 == 0xffffffff) {
      return 0;
    }
    if (DAT_0051b800 != 0) {
      SendDlgItemMessageA(param_1,0x1f59,0x182,DAT_00506e54,0);
      if ((int)DAT_00506e54 < (int)(DAT_0051b800 - 1)) {
        iVar29 = DAT_00506e54 * 0x27b;
        WVar14 = DAT_00506e54;
        do {
          WVar14 = WVar14 + 1;
          iVar9 = iVar29 + 0x27b;
          puVar15 = (undefined4 *)(iVar29 + DAT_0057c44c);
          iVar29 = iVar29 + 0x27b;
          puVar17 = (undefined4 *)(iVar9 + DAT_0057c44c);
          for (iVar11 = 0x9e; iVar11 != 0; iVar11 = iVar11 + -1) {
            *puVar15 = *puVar17;
            puVar17 = puVar17 + 1;
            puVar15 = puVar15 + 1;
          }
          *(undefined2 *)puVar15 = *(undefined2 *)puVar17;
          *(undefined1 *)((int)puVar15 + 2) = *(undefined1 *)((int)puVar17 + 2);
        } while ((int)WVar14 < (int)(DAT_0051b800 - 1));
      }
      puVar15 = (undefined4 *)(DAT_0057c44c + DAT_0051b800 * 0x27b);
      for (iVar29 = 0x84; iVar29 != 0; iVar29 = iVar29 + -1) {
        *puVar15 = 0;
        puVar15 = puVar15 + 1;
      }
      *(undefined1 *)puVar15 = 0;
      DAT_0051b800 = DAT_0051b800 - 1;
      DAT_00506e54 = DAT_00506e54 - 1;
      if ((int)DAT_00506e54 < 0) {
        DAT_00506e54 = 0;
      }
      DAT_0051b855 = 0;
      thunk_FUN_004afb00(param_1,DAT_0051b800);
      SendDlgItemMessageA(param_1,0x1f59,0x186,DAT_00506e54,0);
      thunk_FUN_004b0b90(param_1,0,DAT_0051b818 * 0.001 + 1.0);
      pcVar27 = s__0_3f_004ffca0;
      fVar22 = thunk_FUN_00482e90(DAT_0051b814);
      thunk_FUN_00452210(param_1,0x1f72,(float)fVar22,(byte *)pcVar27);
      thunk_FUN_004bfca0(param_1,DAT_0051b800);
      DAT_0051b855 = 1;
      return 0;
    }
    return 0;
  case 0x1f4f:
    pHVar7 = (HINSTANCE)GetWindowLongA(param_1,-6);
    DAT_00502374._0_1_ = 4;
    IVar8 = DialogBoxParamA(pHVar7,s_HOPCHOOSEDIALOG_004ffec0,param_1,(DLGPROC)&LAB_00401834,0);
    WVar14 = DAT_00506e54;
    if (IVar8 != -1) {
      bVar21 = false;
      if ((DAT_00506e54 == 0xffffffff) || ((int)(DAT_0051b800 - 1) <= (int)DAT_00506e54)) {
        local_250 = DAT_0051b800;
        iVar29 = DAT_0051b800 * 0x27b;
        puVar15 = &DAT_005856a0;
        puVar17 = (undefined4 *)(DAT_0057c44c + iVar29);
        for (iVar9 = 0x99; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar17 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar17 = puVar17 + 1;
        }
        *(undefined2 *)puVar17 = *(undefined2 *)puVar15;
      }
      else {
        local_250 = DAT_00506e54;
        bVar21 = true;
        if ((int)DAT_00506e54 < (int)DAT_0051b800) {
          iVar29 = DAT_0051b800 * 0x27b;
          WVar10 = DAT_0051b800;
          WVar12 = DAT_00506e54;
          do {
            if (0 < (int)WVar10) {
              puVar15 = (undefined4 *)(iVar29 + DAT_0057c44c + -0x27b);
              puVar17 = (undefined4 *)(iVar29 + DAT_0057c44c);
              for (iVar9 = 0x9e; iVar9 != 0; iVar9 = iVar9 + -1) {
                *puVar17 = *puVar15;
                puVar15 = puVar15 + 1;
                puVar17 = puVar17 + 1;
              }
              *(undefined2 *)puVar17 = *(undefined2 *)puVar15;
              *(undefined1 *)((int)puVar17 + 2) = *(undefined1 *)((int)puVar15 + 2);
              WVar12 = DAT_00506e54;
            }
            WVar10 = WVar10 - 1;
            iVar29 = iVar29 + -0x27b;
          } while ((int)WVar12 < (int)WVar10);
        }
        iVar29 = WVar14 * 0x27b;
        puVar15 = &DAT_005856a0;
        puVar17 = (undefined4 *)(DAT_0057c44c + iVar29);
        for (iVar9 = 0x99; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar17 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar17 = puVar17 + 1;
        }
        *(undefined2 *)puVar17 = *(undefined2 *)puVar15;
      }
      if (DAT_00517c98 == '\0') {
        *(float *)(DAT_0057c44c + 0x271 + iVar29) = DAT_00502358;
      }
      else {
        *(float *)(DAT_0057c44c + 0x271 + iVar29) = DAT_00502358;
      }
      *(undefined4 *)(DAT_0057c44c + 0x26c + iVar29) = *(undefined4 *)(DAT_0057c44c + 0x37 + iVar29)
      ;
      *(undefined4 *)(DAT_0057c44c + 0x268 + iVar29) = 0x41a00000;
      *(undefined2 *)(DAT_0057c44c + 0x266 + iVar29) = 1;
      *(undefined1 *)(DAT_0057c44c + 0x270 + iVar29) = 2;
      *(undefined2 *)(DAT_0057c44c + 0x275 + iVar29) = (undefined2)DAT_00506e08;
      DAT_005187f8 = 0;
      DAT_005187fa = 0;
      local_248 = iVar29;
      thunk_FUN_004b0b00(param_1,local_250,0,DAT_0051b818 * 0.001 + 1.0);
      DAT_0051b81c = DAT_0051b81c + *(float *)(DAT_0057c44c + 0x277 + iVar29);
      DAT_0051b814 = DAT_0051b814 + *(float *)(DAT_0057c44c + 0x271 + iVar29);
      thunk_FUN_004b0ed0(local_200,local_250);
      if (!bVar21) {
        DAT_00506e54 = DAT_0051b800;
      }
      DAT_0051b800 = DAT_0051b800 + 1;
      DAT_0051b855 = 0;
      thunk_FUN_004afb00(param_1,DAT_0051b800);
      SendDlgItemMessageA(param_1,0x1f59,0x186,DAT_00506e54,(LPARAM)local_200);
      thunk_FUN_00452210(param_1,0x1f47,DAT_0051b81c,(byte *)s__4_1f_004ff6ac);
      pcVar27 = s__0_3f_004ffca0;
      fVar22 = thunk_FUN_00482e90(DAT_0051b814);
      thunk_FUN_00452210(param_1,0x1f72,(float)fVar22,(byte *)pcVar27);
      thunk_FUN_004bfca0(param_1,DAT_0051b800);
      DAT_0051b855 = 1;
      return 0;
    }
    break;
  case 0x1f50:
    if (DAT_0051b855 == '\0') {
      return 0;
    }
    pcVar27 = s__4_1f_004ff6ac;
    DAT_0051b855 = 0;
    fVar22 = thunk_FUN_004827c0(DAT_00519304);
    fVar25 = (float)fVar22;
    iVar29 = 0x1f50;
    goto LAB_004c4a44;
  case 0x1f51:
    if (DAT_0051b855 != '\0') {
      pcVar27 = s__4_3f_005000fc;
      DAT_0051b855 = 0;
      fVar25 = DAT_0051b818 * 0.001 + 1.0;
      iVar29 = 0x1f51;
      goto LAB_004c4a44;
    }
    break;
  case 0x1f53:
    if ((sVar19 == 0x400) && (DAT_0051b855 != '\0')) {
      local_24c = DAT_00506e04 * 100.0;
      DAT_0051b855 = 0;
      thunk_FUN_004522d0(param_1,0x1f53,&local_24c,0.0,100.0,6);
      DAT_00506e04 = local_24c * 0.01;
      if (DAT_00506e04 < 0.0) {
        DAT_00506e04 = 0.0;
        thunk_FUN_00452210(param_1,0x1f53,0,(byte *)s__5_0f_00500104);
      }
      if (1.0 < DAT_00506e04) {
        DAT_00506e04 = 1.0;
        thunk_FUN_00452210(param_1,0x1f53,0x42c80000,(byte *)s__5_0f_00500104);
      }
      if (DAT_0051b804 != 0) {
        thunk_FUN_004af3b0(param_1,DAT_0051b804,DAT_00506e50);
      }
      if (DAT_0051b800 == 0) {
        DAT_0051b855 = 1;
        return 0;
      }
      thunk_FUN_004b0b90(param_1,0,DAT_0051b818 * 0.001 + 1.0);
      if (DAT_0051b800 == 0) {
        DAT_0051b855 = 1;
        return 0;
      }
      thunk_FUN_004afb00(param_1,DAT_0051b800);
      DAT_0051b855 = 1;
      return 0;
    }
    break;
  case 0x1f54:
    if (DAT_00506e50 != 0xffffffff) {
      puVar15 = (undefined4 *)(DAT_00581dcc + DAT_00506e50 * 0x211);
      puVar17 = &DAT_00581940;
      for (iVar29 = 0x84; iVar29 != 0; iVar29 = iVar29 + -1) {
        *puVar17 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar17 = puVar17 + 1;
      }
      *(undefined1 *)puVar17 = *(undefined1 *)puVar15;
      pHVar7 = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar8 = DialogBoxParamA(pHVar7,s_MALTSHORTEDITDIALOG_004ffea8,param_1,(DLGPROC)&LAB_004011f9,0
                             );
      if (IVar8 != 0) {
        puVar15 = &DAT_00581940;
        puVar17 = (undefined4 *)(DAT_00581dcc + DAT_00506e50 * 0x211);
        for (iVar29 = 0x84; iVar29 != 0; iVar29 = iVar29 + -1) {
          *puVar17 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar17 = puVar17 + 1;
        }
        *(undefined1 *)puVar17 = *(undefined1 *)puVar15;
        thunk_FUN_004aeea0();
        thunk_FUN_004b0c80(local_200,DAT_00506e50);
        SendDlgItemMessageA(param_1,0x1f5a,0x182,DAT_00506e50,0);
        SendDlgItemMessageA(param_1,0x1f5a,0x181,DAT_00506e50,(LPARAM)local_200);
        thunk_FUN_004af850(param_1,DAT_0051b804);
        SendDlgItemMessageA(param_1,0x1f5a,0x186,DAT_00506e50,(LPARAM)local_200);
        thunk_FUN_004aef60(DAT_0051b804);
        thunk_FUN_00452210(param_1,0x1f51,DAT_0051b818 * 0.001 + 1.0,(byte *)s__4_3f_005000fc);
        pcVar27 = s__4_2f_004ffc38;
        fVar22 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
        thunk_FUN_00452210(param_1,0x1f74,(float)fVar22,(byte *)pcVar27);
        fVar25 = DAT_0051b80c;
        if (DAT_00517c99 == '\0') {
          fVar25 = DAT_0051b80c * 0.4536;
        }
        thunk_FUN_00452210(param_1,0x1f71,fVar25,(byte *)s__0_3f_004ffca0);
        thunk_FUN_004b0b90(param_1,0,DAT_0051b818 * 0.001 + 1.0);
        fVar22 = thunk_FUN_004b18d0(DAT_0051b804,(float *)&DAT_0051a3b4);
        DAT_00519304 = (float)fVar22;
        pcVar27 = s__4_1f_004ff6ac;
        fVar22 = thunk_FUN_004827c0(DAT_00519304);
        thunk_FUN_00452210(param_1,0x1f50,(float)fVar22,(byte *)pcVar27);
        thunk_FUN_004c35b0();
        return 0;
      }
    }
    break;
  case 0x1f55:
    iVar29 = DAT_00581dcc + DAT_00506e50 * 0x210;
    pfVar2 = (float *)(DAT_00506e50 + 0x209 + iVar29);
    if (DAT_00506e50 == 0xffffffff) {
      return 0;
    }
    if (*(float *)(DAT_00506e50 + 0x209 + iVar29) <= DAT_00502354) {
      return 0;
    }
    DAT_0051b855 = 0;
    *pfVar2 = *pfVar2 - DAT_00502354;
    iVar29 = DAT_00581dcc + DAT_00506e50 * 0x211;
    if ((*(char *)(iVar29 + 0xa5) == '\x01') ||
       ((*(char *)(iVar29 + 0xa5) == '\x04' && (*(char *)(iVar29 + 0xa6) != '\0')))) {
      fVar25 = (((*(float *)(iVar29 + 0xa7) - 1.0) * 1000.0 * *(float *)(iVar29 + 0x209)) /
               DAT_00506e00) * DAT_00506e04;
    }
    else {
      fVar25 = ((*(float *)(iVar29 + 0xa7) - 1.0) * 1000.0 * *(float *)(iVar29 + 0x209)) /
               DAT_00506e00;
    }
    *(float *)(iVar29 + 0x20d) = fVar25;
    thunk_FUN_004aeea0();
    thunk_FUN_004b0c80(local_200,DAT_00506e50);
    SendDlgItemMessageA(param_1,0x1f5a,0x182,DAT_00506e50,0);
    SendDlgItemMessageA(param_1,0x1f5a,0x181,DAT_00506e50,(LPARAM)local_200);
    thunk_FUN_004af850(param_1,DAT_0051b804);
    SendDlgItemMessageA(param_1,0x1f5a,0x186,DAT_00506e50,(LPARAM)local_200);
    thunk_FUN_004aef60(DAT_0051b804);
    thunk_FUN_00452210(param_1,0x1f51,DAT_0051b818 * 0.001 + 1.0,(byte *)s__4_3f_005000fc);
    pcVar27 = s__4_2f_004ffc38;
    fVar22 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
    thunk_FUN_00452210(param_1,0x1f74,(float)fVar22,(byte *)pcVar27);
    fVar25 = DAT_0051b80c;
    if (DAT_00517c99 == '\0') {
      fVar25 = DAT_0051b80c * 0.4536;
    }
    thunk_FUN_00452210(param_1,0x1f71,fVar25,(byte *)s__0_3f_004ffca0);
    thunk_FUN_004b0b90(param_1,0,DAT_0051b818 * 0.001 + 1.0);
    fVar22 = thunk_FUN_004b18d0(DAT_0051b804,(float *)&DAT_0051a3b4);
    goto LAB_004c5580;
  case 0x1f56:
    if (DAT_00506e50 == 0xffffffff) {
      return 0;
    }
    DAT_0051b855 = 0;
    iVar29 = DAT_00581dcc + DAT_00506e50 * 0x210;
    *(float *)(DAT_00506e50 + 0x209 + iVar29) =
         DAT_00502354 + *(float *)(DAT_00506e50 + 0x209 + iVar29);
    iVar29 = DAT_00581dcc + DAT_00506e50 * 0x210;
    cVar3 = *(char *)(DAT_00506e50 + 0xa5 + iVar29);
    iVar29 = DAT_00506e50 + iVar29;
    if ((cVar3 == '\x01') || ((cVar3 == '\x04' && (*(char *)(iVar29 + 0xa6) != '\0')))) {
      fVar25 = (((*(float *)(iVar29 + 0xa7) - 1.0) * 1000.0 * *(float *)(iVar29 + 0x209)) /
               DAT_00506e00) * DAT_00506e04;
    }
    else {
      fVar25 = ((*(float *)(iVar29 + 0xa7) - 1.0) * 1000.0 * *(float *)(iVar29 + 0x209)) /
               DAT_00506e00;
    }
    *(float *)(iVar29 + 0x20d) = fVar25;
    thunk_FUN_004aeea0();
    thunk_FUN_004b0c80(local_200,DAT_00506e50);
    SendDlgItemMessageA(param_1,0x1f5a,0x182,DAT_00506e50,0);
    SendDlgItemMessageA(param_1,0x1f5a,0x181,DAT_00506e50,(LPARAM)local_200);
    thunk_FUN_004af850(param_1,DAT_0051b804);
    SendDlgItemMessageA(param_1,0x1f5a,0x186,DAT_00506e50,(LPARAM)local_200);
    thunk_FUN_004aef60(DAT_0051b804);
    thunk_FUN_00452210(param_1,0x1f51,DAT_0051b818 * 0.001 + 1.0,(byte *)s__4_3f_005000fc);
    pcVar27 = s__4_2f_004ffc38;
    fVar22 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
    thunk_FUN_00452210(param_1,0x1f74,(float)fVar22,(byte *)pcVar27);
    fVar25 = DAT_0051b80c;
    if (DAT_00517c99 == '\0') {
      fVar25 = DAT_0051b80c * 0.4536;
    }
    thunk_FUN_00452210(param_1,0x1f71,fVar25,(byte *)s__0_3f_004ffca0);
    thunk_FUN_004b0b90(param_1,0,DAT_0051b818 * 0.001 + 1.0);
    fVar22 = thunk_FUN_004b18d0(DAT_0051b804,(float *)&DAT_0051a3b4);
LAB_004c5580:
    DAT_00519304 = (float)fVar22;
    pcVar27 = s__4_1f_004ff6ac;
    fVar22 = thunk_FUN_004827c0(DAT_00519304);
    thunk_FUN_00452210(param_1,0x1f50,(float)fVar22,(byte *)pcVar27);
LAB_004c5596:
    thunk_FUN_004c35b0();
    DAT_0051b855 = 1;
    return 0;
  case 0x1f57:
    if (DAT_00506e50 == 0xffffffff) {
      return 0;
    }
    if (DAT_0051b804 == 0) {
      return 0;
    }
    DAT_0051b855 = 0;
    SendDlgItemMessageA(param_1,0x1f5a,0x182,DAT_00506e50,0);
    if ((int)DAT_00506e50 < (int)(DAT_0051b804 - 1)) {
      iVar29 = DAT_00506e50 * 0x211;
      WVar14 = DAT_00506e50;
      do {
        WVar14 = WVar14 + 1;
        iVar9 = iVar29 + 0x211;
        puVar15 = (undefined4 *)(iVar29 + DAT_00581dcc);
        iVar29 = iVar29 + 0x211;
        puVar17 = (undefined4 *)(iVar9 + DAT_00581dcc);
        for (iVar11 = 0x84; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar15 = *puVar17;
          puVar17 = puVar17 + 1;
          puVar15 = puVar15 + 1;
        }
        *(undefined1 *)puVar15 = *(undefined1 *)puVar17;
      } while ((int)WVar14 < (int)(DAT_0051b804 - 1));
    }
    puVar15 = (undefined4 *)(DAT_00581dcc + DAT_0051b804 * 0x211);
    for (iVar29 = 0x84; iVar29 != 0; iVar29 = iVar29 + -1) {
      *puVar15 = 0;
      puVar15 = puVar15 + 1;
    }
    *(undefined1 *)puVar15 = 0;
    DAT_0051b804 = DAT_0051b804 - 1;
    DAT_00506e50 = DAT_00506e50 - 1;
    if ((int)DAT_00506e50 < 0) {
      DAT_00506e50 = 0;
    }
    thunk_FUN_004af850(param_1,DAT_0051b804);
    SendDlgItemMessageA(param_1,0x1f5a,0x186,DAT_00506e50,0);
    thunk_FUN_004aef60(DAT_0051b804);
    goto LAB_004c4f53;
  case 0x1f58:
    pHVar7 = (HINSTANCE)GetWindowLongA(param_1,-6);
    IVar8 = DialogBoxParamA(pHVar7,s_MALTCHOOSEDIALOG_004ffe50,param_1,(DLGPROC)&LAB_00401451,0);
    WVar10 = DAT_0051b804;
    WVar14 = DAT_00506e50;
    if (IVar8 == -1) {
      return 0;
    }
    bVar21 = false;
    if ((DAT_00506e50 == 0xffffffff) || ((int)(DAT_0051b804 - 1) <= (int)DAT_00506e50)) {
      iVar29 = DAT_0051b804 * 0x211;
      puVar15 = &DAT_005863e0;
      puVar17 = (undefined4 *)(DAT_00581dcc + iVar29);
      for (iVar9 = 0x82; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar17 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar17 = puVar17 + 1;
      }
      *(undefined1 *)puVar17 = *(undefined1 *)puVar15;
    }
    else {
      WVar10 = DAT_0051b804 + 1;
      bVar21 = true;
      DAT_0051b804 = WVar10;
      if ((int)DAT_00506e50 < (int)WVar10) {
        iVar29 = WVar10 * 0x211;
        WVar12 = DAT_00506e50;
        do {
          if (0 < (int)WVar10) {
            puVar15 = (undefined4 *)(iVar29 + DAT_00581dcc + -0x211);
            puVar17 = (undefined4 *)(iVar29 + DAT_00581dcc);
            for (iVar9 = 0x84; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar17 = *puVar15;
              puVar15 = puVar15 + 1;
              puVar17 = puVar17 + 1;
            }
            *(undefined1 *)puVar17 = *(undefined1 *)puVar15;
            WVar12 = DAT_00506e50;
          }
          WVar10 = WVar10 - 1;
          iVar29 = iVar29 + -0x211;
        } while ((int)WVar12 < (int)WVar10);
      }
      iVar29 = WVar14 * 0x211;
      puVar15 = &DAT_005863e0;
      puVar17 = (undefined4 *)(DAT_00581dcc + iVar29);
      for (iVar9 = 0x82; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar17 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar17 = puVar17 + 1;
      }
      *(undefined1 *)puVar17 = *(undefined1 *)puVar15;
      WVar10 = WVar14;
    }
    *(float *)(DAT_00581dcc + 0x209 + iVar29) = DAT_00502354;
    cVar3 = *(char *)(DAT_00581dcc + 0xa5 + iVar29);
    if ((cVar3 == '\x01') ||
       ((cVar3 == '\x04' && (*(char *)(DAT_00581dcc + 0xa6 + iVar29) != '\0')))) {
      fVar25 = (((*(float *)(DAT_00581dcc + 0xa7 + iVar29) - 1.0) * 1000.0 *
                *(float *)(DAT_00581dcc + 0x209 + iVar29)) / DAT_00506e00) * DAT_00506e04;
    }
    else {
      fVar25 = ((*(float *)(DAT_00581dcc + 0xa7 + iVar29) - 1.0) * 1000.0 *
               *(float *)(DAT_00581dcc + 0x209 + iVar29)) / DAT_00506e00;
    }
    *(float *)(DAT_00581dcc + 0x20d + iVar29) = fVar25;
    DAT_0051b818 = DAT_0051b818 + *(float *)(DAT_00581dcc + 0x20d + iVar29);
    if (!bVar21) {
      WVar10 = WVar10 + 1;
      DAT_00506e50 = DAT_0051b804;
      DAT_0051b804 = DAT_0051b804 + 1;
    }
    thunk_FUN_004b0c80(local_200,WVar10);
    thunk_FUN_004af850(param_1,DAT_0051b804);
    SendDlgItemMessageA(param_1,0x1f5a,0x186,DAT_00506e50,(LPARAM)local_200);
    DAT_0051b855 = 0;
LAB_004c4f53:
    thunk_FUN_00452210(param_1,0x1f51,DAT_0051b818 * 0.001 + 1.0,(byte *)s__4_3f_005000fc);
    pcVar27 = s__4_2f_004ffc38;
    fVar22 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
    thunk_FUN_00452210(param_1,0x1f74,(float)fVar22,(byte *)pcVar27);
    fVar25 = DAT_0051b80c;
    if (DAT_00517c99 == '\0') {
      fVar25 = DAT_0051b80c * 0.4536;
    }
    thunk_FUN_00452210(param_1,0x1f71,fVar25,(byte *)s__0_3f_004ffca0);
    thunk_FUN_004b0b90(param_1,0,DAT_0051b818 * 0.001 + 1.0);
    fVar22 = thunk_FUN_004b18d0(DAT_0051b804,(float *)&DAT_0051a3b4);
    DAT_00519304 = (float)fVar22;
    pcVar27 = s__4_1f_004ff6ac;
    fVar22 = thunk_FUN_004827c0(DAT_00519304);
    thunk_FUN_00452210(param_1,0x1f50,(float)fVar22,(byte *)pcVar27);
    thunk_FUN_004bfbb0(param_1,DAT_0051b804);
    thunk_FUN_004c35b0();
    DAT_0051b855 = 1;
    return 0;
  }
  return 0;
}

