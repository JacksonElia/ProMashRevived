/* Address: 004cabf0; Ghidra reconstructed reference code. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004cabf0(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  char cVar1;
  HWND pHVar2;
  HBRUSH h;
  HGDIOBJ h_00;
  HINSTANCE pHVar3;
  INT_PTR IVar4;
  undefined3 uVar7;
  HWND pHVar5;
  undefined4 uVar6;
  uint uVar8;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  char *pcVar15;
  bool bVar16;
  float10 fVar17;
  longlong lVar18;
  UINT Msg;
  int iVar19;
  WPARAM WVar20;
  BOOL BVar21;
  LONG LVar22;
  LPARAM lParam;
  float fVar23;
  byte *pbVar24;
  char *pcVar25;
  int local_24c;
  tagPAINTSTRUCT local_240;
  char local_200 [256];
  CHAR local_100 [240];
  HWND pHStack_10;
  
  pcVar11 = GetDlgItem_exref;
  if (0x111 < param_2) {
    if (param_2 == 0x115) {
      pHVar2 = GetDlgItem(param_1,0x4a1);
      if (param_4 == pHVar2) {
        thunk_FUN_004520e0(param_1,0x2cb,&DAT_00508128,0,0xd4,1,3,(int)param_3,&DAT_004ffa78);
        if (DAT_00517c97 == '\0') {
          lVar18 = __ftol();
          DAT_00508128 = (int)lVar18;
        }
        if (DAT_00508128 < 0) {
          DAT_00508128 = 0;
          pbVar24 = &DAT_004ffa78;
          lVar18 = __ftol();
          thunk_FUN_00452280(param_1,0x2cb,(int)lVar18,pbVar24);
        }
        thunk_FUN_004c9d60(param_1);
        SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
      }
      pHVar2 = GetDlgItem(param_1,0x49c);
      if (param_4 == pHVar2) {
        thunk_FUN_004520e0(param_1,0x49b,&DAT_0056fa40 + DAT_0050813c * 0x49,0,0xd4,1,3,(int)param_3
                           ,&DAT_004ffa78);
        WVar20 = DAT_0050813c;
        if (DAT_00517c97 == '\0') {
          lVar18 = __ftol();
          (&DAT_0056fa40)[WVar20 * 0x49] = (int)lVar18;
          pcVar11 = GetDlgItem_exref;
        }
        if ((int)(&DAT_0056fa40)[WVar20 * 0x49] < 0) {
          (&DAT_0056fa40)[WVar20 * 0x49] = 0;
        }
        (&DAT_0056fa44)[WVar20 * 0x49] = (&DAT_0056fa40)[WVar20 * 0x49];
        thunk_FUN_004c9d60(param_1);
        SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
        pbVar24 = &DAT_004ffa78;
        thunk_FUN_00482e40();
        lVar18 = __ftol();
        thunk_FUN_00452280(param_1,0x2be,(int)lVar18,pbVar24);
        pbVar24 = &DAT_004ffa78;
        thunk_FUN_00482e40();
        lVar18 = __ftol();
        thunk_FUN_00452280(param_1,0x2c3,(int)lVar18,pbVar24);
      }
      pHVar2 = (HWND)(*pcVar11)(param_1,0x2c0);
      if (param_4 == pHVar2) {
        thunk_FUN_004520e0(param_1,0x2be,&DAT_0056fa44 + DAT_0050813c * 0x49,0,0xd4,1,3,(int)param_3
                           ,&DAT_004ffa78);
        WVar20 = DAT_0050813c;
        if (DAT_00517c97 == '\0') {
          lVar18 = __ftol();
          (&DAT_0056fa44)[WVar20 * 0x49] = (int)lVar18;
          pcVar11 = GetDlgItem_exref;
        }
        if ((int)(&DAT_0056fa44)[WVar20 * 0x49] < 0) {
          (&DAT_0056fa44)[WVar20 * 0x49] = 0;
        }
        thunk_FUN_004c9d60(param_1);
        SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
        param_4 = (HWND)0x115;
      }
      pHVar2 = (HWND)(*pcVar11)(param_1,0x2c2);
      if (param_4 == pHVar2) {
        thunk_FUN_004520e0(param_1,0x2c1,&DAT_0056fa4c + DAT_0050813c * 0x49,0,500,1,3,(int)param_3,
                           &DAT_004ffa78);
        WVar20 = DAT_0050813c;
        iVar19 = (&DAT_0056fa4c)[DAT_0050813c * 0x49];
        if (iVar19 < 0) {
          (&DAT_0056fa4c)[DAT_0050813c * 0x49] = 0;
        }
        thunk_FUN_004d0630((int)(&DAT_0056f940 + WVar20 * 0x49),
                           (char *)(local_240.rgbReserved + 0x10),
                           CONCAT31((int3)((uint)iVar19 >> 8),DAT_00517c97),DAT_00517c96);
        SendDlgItemMessageA(param_1,0x4a5,0x182,DAT_0050813c,(LPARAM)(local_240.rgbReserved + 0x10))
        ;
        SendDlgItemMessageA(param_1,0x4a5,0x181,DAT_0050813c,(LPARAM)(local_240.rgbReserved + 0x10))
        ;
        SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
      }
      pHVar2 = (HWND)(*pcVar11)(param_1,0x2c8);
      if (param_4 == pHVar2) {
        thunk_FUN_004520e0(param_1,0x2c7,&DAT_0056fa50 + DAT_0050813c * 0x49,0,500,1,3,(int)param_3,
                           &DAT_004ffa78);
        WVar20 = DAT_0050813c;
        iVar19 = (&DAT_0056fa50)[DAT_0050813c * 0x49];
        if (iVar19 < 0) {
          (&DAT_0056fa50)[DAT_0050813c * 0x49] = 0;
        }
        thunk_FUN_004d0630((int)(&DAT_0056f940 + WVar20 * 0x49),(char *)(local_240.rgbReserved + 8),
                           CONCAT31((int3)((uint)iVar19 >> 8),DAT_00517c97),DAT_00517c96);
        SendDlgItemMessageA(param_1,0x4a5,0x182,DAT_0050813c,(LPARAM)(local_240.rgbReserved + 8));
        SendDlgItemMessageA(param_1,0x4a5,0x181,DAT_0050813c,(LPARAM)(local_240.rgbReserved + 8));
        SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
      }
      pHVar2 = (HWND)(*pcVar11)(param_1,0x2c4);
      if (param_4 == pHVar2) {
        thunk_FUN_004520e0(param_1,0x2c3,&DAT_0056fa48 + DAT_0050813c * 0x49,0,0xd4,1,3,(int)param_3
                           ,&DAT_004ffa78);
        WVar20 = DAT_0050813c;
        if (DAT_00517c97 == '\0') {
          lVar18 = __ftol();
          (&DAT_0056fa48)[WVar20 * 0x49] = (int)lVar18;
          pcVar11 = GetDlgItem_exref;
        }
        if ((int)(&DAT_0056fa48)[WVar20 * 0x49] < 0) {
          (&DAT_0056fa48)[WVar20 * 0x49] = 0;
        }
        thunk_FUN_004c9d60(param_1);
        SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
        param_4 = pHStack_10;
      }
      pHVar2 = (HWND)(*pcVar11)(param_1,0x42f);
      if (param_4 == pHVar2) {
        thunk_FUN_00451f50(param_1,0x42e,&DAT_00576c88,0.0,100000.0,0.25,5,(int)param_3,
                           (byte *)s__2_2f_004ff9a4);
        fVar17 = thunk_FUN_00482c30(DAT_00576c88);
        DAT_00576c88 = (float)fVar17;
        if (fVar17 < (float10)0.0) {
          DAT_00576c88 = 0.0;
          thunk_FUN_00452210(param_1,0x42e,0,(byte *)s__2_2f_004ff9a4);
        }
      }
      pHVar2 = (HWND)(*pcVar11)(param_1,0x3fd);
      if (param_4 == pHVar2) {
        thunk_FUN_00451f50(param_1,0x41e,&DAT_004f4a3c,1.0,2.0,0.001,6,(int)param_3,
                           (byte *)s__6_4f_005067e8);
        if (DAT_004f4a3c < 1.0) {
          DAT_004f4a3c = 1.0;
          thunk_FUN_00452210(param_1,0x41e,0x3f800000,(byte *)s__6_3f_004ff73c);
        }
        fVar17 = thunk_FUN_00442b90(DAT_004f4a3c);
        DAT_0056f808 = (float)fVar17;
        thunk_FUN_00452210(param_1,0x41f,DAT_0056f808,(byte *)s__6_2f_004ff69c);
      }
      pHVar2 = (HWND)(*pcVar11)(param_1,0x3fe);
      if (param_4 == pHVar2) {
        thunk_FUN_00451f50(param_1,0x41f,&DAT_0056f808,1.0,100.0,0.1,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        if (DAT_0056f808 < 1.0) {
          DAT_0056f808 = 1.0;
          thunk_FUN_00452210(param_1,0x41f,0x3f800000,(byte *)s__6_2f_004ff69c);
        }
        fVar17 = thunk_FUN_00442bd0(DAT_0056f808);
        DAT_004f4a3c = (float)fVar17;
        thunk_FUN_00452210(param_1,0x41e,DAT_004f4a3c,(byte *)s__6_3f_004ff73c);
      }
      pHVar2 = (HWND)(*pcVar11)(param_1,0x3ef);
      if ((param_4 == pHVar2) &&
         (thunk_FUN_00451f50(param_1,0x3ee,&DAT_00581939,0.0,100000.0,0.25,5,(int)param_3,
                             (byte *)s__2_2f_004ff9a4), DAT_00581939 < 0.0)) {
        DAT_00581939 = 0.0;
        thunk_FUN_00452210(param_1,0x3ee,0,(byte *)s__2_2f_004ff9a4);
      }
      pHVar2 = (HWND)(*pcVar11)(param_1,0x401);
      if ((param_4 == pHVar2) &&
         (thunk_FUN_00451f50(param_1,0x420,&DAT_004f4a30,3.0,10.0,0.05,6,(int)param_3,
                             (byte *)s__4_2f_004ffc38), DAT_004f4a30 < 3.0)) {
        DAT_004f4a30 = 3.0;
        thunk_FUN_00452210(param_1,0x420,0x40400000,(byte *)s__4_2f_004ffc38);
      }
      pHVar2 = (HWND)(*pcVar11)(param_1,0x3fa);
      if (param_4 == pHVar2) {
        DAT_0051c000 = 0;
        thunk_FUN_00451f50(param_1,0x3fc,&DAT_00519274,0.0,100.0,0.05,5,(int)param_3,
                           (byte *)s__2_2f_004ff9a4);
        if (DAT_00519274 < 0.0) {
          DAT_00519274 = 0.0;
          thunk_FUN_00452210(param_1,0x3fc,0,(byte *)s__2_2f_004ff9a4);
        }
        pcVar25 = s__2_2f_004ff9a4;
        fVar17 = thunk_FUN_00482be0(DAT_00576c88);
        thunk_FUN_00452210(param_1,0x42e,(float)fVar17,(byte *)pcVar25);
        if (DAT_00517c96 == '\0') {
          DAT_00581939 = DAT_0051b810 * 0.4536 * DAT_00519274 * 1.0567125;
        }
        else {
          DAT_00581939 = DAT_0051b810 * DAT_00519274;
        }
        DAT_00576c88 = DAT_00581939 * 0.25;
        thunk_FUN_00452210(param_1,0x3ee,DAT_00581939,(byte *)s__2_2f_004ff9a4);
        thunk_FUN_004c9d60(param_1);
        SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
        DAT_0051c000 = 1;
        return 0;
      }
      return 0;
    }
    if (param_2 != 0x133) {
      if (param_2 == 0x134) {
        SetTextColor(param_3,DAT_0050239c);
        SetBkColor(param_3,DAT_00502398);
        return DAT_00586a00;
      }
      return 0;
    }
    pHVar2 = GetDlgItem(param_1,0x2c5);
    if ((param_4 != pHVar2) && (pHVar2 = GetDlgItem(param_1,0x2c9), param_4 != pHVar2)) {
      SetTextColor(param_3,DAT_005023ac);
      SetBkColor(param_3,DAT_005023a8);
      return DAT_0058454c;
    }
    SetTextColor(param_3,DAT_0050238c);
    SetBkColor(param_3,DAT_00502388);
    return DAT_00585908;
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
      DAT_0051c000 = 0;
      DAT_00508134 = 1;
      DAT_0051c008 = 0;
      DAT_0051c009 = 0;
      thunk_FUN_004c9d60((HWND)0x0);
      thunk_FUN_0043ed10();
      thunk_FUN_00466cb0(param_1,(float *)&DAT_0059aa60,DAT_00517c96,'\0','\x01','\x01');
      SendMessageA(DAT_005993bc,0x111,0x1b59,0);
      pHVar2 = DAT_0058590c;
      if (DAT_00519268 == '\0') {
        pHVar2 = DAT_005869fc;
      }
      SendMessageA(pHVar2,0x111,0x2329,0);
      DestroyWindow(DAT_0056f7f8);
      DestroyWindow(param_1);
      return 0;
    }
    if (param_2 == 0x110) {
      DAT_0051c008 = 0;
      thunk_FUN_004c9870();
      DAT_0051bff0 = DAT_00588f7c;
      SendDlgItemMessageA(param_1,0x4a5,0x192,8,0x508140);
      if (DAT_00517c96 == '\0') {
        SetDlgItemTextA(param_1,0x4f8,s_Grain_kg_005084e4);
        if (DAT_00502350 == '\0') {
          pcVar25 = s_Dough_In_Mash_Liters_005068d4;
        }
        else {
          pcVar25 = s_Dough_In_Mash_Hectoliters_0050689c;
        }
        SetDlgItemTextA(param_1,0x4f9,pcVar25);
        SetDlgItemTextA(param_1,0x4fa,s_L_Water_KG_Grain_Ratio_005084c8);
        if (DAT_00517c97 == '\0') {
          pcVar25 = s_All_Temperatures_are_Degrees_Cel_0050841c;
        }
        else {
          pcVar25 = s_All_Temperatures_are_Degrees_Fah_00508470;
        }
      }
      else {
        SetDlgItemTextA(param_1,0x4f8,s_Grain_LBS_0050864c);
        if (DAT_00502350 == '\0') {
          pcVar25 = s_Dough_In_Mash_Gallons_00506990;
        }
        else {
          pcVar25 = s_Dough_In_Mash_Barrels_00506944;
        }
        SetDlgItemTextA(param_1,0x4f9,pcVar25);
        SetDlgItemTextA(param_1,0x4fa,s_QTS_Water_LBS_Grain_Ratio_00506900);
        if (DAT_00517c97 == '\0') {
          if (DAT_00502350 == '\0') {
            pcVar25 = s_All_Temperatures_are_Degrees_Cel_00508548;
          }
          else {
            pcVar25 = s_All_Temperatures_are_Degrees_Cel_005084f0;
          }
        }
        else if (DAT_00502350 == '\0') {
          pcVar25 = s_All_Temperatures_are_Degrees_Fah_005085f4;
        }
        else {
          pcVar25 = s_All_Temperatures_are_Degrees_Fah_0050859c;
        }
      }
      SetDlgItemTextA(param_1,0x4fb,pcVar25);
      thunk_FUN_004aeef0();
      if (0.0 < DAT_00519274) {
        DAT_00576c88 = DAT_0051b810 * DAT_00519274 * 0.25;
        DAT_00581939 = DAT_00576c88 * 4.0;
      }
      else {
        DAT_00576c88 = DAT_00581939 * 0.25;
        if ((DAT_0051b810 <= 0.0) || (DAT_00581939 <= 0.0)) {
          DAT_00519274 = 0.0;
        }
        else {
          DAT_00519274 = DAT_00581939 / DAT_0051b810;
        }
      }
      pcVar25 = s__2_2f_004ff9a4;
      fVar17 = thunk_FUN_00482be0(DAT_00576c88);
      thunk_FUN_00452210(param_1,0x42e,(float)fVar17,(byte *)pcVar25);
      fVar23 = DAT_0051b810;
      if (DAT_00517c96 == '\0') {
        fVar23 = DAT_0051b810 * 0.4536;
      }
      thunk_FUN_00452210(param_1,0x2c5,fVar23,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x3ee,DAT_00581939,(byte *)s__2_2f_004ff9a4);
      thunk_FUN_00452210(param_1,0x41e,DAT_004f4a3c,(byte *)s__6_3f_004ff73c);
      fVar23 = DAT_00519274;
      if (DAT_00517c96 == '\0') {
        if (DAT_0051b810 <= 0.0) {
          fVar23 = 0.0;
        }
        else {
          fVar23 = (DAT_00581939 * 0.25 * 3.7853) / (DAT_0051b810 * 0.4536);
        }
      }
      thunk_FUN_00452210(param_1,0x3fc,fVar23,(byte *)s__2_2f_004ff9a4);
      fVar17 = thunk_FUN_00442b90(DAT_004f4a3c);
      DAT_0056f808 = (float)fVar17;
      thunk_FUN_00452210(param_1,0x41f,DAT_0056f808,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x420,DAT_004f4a30,(byte *)s__4_2f_004ffc38);
      DAT_0050813c = 0;
      _DAT_00508138 = 0xffffffff;
      pbVar24 = &DAT_004ffa78;
      thunk_FUN_00482e40();
      lVar18 = __ftol();
      thunk_FUN_00452280(param_1,0x2cb,(int)lVar18,pbVar24);
      pbVar24 = &DAT_004ffa78;
      thunk_FUN_00482e40();
      lVar18 = __ftol();
      thunk_FUN_00452280(param_1,0x2c3,(int)lVar18,pbVar24);
      pbVar24 = &DAT_004ffa78;
      thunk_FUN_00482e40();
      lVar18 = __ftol();
      thunk_FUN_00452280(param_1,0x49b,(int)lVar18,pbVar24);
      pbVar24 = &DAT_004ffa78;
      thunk_FUN_00482e40();
      lVar18 = __ftol();
      thunk_FUN_00452280(param_1,0x2be,(int)lVar18,pbVar24);
      thunk_FUN_00452210(param_1,0x2c9,DAT_0051bff0,(byte *)s__4_2f_004ffc38);
      CheckDlgButton(param_1,0x4a6,0);
      thunk_FUN_00452280(param_1,0x2c1,(&DAT_0056fa4c)[DAT_0050813c * 0x49],&DAT_004ffa78);
      thunk_FUN_00452280(param_1,0x2c7,(&DAT_0056fa50)[DAT_0050813c * 0x49],&DAT_004ffa78);
      SetDlgItemTextA(param_1,0x2ca,(LPCSTR)&DAT_0056f820);
      thunk_FUN_004c9d60(param_1);
      SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
      BVar21 = 0;
      pHVar2 = GetDlgItem(param_1,0x2c3);
      EnableWindow(pHVar2,BVar21);
      BVar21 = 0;
      pHVar2 = GetDlgItem(param_1,0x2c4);
      EnableWindow(pHVar2,BVar21);
      BVar21 = 0;
      pHVar2 = GetDlgItem(param_1,0x499);
      EnableWindow(pHVar2,BVar21);
      CheckDlgButton(param_1,0x499,0);
      CheckDlgButton(param_1,0x49a,1);
      if (DAT_0050237c == '\0') {
        LVar22 = 0x10000000;
        iVar19 = -0x10;
        pHVar2 = GetDlgItem(param_1,0x138a);
        SetWindowLongA(pHVar2,iVar19,LVar22);
      }
      else {
        LVar22 = 0x10000080;
        iVar19 = -0x10;
        pHVar2 = GetDlgItem(param_1,0x138a);
        SetWindowLongA(pHVar2,iVar19,LVar22);
        WVar20 = 0;
        Msg = 0xf7;
        lParam = DAT_00585910;
        pHVar2 = GetDlgItem(param_1,0x138a);
        SendMessageA(pHVar2,Msg,WVar20,lParam);
      }
      DAT_0051c00c = DAT_00519274;
      DAT_0051c010 = DAT_00581939;
      DAT_0051c000 = 1;
      return 1;
    }
    return 0;
  }
  switch((uint)param_3 >> 0x10) {
  case 1:
    DAT_0051c000 = 0;
    _DAT_00508138 = SendDlgItemMessageA(param_1,0x4a5,0x188,0,0);
    bVar16 = _DAT_00508138 != 0;
    DAT_0050813c = _DAT_00508138;
    if (bVar16) {
      iVar19 = 0x499;
    }
    else {
      WVar20 = _DAT_00508138;
      pHVar2 = GetDlgItem(param_1,0x499);
      EnableWindow(pHVar2,WVar20);
      BVar21 = 0;
      pHVar2 = GetDlgItem(param_1,0x2c3);
      EnableWindow(pHVar2,BVar21);
      iVar19 = 0x2c4;
    }
    uVar8 = (uint)bVar16;
    pHVar2 = GetDlgItem(param_1,iVar19);
    EnableWindow(pHVar2,uVar8);
    if ((&DAT_0056fa3f)[DAT_0050813c * 0x124] == '\x01') {
      CheckDlgButton(param_1,0x499,1);
      CheckDlgButton(param_1,0x49a,0);
      BVar21 = 0;
      pHVar2 = GetDlgItem(param_1,0x2c3);
      EnableWindow(pHVar2,BVar21);
      BVar21 = 0;
LAB_004cb46d:
      pHVar2 = GetDlgItem(param_1,0x2c4);
      EnableWindow(pHVar2,BVar21);
    }
    else {
      CheckDlgButton(param_1,0x499,0);
      CheckDlgButton(param_1,0x49a,1);
      if (DAT_0050813c != 0) {
        BVar21 = 1;
        pHVar2 = GetDlgItem(param_1,0x2c3);
        EnableWindow(pHVar2,BVar21);
        BVar21 = 1;
        goto LAB_004cb46d;
      }
    }
    pbVar24 = &DAT_004ffa78;
    thunk_FUN_00482e40();
    lVar18 = __ftol();
    thunk_FUN_00452280(param_1,0x49b,(int)lVar18,pbVar24);
    pbVar24 = &DAT_004ffa78;
    thunk_FUN_00482e40();
    lVar18 = __ftol();
    thunk_FUN_00452280(param_1,0x2be,(int)lVar18,pbVar24);
    pbVar24 = &DAT_004ffa78;
    thunk_FUN_00482e40();
    lVar18 = __ftol();
    thunk_FUN_00452280(param_1,0x2c3,(int)lVar18,pbVar24);
    thunk_FUN_00452280(param_1,0x2c1,(&DAT_0056fa4c)[DAT_0050813c * 0x49],&DAT_004ffa78);
    thunk_FUN_00452280(param_1,0x2c7,(&DAT_0056fa50)[DAT_0050813c * 0x49],&DAT_004ffa78);
    DAT_0051c000 = '\x01';
    goto LAB_004cb2c1;
  case 2:
    _DAT_00508138 = SendDlgItemMessageA(param_1,0x4a5,0x188,0,0);
    DAT_0050813c = _DAT_00508138;
    if (((DAT_0051c004 == 0x4a5) && (-1 < (int)_DAT_00508138)) &&
       ((int)_DAT_00508138 < DAT_0051bfec)) {
      SendMessageA(param_1,0x111,12000,0);
      break;
    }
    goto LAB_004cb2c1;
  case 4:
    DAT_0051c004 = (uint)param_3 & 0xffff;
    break;
  case 5:
    SendDlgItemMessageA(param_1,(int)param_3,0x186,0xffffffff,0);
  }
LAB_004cb2c1:
  cVar1 = DAT_00517c96;
  WVar20 = DAT_0050813c;
  uVar8 = (uint)param_3 & 0xffff;
  local_24c._0_2_ = (short)((uint)param_3 >> 0x10);
  if (uVar8 < 0x420) {
    if (uVar8 == 0x41f) {
      if ((short)local_24c != 0x400) {
        return 0;
      }
      if (DAT_0051c000 != '\0') {
        DAT_0051c000 = 0;
        thunk_FUN_004522d0(param_1,0x41f,&DAT_0056f808,1.0,100.0,6);
        if (DAT_0056f808 < 1.0) {
          DAT_0056f808 = 1.0;
          thunk_FUN_00452210(param_1,0x41f,0x3f800000,(byte *)s__6_2f_004ff69c);
        }
        fVar17 = thunk_FUN_00442bd0(DAT_0056f808);
        DAT_004f4a3c = (float)fVar17;
        thunk_FUN_00452210(param_1,0x41e,DAT_004f4a3c,(byte *)s__6_3f_004ff73c);
        DAT_0051c000 = 1;
        return 0;
      }
      return 0;
    }
    if (uVar8 < 0x2c6) {
      if (uVar8 == 0x2c5) {
        if ((short)local_24c != 0x400) {
          return 0;
        }
        if (DAT_0051c000 != '\0') {
          DAT_0051c000 = 0;
          if (DAT_00517c96 != '\0') {
            thunk_FUN_00452210(param_1,0x2c5,DAT_0051b810,(byte *)s__6_2f_004ff69c);
            DAT_0051c000 = 1;
            return 0;
          }
          thunk_FUN_00452210(param_1,0x2c5,DAT_0051b810 * 0.4536,(byte *)s__6_2f_004ff69c);
          DAT_0051c000 = 1;
          return 0;
        }
        return 0;
      }
      if (uVar8 < 0x1a0) {
        if (uVar8 == 0x19f) {
          WinHelpA(param_1,&DAT_00584e80,1,0x7d8);
          return 0;
        }
        if (uVar8 == 2) {
          DAT_00519274 = DAT_0051c00c;
          DAT_00581939 = DAT_0051c010;
          thunk_FUN_004c99e0();
          SendMessageA(param_1,0x10,0,0);
          return 0;
        }
        if (uVar8 != 3) {
          if (uVar8 == 0x19e) {
            thunk_FUN_004ca0c0(param_1);
            return 0;
          }
          return 0;
        }
        pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
        if (DAT_004f4a3c != 0.0) {
          DAT_00500864 = DAT_004f4a3c;
        }
        IVar4 = DialogBoxParamA(pHVar3,s_BATCHHYDROMETERDIALOG_00506818,param_1,
                                (DLGPROC)&LAB_004018d9,0);
        if (IVar4 != 0) {
          DAT_004f4a3c = DAT_00515b6c;
          fVar17 = thunk_FUN_00442b90(DAT_00515b6c);
          DAT_0056f808 = (float)fVar17;
          thunk_FUN_00452210(param_1,0x41e,DAT_004f4a3c,(byte *)s__6_3f_004ff73c);
          thunk_FUN_00452210(param_1,0x41f,DAT_0056f808,(byte *)s__6_2f_004ff69c);
          return 0;
        }
        return 0;
      }
      if (uVar8 == 0x2be) {
        if ((short)local_24c != 0x400) {
          return 0;
        }
        if (DAT_0051c000 == '\0') {
          return 0;
        }
        DAT_0051c000 = 0;
        thunk_FUN_00452690(param_1,0x2be,&DAT_0056fa44 + DAT_0050813c * 0x49,0,0xd4,(int)param_3);
        WVar20 = DAT_0050813c;
        if (DAT_00517c97 == '\0') {
          lVar18 = __ftol();
          (&DAT_0056fa44)[WVar20 * 0x49] = (int)lVar18;
        }
        if ((int)(&DAT_0056fa44)[WVar20 * 0x49] < 0) {
          (&DAT_0056fa44)[WVar20 * 0x49] = 0;
        }
      }
      else {
        if (uVar8 == 0x2c1) {
          if ((short)local_24c != 0x400) {
            return 0;
          }
          if (DAT_0051c000 != '\0') {
            DAT_0051c000 = 0;
            thunk_FUN_00452690(param_1,0x2c1,&DAT_0056fa4c + DAT_0050813c * 0x49,0,500,(int)param_3)
            ;
            WVar20 = DAT_0050813c;
            iVar19 = (&DAT_0056fa4c)[DAT_0050813c * 0x49];
            if (iVar19 < 0) {
              (&DAT_0056fa4c)[DAT_0050813c * 0x49] = 0;
            }
            thunk_FUN_004d0630((int)(&DAT_0056f940 + WVar20 * 0x49),local_200,
                               CONCAT31((int3)((uint)iVar19 >> 8),DAT_00517c97),DAT_00517c96);
            SendDlgItemMessageA(param_1,0x4a5,0x182,DAT_0050813c,(LPARAM)local_200);
            SendDlgItemMessageA(param_1,0x4a5,0x181,DAT_0050813c,(LPARAM)local_200);
            SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
            DAT_0051c000 = 1;
            return 0;
          }
          return 0;
        }
        if (uVar8 != 0x2c3) {
          return 0;
        }
        if ((short)local_24c != 0x400) {
          return 0;
        }
        if (DAT_0051c000 == '\0') {
          return 0;
        }
        DAT_0051c000 = 0;
        thunk_FUN_00452690(param_1,0x2c3,&DAT_0056fa48 + DAT_0050813c * 0x49,0,0xd4,(int)param_3);
        WVar20 = DAT_0050813c;
        if (DAT_00517c97 == '\0') {
          lVar18 = __ftol();
          (&DAT_0056fa48)[WVar20 * 0x49] = (int)lVar18;
        }
        if ((int)(&DAT_0056fa48)[WVar20 * 0x49] < 0) {
          (&DAT_0056fa48)[WVar20 * 0x49] = 0;
        }
      }
    }
    else if (uVar8 < 1000) {
      if (uVar8 == 999) {
        thunk_FUN_004522d0(param_1,0x3ee,&DAT_00581939,0.0,300.0,6);
        thunk_FUN_004522d0(param_1,0x420,&DAT_004f4a30,3.0,10.0,6);
        GetDlgItemTextA(param_1,0x2ca,(LPSTR)&DAT_0056f820,0x50);
        thunk_FUN_004c9870();
        SendMessageA(param_1,0x10,0,0);
        return 0;
      }
      if (uVar8 == 0x2c7) {
        if ((short)local_24c != 0x400) {
          return 0;
        }
        if (DAT_0051c000 == '\0') {
          return 0;
        }
        DAT_0051c000 = 0;
        thunk_FUN_00452690(param_1,0x2c7,&DAT_0056fa50 + DAT_0050813c * 0x49,0,500,(int)param_3);
        WVar20 = DAT_0050813c;
        iVar19 = DAT_0050813c * 9;
        if ((int)(&DAT_0056fa50)[DAT_0050813c * 0x49] < 0) {
          (&DAT_0056fa50)[DAT_0050813c * 0x49] = 0;
        }
        thunk_FUN_004d0630((int)(&DAT_0056f940 + WVar20 * 0x49),local_200,
                           CONCAT31((int3)((uint)iVar19 >> 8),DAT_00517c97),DAT_00517c96);
        SendDlgItemMessageA(param_1,0x4a5,0x182,DAT_0050813c,(LPARAM)local_200);
        SendDlgItemMessageA(param_1,0x4a5,0x181,DAT_0050813c,(LPARAM)local_200);
        goto LAB_004cb72b;
      }
      if (uVar8 == 0x2c9) {
        if ((short)local_24c != 0x400) {
          return 0;
        }
        if (DAT_0051c000 != '\0') {
          DAT_0051c000 = 0;
          thunk_FUN_00452210(param_1,0x2c9,DAT_0051bff0,(byte *)s__4_2f_004ffc38);
          DAT_0051c000 = 1;
          return 0;
        }
        return 0;
      }
      if (uVar8 != 0x2cb) {
        return 0;
      }
      if ((short)local_24c != 0x400) {
        return 0;
      }
      if (DAT_0051c000 == '\0') {
        return 0;
      }
      DAT_0051c000 = 0;
      thunk_FUN_00452690(param_1,0x2cb,&DAT_00508128,0,0xd4,(int)param_3);
      if (DAT_00517c97 == '\0') {
        lVar18 = __ftol();
        DAT_00508128 = (int)lVar18;
      }
      if (DAT_00508128 < 0) {
        DAT_00508128 = 0;
        pbVar24 = &DAT_004ffa78;
        lVar18 = __ftol();
        thunk_FUN_00452280(param_1,0x2cb,(int)lVar18,pbVar24);
      }
    }
    else {
      if (uVar8 != 0x3ee) {
        if (uVar8 != 0x3fc) {
          if (uVar8 != 0x41e) {
            return 0;
          }
          if ((short)local_24c == 0x400) {
            if (DAT_0051c000 != '\0') {
              DAT_0051c000 = 0;
              thunk_FUN_004522d0(param_1,0x41e,&DAT_004f4a3c,1.0,2.0,6);
              if (DAT_004f4a3c < 1.0) {
                DAT_004f4a3c = 1.0;
                thunk_FUN_00452210(param_1,0x41e,0x3f800000,(byte *)s__6_3f_004ff73c);
              }
              fVar17 = thunk_FUN_00442b90(DAT_004f4a3c);
              DAT_0056f808 = (float)fVar17;
              thunk_FUN_00452210(param_1,0x41f,DAT_0056f808,(byte *)s__6_2f_004ff69c);
              DAT_0051c000 = 1;
              return 0;
            }
            return 0;
          }
          return 0;
        }
        if ((short)local_24c != 0x400) {
          return 0;
        }
        if (DAT_0051c000 == '\0') {
          return 0;
        }
        DAT_0051c000 = 0;
        thunk_FUN_004522d0(param_1,0x3fc,&DAT_00519274,0.0,100.0,5);
        if (DAT_00519274 < 0.0) {
          DAT_00519274 = 0.0;
          thunk_FUN_00452210(param_1,0x3fc,0,(byte *)s__2_2f_004ff9a4);
        }
        if (DAT_00517c96 == '\0') {
          DAT_00581939 = DAT_0051b810 * 0.4536 * DAT_00519274 * 1.0567125;
        }
        else {
          DAT_00581939 = DAT_0051b810 * DAT_00519274;
        }
        DAT_00576c88 = DAT_00581939 * 0.25;
        thunk_FUN_00452210(param_1,0x3ee,DAT_00581939,(byte *)s__2_2f_004ff9a4);
        pcVar25 = s__2_2f_004ff9a4;
        fVar17 = thunk_FUN_00482be0(DAT_00576c88);
        thunk_FUN_00452210(param_1,0x42e,(float)fVar17,(byte *)pcVar25);
        thunk_FUN_004c9d60(param_1);
        goto LAB_004cb72b;
      }
      if ((short)local_24c != 0x400) {
        return 0;
      }
      if (DAT_0051c000 == '\0') {
        return 0;
      }
      DAT_0051c000 = 0;
      thunk_FUN_004522d0(param_1,0x3ee,&DAT_00581939,0.0,100000.0,5);
      DAT_00576c88 = DAT_00581939 * 0.25;
      if ((DAT_0051b810 <= 0.0) || (DAT_00581939 <= 0.0)) {
        DAT_00519274 = 0.0;
      }
      else {
        DAT_00519274 = DAT_00581939 / DAT_0051b810;
      }
      pcVar25 = s__2_2f_004ff9a4;
      fVar17 = thunk_FUN_00482be0(DAT_00576c88);
      thunk_FUN_00452210(param_1,0x42e,(float)fVar17,(byte *)pcVar25);
      if (DAT_00517c96 == '\0') {
        thunk_FUN_00452210(param_1,0x3fc,(DAT_00581939 * 0.25 * 3.7853) / (DAT_0051b810 * 0.4536),
                           (byte *)s__2_2f_004ff9a4);
      }
      else {
        thunk_FUN_00452210(param_1,0x3fc,DAT_00519274,(byte *)s__2_2f_004ff9a4);
      }
    }
    thunk_FUN_004c9d60(param_1);
LAB_004cb72b:
    SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
    DAT_0051c000 = 1;
    return 0;
  }
  if (0x274d < uVar8) {
    if (12000 < uVar8) {
      if (uVar8 == 0x2ee1) {
        thunk_FUN_00452210(param_1,0x2c9,DAT_0051bff0,(byte *)s__6_2f_004ff69c);
        DAT_0050813c = 0;
        _DAT_00508138 = 0xffffffff;
        pbVar24 = &DAT_004ffa78;
        thunk_FUN_00482e40();
        lVar18 = __ftol();
        thunk_FUN_00452280(param_1,0x2cb,(int)lVar18,pbVar24);
        pbVar24 = &DAT_004ffa78;
        thunk_FUN_00482e40();
        lVar18 = __ftol();
        thunk_FUN_00452280(param_1,0x49b,(int)lVar18,pbVar24);
        pbVar24 = &DAT_004ffa78;
        thunk_FUN_00482e40();
        lVar18 = __ftol();
        thunk_FUN_00452280(param_1,0x2be,(int)lVar18,pbVar24);
        pbVar24 = &DAT_004ffa78;
        thunk_FUN_00482e40();
        lVar18 = __ftol();
        thunk_FUN_00452280(param_1,0x2c3,(int)lVar18,pbVar24);
        thunk_FUN_00452280(param_1,0x2c1,(&DAT_0056fa4c)[DAT_0050813c * 0x49],&DAT_004ffa78);
        thunk_FUN_00452280(param_1,0x2c7,(&DAT_0056fa50)[DAT_0050813c * 0x49],&DAT_004ffa78);
        SetDlgItemTextA(param_1,0x2ca,(LPCSTR)&DAT_0056f820);
        SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
        return 0;
      }
      if (uVar8 == 0x2ee2) {
        DAT_0051c009 = 0;
        return 0;
      }
      return 0;
    }
    if (uVar8 == 12000) {
      uVar8 = 0xffffffff;
      pcVar25 = (char *)(&DAT_0056f940 + DAT_0050813c * 0x49);
      do {
        pcVar15 = pcVar25;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar15 = pcVar25 + 1;
        cVar1 = *pcVar25;
        pcVar25 = pcVar15;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar25 = pcVar15 + -uVar8;
      pcVar15 = (char *)&DAT_00576ca0;
      for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar25;
        pcVar25 = pcVar25 + 4;
        pcVar15 = pcVar15 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar15 = *pcVar25;
        pcVar25 = pcVar25 + 1;
        pcVar15 = pcVar15 + 1;
      }
      DAT_0056de20 = (&DAT_0056fa5c)[WVar20 * 0x49];
      DAT_0056de24 = (&DAT_0056fa60)[WVar20 * 0x49];
      pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar4 = DialogBoxParamA(pHVar3,s_STEPNAMEDIALOG_005083e8,param_1,(DLGPROC)&LAB_0040155a,0);
      WVar20 = DAT_0050813c;
      if (IVar4 == 0) {
        return 0;
      }
      if ((char)DAT_00576ca0 == '\0') {
        return 0;
      }
      uVar8 = 0xffffffff;
      iVar19 = DAT_0050813c * 0x124;
      pcVar25 = (char *)&DAT_00576ca0;
      do {
        pcVar15 = pcVar25;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar15 = pcVar25 + 1;
        cVar1 = *pcVar25;
        pcVar25 = pcVar15;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      iVar9 = DAT_0050813c * 0x49;
      pcVar25 = pcVar15 + -uVar8;
      pcVar15 = (char *)(&DAT_0056f940 + iVar9);
      for (uVar10 = uVar8 >> 2; uVar6 = DAT_0056de24, uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar25;
        pcVar25 = pcVar25 + 4;
        pcVar15 = pcVar15 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar15 = *pcVar25;
        pcVar25 = pcVar25 + 1;
        pcVar15 = pcVar15 + 1;
      }
      (&DAT_0056fa5c)[WVar20 * 0x49] = DAT_0056de20;
      cVar1 = DAT_00517c96;
      (&DAT_0056fa60)[WVar20 * 0x49] = uVar6;
      thunk_FUN_004d0630((int)(&DAT_0056f940 + iVar9),local_200,
                         CONCAT31((int3)((uint)iVar19 >> 8),DAT_00517c97),cVar1);
      SendDlgItemMessageA(param_1,0x4a5,0x182,DAT_0050813c,(LPARAM)local_200);
      SendDlgItemMessageA(param_1,0x4a5,0x181,DAT_0050813c,(LPARAM)local_200);
      SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
      return 0;
    }
    if (uVar8 == 0x274e) {
      if (DAT_0050813c == 0xffffffff) {
        return 0;
      }
      if (DAT_0051bfec == 0) {
        return 0;
      }
      SendDlgItemMessageA(param_1,0x4a5,0x182,DAT_0050813c,(LPARAM)local_200);
      iVar19 = DAT_0051bfec + -1;
      if ((int)DAT_0050813c < iVar19) {
        local_24c = iVar19 - DAT_0050813c;
        puVar13 = &DAT_0056f940 + DAT_0050813c * 0x49;
        do {
          puVar12 = puVar13 + 0x49;
          puVar14 = puVar13;
          for (iVar9 = 0x49; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar14 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar14 = puVar14 + 1;
          }
          local_24c = local_24c + -1;
          puVar13 = puVar13 + 0x49;
        } while (local_24c != 0);
      }
      WVar20 = DAT_0050813c - 1;
      puVar13 = &DAT_0056f940 + DAT_0051bfec * 0x49;
      DAT_0050813c = WVar20;
      for (iVar9 = 0x49; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      if ((int)WVar20 < 0) {
        WVar20 = 0;
        DAT_0050813c = 0;
      }
      DAT_0051bfec = iVar19;
      if (iVar19 == 0) {
        DAT_0051c000 = 0;
        thunk_FUN_00452280(param_1,0x49b,0,&DAT_004ffa78);
        thunk_FUN_00452280(param_1,0x2be,0,&DAT_004ffa78);
        thunk_FUN_00452280(param_1,0x2c1,0,&DAT_004ffa78);
        thunk_FUN_00452280(param_1,0x2c7,0,&DAT_004ffa78);
        thunk_FUN_00452280(param_1,0x2c3,0,&DAT_004ffa78);
        DAT_0051c000 = '\x01';
      }
      else {
        thunk_FUN_00452280(param_1,0x2c1,(&DAT_0056fa4c)[WVar20 * 0x49],&DAT_004ffa78);
        thunk_FUN_00452280(param_1,0x2c7,(&DAT_0056fa50)[DAT_0050813c * 0x49],&DAT_004ffa78);
        pbVar24 = &DAT_004ffa78;
        thunk_FUN_00482e40();
        lVar18 = __ftol();
        thunk_FUN_00452280(param_1,0x49b,(int)lVar18,pbVar24);
        pbVar24 = &DAT_004ffa78;
        thunk_FUN_00482e40();
        lVar18 = __ftol();
        thunk_FUN_00452280(param_1,0x2be,(int)lVar18,pbVar24);
        pbVar24 = &DAT_004ffa78;
        thunk_FUN_00482e40();
        lVar18 = __ftol();
        thunk_FUN_00452280(param_1,0x2c3,(int)lVar18,pbVar24);
        thunk_FUN_004c9d60(param_1);
        SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
      }
      BVar21 = 1;
      pHVar2 = GetDlgItem(param_1,0x274d);
      EnableWindow(pHVar2,BVar21);
      bVar16 = DAT_0050813c != 0;
      if (bVar16) {
        iVar19 = 0x499;
      }
      else {
        BVar21 = 0;
        pHVar2 = GetDlgItem(param_1,0x499);
        EnableWindow(pHVar2,BVar21);
        BVar21 = 0;
        pHVar2 = GetDlgItem(param_1,0x2c3);
        EnableWindow(pHVar2,BVar21);
        iVar19 = 0x2c4;
      }
      uVar8 = (uint)bVar16;
      pHVar2 = GetDlgItem(param_1,iVar19);
      EnableWindow(pHVar2,uVar8);
      if (DAT_0051bfec == 0) {
        return 0;
      }
      if ((&DAT_0056fa3f)[DAT_0050813c * 0x124] == '\x01') {
        CheckDlgButton(param_1,0x499,1);
        CheckDlgButton(param_1,0x49a,0);
        BVar21 = 0;
        pHVar2 = GetDlgItem(param_1,0x2c3);
        EnableWindow(pHVar2,BVar21);
        BVar21 = 0;
        pHVar2 = GetDlgItem(param_1,0x2c4);
        EnableWindow(pHVar2,BVar21);
        return 0;
      }
      CheckDlgButton(param_1,0x499,0);
      CheckDlgButton(param_1,0x49a,1);
      if (DAT_0050813c != 0) {
        BVar21 = 1;
        pHVar2 = GetDlgItem(param_1,0x2c3);
        EnableWindow(pHVar2,BVar21);
        BVar21 = 1;
        pHVar2 = GetDlgItem(param_1,0x2c4);
        EnableWindow(pHVar2,BVar21);
        return 0;
      }
      return 0;
    }
    if (uVar8 == 0x274f) {
      GetDlgItemTextA(param_1,0x2ca,(LPSTR)&DAT_0056f820,0x50);
      uVar8 = 0xffffffff;
      pcVar25 = (char *)&DAT_00573260;
      do {
        pcVar15 = pcVar25;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar15 = pcVar25 + 1;
        cVar1 = *pcVar25;
        pcVar25 = pcVar15;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar25 = pcVar15 + -uVar8;
      pcVar15 = local_100;
      for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar25;
        pcVar25 = pcVar25 + 4;
        pcVar15 = pcVar15 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar15 = *pcVar25;
        pcVar25 = pcVar25 + 1;
        pcVar15 = pcVar15 + 1;
      }
      uVar6 = thunk_FUN_00459840(param_1,local_100);
      if ((char)uVar6 == '\0') {
        return 0;
      }
      if (local_100[0] == '\0') {
        return 0;
      }
      thunk_FUN_004c9b50(local_100);
      uVar8 = 0xffffffff;
      pcVar25 = local_100;
      do {
        pcVar15 = pcVar25;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar15 = pcVar25 + 1;
        cVar1 = *pcVar25;
        pcVar25 = pcVar15;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar25 = pcVar15 + -uVar8;
      pcVar15 = (char *)&DAT_00573260;
      for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar25;
        pcVar25 = pcVar25 + 4;
        pcVar15 = pcVar15 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar15 = *pcVar25;
        pcVar25 = pcVar25 + 1;
        pcVar15 = pcVar15 + 1;
      }
      return 0;
    }
    if (uVar8 != 0x2751) {
      return 0;
    }
    local_100[0] = '\0';
    uVar8 = thunk_FUN_00459a20(param_1,(undefined4 *)local_100);
    if ((char)uVar8 == '\0') {
      return 0;
    }
    if (local_100[0] == '\0') {
      return 0;
    }
    DAT_0051c000 = 0;
    uVar6 = thunk_FUN_004c9c40(local_100);
    if ((char)uVar6 == '\0') {
      MessageBoxA(param_1,s_File_Not_Found__00500274,s_ProMash_004f4b24,0x30);
      DAT_0051c000 = 1;
      return 0;
    }
    uVar8 = 0xffffffff;
    pcVar25 = local_100;
    do {
      pcVar15 = pcVar25;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar15 = pcVar25 + 1;
      cVar1 = *pcVar25;
      pcVar25 = pcVar15;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar25 = pcVar15 + -uVar8;
    pcVar15 = (char *)&DAT_00573260;
    for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar15 = *(undefined4 *)pcVar25;
      pcVar25 = pcVar25 + 4;
      pcVar15 = pcVar15 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar15 = *pcVar25;
      pcVar25 = pcVar25 + 1;
      pcVar15 = pcVar15 + 1;
    }
    SendDlgItemMessageA(param_1,0x4a5,0x184,0,0);
    if ((DAT_0051b810 <= 0.0) || (DAT_00581939 <= 0.0)) {
      DAT_00519274 = 0.0;
    }
    else {
      DAT_00519274 = DAT_00581939 / DAT_0051b810;
    }
    fVar23 = DAT_00519274;
    if (DAT_00517c96 == '\0') {
      fVar23 = (DAT_00581939 * 0.25 * 3.7853) / (DAT_0051b810 * 0.4536);
    }
    thunk_FUN_00452210(param_1,0x3fc,fVar23,(byte *)s__2_2f_004ff9a4);
    thunk_FUN_004c9d60(param_1);
    DAT_0050813c = 0;
    SendMessageA(param_1,0x111,0x2ee1,0);
    if (DAT_0050813c == 0) {
      BVar21 = 0;
      pHVar2 = GetDlgItem(param_1,0x2c3);
      EnableWindow(pHVar2,BVar21);
    }
    else {
      BVar21 = 1;
      pHVar2 = GetDlgItem(param_1,0x2c3);
      EnableWindow(pHVar2,BVar21);
    }
    pHVar2 = param_1;
    pHVar5 = GetDlgItem(param_1,0x2c4);
    EnableWindow(pHVar5,(BOOL)pHVar2);
    CheckDlgButton(param_1,0x499,0);
    CheckDlgButton(param_1,0x49a,1);
    DAT_0051c000 = 1;
    return 0;
  }
  if (uVar8 != 0x274d) {
    if (0x49b < uVar8) {
      if (uVar8 == 0x4a6) {
        DAT_00513f84 = 0;
        SendMessageA(param_1,0x111,999,0);
        return 0;
      }
      if (uVar8 != 0x138a) {
        if (uVar8 == 0x1b5a) {
          DAT_0051c000 = 0;
          thunk_FUN_004aeef0();
          pcVar25 = s__2_2f_004ff9a4;
          DAT_00576c88 = DAT_0051b810 * DAT_00519274 * 0.25;
          DAT_00581939 = DAT_00576c88 * 4.0;
          fVar17 = thunk_FUN_00482be0(DAT_00576c88);
          thunk_FUN_00452210(param_1,0x42e,(float)fVar17,(byte *)pcVar25);
          fVar23 = DAT_0051b810;
          if (DAT_00517c96 == '\0') {
            fVar23 = DAT_0051b810 * 0.4536;
          }
          thunk_FUN_00452210(param_1,0x2c5,fVar23,(byte *)s__6_2f_004ff69c);
          thunk_FUN_00452210(param_1,0x3ee,DAT_00581939,(byte *)s__2_2f_004ff9a4);
          thunk_FUN_00452210(param_1,0x41e,DAT_004f4a3c,(byte *)s__6_3f_004ff73c);
          if ((DAT_0051b810 <= 0.0) || (DAT_00581939 <= 0.0)) {
            DAT_00519274 = 0.0;
          }
          else {
            DAT_00519274 = DAT_00581939 / DAT_0051b810;
          }
          fVar23 = DAT_00519274;
          if (DAT_00517c96 == '\0') {
            if (DAT_0051b810 <= 0.0) {
              fVar23 = 0.0;
            }
            else {
              fVar23 = (DAT_00581939 * 0.25 * 3.7853) / (DAT_0051b810 * 0.4536);
            }
          }
          thunk_FUN_00452210(param_1,0x3fc,fVar23,(byte *)s__2_2f_004ff9a4);
          fVar17 = thunk_FUN_00442b90(DAT_004f4a3c);
          DAT_0056f808 = (float)fVar17;
          thunk_FUN_00452210(param_1,0x41f,DAT_0056f808,(byte *)s__6_2f_004ff69c);
          thunk_FUN_004c9d60(param_1);
          DAT_0051c000 = 1;
          return 0;
        }
        return 0;
      }
      DAT_0050812c = DAT_00517c97;
      if (DAT_0051c009 == '\0') {
        pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DAT_0056f7f8 = CreateDialogParamA(pHVar3,s_BATCHDETAILMASHGRAPHDIALOG_005083fc,(HWND)0x0,
                                          (DLGPROC)&LAB_00401893,0);
        DAT_0051c009 = 1;
        return 0;
      }
      SendMessageA(DAT_0056f7f8,6,0,0);
      ShowWindow(DAT_0056f7f8,1);
      SetFocus(DAT_0056f7f8);
      return 0;
    }
    if (uVar8 == 0x49b) {
      if ((short)local_24c != 0x400) {
        return 0;
      }
      if (DAT_0051c000 == '\0') {
        return 0;
      }
      DAT_0051c000 = 0;
      thunk_FUN_00452690(param_1,0x49b,&DAT_0056fa40 + DAT_0050813c * 0x49,0,0xd4,(int)param_3);
      WVar20 = DAT_0050813c;
      if (DAT_00517c97 == '\0') {
        lVar18 = __ftol();
        (&DAT_0056fa40)[WVar20 * 0x49] = (int)lVar18;
      }
      if ((int)(&DAT_0056fa40)[WVar20 * 0x49] < 0) {
        (&DAT_0056fa40)[WVar20 * 0x49] = 0;
      }
      pbVar24 = &DAT_004ffa78;
      (&DAT_0056fa44)[WVar20 * 0x49] = (&DAT_0056fa40)[WVar20 * 0x49];
      thunk_FUN_00482e40();
      lVar18 = __ftol();
      thunk_FUN_00452280(param_1,0x2be,(int)lVar18,pbVar24);
      pbVar24 = &DAT_004ffa78;
      thunk_FUN_00482e40();
      lVar18 = __ftol();
      thunk_FUN_00452280(param_1,0x2c3,(int)lVar18,pbVar24);
      thunk_FUN_004c9d60(param_1);
    }
    else {
      if (uVar8 != 0x42e) {
        uVar7 = (undefined3)(DAT_0050813c >> 8);
        if (uVar8 == 0x499) {
          if ((int)DAT_0050813c < 1) {
            CheckDlgButton(param_1,0x499,0);
            CheckDlgButton(param_1,0x49a,1);
          }
          else {
            if ((&DAT_0056fa3f)[DAT_0050813c * 0x124] != '\x01') {
              uVar6 = CONCAT31(uVar7,DAT_00517c97);
              iVar19 = DAT_0050813c * 0x49;
              (&DAT_0056fa3f)[DAT_0050813c * 0x124] = 1;
              thunk_FUN_004d0630((int)(&DAT_0056f940 + iVar19),local_200,uVar6,cVar1);
              SendDlgItemMessageA(param_1,0x4a5,0x182,DAT_0050813c,(LPARAM)local_200);
              SendDlgItemMessageA(param_1,0x4a5,0x181,DAT_0050813c,(LPARAM)local_200);
            }
            SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
          }
          BVar21 = 0;
          pHVar2 = GetDlgItem(param_1,0x2c3);
          EnableWindow(pHVar2,BVar21);
          BVar21 = 0;
          pHVar2 = GetDlgItem(param_1,0x2c4);
          EnableWindow(pHVar2,BVar21);
          thunk_FUN_004c9d60(param_1);
          SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
          return 0;
        }
        if (uVar8 == 0x49a) {
          if (0 < (int)DAT_0050813c) {
            if ((&DAT_0056fa3f)[DAT_0050813c * 0x124] != '\0') {
              uVar6 = CONCAT31(uVar7,DAT_00517c97);
              iVar19 = DAT_0050813c * 0x49;
              (&DAT_0056fa3f)[DAT_0050813c * 0x124] = 0;
              thunk_FUN_004d0630((int)(&DAT_0056f940 + iVar19),local_200,uVar6,cVar1);
              SendDlgItemMessageA(param_1,0x4a5,0x182,DAT_0050813c,(LPARAM)local_200);
              SendDlgItemMessageA(param_1,0x4a5,0x181,DAT_0050813c,(LPARAM)local_200);
            }
            SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
          }
          thunk_FUN_004c9d60(param_1);
          if (DAT_0050813c != 0) {
            BVar21 = 1;
            pHVar2 = GetDlgItem(param_1,0x2c3);
            EnableWindow(pHVar2,BVar21);
            BVar21 = 1;
            pHVar2 = GetDlgItem(param_1,0x2c4);
            EnableWindow(pHVar2,BVar21);
          }
          SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
          return 0;
        }
        return 0;
      }
      if ((short)local_24c != 0x400) {
        return 0;
      }
      if (DAT_0051c000 == '\0') {
        return 0;
      }
      DAT_0051c000 = 0;
      thunk_FUN_004522d0(param_1,0x42e,&DAT_00576c88,0.0,100000.0,5);
      fVar17 = thunk_FUN_00482c30(DAT_00576c88);
      DAT_00576c88 = (float)fVar17;
      DAT_00581939 = (float)(fVar17 * (float10)4.0);
      thunk_FUN_00452210(param_1,0x3ee,DAT_00581939,(byte *)s__2_2f_004ff9a4);
      if ((DAT_0051b810 <= 0.0) || (DAT_00581939 <= 0.0)) {
        DAT_00519274 = 0.0;
      }
      else {
        DAT_00519274 = DAT_00581939 / DAT_0051b810;
      }
      fVar23 = DAT_00519274;
      if (DAT_00517c96 == '\0') {
        fVar23 = (DAT_00581939 * 0.25 * 3.7853) / (DAT_0051b810 * 0.4536);
      }
      thunk_FUN_00452210(param_1,0x3fc,fVar23,(byte *)s__2_2f_004ff9a4);
      thunk_FUN_004c9d60(param_1);
    }
    SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
    DAT_0051c000 = 1;
    return 0;
  }
  if (0x30 < DAT_0051bfec) {
    return 0;
  }
  DAT_0051c000 = 0;
  DAT_00576ca0._0_1_ = '\0';
  DAT_0056de20 = (&DAT_0056fa5c)[DAT_0050813c * 0x49];
  DAT_0056de24 = (&DAT_0056fa60)[DAT_0050813c * 0x49];
  uVar8 = (uint)(DAT_0051bfec != 0);
  pHVar2 = GetDlgItem(param_1,0x499);
  EnableWindow(pHVar2,uVar8);
  pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
  IVar4 = DialogBoxParamA(pHVar3,s_STEPNAMEDIALOG_005083e8,param_1,(DLGPROC)&LAB_0040155a,0);
  if (IVar4 == 0) {
    DAT_0051c000 = 1;
    return 0;
  }
  if ((char)DAT_00576ca0 == '\0') {
    DAT_0051c000 = 1;
    return 0;
  }
  if ((int)DAT_0050813c < DAT_0051bfec + -1) {
    if ((int)DAT_0050813c < DAT_0051bfec) {
      local_24c = DAT_0051bfec - DAT_0050813c;
      puVar13 = &DAT_0056f940 + DAT_0051bfec * 0x49;
      do {
        puVar12 = puVar13 + -0x49;
        puVar14 = puVar13;
        for (iVar19 = 0x49; iVar19 != 0; iVar19 = iVar19 + -1) {
          *puVar14 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar14 = puVar14 + 1;
        }
        local_24c = local_24c + -1;
        puVar13 = puVar13 + -0x49;
      } while (local_24c != 0);
    }
    iVar19 = DAT_0051bfec;
    puVar13 = &DAT_0056fa64 + DAT_0050813c * 0x49;
    for (iVar9 = 0x49; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
  }
  else {
    iVar19 = DAT_0051bfec;
    if (DAT_0051bfec == 0) goto LAB_004cc66f;
  }
  DAT_0050813c = DAT_0050813c + 1;
LAB_004cc66f:
  WVar20 = DAT_0050813c;
  iVar9 = DAT_0050813c * 0x124;
  (&DAT_0056fa3f)[iVar9] = 0;
  (&DAT_0056fa4c)[WVar20 * 0x49] = 0x1e;
  (&DAT_0056fa50)[WVar20 * 0x49] = 5;
  if (iVar19 == 0) {
    (&DAT_0056fa40)[WVar20 * 0x49] = 100;
    (&DAT_0056fa44)[WVar20 * 0x49] = 100;
  }
  else {
    (&DAT_0056fa40)[WVar20 * 0x49] = (&DAT_0056f920)[WVar20 * 0x49];
    (&DAT_0056fa44)[WVar20 * 0x49] = (&DAT_0056f920)[WVar20 * 0x49];
    (&DAT_0056fa48)[WVar20 * 0x49] = 0xd2;
  }
  uVar8 = 0xffffffff;
  pcVar25 = (char *)&DAT_00576ca0;
  do {
    pcVar15 = pcVar25;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar15 = pcVar25 + 1;
    cVar1 = *pcVar25;
    pcVar25 = pcVar15;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar25 = pcVar15 + -uVar8;
  pcVar15 = (char *)(&DAT_0056f940 + WVar20 * 0x49);
  for (uVar10 = uVar8 >> 2; uVar6 = DAT_0056de24, uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar15 = *(undefined4 *)pcVar25;
    pcVar25 = pcVar25 + 4;
    pcVar15 = pcVar15 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar15 = *pcVar25;
    pcVar25 = pcVar25 + 1;
    pcVar15 = pcVar15 + 1;
  }
  (&DAT_0056fa5c)[WVar20 * 0x49] = DAT_0056de20;
  cVar1 = DAT_00517c96;
  (&DAT_0056fa60)[WVar20 * 0x49] = uVar6;
  thunk_FUN_004d0630((int)(&DAT_0056f940 + WVar20 * 0x49),local_200,
                     CONCAT31((int3)((uint)iVar9 >> 8),DAT_00517c97),cVar1);
  SendDlgItemMessageA(param_1,0x4a5,0x181,DAT_0050813c,(LPARAM)local_200);
  DAT_0051bfec = DAT_0051bfec + 1;
  if (DAT_0051bfec == 0x32) {
    BVar21 = 0;
    pHVar2 = GetDlgItem(param_1,0x274d);
    EnableWindow(pHVar2,BVar21);
  }
  thunk_FUN_004c9d60(param_1);
  thunk_FUN_00452280(param_1,0x2c1,(&DAT_0056fa4c)[DAT_0050813c * 0x49],&DAT_004ffa78);
  thunk_FUN_00452280(param_1,0x2c7,(&DAT_0056fa50)[DAT_0050813c * 0x49],&DAT_004ffa78);
  pbVar24 = &DAT_004ffa78;
  thunk_FUN_00482e40();
  lVar18 = __ftol();
  thunk_FUN_00452280(param_1,0x49b,(int)lVar18,pbVar24);
  pbVar24 = &DAT_004ffa78;
  thunk_FUN_00482e40();
  lVar18 = __ftol();
  thunk_FUN_00452280(param_1,0x2be,(int)lVar18,pbVar24);
  pbVar24 = &DAT_004ffa78;
  thunk_FUN_00482e40();
  lVar18 = __ftol();
  thunk_FUN_00452280(param_1,0x2c3,(int)lVar18,pbVar24);
  if (DAT_0050813c == 0) {
    pHVar2 = param_1;
    pHVar5 = GetDlgItem(param_1,0x2c3);
    EnableWindow(pHVar5,(BOOL)pHVar2);
  }
  else {
    pHVar2 = param_1;
    pHVar5 = GetDlgItem(param_1,0x2c3);
    EnableWindow(pHVar5,(BOOL)pHVar2);
  }
  pHVar2 = param_1;
  pHVar5 = GetDlgItem(param_1,0x2c4);
  EnableWindow(pHVar5,(BOOL)pHVar2);
  CheckDlgButton(param_1,0x499,0);
  CheckDlgButton(param_1,0x49a,1);
  SendDlgItemMessageA(param_1,0x4a5,0x186,DAT_0050813c,0);
  DAT_0051c000 = 1;
  _DAT_00508138 = DAT_0050813c;
  return 0;
}

