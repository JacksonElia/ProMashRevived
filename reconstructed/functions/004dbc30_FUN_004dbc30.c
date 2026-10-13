/* Address: 004dbc30; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004dbc30(HWND param_1,uint param_2,HDC param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  HWND pHVar4;
  undefined4 uVar5;
  int iVar6;
  WPARAM WVar7;
  HINSTANCE pHVar8;
  INT_PTR IVar9;
  uint uVar10;
  uint uVar11;
  WPARAM wParam;
  char *pcVar12;
  char *pcVar13;
  undefined4 *puVar14;
  char *pcVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  bool bVar18;
  BOOL BVar19;
  int local_14c;
  tagPAINTSTRUCT local_140;
  undefined1 local_100 [256];
  
  if (0x111 < param_2) {
    if (param_2 == 0x113) {
      FUN_004e269d(&DAT_0051c1e4);
      thunk_FUN_004db6f0(param_1,DAT_0051c0b8,DAT_0051c1e4,DAT_0051c1f4 - 1);
      return 0;
    }
    if (param_2 != 0x133) {
      if (param_2 != 0x134) {
        return 0;
      }
      SetTextColor(param_3,DAT_0050239c);
      SetBkColor(param_3,DAT_00502398);
      return DAT_00586a00;
    }
    SetTextColor(param_3,DAT_005023ac);
    SetBkColor(param_3,DAT_005023a8);
    return DAT_0058454c;
  }
  if (param_2 != 0x111) {
    if (param_2 == 0xf) {
      BeginPaint(param_1,&local_140);
      EndPaint(param_1,&local_140);
      return 0;
    }
    if (param_2 != 0x10) {
      if (param_2 != 0x110) {
        return 0;
      }
      thunk_FUN_004db0b0();
      SendDlgItemMessageA(param_1,0x4b9,0x192,2,0x509660);
      BVar19 = 0;
      pHVar4 = GetDlgItem(param_1,0x2753);
      EnableWindow(pHVar4,BVar19);
      DAT_0051c0e4 = 0;
      DAT_0051c201 = 0;
      DAT_0051c1f8 = 1;
      return 1;
    }
    DAT_0051c1f8 = 0;
    DAT_0051c200 = 0;
    DAT_0051c201 = 0;
    DAT_00509654 = 1;
    KillTimer(param_1,1000);
    SendMessageA(DAT_00588198,0x111,0x177f,0);
    DestroyWindow(param_1);
    return 0;
  }
  switch((uint)param_3 >> 0x10) {
  case 1:
    DAT_0051c1f8 = 0;
    DAT_0050965c = SendDlgItemMessageA(param_1,0x4b9,0x188,0,0);
    if ((DAT_0051c201 != '\0') && (DAT_0050965c != DAT_0051c1f4 - 1)) {
      SendDlgItemMessageA(param_1,0x4b9,0x186,DAT_0051c1f4 - 1,0);
      DAT_0050965c = DAT_0051c1f4 - 1;
    }
    DAT_0051c1f8 = 1;
    _DAT_00509658 = DAT_0050965c;
    goto LAB_004dbd87;
  case 2:
    _DAT_00509658 = SendDlgItemMessageA(param_1,0x4b9,0x188,0,0);
    DAT_0050965c = _DAT_00509658;
    if ((((DAT_0051c1fc != 0x4b9) || ((int)_DAT_00509658 < 0)) ||
        ((int)DAT_0051c1f4 <= (int)_DAT_00509658)) || (0xf8 < (int)DAT_0051c1f4)) goto LAB_004dbd87;
    KillTimer(param_1,1000);
    FUN_004e269d(&DAT_0051c1ec);
    pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
    uVar10 = 0xffffffff;
    pcVar13 = (char *)((int)&DAT_00529864 + DAT_0050965c * 0x416);
    do {
      pcVar12 = pcVar13;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar12 = pcVar13 + 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar12;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10;
    pcVar13 = pcVar12 + -uVar10;
    pcVar12 = (char *)&DAT_00529460;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar13;
      pcVar13 = pcVar13 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar12 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar12 = pcVar12 + 1;
    }
    IVar9 = DialogBoxParamA(pHVar8,s_TIMELINEENTRYDIALOG_005097ac,param_1,(DLGPROC)&LAB_004015f0,0);
    WVar7 = DAT_0050965c;
    if (IVar9 != 0) {
      iVar6 = DAT_0050965c * 0x416;
      pcVar13 = (char *)((int)&DAT_00529864 + iVar6);
      uVar10 = 0xffffffff;
      pcVar12 = (char *)&DAT_00529460;
      do {
        pcVar15 = pcVar12;
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        pcVar15 = pcVar12 + 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar15;
      } while (cVar1 != '\0');
      uVar10 = ~uVar10;
      pcVar12 = pcVar15 + -uVar10;
      pcVar15 = pcVar13;
      for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar15 = pcVar15 + 4;
      }
      bVar18 = DAT_0051c201 == '\0';
      for (uVar10 = uVar10 & 3; iVar3 = DAT_0051c1ec, iVar2 = DAT_0051c0b8, uVar10 != 0;
          uVar10 = uVar10 - 1) {
        *pcVar15 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar15 = pcVar15 + 1;
      }
      if (bVar18) {
        thunk_FUN_004db990(param_1,*(int *)((int)&DAT_00529860 + iVar6),DAT_00529860,pcVar13,WVar7);
      }
      else {
        *(int *)((int)&DAT_00529860 + iVar6) = DAT_0051c1ec;
        DAT_0051c1e4 = iVar3;
        thunk_FUN_004db830(param_1,iVar3,iVar2,iVar3,pcVar13,WVar7);
      }
      if (DAT_0051c201 != '\0') {
        DAT_0051c1f4 = DAT_0051c1f4 + 1;
        DAT_0050965c = DAT_0050965c + 1;
        SetTimer(param_1,1000,1000,(TIMERPROC)0x0);
      }
      _DAT_00509658 = DAT_0050965c;
      goto LAB_004dbd87;
    }
    break;
  case 4:
    DAT_0051c1fc = (uint)param_3 & 0xffff;
    break;
  case 5:
    SendDlgItemMessageA(param_1,(int)param_3,0x186,0xffffffff,0);
  }
LAB_004dbd87:
  uVar10 = (uint)param_3 & 0xffff;
  if (uVar10 < 0x4bd) {
    if (uVar10 == 0x4bc) {
      DAT_0051c0e4 = '\0';
      uVar10 = thunk_FUN_0045a0a0(param_1,(undefined4 *)&DAT_0051c0e4);
      if (((char)uVar10 != '\0') && (DAT_0051c0e4 != '\0')) {
        DAT_0051c1f8 = 0;
        uVar5 = thunk_FUN_004daf30(&DAT_0051c0e4);
        if ((char)uVar5 == '\0') {
          MessageBoxA(param_1,s_File_Not_Found__00500274,s_ProMash_004f4b24,0x30);
          DAT_0051c1f8 = 1;
          return 0;
        }
        uVar10 = 0xffffffff;
        pcVar13 = &DAT_0051c0e4;
        do {
          pcVar12 = pcVar13;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar12 = pcVar13 + 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar12;
        } while (cVar1 != '\0');
        uVar10 = ~uVar10;
        pcVar13 = pcVar12 + -uVar10;
        pcVar12 = (char *)&DAT_005695e0;
        for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar12 = pcVar12 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar12 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar12 = pcVar12 + 1;
        }
        thunk_FUN_004dba80(param_1);
        DAT_0050965c = DAT_0051c1f4;
        DAT_0051c200 = 1;
        BVar19 = 0;
        pHVar4 = GetDlgItem(param_1,0x2752);
        EnableWindow(pHVar4,BVar19);
        BVar19 = 0;
        pHVar4 = GetDlgItem(param_1,0x2753);
        EnableWindow(pHVar4,BVar19);
        DAT_0051c1f8 = 1;
        return 0;
      }
    }
    else if (uVar10 < 1000) {
      if ((uVar10 == 999) || (uVar10 == 2)) {
        SendMessageA(param_1,0x10,0,0);
        return 0;
      }
      if (uVar10 == 0x19e) {
        thunk_FUN_004db0e0(param_1);
        return 0;
      }
    }
    else if (((uVar10 == 0x4bb) &&
             (uVar5 = thunk_FUN_00459f20(param_1,&DAT_0051c0e4), (char)uVar5 != '\0')) &&
            (DAT_0051c0e4 != '\0')) {
      thunk_FUN_004dae90(&DAT_0051c0e4);
      uVar10 = 0xffffffff;
      pcVar13 = &DAT_0051c0e4;
      do {
        pcVar12 = pcVar13;
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        pcVar12 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar12;
      } while (cVar1 != '\0');
      uVar10 = ~uVar10;
      pcVar13 = pcVar12 + -uVar10;
      pcVar12 = (char *)&DAT_0051c5c0;
      for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *pcVar12 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar12 = pcVar12 + 1;
      }
      return 0;
    }
  }
  else if (uVar10 == 0x274e) {
    if ((DAT_0050965c != 0xffffffff) && (DAT_0051c1f4 != 0)) {
      SendDlgItemMessageA(param_1,0x4b9,0x182,DAT_0050965c,(LPARAM)local_100);
      WVar7 = DAT_0051c1f4 - 1;
      if ((int)DAT_0050965c < (int)WVar7) {
        local_14c = WVar7 - DAT_0050965c;
        puVar16 = (undefined4 *)((int)&DAT_00529860 + DAT_0050965c * 0x416);
        do {
          puVar14 = (undefined4 *)((int)puVar16 + 0x416);
          puVar17 = puVar16;
          for (iVar6 = 0x105; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar17 = *puVar14;
            puVar14 = puVar14 + 1;
            puVar17 = puVar17 + 1;
          }
          *(undefined2 *)puVar17 = *(undefined2 *)puVar14;
          local_14c = local_14c + -1;
          puVar16 = (undefined4 *)((int)puVar16 + 0x416);
        } while (local_14c != 0);
      }
      wParam = DAT_0050965c - 1;
      puVar16 = (undefined4 *)((int)&DAT_00529860 + DAT_0051c1f4 * 0x416);
      DAT_0050965c = wParam;
      DAT_0051c1f4 = WVar7;
      for (iVar6 = 0x105; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar16 = 0;
        puVar16 = puVar16 + 1;
      }
      *(undefined2 *)puVar16 = 0;
      if ((int)wParam < 0) {
        wParam = 0;
        DAT_0050965c = 0;
      }
      if ((WVar7 == 0) || (SendDlgItemMessageA(param_1,0x4b9,0x186,wParam,0), DAT_0051c1f4 == 0)) {
        BVar19 = 1;
        pHVar4 = GetDlgItem(param_1,0x2752);
        EnableWindow(pHVar4,BVar19);
        return 0;
      }
    }
  }
  else if (uVar10 == 0x2752) {
    if (((int)DAT_0051c1f4 < 0xf9) && (DAT_0051c200 == '\0')) {
      KillTimer(param_1,1000);
      DAT_0051c201 = 1;
      FUN_004e269d(&DAT_0051c1ec);
      pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
      WVar7 = DAT_0051c1f4;
      if (DAT_0051c1f4 == 0) {
        IVar9 = DialogBoxParamA(pHVar8,s_TIMELINEENTRYDIALOG_005097ac,param_1,(DLGPROC)&LAB_004015f0
                                ,0);
        iVar6 = DAT_0051c1ec;
        if (IVar9 != 0) {
          uVar10 = 0xffffffff;
          pcVar13 = (char *)&DAT_00529460;
          do {
            pcVar12 = pcVar13;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar12 = pcVar13 + 1;
            cVar1 = *pcVar13;
            pcVar13 = pcVar12;
          } while (cVar1 != '\0');
          uVar10 = ~uVar10;
          DAT_00529860 = DAT_0051c1ec;
          pcVar13 = pcVar12 + -uVar10;
          pcVar12 = (char *)&DAT_00529864;
          for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined4 *)pcVar12 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar12 = pcVar12 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar12 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar12 = pcVar12 + 1;
          }
          DAT_0050965c = 0;
          DAT_0051c0b8 = iVar6;
          DAT_0051c1e4 = iVar6;
          thunk_FUN_004db440(param_1,DAT_00529860,iVar6,iVar6,&DAT_00529864,0);
          DAT_00529c76 = 0;
          DAT_0051c1f4 = 2;
          DAT_0050965c = 1;
          _DAT_00509658 = 1;
          SetTimer(param_1,1000,1000,(TIMERPROC)0x0);
        }
      }
      else {
        DAT_0051c1e4 = DAT_0051c1ec;
        DAT_0051c0b8 = DAT_00529860;
        DAT_0050965c = DAT_0051c1f4;
        _DAT_00509658 = DAT_0051c1f4;
        iVar6 = DAT_0051c1f4 * 0x416;
        DAT_0051c1f4 = DAT_0051c1f4 + 1;
        thunk_FUN_004db5d0(param_1,*(undefined4 *)((int)&DAT_0052944a + iVar6),DAT_00529860,
                           DAT_0051c1ec,WVar7);
      }
      SetTimer(param_1,1000,1000,(TIMERPROC)0x0);
      BVar19 = 0;
      pHVar4 = GetDlgItem(param_1,0x2752);
      EnableWindow(pHVar4,BVar19);
      BVar19 = 1;
      pHVar4 = GetDlgItem(param_1,0x2753);
      EnableWindow(pHVar4,BVar19);
      BVar19 = 0;
      pHVar4 = GetDlgItem(param_1,0x4bb);
      EnableWindow(pHVar4,BVar19);
      BVar19 = 0;
      pHVar4 = GetDlgItem(param_1,0x4bc);
      EnableWindow(pHVar4,BVar19);
      BVar19 = 0;
      pHVar4 = GetDlgItem(param_1,0x19e);
      EnableWindow(pHVar4,BVar19);
      BVar19 = 0;
      pHVar4 = GetDlgItem(param_1,0x19f);
      EnableWindow(pHVar4,BVar19);
      BVar19 = 0;
      pHVar4 = GetDlgItem(param_1,999);
      EnableWindow(pHVar4,BVar19);
      return 0;
    }
  }
  else if ((uVar10 == 0x2753) &&
          (iVar6 = MessageBoxA(param_1,s_Are_you_sure_you_want_to_stop_re_00509758,
                               s_ProMash_004f4b24,0x24), iVar6 == 6)) {
    KillTimer(param_1,1000);
    DAT_0051c201 = 0;
    SendDlgItemMessageA(param_1,0x4b9,0x182,DAT_0051c1f4 - 1,0x515b48);
    WVar7 = DAT_0051c1f4 - 2;
    DAT_0051c1f4 = DAT_0051c1f4 - 1;
    SendDlgItemMessageA(param_1,0x4b9,0x186,WVar7,0);
    BVar19 = 1;
    pHVar4 = GetDlgItem(param_1,0x2752);
    EnableWindow(pHVar4,BVar19);
    BVar19 = 0;
    pHVar4 = GetDlgItem(param_1,0x2753);
    EnableWindow(pHVar4,BVar19);
    BVar19 = 1;
    pHVar4 = GetDlgItem(param_1,0x4bb);
    EnableWindow(pHVar4,BVar19);
    BVar19 = 1;
    pHVar4 = GetDlgItem(param_1,0x4bc);
    EnableWindow(pHVar4,BVar19);
    BVar19 = 1;
    pHVar4 = GetDlgItem(param_1,0x19e);
    EnableWindow(pHVar4,BVar19);
    BVar19 = 1;
    pHVar4 = GetDlgItem(param_1,0x19f);
    EnableWindow(pHVar4,BVar19);
    BVar19 = 1;
    pHVar4 = GetDlgItem(param_1,999);
    EnableWindow(pHVar4,BVar19);
    return 0;
  }
  return 0;
}

