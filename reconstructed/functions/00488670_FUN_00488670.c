/* Address: 00488670; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_00488670(HWND param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  HDC pHVar3;
  LRESULT LVar4;
  HINSTANCE pHVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  undefined4 *puVar11;
  char *pcVar12;
  char *pcVar13;
  UINT uCommand;
  ULONG_PTR dwData;
  tagPAINTSTRUCT local_250;
  tagRECT local_210;
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  if (0xf < param_2) {
    if (param_2 == 0x10) {
      thunk_FUN_004877b0(param_1);
      thunk_FUN_004878c0();
      if (DAT_00518895 != '\0') {
        SendMessageA(DAT_0058590c,0x10,0,0);
      }
      if (DAT_00518896 != '\0') {
        SendMessageA(DAT_005869fc,0x10,0,0);
      }
      thunk_FUN_00458c30();
      thunk_FUN_00458da0();
      thunk_FUN_00458f80();
      thunk_FUN_0045a420();
      DAT_00518895 = 0;
      DAT_00518896 = 0;
      DAT_00518897 = 0;
      DAT_00518898 = 0;
      DAT_00518899 = 0;
      DAT_0051889a = 0;
      DAT_0051889b = 0;
      DAT_0051889c = 0;
      DAT_0051889d = 0;
      DAT_0051889e = 0;
      DAT_0051889f = 0;
      DAT_005188a0 = 0;
      DAT_005188a1 = 0;
      DAT_005188a2 = 0;
      DAT_005188a3 = 0;
      DeleteObject(DAT_00586714);
      DeleteObject(DAT_0058787c);
      DeleteObject(DAT_00585908);
      DeleteObject(DAT_005885c4);
      DeleteObject(DAT_00586a00);
      DeleteObject(DAT_005885c8);
      DeleteObject(DAT_0058454c);
      DeleteObject(DAT_00583cc4);
      PostQuitMessage(0);
      return 0;
    }
    if (param_2 != 0x111) {
      if (param_2 == 0x201) {
        iVar9 = (param_4 & 0xffff) - DAT_005188a4;
        iVar7 = (param_4 >> 0x10) - DAT_005188a8;
        if ((((0x55 < iVar9) && (0x4b < iVar7)) && (iVar9 < 0x97)) && (iVar7 < 0x8d)) {
          SendMessageA(DAT_00588198,0x111,0x9c43,0);
        }
        if (((0xb9 < iVar9) && (0x4b < iVar7)) && ((iVar9 < 0xfb && (iVar7 < 0x8d)))) {
          SendMessageA(DAT_00588198,0x111,0x9c44,0);
        }
        if (((0x181 < iVar9) && (0x4b < iVar7)) && ((iVar9 < 0x1c3 && (iVar7 < 0x8d)))) {
          SendMessageA(DAT_00588198,0x111,0x9c45,0);
        }
        if ((((0x1e5 < iVar9) && (0x4b < iVar7)) && (iVar9 < 0x227)) && (iVar7 < 0x8d)) {
          SendMessageA(DAT_00588198,0x111,0x9c46,0);
        }
        if (((0x55 < iVar9) && (0x167 < iVar7)) && ((iVar9 < 0x97 && (iVar7 < 0x1a9)))) {
          SendMessageA(DAT_00588198,0x111,0x9c4f,0);
        }
        if (((0xa5 < iVar9) && (0x167 < iVar7)) && ((iVar9 < 0xe7 && (iVar7 < 0x1a9)))) {
          SendMessageA(DAT_00588198,0x111,0x9c50,0);
        }
        if ((((0xf5 < iVar9) && (0x167 < iVar7)) && (iVar9 < 0x137)) && (iVar7 < 0x1a9)) {
          SendMessageA(DAT_00588198,0x111,0x9c51,0);
        }
        if (((0x145 < iVar9) && (0x167 < iVar7)) && ((iVar9 < 0x187 && (iVar7 < 0x1a9)))) {
          SendMessageA(DAT_00588198,0x111,0x9c52,0);
        }
        if (((0x195 < iVar9) && (0x167 < iVar7)) && ((iVar9 < 0x1d7 && (iVar7 < 0x1a9)))) {
          SendMessageA(DAT_00588198,0x111,0x9c53,0);
        }
        if ((((0x1e5 < iVar9) && (0x167 < iVar7)) && (iVar9 < 0x227)) && (iVar7 < 0x1a9)) {
          SendMessageA(DAT_00588198,0x111,0x9c54,0);
        }
        if (((0x55 < iVar9) && (0xb3 < iVar7)) && ((iVar9 < 0x97 && (iVar7 < 0xf5)))) {
          SendMessageA(DAT_00588198,0x111,0x9c47,0);
        }
        if (((0xa5 < iVar9) && (0xb3 < iVar7)) && ((iVar9 < 0xe7 && (iVar7 < 0xf5)))) {
          SendMessageA(DAT_00588198,0x111,0x9c48,0);
        }
        if ((((0xf5 < iVar9) && (0xb3 < iVar7)) && (iVar9 < 0x137)) && (iVar7 < 0xf5)) {
          SendMessageA(DAT_00588198,0x111,0x9c55,0);
        }
        if (((0x145 < iVar9) && (0xb3 < iVar7)) && ((iVar9 < 0x187 && (iVar7 < 0xf5)))) {
          SendMessageA(DAT_00588198,0x111,0x9c4b,0);
        }
        if (((0x195 < iVar9) && (0xb3 < iVar7)) && ((iVar9 < 0x1d7 && (iVar7 < 0xf5)))) {
          SendMessageA(DAT_00588198,0x111,0x9c4e,0);
        }
        if ((((0x1e5 < iVar9) && (0xb3 < iVar7)) && (iVar9 < 0x227)) && (iVar7 < 0xf5)) {
          SendMessageA(DAT_00588198,0x111,0x9c69,0);
        }
        if (((0x55 < iVar9) && (0x103 < iVar7)) && ((iVar9 < 0x97 && (iVar7 < 0x145)))) {
          SendMessageA(DAT_00588198,0x111,0x9c4c,0);
        }
        if (((0xa5 < iVar9) && (0x103 < iVar7)) && ((iVar9 < 0xe7 && (iVar7 < 0x145)))) {
          SendMessageA(DAT_00588198,0x111,0x9c4d,0);
        }
        if ((((0xf5 < iVar9) && (0x103 < iVar7)) && (iVar9 < 0x137)) && (iVar7 < 0x145)) {
          SendMessageA(DAT_00588198,0x111,0x9c56,0);
        }
        if (((0x145 < iVar9) && (0x103 < iVar7)) && ((iVar9 < 0x187 && (iVar7 < 0x145)))) {
          SendMessageA(DAT_00588198,0x111,0x9c60,0);
        }
        if (((0x195 < iVar9) && (0x103 < iVar7)) && ((iVar9 < 0x1d7 && (iVar7 < 0x145)))) {
          SendMessageA(DAT_00588198,0x111,0x9c62,0);
        }
        if (iVar9 < 0x1e6) {
          return 0;
        }
        if (iVar7 < 0x104) {
          return 0;
        }
        if (0x226 < iVar9) {
          return 0;
        }
        if (0x144 < iVar7) {
          return 0;
        }
        SendMessageA(DAT_00588198,0x111,0x9c68,0);
        return 0;
      }
LAB_0048903b:
      LVar4 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar4;
    }
    uVar6 = param_3 & 0xffff;
    if (0x9c46 < uVar6) {
      switch(uVar6) {
      case 0x9c47:
        if (DAT_00518899 != '\0') {
          SendMessageA(DAT_00584644,6,0,0);
          ShowWindow(DAT_00584644,1);
          SetFocus(DAT_00584644);
          return 0;
        }
        DAT_00518899 = 1;
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DAT_00584644 = CreateDialogParamA(pHVar5,s_METRICDIALOG_00504c78,(HWND)0x0,
                                          (DLGPROC)&LAB_0040155f,0);
        return 0;
      case 0x9c48:
        DAT_00502374._0_1_ = 0;
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DialogBoxParamA(pHVar5,s_HOPCHOOSEDIALOG_004ffec0,param_1,(DLGPROC)&LAB_00401834,0);
        return 0;
      default:
        return 0;
      case 0x9c4b:
        if (DAT_00518898 != '\0') {
          SendMessageA(DAT_00586a04,6,0,0);
          ShowWindow(DAT_00586a04,1);
          SetFocus(DAT_00586a04);
          return 0;
        }
        DAT_00518898 = 1;
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DAT_00586a04 = CreateDialogParamA(pHVar5,s_CHEMICALDIALOG_00504c34,(HWND)0x0,
                                          (DLGPROC)&LAB_0040134d,0);
        return 0;
      case 0x9c4c:
        if (DAT_0051889b != '\0') {
          SendMessageA(DAT_005869f4,6,0,0);
          ShowWindow(DAT_005869f4,1);
          SetFocus(DAT_005869f4);
          return 0;
        }
        DAT_0051889b = 1;
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DAT_005869f4 = CreateDialogParamA(pHVar5,s_WATERCALCDIALOG2_00504be8,(HWND)0x0,
                                          (DLGPROC)&LAB_00401988,0);
        return 0;
      case 0x9c4d:
        if (DAT_0051889c != '\0') {
          SendMessageA(DAT_00587260,6,0,0);
          ShowWindow(DAT_00587260,1);
          SetFocus(DAT_00587260);
          return 0;
        }
        DAT_0051889c = 1;
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DAT_00587260 = CreateDialogParamA(pHVar5,s_STEPMASHDETAIL_00504bd4,(HWND)0x0,
                                          (DLGPROC)&LAB_0040178f,0);
        return 0;
      case 0x9c4e:
        if (DAT_00518897 != '\0') {
          SendMessageA(DAT_00586708,6,0,0);
          ShowWindow(DAT_00586708,1);
          SetFocus(DAT_00586708);
          return 0;
        }
        DAT_00518897 = 1;
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DAT_00586708 = CreateDialogParamA(pHVar5,s_WATERNEEDSDIALOG_00504c20,(HWND)0x0,
                                          (DLGPROC)&LAB_00401343,0);
        return 0;
      case 0x9c4f:
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DialogBoxParamA(pHVar5,s_STYLETYPEDIALOG_00504ce8,param_1,(DLGPROC)&LAB_004010c3,0);
        return 0;
      case 0x9c50:
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DialogBoxParamA(pHVar5,s_MALTSTYPEDIALOG_00504cb0,param_1,(DLGPROC)&LAB_00401073,0);
        return 0;
      case 0x9c51:
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DialogBoxParamA(pHVar5,s_HOPTYPEDIALOG_00504cd8,param_1,(DLGPROC)&LAB_0040107d,0);
        return 0;
      case 0x9c52:
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DialogBoxParamA(pHVar5,s_YEASTTYPEDIALOG_00504cc4,param_1,(DLGPROC)&LAB_00401640,0);
        return 0;
      case 0x9c53:
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DialogBoxParamA(pHVar5,s_WATERTYPEDIALOG_00504c9c,param_1,(DLGPROC)&LAB_004011a9,0);
        return 0;
      case 0x9c54:
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DialogBoxParamA(pHVar5,s_EXTRATYPEDIALOG_00504c88,param_1,(DLGPROC)&LAB_00401514,0);
        return 0;
      case 0x9c55:
        DAT_00502374._0_1_ = 3;
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DialogBoxParamA(pHVar5,s_HOPCHOOSEDIALOG_004ffec0,param_1,(DLGPROC)&LAB_00401834,0);
        return 0;
      case 0x9c56:
        if (DAT_0051889d != '\0') {
          SendMessageA(DAT_00586a24,6,0,0);
          ShowWindow(DAT_00586a24,1);
          SetFocus(DAT_00586a24);
          return 0;
        }
        DAT_0051889d = 1;
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DAT_00586a24 = CreateDialogParamA(pHVar5,s_NATURALCARBCALCULATE_00504c48,(HWND)0x0,
                                          (DLGPROC)&LAB_00401037,0);
        return 0;
      case 0x9c60:
        if (DAT_0051889e != '\0') {
          SendMessageA(DAT_00586a14,6,0,0);
          ShowWindow(DAT_00586a14,1);
          SetFocus(DAT_00586a14);
          return 0;
        }
        DAT_0051889e = 1;
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DAT_00586a14 = CreateDialogParamA(pHVar5,s_HYDROMETERDIALOG_00504c0c,(HWND)0x0,
                                          (DLGPROC)&LAB_004018fc,0);
        return 0;
      case 0x9c61:
        dwData = 20000;
        uCommand = 1;
        break;
      case 0x9c62:
        if (DAT_0051889f != '\0') {
          SendMessageA(DAT_005885c0,6,0,0);
          ShowWindow(DAT_005885c0,1);
          SetFocus(DAT_005885c0);
          return 0;
        }
        DAT_0051889f = 1;
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DAT_005885c0 = CreateDialogParamA(pHVar5,s_ALCOHOLDIALOG_00504bfc,(HWND)0x0,
                                          (DLGPROC)&LAB_00401663,0);
        return 0;
      case 0x9c63:
        if (DAT_005188a0 != '\0') {
          SendMessageA(DAT_005869c8,6,0,0);
          ShowWindow(DAT_005869c8,1);
          SetFocus(DAT_005869c8);
          return 0;
        }
        DAT_005188a0 = 1;
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DAT_005869c8 = CreateDialogParamA(pHVar5,s_TIMESHEETDIALOG_00504c64,(HWND)0x0,
                                          (DLGPROC)&LAB_00401852,0);
        return 0;
      case 0x9c68:
        if (DAT_005188a1 != '\0') {
          SendMessageA(DAT_00584540,6,0,0);
          ShowWindow(DAT_00584540,1);
          SetFocus(DAT_00584540);
          return 0;
        }
        DAT_005188a1 = 1;
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DAT_00584540 = CreateDialogParamA(pHVar5,s_DILUTIONDIALOG_00504d0c,(HWND)0x0,
                                          (DLGPROC)&LAB_00401ad7,0);
        return 0;
      case 0x9c69:
        if (DAT_005188a2 != '\0') {
          SendMessageA(DAT_00585280,6,0,0);
          ShowWindow(DAT_00585280,1);
          SetFocus(DAT_00585280);
          return 0;
        }
        DAT_005188a2 = 1;
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DAT_00585280 = CreateDialogParamA(pHVar5,s_BOILDIALOG_00504cfc,(HWND)0x0,
                                          (DLGPROC)&LAB_004018b1,0);
        return 0;
      case 0x9c6a:
        if (DAT_005188a3 != '\0') {
          SendMessageA(DAT_00584648,6,0,0);
          ShowWindow(DAT_00584648,1);
          SetFocus(DAT_00584648);
          return 0;
        }
        DAT_005188a3 = 1;
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DAT_00584648 = CreateDialogParamA(pHVar5,s_DATECALC_00504d20,(HWND)0x0,
                                          (DLGPROC)&LAB_004015b4,0);
        return 0;
      }
LAB_00489df9:
      WinHelpA(param_1,&DAT_00584e80,uCommand,dwData);
      InvalidateRect(param_1,(RECT *)0x0,0);
      return 0;
    }
    if (uVar6 == 0x9c46) {
      if (DAT_00518895 == '\0') {
        if (DAT_00518896 == '\0') {
          local_200[0] = '\0';
          uVar6 = thunk_FUN_00459500(param_1,(undefined4 *)local_200);
          if ((char)uVar6 == '\0') {
            return 0;
          }
          if (local_200[0] == '\0') {
            return 0;
          }
          thunk_FUN_00403280();
          uVar2 = thunk_FUN_004053d0(local_200);
          if ((char)uVar2 == '\0') {
LAB_00489b2b:
            MessageBoxA(param_1,s_File_Not_Found__00500274,s_ProMash_004f4b24,0x30);
            return 0;
          }
          uVar6 = 0xffffffff;
          pcVar13 = local_200;
          do {
            pcVar12 = pcVar13;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar12 = pcVar13 + 1;
            cVar1 = *pcVar13;
            pcVar13 = pcVar12;
          } while (cVar1 != '\0');
          uVar6 = ~uVar6;
          DAT_00518896 = 1;
          pcVar13 = pcVar12 + -uVar6;
          pcVar12 = (char *)&DAT_005881a0;
          for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pcVar12 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar12 = pcVar12 + 4;
          }
          DAT_00517c90._2_2_ = 1;
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pcVar12 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar12 = pcVar12 + 1;
          }
          pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
LAB_00489b93:
          DAT_005869fc = CreateDialogParamA(pHVar5,s_BATCH1DIALOG_00504db8,(HWND)0x0,
                                            (DLGPROC)&LAB_00401a32,0);
          return 0;
        }
        goto LAB_00489bb7;
      }
joined_r0x00489bb5:
      if (DAT_00518896 != '\0') {
LAB_00489bb7:
        SendMessageA(DAT_005869fc,6,0,0);
        ShowWindow(DAT_005869fc,1);
        SetFocus(DAT_005869fc);
        return 0;
      }
      iVar7 = MessageBoxA(param_1,s_You_cannot_open_a_brewing_sessio_00504d2c,s_ProMash_004f4b24,
                          0x14);
      if (iVar7 == 6) {
        SendMessageA(DAT_0058590c,6,0,0);
        ShowWindow(DAT_0058590c,1);
        SetFocus(DAT_0058590c);
        return 0;
      }
    }
    else {
      if (uVar6 < 0x1779) {
        if (uVar6 == 0x1778) {
          DAT_0051889d = 0;
          return 0;
        }
        if (0x1772 < uVar6) {
          switch(uVar6) {
          case 0x1773:
            DAT_00518898 = 0;
            return 0;
          case 0x1774:
            DAT_00518899 = 0;
            return 0;
          default:
            return 0;
          case 0x1776:
            DAT_0051889b = 0;
            return 0;
          case 0x1777:
            DAT_0051889c = 0;
            return 0;
          }
        }
        if (uVar6 == 0x1772) {
          DAT_00518897 = 0;
          return 0;
        }
        if (0x41c < uVar6) {
          if (uVar6 == 6000) {
            DAT_00518895 = 0;
            return 0;
          }
          if (uVar6 != 0x1771) {
            return 0;
          }
          DAT_00518896 = 0;
          return 0;
        }
        if (uVar6 != 0x41c) {
          if (uVar6 == 999) {
            SendMessageA(param_1,0x10,0,0);
            return 0;
          }
          if (uVar6 != 0x40c) {
            return 0;
          }
          pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
          DialogBoxParamA(pHVar5,s_ABOUTDIALOG_00505164,param_1,(DLGPROC)&LAB_0040120d,0);
          InvalidateRect(param_1,(RECT *)0x0,0);
          return 0;
        }
        dwData = 0;
        uCommand = 0xb;
        goto LAB_00489df9;
      }
      if (uVar6 < 0x9c42) {
        if (uVar6 != 0x9c41) {
          switch(uVar6) {
          case 0x177b:
          case 0x177c:
            DAT_0051889e = 0;
            return 0;
          case 0x177d:
          case 0x177e:
            DAT_0051889f = 0;
            return 0;
          case 0x177f:
            DAT_005188a0 = 0;
            return 0;
          case 0x1780:
            DAT_005188a1 = 0;
            return 0;
          case 0x1781:
            DAT_005188a2 = 0;
            return 0;
          case 0x1782:
            DAT_005188a3 = 0;
            return 0;
          default:
            return 0;
          }
        }
        if ((((DAT_00518895 == '\0') && (DAT_00518896 == '\0')) && (DAT_00518897 == '\0')) &&
           ((((((DAT_00518898 == '\0' && (DAT_00518899 == '\0')) &&
               ((DAT_0051889a == '\0' && ((DAT_0051889b == '\0' && (DAT_0051889c == '\0')))))) &&
              (DAT_0051889d == '\0')) &&
             (((DAT_0051889e == '\0' && (DAT_0051889f == '\0')) && (DAT_005188a0 == '\0')))) &&
            ((DAT_005188a1 == '\0' && (DAT_005188a2 == '\0')))))) {
          pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
          DialogBoxParamA(pHVar5,s_SYSTEMDEFAULTDIALOG_0050514c,param_1,(DLGPROC)&LAB_0040123f,0);
          return 0;
        }
        MessageBoxA(param_1,s_You_cannot_modify_the_System_Def_00505048,s_ProMash_004f4b24,0x10);
        return 0;
      }
      if (uVar6 == 0x9c43) {
        if ((DAT_0051b7f4 != '\0') && (2 < DAT_00518885)) {
          MessageBoxA(param_1,s_Sorry__you_can_only_create_or_mo_00504e6c,s_ProMash_004f4b24,0x40);
          return 0;
        }
        if (DAT_00518895 != '\0') {
LAB_00489a30:
          SendMessageA(DAT_0058590c,6,0,0);
          ShowWindow(DAT_0058590c,1);
          SetFocus(DAT_0058590c);
          return 0;
        }
        if (DAT_00518896 == '\0') {
          DAT_00518895 = 1;
          thunk_FUN_004acd60();
          DAT_00517c90._2_2_ = 0;
          DAT_00586e60._0_1_ = 0;
          pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
LAB_00489a10:
          DAT_0058590c = CreateDialogParamA(pHVar5,s_RECIPEDIALOG_00504e5c,(HWND)0x0,
                                            (DLGPROC)&LAB_0040100a,0);
          return 0;
        }
      }
      else {
        if (uVar6 != 0x9c44) {
          if (uVar6 != 0x9c45) {
            return 0;
          }
          if ((DAT_0051b7f4 != '\0') && (8 < DAT_00518886)) {
            MessageBoxA(param_1,s_Sorry__you_can_only_create_or_mo_00504f54,s_ProMash_004f4b24,0x40)
            ;
            return 0;
          }
          if (DAT_00518895 == '\0') {
            if (DAT_00518896 == '\0') {
              DAT_00518896 = 1;
              thunk_FUN_00403280();
              DAT_00517c90._2_2_ = 0;
              DAT_005881a0._0_1_ = 0;
              pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
              goto LAB_00489b93;
            }
            goto LAB_00489bb7;
          }
          goto joined_r0x00489bb5;
        }
        if (DAT_00518895 != '\0') goto LAB_00489a30;
        if (DAT_00518896 == '\0') {
          local_200[0] = '\0';
          uVar6 = thunk_FUN_00459190(param_1,(undefined4 *)local_200);
          if ((char)uVar6 == '\0') {
            return 0;
          }
          if (local_200[0] == '\0') {
            return 0;
          }
          thunk_FUN_004acd60();
          uVar2 = thunk_FUN_004aeb90(local_200);
          if ((char)uVar2 == '\0') goto LAB_00489b2b;
          uVar6 = 0xffffffff;
          pcVar13 = local_200;
          do {
            pcVar12 = pcVar13;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar12 = pcVar13 + 1;
            cVar1 = *pcVar13;
            pcVar13 = pcVar12;
          } while (cVar1 != '\0');
          uVar6 = ~uVar6;
          DAT_00518895 = 1;
          pcVar13 = pcVar12 + -uVar6;
          pcVar12 = (char *)&DAT_00586e60;
          for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pcVar12 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar12 = pcVar12 + 4;
          }
          DAT_00517c90._2_2_ = 1;
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pcVar12 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar12 = pcVar12 + 1;
          }
          pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
          goto LAB_00489a10;
        }
      }
      iVar7 = MessageBoxA(param_1,s_You_cannot_open_a_recipe_while_a_00504dc8,s_ProMash_004f4b24,
                          0x14);
      if (iVar7 == 6) {
        SendMessageA(DAT_005869fc,6,0,0);
        ShowWindow(DAT_005869fc,1);
        SetFocus(DAT_005869fc);
        return 0;
      }
    }
    return 0;
  }
  if (param_2 == 0xf) {
    pHVar3 = BeginPaint(param_1,&local_250);
    _DAT_005188ac = 1;
    switch(DAT_00517c76) {
    case 0:
      pcVar13 = s__sart_PMBack_bmp_005051f8;
      break;
    case 1:
    case 2:
      pcVar13 = s__sart_PMBack2_bmp_005051e0;
      break;
    case 3:
    case 4:
      pcVar13 = s__sart_PMBack3_bmp_005051c8;
      break;
    default:
      goto switchD_00488bcc_default;
    }
    FUN_004e1bce(&DAT_005885e0,(byte *)pcVar13);
switchD_00488bcc_default:
    GetClientRect(param_1,&local_210);
    if (local_210.right < 0x280) {
      local_210.right = 0x280;
    }
    if (local_210.bottom < 0x1e0) {
      local_210.bottom = 0x1e0;
    }
    DAT_005188a4 = (local_210.right + -0x280) / 2;
    DAT_005188a8 = (local_210.bottom + -0x1e0) / 2;
    thunk_FUN_00458540(param_1,pHVar3,&DAT_005885e0,local_210.right,local_210.bottom);
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_005869e0,DAT_005188a4 + 0x56,DAT_005188a8 + 0x4c);
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_005869e4,DAT_005188a4 + 0xba,DAT_005188a8 + 0x4c);
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_005869e8,DAT_005188a4 + 0x182,DAT_005188a8 + 0x4c);
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_005869ec,DAT_005188a4 + 0x1e6,DAT_005188a8 + 0x4c);
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_00586760,DAT_005188a4 + 0x56,DAT_005188a8 + 0x168);
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_00586764,DAT_005188a4 + 0xa6,DAT_005188a8 + 0x168);
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_00586768,DAT_005188a4 + 0xf6,DAT_005188a8 + 0x168);
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_0058676c,DAT_005188a4 + 0x146,DAT_005188a8 + 0x168)
    ;
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_00586770,DAT_005188a4 + 0x196,DAT_005188a8 + 0x168)
    ;
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_00586774,DAT_005188a4 + 0x1e6,DAT_005188a8 + 0x168)
    ;
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_00586720,DAT_005188a4 + 0x56,DAT_005188a8 + 0xb4);
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_00586724,DAT_005188a4 + 0xa6,DAT_005188a8 + 0xb4);
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_0058672c,DAT_005188a4 + 0xf6,DAT_005188a8 + 0xb4);
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_00586730,DAT_005188a4 + 0x146,DAT_005188a8 + 0xb4);
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_0058673c,DAT_005188a4 + 0x196,DAT_005188a8 + 0xb4);
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_0058674c,DAT_005188a4 + 0x1e6,DAT_005188a8 + 0xb4);
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_00586734,DAT_005188a4 + 0x56,DAT_005188a8 + 0x104);
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_00586738,DAT_005188a4 + 0xa6,DAT_005188a8 + 0x104);
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_00586740,DAT_005188a4 + 0xf6,DAT_005188a8 + 0x104);
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_00586744,DAT_005188a4 + 0x146,DAT_005188a8 + 0x104)
    ;
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_00586748,DAT_005188a4 + 0x196,DAT_005188a8 + 0x104)
    ;
    thunk_FUN_00457c80(param_1,local_250.hdc,DAT_00586750,DAT_005188a4 + 0x1e6,DAT_005188a8 + 0x104)
    ;
    EndPaint(param_1,&local_250);
    return 0;
  }
  if (param_2 != 1) {
    if ((param_2 == 3) || (param_2 == 5)) {
      DAT_00518889 = 0;
      DAT_00518888 = 0;
      if (param_3 == 2) {
        DAT_00518888 = 1;
      }
      else if (param_3 == 1) {
        DAT_00518889 = 1;
      }
      if (DAT_005188b0 != 0) {
        PostMessageA(param_1,0x10,0,0);
      }
      GetClientRect(param_1,(LPRECT)&DAT_00582aa0);
      if ((DAT_00582aa8 == DAT_00518890) && (DAT_00582aac == DAT_0051888c)) {
        return 0;
      }
      DAT_00582aac = param_4 >> 0x10;
      DAT_0051888c = param_4 >> 0x10;
      DAT_00582aa8 = param_4 & 0xffff;
      DAT_00518890 = param_4 & 0xffff;
      return 0;
    }
    goto LAB_0048903b;
  }
  if (DAT_00518894 == '\0') {
    GetCurrentDirectoryA(0x3fe,(LPSTR)&DAT_005852a0);
    uVar6 = 0xffffffff;
    pcVar13 = &DAT_00502ce0;
    do {
      pcVar12 = pcVar13;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar12 = pcVar13 + 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar12;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar7 = -1;
    pcVar13 = (char *)&DAT_005852a0;
    do {
      pcVar10 = pcVar13;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar10 = pcVar13 + 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar10;
    } while (cVar1 != '\0');
    pcVar13 = pcVar12 + -uVar6;
    pcVar12 = pcVar10 + -1;
    for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar13;
      pcVar13 = pcVar13 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar12 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar12 = pcVar12 + 1;
    }
    puVar11 = (undefined4 *)&DAT_00588a00;
    for (iVar7 = 0x18b; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
    thunk_FUN_00487980();
    if ((char)DAT_00583ce0 == '\0') {
      uVar6 = 0xffffffff;
      pcVar13 = (char *)&DAT_005852a0;
      do {
        pcVar12 = pcVar13;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar13 = pcVar12 + -uVar6;
      pcVar12 = (char *)&DAT_00583ce0;
      for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar12 = pcVar12 + 1;
      }
    }
    if ((char)DAT_00585ba0 == '\0') {
      uVar6 = 0xffffffff;
      pcVar13 = (char *)&DAT_005852a0;
      do {
        pcVar12 = pcVar13;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar13 = pcVar12 + -uVar6;
      pcVar12 = (char *)&DAT_00585ba0;
      for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar12 = pcVar12 + 1;
      }
    }
    if ((char)DAT_005840e0 == '\0') {
      uVar6 = 0xffffffff;
      pcVar13 = (char *)&DAT_005852a0;
      do {
        pcVar12 = pcVar13;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar13 = pcVar12 + -uVar6;
      pcVar12 = (char *)&DAT_005840e0;
      for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar12 = pcVar12 + 1;
      }
    }
    if ((char)DAT_00584a60 == '\0') {
      uVar6 = 0xffffffff;
      pcVar13 = (char *)&DAT_005852a0;
      do {
        pcVar12 = pcVar13;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar13 = pcVar12 + -uVar6;
      pcVar12 = (char *)&DAT_00584a60;
      for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar12 = pcVar12 + 1;
      }
    }
    FUN_004e1bce(&DAT_00584e80,(byte *)s__sProMash_hlp_0050520c);
    thunk_FUN_00449ad0();
    thunk_FUN_00449c70();
    thunk_FUN_00487840();
    thunk_FUN_00487b20();
    uVar2 = thunk_FUN_00487bf0();
    if ((char)uVar2 == '\0') {
      thunk_FUN_00487c60();
      thunk_FUN_00487a50();
    }
    thunk_FUN_00487ff0();
    thunk_FUN_00487ec0();
    if (DAT_00588fb0 == 0.0) {
      DAT_00588fb0 = 0.04;
    }
    thunk_FUN_004881a0('\x01');
    switch(DAT_00517c75) {
    case 0:
      thunk_FUN_004588f0(param_1,1);
      thunk_FUN_00458c70(param_1,1);
      iVar7 = 1;
      break;
    case 1:
    case 4:
      thunk_FUN_004588f0(param_1,2);
      thunk_FUN_00458c70(param_1,2);
      iVar7 = 2;
      break;
    case 2:
    case 3:
      thunk_FUN_004588f0(param_1,3);
      thunk_FUN_00458c70(param_1,3);
      iVar7 = 3;
      break;
    default:
      goto switchD_004888fa_default;
    }
    thunk_FUN_00458dd0(param_1,iVar7);
switchD_004888fa_default:
    DAT_0058787c = CreateSolidBrush(DAT_00502380);
    DAT_00585908 = CreateSolidBrush(DAT_00502388);
    DAT_005885c4 = CreateSolidBrush(DAT_00502390);
    DAT_00586a00 = CreateSolidBrush(DAT_00502398);
    DAT_005885c8 = CreateSolidBrush(DAT_005023a0);
    DAT_0058454c = CreateSolidBrush(DAT_005023a8);
    DAT_00583cc4 = CreateSolidBrush(DAT_005023b0);
    DAT_00586714 = CreateSolidBrush(DAT_005023b8);
    thunk_FUN_004a77a0(DAT_00502368);
    DAT_00588198 = param_1;
    SetWindowPos(param_1,(HWND)0x0,DAT_00502670,DAT_00502674,DAT_00502678,DAT_0050267c,1);
    DAT_00583cc0 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
    _DAT_00586a10 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
    DAT_005869cc = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    SetCursor(DAT_00583cc0);
    GetClientRect(param_1,(LPRECT)&DAT_00582aa0);
    GetWindowLongA(param_1,-6);
  }
  SetCursor(DAT_005869cc);
  thunk_FUN_0045a3e0();
  thunk_FUN_0045a920();
  DAT_00585fa0 = GetSysColor(2);
  _DAT_00587688 = GetSysColor(9);
  uVar6 = (uint)DAT_00517c76;
  switch(uVar6) {
  case 0:
    pcVar13 = s__sart_PMBack_bmp_005051f8;
    break;
  case 1:
  case 2:
    pcVar13 = s__sart_PMBack2_bmp_005051e0;
    break;
  case 3:
  case 4:
    pcVar13 = s__sart_PMBack3_bmp_005051c8;
    break;
  default:
    goto switchD_00488a78_default;
  }
  uVar6 = FUN_004e1bce(&DAT_005885e0,(byte *)pcVar13);
switchD_00488a78_default:
  uVar2 = thunk_FUN_00488090(&DAT_005885e0,CONCAT31((int3)(uVar6 >> 8),DAT_00517c76));
  if ((char)uVar2 == '\0') {
    MessageBoxA((HWND)0x0,s_This_Copy_Of_ProMash_has_been_il_0050518c,s_ProMash_004f4b24,0x10);
    DAT_005188b0 = 1;
  }
  FUN_004e1bce(local_100,(byte *)s__sart_mashpro_bmp_00505174);
  uVar2 = thunk_FUN_00488090(local_100,5);
  if ((char)uVar2 == '\0') {
    MessageBoxA((HWND)0x0,s_This_Copy_Of_ProMash_has_been_il_0050518c,s_ProMash_004f4b24,0x10);
    DAT_005188b0 = 1;
  }
  if (DAT_00502350 == '\0') {
    DAT_0050084c = 0x40a00000;
    DAT_00508658 = 0x41200000;
    _DAT_0050865c = 0x40200000;
    DAT_00508660 = 0x41200000;
    return 0;
  }
  DAT_0050084c = 0x4403c000;
  DAT_00508658 = 0x44960000;
  _DAT_0050865c = 0x43960000;
  DAT_00508660 = 0x44960000;
  return 0;
}

