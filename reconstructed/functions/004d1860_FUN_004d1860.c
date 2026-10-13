/* Address: 004d1860; Ghidra reconstructed reference code. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004d1860(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  char cVar1;
  byte bVar2;
  HWND pHVar3;
  HBRUSH h;
  HGDIOBJ h_00;
  int iVar4;
  HINSTANCE pHVar5;
  INT_PTR IVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  uint uVar9;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined3 uVar11;
  code *pcVar10;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  char *pcVar15;
  code *pcVar16;
  bool bVar17;
  float10 fVar18;
  longlong lVar19;
  ulonglong uVar20;
  int unaff_retaddr;
  UINT Msg;
  WPARAM WVar21;
  BOOL BVar22;
  LONG LVar23;
  LPARAM lParam;
  float fVar24;
  undefined4 uVar25;
  char *pcVar26;
  int local_248;
  tagPAINTSTRUCT local_240;
  char local_200 [256];
  CHAR local_100 [240];
  int iStack_10;
  int iStack_8;
  
  pcVar10 = CheckDlgButton_exref;
  if (0x111 < param_2) {
    if (param_2 == 0x115) {
      pHVar3 = GetDlgItem(param_1,0x4a0);
      if (param_4 == pHVar3) {
        thunk_FUN_00451f50(param_1,0x2c9,&DAT_0051c034,0.0,2.0,0.05,7,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        uVar25 = extraout_ECX_08;
        if (DAT_0051c034 < 0.0) {
          DAT_0051c034 = 0.0;
          thunk_FUN_00452210(param_1,0x2c9,0,(byte *)s__6_2f_004ff69c);
          uVar25 = extraout_ECX_09;
        }
        thunk_FUN_004d0840(param_1,CONCAT31((int3)((uint)uVar25 >> 8),DAT_00508669),DAT_0050866a);
        SendDlgItemMessageA(param_1,0x49d,0x186,DAT_00508670,0);
      }
      pHVar3 = GetDlgItem(param_1,0x49e);
      if (param_4 == pHVar3) {
        DAT_0051c03c = 0;
        uVar25 = thunk_FUN_00451f50(param_1,0x2c5,&DAT_00508658,1.0,100000.0,0.5,7,(int)param_3,
                                    (byte *)s__6_2f_004ff69c);
        uVar25 = CONCAT22((short)((uint)uVar25 >> 0x10),
                          (ushort)(DAT_00508658 < 1.0) << 8 | (ushort)NAN(DAT_00508658) << 10 |
                          (ushort)(DAT_00508658 == 1.0) << 0xe);
        if (DAT_00508658 < 1.0 != 0) {
          DAT_00508658 = 1.0;
          uVar25 = thunk_FUN_00452210(param_1,0x2c5,0x3f800000,(byte *)s__6_2f_004ff69c);
        }
        if (DAT_0050866a == 0) {
          DAT_00508658 = DAT_00508658 * 35.27337 * 0.0625;
        }
        thunk_FUN_004d0840(param_1,CONCAT31((int3)((uint)uVar25 >> 8),DAT_00508669),DAT_0050866a);
        SendDlgItemMessageA(param_1,0x49d,0x186,DAT_00508670,0);
        DAT_0051c024 = DAT_00508660 / DAT_00508658;
        fVar24 = DAT_0051c024;
        if (DAT_0050866a == 0) {
          fVar24 = (DAT_00508660 * 0.25 * 3.7853) / (DAT_00508658 * 0.4536);
        }
        thunk_FUN_00452210(param_1,0x2cc,fVar24,(byte *)s__2_2f_004ff9a4);
        DAT_0051c03c = '\x01';
      }
      pHVar3 = GetDlgItem(param_1,0x4a1);
      uVar11 = (undefined3)((uint)param_4 >> 8);
      if (param_4 == pHVar3) {
        DAT_0051c03c = 0;
        thunk_FUN_004520e0(param_1,0x2cb,(int *)&DAT_00508664,0,0xd4,1,3,(int)param_3,&DAT_004ffa78)
        ;
        if ((int)DAT_00508664 < 0) {
          DAT_00508664 = 0;
          thunk_FUN_00452280(param_1,0x2cb,0,&DAT_004ffa78);
        }
        uVar25 = CONCAT31(uVar11,DAT_00508669);
        if (DAT_00508669 == '\0') {
          lVar19 = __ftol();
          DAT_00508664 = (uint)lVar19;
        }
        thunk_FUN_004d0840(param_1,uVar25,DAT_0050866a);
        SendDlgItemMessageA(param_1,0x49d,0x186,DAT_00508670,0);
        DAT_0051c03c = '\x01';
      }
      pHVar3 = GetDlgItem(param_1,0x49f);
      if (param_4 == pHVar3) {
        DAT_0051c03c = 0;
        thunk_FUN_00451f50(param_1,0x2c6,&DAT_00508660,1.0,100000.0,0.5,7,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        fVar18 = thunk_FUN_00483110(DAT_00508660,DAT_0050866a);
        DAT_00508660 = (float)fVar18;
        uVar25 = extraout_EDX_01;
        if (fVar18 < (float10)1.0) {
          DAT_00508660 = 1.0;
          thunk_FUN_00452210(param_1,0x2c6,0x3f800000,(byte *)s__6_2f_004ff69c);
          uVar25 = extraout_EDX_02;
        }
        _DAT_0050865c = DAT_00508660 * 0.25;
        thunk_FUN_004d0840(param_1,CONCAT31((int3)((uint)uVar25 >> 8),DAT_00508669),DAT_0050866a);
        SendDlgItemMessageA(param_1,0x49d,0x186,DAT_00508670,0);
        DAT_0051c024 = DAT_00508660 / DAT_00508658;
        fVar24 = DAT_0051c024;
        if (DAT_0050866a == 0) {
          fVar24 = (DAT_00508660 * 0.25 * 3.7853) / (DAT_00508658 * 0.4536);
        }
        thunk_FUN_00452210(param_1,0x2cc,fVar24,(byte *)s__2_2f_004ff9a4);
        DAT_0051c03c = '\x01';
      }
      pHVar3 = GetDlgItem(param_1,0x49c);
      if (param_4 == pHVar3) {
        thunk_FUN_004520e0(param_1,0x49b,&DAT_00569800 + DAT_00508670 * 0x49,0,0xd4,1,3,(int)param_3
                           ,&DAT_004ffa78);
        WVar21 = DAT_00508670;
        if ((int)(&DAT_00569800)[DAT_00508670 * 0x49] < 0) {
          (&DAT_00569800)[DAT_00508670 * 0x49] = 0;
        }
        uVar25 = CONCAT31(uVar11,DAT_00508669);
        if (DAT_00508669 == '\0') {
          lVar19 = __ftol();
          (&DAT_00569800)[WVar21 * 0x49] = (int)lVar19;
        }
        bVar2 = DAT_0050866a;
        (&DAT_00569804)[WVar21 * 0x49] = (&DAT_00569800)[WVar21 * 0x49];
        thunk_FUN_004d0840(param_1,uVar25,bVar2);
        SendDlgItemMessageA(param_1,0x49d,0x186,DAT_00508670,0);
        if (DAT_00508669 == '\0') {
          lVar19 = __ftol();
          iVar7 = (int)lVar19;
          if (iVar7 < 0) {
            iVar7 = 0;
          }
          thunk_FUN_00452280(param_1,0x2be,iVar7,&DAT_004ffa78);
          lVar19 = __ftol();
          iVar7 = (int)lVar19;
          if (iVar7 < 0) {
            iVar7 = 0;
          }
          thunk_FUN_00452280(param_1,0x2c3,iVar7,&DAT_004ffa78);
        }
        else {
          thunk_FUN_00452280(param_1,0x2be,(&DAT_00569804)[DAT_00508670 * 0x49],&DAT_004ffa78);
          thunk_FUN_00452280(param_1,0x2c3,(&DAT_00569808)[DAT_00508670 * 0x49],&DAT_004ffa78);
        }
      }
      pcVar10 = GetDlgItem_exref;
      pHVar3 = GetDlgItem(param_1,0x2c0);
      if (param_4 == pHVar3) {
        thunk_FUN_004520e0(param_1,0x2be,&DAT_00569804 + DAT_00508670 * 0x49,0,0xd4,1,3,(int)param_3
                           ,&DAT_004ffa78);
        WVar21 = DAT_00508670;
        if ((int)(&DAT_00569804)[DAT_00508670 * 0x49] < 0) {
          (&DAT_00569804)[DAT_00508670 * 0x49] = 0;
        }
        uVar25 = CONCAT31((int3)((uint)pcVar10 >> 8),DAT_00508669);
        if (DAT_00508669 == '\0') {
          lVar19 = __ftol();
          (&DAT_00569804)[WVar21 * 0x49] = (int)lVar19;
        }
        thunk_FUN_004d0840(param_1,uVar25,DAT_0050866a);
        SendDlgItemMessageA(param_1,0x49d,0x186,DAT_00508670,0);
        pcVar10 = GetDlgItem_exref;
      }
      iVar7 = (*pcVar10)(param_1,0x2c2);
      pcVar16 = SendDlgItemMessageA_exref;
      if (iVar7 == 0x115) {
        thunk_FUN_004520e0(param_1,0x2c1,&DAT_0056980c + DAT_00508670 * 0x49,0,500,1,3,(int)param_3,
                           &DAT_004ffa78);
        WVar21 = DAT_00508670;
        iVar7 = (&DAT_0056980c)[DAT_00508670 * 0x49];
        if (iVar7 < 0) {
          (&DAT_0056980c)[DAT_00508670 * 0x49] = 0;
        }
        thunk_FUN_004d0630((int)(&DAT_00569700 + WVar21 * 0x49),
                           (char *)(local_240.rgbReserved + 0x18),
                           CONCAT31((int3)((uint)iVar7 >> 8),DAT_00508669),DAT_0050866a);
        pcVar16 = SendDlgItemMessageA_exref;
        SendDlgItemMessageA(param_1,0x49d,0x182,DAT_00508670,(LPARAM)(local_240.rgbReserved + 0x18))
        ;
        SendDlgItemMessageA(param_1,0x49d,0x181,DAT_00508670,(LPARAM)(local_240.rgbReserved + 0x18))
        ;
        SendDlgItemMessageA(param_1,0x49d,0x186,DAT_00508670,0);
      }
      iVar7 = (*pcVar10)(param_1,0x2c8);
      if (unaff_retaddr == iVar7) {
        thunk_FUN_004520e0(param_1,0x2c7,&DAT_00569810 + DAT_00508670 * 0x49,0,500,1,3,(int)param_3,
                           &DAT_004ffa78);
        WVar21 = DAT_00508670;
        iVar7 = (&DAT_00569810)[DAT_00508670 * 0x49];
        if (iVar7 < 0) {
          (&DAT_00569810)[DAT_00508670 * 0x49] = 0;
        }
        thunk_FUN_004d0630((int)(&DAT_00569700 + WVar21 * 0x49),
                           (char *)(local_240.rgbReserved + 0x10),
                           CONCAT31((int3)((uint)iVar7 >> 8),DAT_00508669),DAT_0050866a);
        (*pcVar16)(param_1,0x49d,0x182,DAT_00508670,local_240.rgbReserved + 0x10);
        (*pcVar16)(param_1,0x49d,0x181,DAT_00508670,&local_240.fIncUpdate);
        (*pcVar16)(param_1,0x49d,0x186,DAT_00508670,0);
      }
      iVar7 = (*pcVar10)(param_1,0x2c4);
      if (iStack_8 == iVar7) {
        thunk_FUN_004520e0(param_1,0x2c3,&DAT_00569808 + DAT_00508670 * 0x49,0,0xd4,1,3,(int)param_3
                           ,&DAT_004ffa78);
        WVar21 = DAT_00508670;
        if ((int)(&DAT_00569808)[DAT_00508670 * 0x49] < 0) {
          (&DAT_00569808)[DAT_00508670 * 0x49] = 0;
        }
        uVar25 = CONCAT31((int3)((uint)pcVar10 >> 8),DAT_00508669);
        if (DAT_00508669 == '\0') {
          lVar19 = __ftol();
          (&DAT_00569808)[WVar21 * 0x49] = (int)lVar19;
        }
        thunk_FUN_004d0840(param_1,uVar25,DAT_0050866a);
        SendDlgItemMessageA(param_1,0x49d,0x186,DAT_00508670,0);
        pcVar10 = GetDlgItem_exref;
        pcVar16 = SendDlgItemMessageA_exref;
      }
      iVar7 = (*pcVar10)(param_1,0x4a2);
      if (iStack_10 == iVar7) {
        DAT_0051c03c = 0;
        thunk_FUN_00451f50(param_1,0x2cc,&DAT_0051c024,0.0,100.0,0.05,5,(int)param_3,
                           (byte *)s__2_2f_004ff9a4);
        if (DAT_0051c024 < 0.0) {
          DAT_0051c024 = 0.0;
          thunk_FUN_00452210(param_1,0x2cc,0,(byte *)s__2_2f_004ff9a4);
        }
        if (DAT_0050866a == 0) {
          DAT_00508660 = DAT_00508658 * 0.4536 * DAT_0051c024 * 1.0567125;
        }
        else {
          DAT_00508660 = DAT_0051c024 * DAT_00508658;
        }
        pcVar26 = s__6_2f_004ff69c;
        fVar18 = thunk_FUN_00483090(DAT_00508660,DAT_0050866a);
        uVar25 = thunk_FUN_00452210(param_1,0x2c6,(float)fVar18,(byte *)pcVar26);
        _DAT_0050865c = DAT_00508660 * 0.25;
        thunk_FUN_004d0840(param_1,CONCAT31((int3)((uint)uVar25 >> 8),DAT_00508669),DAT_0050866a);
        (*pcVar16)(param_1,0x49d,0x186,DAT_00508670,0);
        DAT_0051c03c = 1;
        return 0;
      }
      return 0;
    }
    if (param_2 == 0x133) {
      SetTextColor(param_3,DAT_005023ac);
      SetBkColor(param_3,DAT_005023a8);
      return DAT_0058454c;
    }
    if (param_2 == 0x134) {
      SetTextColor(param_3,DAT_0050239c);
      SetBkColor(param_3,DAT_00502398);
      return DAT_00586a00;
    }
    return 0;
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
      DAT_0051c03c = 0;
      DAT_0050866b = 1;
      DAT_0051c044 = 0;
      DAT_0056dc20._0_1_ = 0;
      SendMessageA(DAT_00588198,0x111,0x1777,0);
      DestroyWindow(DAT_0056de28);
      DestroyWindow(param_1);
      return 0;
    }
    if (param_2 != 0x110) {
      return 0;
    }
    thunk_FUN_004d1790();
    DAT_00508669 = DAT_00517c97;
    if ((DAT_00508658 <= 0.0) || (DAT_00508660 <= 0.0)) {
      DAT_0051c024 = 0.0;
    }
    else {
      DAT_0051c024 = DAT_00508660 / DAT_00508658;
    }
    DAT_0051c034 = (float)DAT_00588f7c;
    SendDlgItemMessageA(param_1,0x49d,0x192,8,0x508674);
    thunk_FUN_00452210(param_1,0x2c9,DAT_0051c034,(byte *)s__6_2f_004ff69c);
    if (DAT_0050866a == 0) {
      thunk_FUN_00452210(param_1,0x2c5,DAT_00508658 * 0.4536,(byte *)s__6_2f_004ff69c);
      if (DAT_00508658 <= 0.0) {
        fVar24 = 0.0;
      }
      else {
        fVar24 = (DAT_00508660 * 0.25 * 3.7853) / (DAT_00508658 * 0.4536);
      }
      thunk_FUN_00452210(param_1,0x2cc,fVar24,(byte *)s__2_2f_004ff9a4);
      pcVar10 = SetDlgItemTextA_exref;
      SetDlgItemTextA(param_1,0x4ca,s_Grain_kg_005084e4);
      SetDlgItemTextA(param_1,0x4cc,s_Liter_kg_Ratio_005089e8);
      pcVar26 = s_Initial_Liters_005089d4;
    }
    else {
      thunk_FUN_00452210(param_1,0x2c5,DAT_00508658,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x2cc,DAT_0051c024,(byte *)s__2_2f_004ff9a4);
      pcVar10 = SetDlgItemTextA_exref;
      SetDlgItemTextA(param_1,0x4ca,s_Grain_LBS_0050864c);
      SetDlgItemTextA(param_1,0x4cc,s_QTS_LBS_Ratio_00508a38);
      if (DAT_00502350 != '\0') {
        SetDlgItemTextA(param_1,0x4cb,s_Initial_Gal_005089fc);
        pcVar26 = s_US_Gallons_and_Pounds_0050390c;
        uVar25 = 0x4c9;
        goto LAB_004d1a63;
      }
      SetDlgItemTextA(param_1,0x4c9,s_US_Quarts_and_Pounds_00508a1c);
      pcVar26 = s_Initial_QTS_00508a0c;
    }
    uVar25 = 0x4cb;
LAB_004d1a63:
    (*pcVar10)(param_1,uVar25,pcVar26);
    pcVar26 = s__6_2f_004ff69c;
    fVar18 = thunk_FUN_00483090(DAT_00508660,DAT_0050866a);
    thunk_FUN_00452210(param_1,0x2c6,(float)fVar18,(byte *)pcVar26);
    DAT_00508670 = 0;
    _DAT_0050866c = 0xffffffff;
    if (DAT_00508669 == 0) {
      lVar19 = __ftol();
      iVar7 = (int)lVar19;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      thunk_FUN_00452280(param_1,0x2cb,iVar7,&DAT_004ffa78);
      lVar19 = __ftol();
      iVar7 = (int)lVar19;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      thunk_FUN_00452280(param_1,0x49b,iVar7,&DAT_004ffa78);
      lVar19 = __ftol();
      iVar7 = (int)lVar19;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      thunk_FUN_00452280(param_1,0x2be,iVar7,&DAT_004ffa78);
      lVar19 = __ftol();
      iVar7 = (int)lVar19;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      thunk_FUN_00452280(param_1,0x2c3,iVar7,&DAT_004ffa78);
    }
    else {
      thunk_FUN_00452280(param_1,0x2cb,DAT_00508664,&DAT_004ffa78);
      thunk_FUN_00452280(param_1,0x49b,(&DAT_00569800)[DAT_00508670 * 0x49],&DAT_004ffa78);
      thunk_FUN_00452280(param_1,0x2be,(&DAT_00569804)[DAT_00508670 * 0x49],&DAT_004ffa78);
      thunk_FUN_00452280(param_1,0x2c3,(&DAT_00569808)[DAT_00508670 * 0x49],&DAT_004ffa78);
    }
    thunk_FUN_00452280(param_1,0x2c1,(&DAT_0056980c)[DAT_00508670 * 0x49],&DAT_004ffa78);
    thunk_FUN_00452280(param_1,0x2c7,(&DAT_00569810)[DAT_00508670 * 0x49],&DAT_004ffa78);
    puVar13 = &DAT_0056de40;
    for (iVar7 = 0x3f; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
    *(undefined2 *)puVar13 = 0;
    *(undefined1 *)((int)puVar13 + 2) = 0;
    (*pcVar10)(param_1,0x2ca,&DAT_0056de40);
    SendDlgItemMessageA(param_1,0x49d,0x186,DAT_00508670,0);
    BVar22 = 0;
    pHVar3 = GetDlgItem(param_1,0x2c3);
    EnableWindow(pHVar3,BVar22);
    BVar22 = 0;
    pHVar3 = GetDlgItem(param_1,0x2c4);
    EnableWindow(pHVar3,BVar22);
    CheckDlgButton(param_1,0x499,0);
    CheckDlgButton(param_1,0x49a,1);
    BVar22 = 0;
    pHVar3 = GetDlgItem(param_1,0x499);
    EnableWindow(pHVar3,BVar22);
    CheckDlgButton(param_1,0x4c8,(uint)DAT_00508669);
    CheckDlgButton(param_1,0x4be,(uint)(DAT_00508669 == 0));
    CheckDlgButton(param_1,0x4c9,(uint)DAT_0050866a);
    CheckDlgButton(param_1,0x4c1,(uint)(DAT_0050866a == 0));
    if (DAT_0050237c != '\0') {
      LVar23 = 0x10000080;
      iVar7 = -0x10;
      pHVar3 = GetDlgItem(param_1,0x138a);
      SetWindowLongA(pHVar3,iVar7,LVar23);
      WVar21 = 0;
      Msg = 0xf7;
      lParam = DAT_00585910;
      pHVar3 = GetDlgItem(param_1,0x138a);
      SendMessageA(pHVar3,Msg,WVar21,lParam);
      DAT_0051c03c = 1;
      return 1;
    }
    LVar23 = 0x10000000;
    iVar7 = -0x10;
    pHVar3 = GetDlgItem(param_1,0x138a);
    SetWindowLongA(pHVar3,iVar7,LVar23);
    DAT_0051c03c = 1;
    return 1;
  }
  switch((uint)param_3 >> 0x10) {
  case 1:
    DAT_0051c03c = 0;
    _DAT_0050866c = SendDlgItemMessageA(param_1,0x49d,0x188,0,0);
    bVar17 = _DAT_0050866c != 0;
    DAT_00508670 = _DAT_0050866c;
    if (bVar17) {
      iVar7 = 0x499;
    }
    else {
      WVar21 = _DAT_0050866c;
      pHVar3 = GetDlgItem(param_1,0x499);
      EnableWindow(pHVar3,WVar21);
      BVar22 = 0;
      pHVar3 = GetDlgItem(param_1,0x2c3);
      EnableWindow(pHVar3,BVar22);
      iVar7 = 0x2c4;
    }
    uVar8 = (uint)bVar17;
    pHVar3 = GetDlgItem(param_1,iVar7);
    EnableWindow(pHVar3,uVar8);
    if ((&DAT_005697ff)[DAT_00508670 * 0x124] == '\x01') {
      CheckDlgButton(param_1,0x499,1);
      CheckDlgButton(param_1,0x49a,0);
      BVar22 = 0;
      pHVar3 = GetDlgItem(param_1,0x2c3);
      EnableWindow(pHVar3,BVar22);
      BVar22 = 0;
LAB_004d20c8:
      pHVar3 = GetDlgItem(param_1,0x2c4);
      EnableWindow(pHVar3,BVar22);
    }
    else {
      CheckDlgButton(param_1,0x499,0);
      CheckDlgButton(param_1,0x49a,1);
      if (DAT_00508670 != 0) {
        BVar22 = 1;
        pHVar3 = GetDlgItem(param_1,0x2c3);
        EnableWindow(pHVar3,BVar22);
        BVar22 = 1;
        goto LAB_004d20c8;
      }
    }
    if (DAT_00508669 == '\0') {
      lVar19 = __ftol();
      iVar7 = (int)lVar19;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      thunk_FUN_00452280(param_1,0x2cb,iVar7,&DAT_004ffa78);
      lVar19 = __ftol();
      iVar7 = (int)lVar19;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      thunk_FUN_00452280(param_1,0x49b,iVar7,&DAT_004ffa78);
      lVar19 = __ftol();
      iVar7 = (int)lVar19;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      thunk_FUN_00452280(param_1,0x2be,iVar7,&DAT_004ffa78);
      lVar19 = __ftol();
      iVar7 = (int)lVar19;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      thunk_FUN_00452280(param_1,0x2c3,iVar7,&DAT_004ffa78);
    }
    else {
      thunk_FUN_00452280(param_1,0x2cb,DAT_00508664,&DAT_004ffa78);
      thunk_FUN_00452280(param_1,0x49b,(&DAT_00569800)[DAT_00508670 * 0x49],&DAT_004ffa78);
      thunk_FUN_00452280(param_1,0x2be,(&DAT_00569804)[DAT_00508670 * 0x49],&DAT_004ffa78);
      thunk_FUN_00452280(param_1,0x2c3,(&DAT_00569808)[DAT_00508670 * 0x49],&DAT_004ffa78);
    }
    thunk_FUN_00452280(param_1,0x2c1,(&DAT_0056980c)[DAT_00508670 * 0x49],&DAT_004ffa78);
    thunk_FUN_00452280(param_1,0x2c7,(&DAT_00569810)[DAT_00508670 * 0x49],&DAT_004ffa78);
    DAT_0051c03c = '\x01';
    goto LAB_004d1f09;
  case 2:
    _DAT_0050866c = SendDlgItemMessageA(param_1,0x49d,0x188,0,0);
    DAT_00508670 = _DAT_0050866c;
    if (((DAT_0051c040 == 0x49d) && (-1 < (int)_DAT_0050866c)) &&
       ((int)_DAT_0050866c < DAT_0051c030)) {
      SendMessageA(param_1,0x111,12000,0);
      break;
    }
    goto LAB_004d1f09;
  case 4:
    DAT_0051c040 = (uint)param_3 & 0xffff;
    break;
  case 5:
    SendDlgItemMessageA(param_1,(int)param_3,0x186,0xffffffff,0);
  }
LAB_004d1f09:
  WVar21 = DAT_00508670;
  bVar2 = DAT_0050866a;
  uVar8 = (uint)param_3 & 0xffff;
  local_248._0_2_ = (short)((uint)param_3 >> 0x10);
  if (uVar8 < 0x49b) {
    if (uVar8 == 0x49a) {
      uVar25 = 0x49a;
      if (0 < (int)DAT_00508670) {
        pcVar10 = SendDlgItemMessageA_exref;
        if ((&DAT_005697ff)[DAT_00508670 * 0x124] != '\0') {
          uVar25 = CONCAT31((int3)(DAT_00508670 * 9 >> 8),DAT_00508669);
          (&DAT_005697ff)[DAT_00508670 * 0x124] = 0;
          thunk_FUN_004d0630((int)(&DAT_00569700 + WVar21 * 0x49),local_200,uVar25,bVar2);
          pcVar10 = SendDlgItemMessageA_exref;
          SendDlgItemMessageA(param_1,0x49d,0x182,DAT_00508670,(LPARAM)local_200);
          SendDlgItemMessageA(param_1,0x49d,0x181,DAT_00508670,(LPARAM)local_200);
        }
        (*pcVar10)(param_1,0x49d,0x186,DAT_00508670,0);
        uVar25 = extraout_ECX_00;
      }
      thunk_FUN_004d0840(param_1,CONCAT31((int3)((uint)uVar25 >> 8),DAT_00508669),DAT_0050866a);
      if (DAT_00508670 != 0) {
        BVar22 = 1;
        pHVar3 = GetDlgItem(param_1,0x2c3);
        EnableWindow(pHVar3,BVar22);
        BVar22 = 1;
        pHVar3 = GetDlgItem(param_1,0x2c4);
        EnableWindow(pHVar3,BVar22);
      }
LAB_004d2bf9:
      SendDlgItemMessageA(param_1,0x49d,0x186,DAT_00508670,0);
      return 0;
    }
    uVar11 = (undefined3)((uint)pcVar10 >> 8);
    if (uVar8 < 0x2c7) {
      if (uVar8 == 0x2c6) {
        if ((short)local_248 != 0x400) {
          return 0;
        }
        if (DAT_0051c03c == '\0') {
          return 0;
        }
        DAT_0051c03c = 0;
        thunk_FUN_004522d0(param_1,0x2c6,&DAT_00508660,1.0,100000.0,(int)param_3);
        fVar18 = thunk_FUN_00483110(DAT_00508660,DAT_0050866a);
        DAT_00508660 = (float)fVar18;
        if (fVar18 < (float10)1.0) {
          DAT_00508660 = 1.0;
          thunk_FUN_00452210(param_1,0x2c6,0x3f800000,(byte *)s__6_2f_004ff69c);
        }
        DAT_0051c024 = DAT_00508660 / DAT_00508658;
        fVar24 = DAT_0051c024;
        if (DAT_0050866a == 0) {
          fVar24 = (DAT_00508660 * 0.25 * 3.7853) / (DAT_00508658 * 0.4536);
        }
        uVar25 = thunk_FUN_00452210(param_1,0x2cc,fVar24,(byte *)s__2_2f_004ff9a4);
        _DAT_0050865c = DAT_00508660 * 0.25;
LAB_004d31ea:
        uVar25 = CONCAT31((int3)((uint)uVar25 >> 8),DAT_00508669);
      }
      else {
        if (uVar8 < 0x2bf) {
          if (uVar8 != 0x2be) {
            if (uVar8 != 2) {
              if (uVar8 == 0x19e) {
                thunk_FUN_004d0b00(param_1,DAT_00508669,DAT_0050866a);
                return 0;
              }
              if (uVar8 == 0x19f) {
                WinHelpA(param_1,&DAT_00584e80,1,0x7d8);
                return 0;
              }
              return 0;
            }
            goto LAB_004d2afe;
          }
          if ((short)local_248 != 0x400) {
            return 0;
          }
          if (DAT_0051c03c == '\0') {
            return 0;
          }
          DAT_0051c03c = 0;
          thunk_FUN_00452690(param_1,0x2be,&DAT_00569804 + DAT_00508670 * 0x49,0,0xd4,(int)param_3);
          WVar21 = DAT_00508670;
          if ((int)(&DAT_00569804)[DAT_00508670 * 0x49] < 0) {
            (&DAT_00569804)[DAT_00508670 * 0x49] = 0;
          }
          uVar20 = (ulonglong)DAT_00508664;
          uVar25 = CONCAT31(uVar11,DAT_00508669);
          if (DAT_00508669 == '\0') {
            lVar19 = __ftol();
            (&DAT_00569804)[WVar21 * 0x49] = (int)lVar19;
            uVar20 = (ulonglong)DAT_00508664;
          }
          goto LAB_004d237f;
        }
        if (uVar8 == 0x2c1) {
          if ((short)local_248 != 0x400) {
            return 0;
          }
          if (DAT_0051c03c == '\0') {
            return 0;
          }
          DAT_0051c03c = 0;
          thunk_FUN_00452690(param_1,0x2c1,&DAT_0056980c + DAT_00508670 * 0x49,0,500,(int)param_3);
          iVar7 = DAT_00508670 * 9;
          iVar4 = DAT_00508670 * 0x124;
          if ((int)(&DAT_0056980c)[DAT_00508670 * 0x49] < 0) {
            (&DAT_0056980c)[DAT_00508670 * 0x49] = 0;
          }
LAB_004d25c0:
          thunk_FUN_004d0630((int)&DAT_00569700 + iVar4,local_200,
                             CONCAT31((int3)((uint)iVar7 >> 8),DAT_00508669),DAT_0050866a);
          SendDlgItemMessageA(param_1,0x49d,0x182,DAT_00508670,(LPARAM)local_200);
          SendDlgItemMessageA(param_1,0x49d,0x181,DAT_00508670,(LPARAM)local_200);
          SendDlgItemMessageA(param_1,0x49d,0x186,DAT_00508670,0);
          DAT_0051c03c = 1;
          return 0;
        }
        if (uVar8 != 0x2c3) {
          if (uVar8 != 0x2c5) {
            return 0;
          }
          if ((short)local_248 != 0x400) {
            return 0;
          }
          if (DAT_0051c03c == '\0') {
            return 0;
          }
          DAT_0051c03c = 0;
          thunk_FUN_004522d0(param_1,0x2c5,&DAT_00508658,1.0,100000.0,(int)param_3);
          if (DAT_00508658 < 1.0) {
            DAT_00508658 = 1.0;
            thunk_FUN_00452210(param_1,0x2c5,0x3f800000,(byte *)s__6_2f_004ff69c);
          }
          if (DAT_0050866a == 0) {
            DAT_00508658 = DAT_00508658 * 35.27337 * 0.0625;
          }
          DAT_0051c024 = DAT_00508660 / DAT_00508658;
          if (DAT_0050866a == 0) {
            uVar25 = thunk_FUN_00452210(param_1,0x2cc,
                                        (DAT_00508660 * 0.25 * 3.7853) / (DAT_00508658 * 0.4536),
                                        (byte *)s__2_2f_004ff9a4);
          }
          else {
            uVar25 = thunk_FUN_00452210(param_1,0x2cc,DAT_0051c024,(byte *)s__2_2f_004ff9a4);
          }
          goto LAB_004d31ea;
        }
        if ((short)local_248 != 0x400) {
          return 0;
        }
        if (DAT_0051c03c == '\0') {
          return 0;
        }
        DAT_0051c03c = 0;
        thunk_FUN_00452690(param_1,0x2c3,&DAT_00569808 + DAT_00508670 * 0x49,0,0xd4,(int)param_3);
        WVar21 = DAT_00508670;
        if ((int)(&DAT_00569808)[DAT_00508670 * 0x49] < 0) {
          (&DAT_00569808)[DAT_00508670 * 0x49] = 0;
        }
        uVar25 = CONCAT31(uVar11,DAT_00508669);
        if (DAT_00508669 == '\0') {
          lVar19 = __ftol();
          (&DAT_00569808)[WVar21 * 0x49] = (int)lVar19;
        }
      }
      thunk_FUN_004d0840(param_1,uVar25,DAT_0050866a);
      goto LAB_004d2398;
    }
    if (0x2cc < uVar8) {
      if (uVar8 != 999) {
        if (uVar8 == 0x499) {
          if ((int)DAT_00508670 < 1) {
            CheckDlgButton(param_1,0x499,0);
            CheckDlgButton(param_1,0x49a,1);
            pcVar10 = SendDlgItemMessageA_exref;
          }
          else {
            pcVar10 = SendDlgItemMessageA_exref;
            if ((&DAT_005697ff)[DAT_00508670 * 0x124] != '\x01') {
              uVar25 = CONCAT31((int3)(DAT_00508670 >> 8),DAT_00508669);
              iVar7 = DAT_00508670 * 0x49;
              (&DAT_005697ff)[DAT_00508670 * 0x124] = 1;
              thunk_FUN_004d0630((int)(&DAT_00569700 + iVar7),local_200,uVar25,bVar2);
              pcVar10 = SendDlgItemMessageA_exref;
              SendDlgItemMessageA(param_1,0x49d,0x182,DAT_00508670,(LPARAM)local_200);
              SendDlgItemMessageA(param_1,0x49d,0x181,DAT_00508670,(LPARAM)local_200);
            }
            (*pcVar10)(param_1,0x49d,0x186,DAT_00508670,0);
          }
          BVar22 = 0;
          pHVar3 = GetDlgItem(param_1,0x2c3);
          EnableWindow(pHVar3,BVar22);
          BVar22 = 0;
          pHVar3 = GetDlgItem(param_1,0x2c4);
          BVar22 = EnableWindow(pHVar3,BVar22);
          thunk_FUN_004d0840(param_1,CONCAT31((int3)((uint)BVar22 >> 8),DAT_00508669),DAT_0050866a);
          (*pcVar10)(param_1,0x49d,0x186,DAT_00508670,0);
          return 0;
        }
        return 0;
      }
LAB_004d2afe:
      SendMessageA(param_1,0x10,0,0);
      return 0;
    }
    if (uVar8 == 0x2cc) {
      if ((short)local_248 != 0x400) {
        return 0;
      }
      if (DAT_0051c03c == '\0') {
        return 0;
      }
      DAT_0051c03c = 0;
      thunk_FUN_004522d0(param_1,0x2cc,&DAT_0051c024,0.0,100.0,5);
      if (DAT_0051c024 < 0.0) {
        DAT_0051c024 = 0.0;
        thunk_FUN_00452210(param_1,0x3fc,0,(byte *)s__2_2f_004ff9a4);
      }
      if (DAT_0050866a == 0) {
        DAT_00508660 = DAT_00508658 * 0.4536 * DAT_0051c024 * 1.0567125;
      }
      else {
        DAT_00508660 = DAT_0051c024 * DAT_00508658;
      }
      pcVar26 = s__6_2f_004ff69c;
      fVar18 = thunk_FUN_00483090(DAT_00508660,DAT_0050866a);
      thunk_FUN_00452210(param_1,0x2c6,(float)fVar18,(byte *)pcVar26);
      _DAT_0050865c = DAT_00508660 * 0.25;
      thunk_FUN_004d0840(param_1,CONCAT31((int3)((uint)extraout_ECX >> 8),DAT_00508669),DAT_0050866a
                        );
      goto LAB_004d2398;
    }
    if (uVar8 == 0x2c7) {
      if ((short)local_248 != 0x400) {
        return 0;
      }
      if (DAT_0051c03c == '\0') {
        return 0;
      }
      DAT_0051c03c = 0;
      thunk_FUN_00452690(param_1,0x2c7,&DAT_00569810 + DAT_00508670 * 0x49,0,500,(int)param_3);
      iVar7 = DAT_00508670 * 9;
      iVar4 = DAT_00508670 * 0x124;
      if ((int)(&DAT_00569810)[DAT_00508670 * 0x49] < 0) {
        (&DAT_00569810)[DAT_00508670 * 0x49] = 0;
      }
      goto LAB_004d25c0;
    }
    if (uVar8 == 0x2c9) {
      if ((short)local_248 != 0x400) {
        return 0;
      }
      if (DAT_0051c03c == '\0') {
        return 0;
      }
      DAT_0051c03c = 0;
      thunk_FUN_004522d0(param_1,0x2c9,&DAT_0051c034,0.0,2.0,(int)param_3);
      if (DAT_0051c034 < 0.0) {
        DAT_0051c034 = 0.0;
      }
      uVar25 = thunk_FUN_00452210(param_1,0x2c9,DAT_0051c034,(byte *)s__6_2f_004ff69c);
      thunk_FUN_004d0840(param_1,CONCAT31((int3)((uint)uVar25 >> 8),DAT_00508669),DAT_0050866a);
      goto LAB_004d2398;
    }
    if (uVar8 != 0x2cb) {
      return 0;
    }
    if ((short)local_248 != 0x400) {
      return 0;
    }
    if (DAT_0051c03c == '\0') {
      return 0;
    }
    DAT_0051c03c = 0;
    thunk_FUN_00452690(param_1,0x2cb,(int *)&DAT_00508664,0,0xd4,(int)param_3);
    if ((int)DAT_00508664 < 0) {
      DAT_00508664 = 0;
      thunk_FUN_00452280(param_1,0x2cb,0,&DAT_004ffa78);
    }
    uVar20 = (ulonglong)DAT_00508664;
    uVar25 = CONCAT31(uVar11,DAT_00508669);
    if (DAT_00508669 == '\0') {
      uVar20 = __ftol();
    }
LAB_004d237f:
    DAT_00508664 = (uint)uVar20;
  }
  else {
    if (0x274d < uVar8) {
      if (uVar8 < 0x2ee1) {
        if (uVar8 == 12000) {
          uVar8 = 0xffffffff;
          pcVar26 = (char *)(&DAT_00569700 + DAT_00508670 * 0x49);
          do {
            pcVar15 = pcVar26;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar15 = pcVar26 + 1;
            cVar1 = *pcVar26;
            pcVar26 = pcVar15;
          } while (cVar1 != '\0');
          uVar8 = ~uVar8;
          pcVar26 = pcVar15 + -uVar8;
          pcVar15 = (char *)&DAT_0056dd20;
          for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar26;
            pcVar26 = pcVar26 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar15 = *pcVar26;
            pcVar26 = pcVar26 + 1;
            pcVar15 = pcVar15 + 1;
          }
          DAT_0056de20 = (&DAT_0056981c)[WVar21 * 0x49];
          DAT_0056de24 = (&DAT_00569820)[WVar21 * 0x49];
          pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
          IVar6 = DialogBoxParamA(pHVar5,s_STEPNAMEDIALOG_005083e8,param_1,(DLGPROC)&LAB_0040139d,0)
          ;
          WVar21 = DAT_00508670;
          if (IVar6 == 0) {
            return 0;
          }
          if ((char)DAT_0056dd20 == '\0') {
            return 0;
          }
          uVar8 = 0xffffffff;
          iVar7 = DAT_00508670 * 0x124;
          pcVar26 = (char *)&DAT_0056dd20;
          do {
            pcVar15 = pcVar26;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar15 = pcVar26 + 1;
            cVar1 = *pcVar26;
            pcVar26 = pcVar15;
          } while (cVar1 != '\0');
          uVar8 = ~uVar8;
          iVar4 = DAT_00508670 * 0x49;
          pcVar26 = pcVar15 + -uVar8;
          pcVar15 = (char *)(&DAT_00569700 + iVar4);
          for (uVar9 = uVar8 >> 2; uVar25 = DAT_0056de24, uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar26;
            pcVar26 = pcVar26 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar15 = *pcVar26;
            pcVar26 = pcVar26 + 1;
            pcVar15 = pcVar15 + 1;
          }
          (&DAT_0056981c)[WVar21 * 0x49] = DAT_0056de20;
          bVar2 = DAT_0050866a;
          (&DAT_00569820)[WVar21 * 0x49] = uVar25;
          thunk_FUN_004d0630((int)(&DAT_00569700 + iVar4),local_200,
                             CONCAT31((int3)((uint)iVar7 >> 8),DAT_00508669),bVar2);
          SendDlgItemMessageA(param_1,0x49d,0x182,DAT_00508670,(LPARAM)local_200);
          SendDlgItemMessageA(param_1,0x49d,0x181,DAT_00508670,(LPARAM)local_200);
          SendDlgItemMessageA(param_1,0x49d,0x186,DAT_00508670,0);
          return 0;
        }
        if (uVar8 == 0x274e) {
          if (DAT_00508670 == 0xffffffff) {
            return 0;
          }
          if (DAT_0051c030 == 0) {
            return 0;
          }
          SendDlgItemMessageA(param_1,0x49d,0x182,DAT_00508670,(LPARAM)local_200);
          iVar7 = DAT_0051c030 + -1;
          if ((int)DAT_00508670 < iVar7) {
            local_248 = iVar7 - DAT_00508670;
            puVar13 = &DAT_00569700 + DAT_00508670 * 0x49;
            do {
              puVar12 = puVar13 + 0x49;
              puVar14 = puVar13;
              for (iVar4 = 0x49; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar14 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar14 = puVar14 + 1;
              }
              local_248 = local_248 + -1;
              puVar13 = puVar13 + 0x49;
            } while (local_248 != 0);
          }
          WVar21 = DAT_00508670 - 1;
          puVar13 = &DAT_00569700 + DAT_0051c030 * 0x49;
          DAT_00508670 = WVar21;
          DAT_0051c030 = iVar7;
          for (iVar4 = 0x49; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar13 = 0;
            puVar13 = puVar13 + 1;
          }
          if ((int)WVar21 < 0) {
            WVar21 = 0;
            DAT_00508670 = 0;
          }
          if (iVar7 == 0) {
            DAT_0051c03c = 0;
            thunk_FUN_00452280(param_1,0x49b,0,&DAT_004ffa78);
            thunk_FUN_00452280(param_1,0x2be,0,&DAT_004ffa78);
            thunk_FUN_00452280(param_1,0x2c1,0,&DAT_004ffa78);
            thunk_FUN_00452280(param_1,0x2c7,0,&DAT_004ffa78);
            thunk_FUN_00452280(param_1,0x2c3,0,&DAT_004ffa78);
            DAT_0051c03c = '\x01';
          }
          else {
            thunk_FUN_00452280(param_1,0x2c1,(&DAT_0056980c)[WVar21 * 0x49],&DAT_004ffa78);
            thunk_FUN_00452280(param_1,0x2c7,(&DAT_00569810)[DAT_00508670 * 0x49],&DAT_004ffa78);
            if (DAT_00508669 == '\0') {
              lVar19 = __ftol();
              iVar7 = (int)lVar19;
              if (iVar7 < 0) {
                iVar7 = 0;
              }
              thunk_FUN_00452280(param_1,0x49b,iVar7,&DAT_004ffa78);
              lVar19 = __ftol();
              iVar7 = (int)lVar19;
              if (iVar7 < 0) {
                iVar7 = 0;
              }
              thunk_FUN_00452280(param_1,0x2be,iVar7,&DAT_004ffa78);
              lVar19 = __ftol();
              iVar7 = (int)lVar19;
              if (iVar7 < 0) {
                iVar7 = 0;
              }
              thunk_FUN_00452280(param_1,0x2c3,iVar7,&DAT_004ffa78);
              uVar25 = extraout_ECX_07;
            }
            else {
              thunk_FUN_00452280(param_1,0x49b,(&DAT_00569800)[DAT_00508670 * 0x49],&DAT_004ffa78);
              thunk_FUN_00452280(param_1,0x2be,(&DAT_00569804)[DAT_00508670 * 0x49],&DAT_004ffa78);
              thunk_FUN_00452280(param_1,0x2c3,(&DAT_00569808)[DAT_00508670 * 0x49],&DAT_004ffa78);
              uVar25 = extraout_ECX_06;
            }
            thunk_FUN_004d0840(param_1,CONCAT31((int3)((uint)uVar25 >> 8),DAT_00508669),DAT_0050866a
                              );
            SendDlgItemMessageA(param_1,0x49d,0x186,DAT_00508670,0);
          }
          BVar22 = 1;
          pHVar3 = GetDlgItem(param_1,0x274d);
          EnableWindow(pHVar3,BVar22);
          bVar17 = DAT_00508670 != 0;
          if (bVar17) {
            iVar7 = 0x499;
          }
          else {
            BVar22 = 0;
            pHVar3 = GetDlgItem(param_1,0x499);
            EnableWindow(pHVar3,BVar22);
            BVar22 = 0;
            pHVar3 = GetDlgItem(param_1,0x2c3);
            EnableWindow(pHVar3,BVar22);
            iVar7 = 0x2c4;
          }
          uVar8 = (uint)bVar17;
          pHVar3 = GetDlgItem(param_1,iVar7);
          EnableWindow(pHVar3,uVar8);
          if (DAT_0051c030 == 0) {
            return 0;
          }
          if ((&DAT_005697ff)[DAT_00508670 * 0x124] == '\x01') {
            CheckDlgButton(param_1,0x499,1);
            CheckDlgButton(param_1,0x49a,0);
            BVar22 = 0;
            pHVar3 = GetDlgItem(param_1,0x2c3);
            EnableWindow(pHVar3,BVar22);
            BVar22 = 0;
            pHVar3 = GetDlgItem(param_1,0x2c4);
            EnableWindow(pHVar3,BVar22);
            return 0;
          }
          CheckDlgButton(param_1,0x499,0);
          CheckDlgButton(param_1,0x49a,1);
          if (DAT_00508670 != 0) {
            BVar22 = 1;
            pHVar3 = GetDlgItem(param_1,0x2c3);
            EnableWindow(pHVar3,BVar22);
            BVar22 = 1;
            pHVar3 = GetDlgItem(param_1,0x2c4);
            EnableWindow(pHVar3,BVar22);
            return 0;
          }
          return 0;
        }
        if (uVar8 == 0x274f) {
          GetDlgItemTextA(param_1,0x2ca,(LPSTR)&DAT_0056de40,0x50);
          uVar8 = 0xffffffff;
          pcVar26 = (char *)&DAT_0056dc20;
          do {
            pcVar15 = pcVar26;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar15 = pcVar26 + 1;
            cVar1 = *pcVar26;
            pcVar26 = pcVar15;
          } while (cVar1 != '\0');
          uVar8 = ~uVar8;
          pcVar26 = pcVar15 + -uVar8;
          pcVar15 = local_100;
          for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar26;
            pcVar26 = pcVar26 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar15 = *pcVar26;
            pcVar26 = pcVar26 + 1;
            pcVar15 = pcVar15 + 1;
          }
          uVar25 = thunk_FUN_00459840(param_1,local_100);
          if ((char)uVar25 == '\0') {
            return 0;
          }
          if (local_100[0] == '\0') {
            return 0;
          }
          thunk_FUN_004d0430(local_100);
          uVar8 = 0xffffffff;
          pcVar26 = local_100;
          do {
            pcVar15 = pcVar26;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar15 = pcVar26 + 1;
            cVar1 = *pcVar26;
            pcVar26 = pcVar15;
          } while (cVar1 != '\0');
          uVar8 = ~uVar8;
          pcVar26 = pcVar15 + -uVar8;
          pcVar15 = (char *)&DAT_0056dc20;
          for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar26;
            pcVar26 = pcVar26 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar15 = *pcVar26;
            pcVar26 = pcVar26 + 1;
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
        DAT_0051c03c = 0;
        uVar25 = thunk_FUN_004d0520(local_100);
        if ((char)uVar25 == '\0') {
          MessageBoxA(param_1,s_File_Not_Found__00500274,s_ProMash_004f4b24,0x30);
          DAT_0051c03c = 1;
          return 0;
        }
        uVar8 = 0xffffffff;
        pcVar26 = local_100;
        do {
          pcVar15 = pcVar26;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar15 = pcVar26 + 1;
          cVar1 = *pcVar26;
          pcVar26 = pcVar15;
        } while (cVar1 != '\0');
        uVar8 = ~uVar8;
        pcVar26 = pcVar15 + -uVar8;
        pcVar15 = (char *)&DAT_0056dc20;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar26;
          pcVar26 = pcVar26 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar15 = *pcVar26;
          pcVar26 = pcVar26 + 1;
          pcVar15 = pcVar15 + 1;
        }
        SendDlgItemMessageA(param_1,0x49d,0x184,0,0);
        DAT_0051c024 = DAT_00508660 / DAT_00508658;
        fVar24 = DAT_0051c024;
        if (DAT_0050866a == 0) {
          fVar24 = (DAT_00508660 * 0.25 * 3.7853) / (DAT_00508658 * 0.4536);
        }
        uVar25 = thunk_FUN_00452210(param_1,0x2cc,fVar24,(byte *)s__2_2f_004ff9a4);
        _DAT_0050865c = DAT_00508660 * 0.25;
        thunk_FUN_004d0840(param_1,CONCAT31((int3)((uint)uVar25 >> 8),DAT_00508669),DAT_0050866a);
        DAT_00508670 = 0;
        SendMessageA(param_1,0x111,0x2ee1,0);
        if (DAT_00508670 == 0) {
          BVar22 = 0;
          pHVar3 = GetDlgItem(param_1,0x2c3);
          pcVar10 = EnableWindow_exref;
          EnableWindow(pHVar3,BVar22);
        }
        else {
          BVar22 = 1;
          pHVar3 = GetDlgItem(param_1,0x2c3);
          pcVar10 = EnableWindow_exref;
          EnableWindow(pHVar3,BVar22);
        }
        pHVar3 = GetDlgItem(param_1,0x2c4);
        (*pcVar10)(pHVar3);
        CheckDlgButton(param_1,0x499,0);
        CheckDlgButton(param_1,0x49a,1);
        DAT_0051c03c = 1;
        return 0;
      }
      if (uVar8 != 0x2ee1) {
        if (uVar8 == 0x2ee2) {
          DAT_0051c044 = 0;
          return 0;
        }
        return 0;
      }
      thunk_FUN_00452210(param_1,0x2c9,DAT_0051c034,(byte *)s__6_2f_004ff69c);
      if (DAT_0050866a == 0) {
        thunk_FUN_00452210(param_1,0x2c5,DAT_00508658 * 0.4536,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x2c6,DAT_00508660 * 0.25 * 3.7853,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x2cc,(DAT_00508660 * 0.25 * 3.7853) / (DAT_00508658 * 0.4536),
                           (byte *)s__2_2f_004ff9a4);
      }
      else {
        thunk_FUN_00452210(param_1,0x2c5,DAT_00508658,(byte *)s__6_2f_004ff69c);
        pcVar26 = s__6_2f_004ff69c;
        fVar18 = thunk_FUN_00483090(DAT_00508660,DAT_0050866a);
        thunk_FUN_00452210(param_1,0x2c6,(float)fVar18,(byte *)pcVar26);
        thunk_FUN_00452210(param_1,0x2cc,DAT_0051c024,(byte *)s__2_2f_004ff9a4);
      }
      DAT_00508670 = 0;
      _DAT_0050866c = 0xffffffff;
      if (DAT_00508669 == '\0') {
        lVar19 = __ftol();
        iVar7 = (int)lVar19;
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        thunk_FUN_00452280(param_1,0x2cb,iVar7,&DAT_004ffa78);
        lVar19 = __ftol();
        iVar7 = (int)lVar19;
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        thunk_FUN_00452280(param_1,0x49b,iVar7,&DAT_004ffa78);
        lVar19 = __ftol();
        iVar7 = (int)lVar19;
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        thunk_FUN_00452280(param_1,0x2be,iVar7,&DAT_004ffa78);
        lVar19 = __ftol();
        iVar7 = (int)lVar19;
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        thunk_FUN_00452280(param_1,0x2c3,iVar7,&DAT_004ffa78);
      }
      else {
        thunk_FUN_00452280(param_1,0x2cb,DAT_00508664,&DAT_004ffa78);
        thunk_FUN_00452280(param_1,0x49b,(&DAT_00569800)[DAT_00508670 * 0x49],&DAT_004ffa78);
        thunk_FUN_00452280(param_1,0x2be,(&DAT_00569804)[DAT_00508670 * 0x49],&DAT_004ffa78);
        thunk_FUN_00452280(param_1,0x2c3,(&DAT_00569808)[DAT_00508670 * 0x49],&DAT_004ffa78);
      }
      thunk_FUN_00452280(param_1,0x2c1,(&DAT_0056980c)[DAT_00508670 * 0x49],&DAT_004ffa78);
      thunk_FUN_00452280(param_1,0x2c7,(&DAT_00569810)[DAT_00508670 * 0x49],&DAT_004ffa78);
      SetDlgItemTextA(param_1,0x2ca,(LPCSTR)&DAT_0056de40);
      goto LAB_004d2bf9;
    }
    if (uVar8 == 0x274d) {
      if (0x30 < DAT_0051c030) {
        return 0;
      }
      DAT_0056dd20._0_1_ = '\0';
      DAT_0056de20 = (&DAT_0056981c)[DAT_00508670 * 0x49];
      DAT_0056de24 = (&DAT_00569820)[DAT_00508670 * 0x49];
      pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar6 = DialogBoxParamA(pHVar5,s_STEPNAMEDIALOG_005083e8,param_1,(DLGPROC)&LAB_0040139d,0);
      if (IVar6 == 0) {
        return 0;
      }
      if ((char)DAT_0056dd20 == '\0') {
        return 0;
      }
      uVar8 = (uint)(DAT_0051c030 != 0);
      pHVar3 = GetDlgItem(param_1,0x499);
      EnableWindow(pHVar3,uVar8);
      iVar7 = DAT_0051c030;
      if ((int)DAT_00508670 < DAT_0051c030 + -1) {
        if ((int)DAT_00508670 < DAT_0051c030) {
          local_248 = DAT_0051c030 - DAT_00508670;
          puVar13 = &DAT_00569700 + DAT_0051c030 * 0x49;
          do {
            puVar12 = puVar13 + -0x49;
            puVar14 = puVar13;
            for (iVar4 = 0x49; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar14 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar14 = puVar14 + 1;
            }
            local_248 = local_248 + -1;
            puVar13 = puVar13 + -0x49;
          } while (local_248 != 0);
        }
        puVar13 = &DAT_00569824 + DAT_00508670 * 0x49;
        for (iVar4 = 0x49; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
      }
      else if (DAT_0051c030 == 0) goto LAB_004d34af;
      DAT_00508670 = DAT_00508670 + 1;
LAB_004d34af:
      WVar21 = DAT_00508670;
      iVar4 = DAT_00508670 * 0x124;
      (&DAT_005697ff)[iVar4] = 0;
      (&DAT_0056980c)[WVar21 * 0x49] = 0x1e;
      (&DAT_00569810)[WVar21 * 0x49] = 5;
      if (iVar7 == 0) {
        (&DAT_00569800)[WVar21 * 0x49] = 100;
        (&DAT_00569804)[WVar21 * 0x49] = 100;
      }
      else {
        (&DAT_00569800)[WVar21 * 0x49] = (&DAT_005696e0)[WVar21 * 0x49];
        (&DAT_00569804)[WVar21 * 0x49] = (&DAT_005696e0)[WVar21 * 0x49];
        (&DAT_00569808)[WVar21 * 0x49] = 0xd2;
      }
      uVar8 = 0xffffffff;
      pcVar26 = (char *)&DAT_0056dd20;
      do {
        pcVar15 = pcVar26;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar15 = pcVar26 + 1;
        cVar1 = *pcVar26;
        pcVar26 = pcVar15;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar26 = pcVar15 + -uVar8;
      pcVar15 = (char *)(&DAT_00569700 + WVar21 * 0x49);
      for (uVar9 = uVar8 >> 2; uVar25 = DAT_0056de24, uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar26;
        pcVar26 = pcVar26 + 4;
        pcVar15 = pcVar15 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar15 = *pcVar26;
        pcVar26 = pcVar26 + 1;
        pcVar15 = pcVar15 + 1;
      }
      (&DAT_0056981c)[WVar21 * 0x49] = DAT_0056de20;
      bVar2 = DAT_0050866a;
      (&DAT_00569820)[WVar21 * 0x49] = uVar25;
      thunk_FUN_004d0630((int)(&DAT_00569700 + WVar21 * 0x49),local_200,
                         CONCAT31((int3)((uint)iVar4 >> 8),DAT_00508669),bVar2);
      SendDlgItemMessageA(param_1,0x49d,0x181,DAT_00508670,(LPARAM)local_200);
      DAT_0051c030 = DAT_0051c030 + 1;
      uVar25 = extraout_ECX_04;
      pcVar10 = EnableWindow_exref;
      if (DAT_0051c030 == 0x32) {
        BVar22 = 0;
        pHVar3 = GetDlgItem(param_1,0x274d);
        pcVar10 = EnableWindow_exref;
        EnableWindow(pHVar3,BVar22);
        uVar25 = extraout_ECX_05;
      }
      thunk_FUN_004d0840(param_1,CONCAT31((int3)((uint)uVar25 >> 8),DAT_00508669),DAT_0050866a);
      if (DAT_00508669 == '\0') {
        lVar19 = __ftol();
        iVar7 = (int)lVar19;
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        thunk_FUN_00452280(param_1,0x49b,iVar7,&DAT_004ffa78);
        lVar19 = __ftol();
        iVar7 = (int)lVar19;
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        thunk_FUN_00452280(param_1,0x2be,iVar7,&DAT_004ffa78);
        lVar19 = __ftol();
        iVar7 = (int)lVar19;
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        thunk_FUN_00452280(param_1,0x2c3,iVar7,&DAT_004ffa78);
      }
      else {
        thunk_FUN_00452280(param_1,0x49b,(&DAT_00569800)[DAT_00508670 * 0x49],&DAT_004ffa78);
        thunk_FUN_00452280(param_1,0x2be,(&DAT_00569804)[DAT_00508670 * 0x49],&DAT_004ffa78);
        thunk_FUN_00452280(param_1,0x2c3,(&DAT_00569808)[DAT_00508670 * 0x49],&DAT_004ffa78);
      }
      thunk_FUN_00452280(param_1,0x2c1,(&DAT_0056980c)[DAT_00508670 * 0x49],&DAT_004ffa78);
      thunk_FUN_00452280(param_1,0x2c7,(&DAT_00569810)[DAT_00508670 * 0x49],&DAT_004ffa78);
      if (DAT_00508670 == 0) {
        pHVar3 = GetDlgItem(param_1,0x2c3);
        (*pcVar10)(pHVar3);
      }
      else {
        pHVar3 = GetDlgItem(param_1,0x2c3);
        (*pcVar10)(pHVar3);
      }
      pHVar3 = GetDlgItem(param_1,0x2c4);
      (*pcVar10)(pHVar3);
      CheckDlgButton(param_1,0x499,0);
      CheckDlgButton(param_1,0x49a,1);
      SendDlgItemMessageA(param_1,0x49d,0x186,DAT_00508670,0);
      _DAT_0050866c = DAT_00508670;
      return 0;
    }
    if (0x4c8 < uVar8) {
      if (uVar8 == 0x4c9) {
        if (DAT_0050866a == 0) {
          DAT_0051c024 = DAT_00508660 / DAT_00508658;
          DAT_0051c03c = 0;
          DAT_0050866a = '\x01';
          CheckDlgButton(param_1,0x4c9,1);
          CheckDlgButton(param_1,0x4c1,0);
          thunk_FUN_004d0840(param_1,CONCAT31((int3)((uint)extraout_ECX_03 >> 8),DAT_00508669),
                             DAT_0050866a);
          SendDlgItemMessageA(param_1,0x49d,0x186,DAT_00508670,0);
          SetDlgItemTextA(param_1,0x4ca,s_Grain_LBS_0050864c);
          if (DAT_00502350 == '\0') {
            pcVar26 = s_Initial_QTS_00508a0c;
          }
          else {
            pcVar26 = s_Initial_Gal_005089fc;
          }
          SetDlgItemTextA(param_1,0x4cb,pcVar26);
          SetDlgItemTextA(param_1,0x4cc,s_QTS_LBS_Ratio_00508a38);
          thunk_FUN_00452210(param_1,0x2c5,DAT_00508658,(byte *)s__6_2f_004ff69c);
          pcVar26 = s__6_2f_004ff69c;
          fVar18 = thunk_FUN_00483090(DAT_00508660,DAT_0050866a);
          thunk_FUN_00452210(param_1,0x2c6,(float)fVar18,(byte *)pcVar26);
          thunk_FUN_00452210(param_1,0x2cc,DAT_0051c024,(byte *)s__2_2f_004ff9a4);
          DAT_0051c03c = 1;
          return 0;
        }
        return 0;
      }
      if (uVar8 != 0x138a) {
        return 0;
      }
      if (DAT_0051c044 == '\0') {
        DAT_0050629c = DAT_00508669;
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DAT_0056de28 = CreateDialogParamA(pHVar5,s_BATCHMASHGRAPHDIALOG_005089b8,(HWND)0x0,
                                          (DLGPROC)&LAB_00401528,0);
        DAT_0051c044 = 1;
        return 0;
      }
      SendMessageA(DAT_0056de28,6,0,0);
      ShowWindow(DAT_0056de28,1);
      SetFocus(DAT_0056de28);
      return 0;
    }
    if (uVar8 == 0x4c8) {
      if (DAT_00508669 != '\0') {
        return 0;
      }
      DAT_0051c03c = 0;
      DAT_00508669 = '\x01';
      CheckDlgButton(param_1,0x4c8,1);
      CheckDlgButton(param_1,0x4be,0);
      thunk_FUN_00452280(param_1,0x2cb,DAT_00508664,&DAT_004ffa78);
      thunk_FUN_00452280(param_1,0x49b,(&DAT_00569800)[DAT_00508670 * 0x49],&DAT_004ffa78);
      thunk_FUN_00452280(param_1,0x2be,(&DAT_00569804)[DAT_00508670 * 0x49],&DAT_004ffa78);
      uVar25 = thunk_FUN_00452280(param_1,0x2c3,(&DAT_00569808)[DAT_00508670 * 0x49],&DAT_004ffa78);
      goto LAB_004d31ea;
    }
    if (uVar8 != 0x49b) {
      if (uVar8 != 0x4be) {
        if (uVar8 != 0x4c1) {
          return 0;
        }
        if (DAT_0050866a != 0) {
          DAT_0051c03c = 0;
          DAT_0050866a = '\0';
          CheckDlgButton(param_1,0x4c9,0);
          CheckDlgButton(param_1,0x4c1,1);
          thunk_FUN_004d0840(param_1,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),DAT_00508669),
                             DAT_0050866a);
          SendDlgItemMessageA(param_1,0x49d,0x186,DAT_00508670,0);
          SetDlgItemTextA(param_1,0x4ca,s_Grain_kg_005084e4);
          SetDlgItemTextA(param_1,0x4cb,s_Initial_Liters_005089d4);
          SetDlgItemTextA(param_1,0x4cc,s_Liter_kg_Ratio_005089e8);
          thunk_FUN_00452210(param_1,0x2c5,DAT_00508658 * 0.4536,(byte *)s__6_2f_004ff69c);
          pcVar26 = s__6_2f_004ff69c;
          fVar18 = thunk_FUN_00483090(DAT_00508660,DAT_0050866a);
          thunk_FUN_00452210(param_1,0x2c6,(float)fVar18,(byte *)pcVar26);
          thunk_FUN_00452210(param_1,0x2cc,(DAT_00508660 * 0.25 * 3.7853) / (DAT_00508658 * 0.4536),
                             (byte *)s__2_2f_004ff9a4);
          DAT_0051c03c = 1;
          return 0;
        }
        return 0;
      }
      if (DAT_00508669 == '\0') {
        return 0;
      }
      DAT_00508669 = '\0';
      DAT_0051c03c = 0;
      CheckDlgButton(param_1,0x4c8,0);
      CheckDlgButton(param_1,0x4be,1);
      thunk_FUN_00452690(param_1,0x2cb,(int *)&DAT_00508664,0,0xd4,(int)param_3);
      if ((int)DAT_00508664 < 0) {
        DAT_00508664 = 0;
      }
      thunk_FUN_004520e0(param_1,0x49b,&DAT_00569800 + DAT_00508670 * 0x49,0x20,0xd4,1,3,
                         (int)param_3,&DAT_004ffa78);
      WVar21 = DAT_00508670;
      if ((int)(&DAT_00569800)[DAT_00508670 * 0x49] < 0) {
        (&DAT_00569800)[DAT_00508670 * 0x49] = 0;
      }
      thunk_FUN_004520e0(param_1,0x2be,&DAT_00569804 + WVar21 * 0x49,0,0xd4,1,3,(int)param_3,
                         &DAT_004ffa78);
      WVar21 = DAT_00508670;
      if ((int)(&DAT_00569804)[DAT_00508670 * 0x49] < 0) {
        (&DAT_00569804)[DAT_00508670 * 0x49] = 0;
      }
      thunk_FUN_004520e0(param_1,0x2c3,&DAT_00569808 + WVar21 * 0x49,0,0xd4,1,3,(int)param_3,
                         &DAT_004ffa78);
      if ((int)(&DAT_00569808)[DAT_00508670 * 0x49] < 0) {
        (&DAT_00569808)[DAT_00508670 * 0x49] = 0;
      }
      lVar19 = __ftol();
      iVar7 = (int)lVar19;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      thunk_FUN_00452280(param_1,0x2cb,iVar7,&DAT_004ffa78);
      lVar19 = __ftol();
      iVar7 = (int)lVar19;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      thunk_FUN_00452280(param_1,0x49b,iVar7,&DAT_004ffa78);
      lVar19 = __ftol();
      iVar7 = (int)lVar19;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      thunk_FUN_00452280(param_1,0x2be,iVar7,&DAT_004ffa78);
      lVar19 = __ftol();
      iVar7 = (int)lVar19;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      thunk_FUN_00452280(param_1,0x2c3,iVar7,&DAT_004ffa78);
      thunk_FUN_004d0840(param_1,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),DAT_00508669),
                         DAT_0050866a);
      goto LAB_004d2398;
    }
    if ((short)local_248 != 0x400) {
      return 0;
    }
    if (DAT_0051c03c == '\0') {
      return 0;
    }
    DAT_0051c03c = 0;
    thunk_FUN_00452690(param_1,0x49b,&DAT_00569800 + DAT_00508670 * 0x49,0,0xd4,(int)param_3);
    WVar21 = DAT_00508670;
    if ((int)(&DAT_00569800)[DAT_00508670 * 0x49] < 0) {
      (&DAT_00569800)[DAT_00508670 * 0x49] = 0;
    }
    cVar1 = DAT_00508669;
    if (DAT_00508669 == '\0') {
      lVar19 = __ftol();
      (&DAT_00569800)[WVar21 * 0x49] = (int)lVar19;
    }
    (&DAT_00569804)[WVar21 * 0x49] = (&DAT_00569800)[WVar21 * 0x49];
    if (cVar1 == '\0') {
      lVar19 = __ftol();
      iVar7 = (int)lVar19;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      thunk_FUN_00452280(param_1,0x2be,iVar7,&DAT_004ffa78);
      lVar19 = __ftol();
      iVar7 = (int)lVar19;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      thunk_FUN_00452280(param_1,0x2c3,iVar7,&DAT_004ffa78);
      uVar25 = CONCAT31((int3)((uint)extraout_EDX_00 >> 8),DAT_00508669);
    }
    else {
      thunk_FUN_00452280(param_1,0x2be,(&DAT_00569800)[WVar21 * 0x49],&DAT_004ffa78);
      thunk_FUN_00452280(param_1,0x2c3,(&DAT_00569808)[DAT_00508670 * 0x49],&DAT_004ffa78);
      uVar25 = CONCAT31((int3)((uint)extraout_EDX >> 8),DAT_00508669);
    }
  }
  thunk_FUN_004d0840(param_1,uVar25,DAT_0050866a);
LAB_004d2398:
  SendDlgItemMessageA(param_1,0x49d,0x186,DAT_00508670,0);
  DAT_0051c03c = 1;
  return 0;
}

