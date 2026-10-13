/* Address: 0043eea0; Ghidra reconstructed reference code. */

/* WARNING: Removing unreachable block (ram,0x00440014) */
/* WARNING: Removing unreachable block (ram,0x004400c4) */
/* WARNING: Removing unreachable block (ram,0x004400ac) */
/* WARNING: Removing unreachable block (ram,0x004400bb) */
/* WARNING: Removing unreachable block (ram,0x004400af) */
/* WARNING: Removing unreachable block (ram,0x004400b2) */
/* WARNING: Removing unreachable block (ram,0x004400cb) */
/* WARNING: Removing unreachable block (ram,0x004400ce) */
/* WARNING: Removing unreachable block (ram,0x004401fb) */
/* WARNING: Removing unreachable block (ram,0x004401de) */
/* WARNING: Removing unreachable block (ram,0x00440216) */
/* WARNING: Removing unreachable block (ram,0x004402c3) */
/* WARNING: Removing unreachable block (ram,0x004402c5) */
/* WARNING: Removing unreachable block (ram,0x0044031a) */
/* WARNING: Removing unreachable block (ram,0x004402eb) */
/* WARNING: Removing unreachable block (ram,0x0044142b) */
/* WARNING: Removing unreachable block (ram,0x00441496) */
/* WARNING: Removing unreachable block (ram,0x00441498) */
/* WARNING: Removing unreachable block (ram,0x004414b6) */
/* WARNING: Removing unreachable block (ram,0x004414b8) */
/* WARNING: Removing unreachable block (ram,0x004414cb) */
/* WARNING: Removing unreachable block (ram,0x004414cd) */
/* WARNING: Removing unreachable block (ram,0x00441519) */
/* WARNING: Removing unreachable block (ram,0x00441531) */
/* WARNING: Removing unreachable block (ram,0x00441533) */
/* WARNING: Removing unreachable block (ram,0x00441504) */
/* WARNING: Removing unreachable block (ram,0x00441535) */
/* WARNING: Removing unreachable block (ram,0x00441542) */
/* WARNING: Removing unreachable block (ram,0x0044153e) */
/* WARNING: Removing unreachable block (ram,0x00441544) */
/* WARNING: Removing unreachable block (ram,0x00441602) */
/* WARNING: Removing unreachable block (ram,0x004415e6) */
/* WARNING: Removing unreachable block (ram,0x0044162d) */
/* WARNING: Removing unreachable block (ram,0x0044163c) */
/* WARNING: Removing unreachable block (ram,0x0044163e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0043eea0(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
            undefined4 param_5,HDC param_6,int param_7,int param_8,int param_9,int param_10,
            int param_11)

{
  char cVar1;
  char cVar2;
  HBRUSH h;
  HGDIOBJ h_00;
  HWND pHVar3;
  uint uVar4;
  HINSTANCE pHVar5;
  INT_PTR IVar6;
  undefined4 uVar7;
  int *piVar8;
  float fVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  float *pfVar14;
  code *pcVar15;
  undefined4 *puVar16;
  float *pfVar17;
  char *pcVar18;
  float10 fVar19;
  HWND in_stack_00001458;
  HWND in_stack_0000145c;
  uint in_stack_00001460;
  HDC in_stack_00001464;
  HWND in_stack_00001468;
  char *pcVar20;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  LPRECT lpRect;
  BOOL BVar21;
  
  FUN_004e2780();
  param_3 = 0.0;
  if (in_stack_00001460 < 0x11) {
    if (in_stack_00001460 != 0x10) {
      if (in_stack_00001460 == 1) {
        return 0;
      }
      if (in_stack_00001460 == 7) {
        pHVar3 = GetDlgItem(in_stack_0000145c,0x23f4);
        SetFocus(pHVar3);
        return 0;
      }
      if (in_stack_00001460 == 0xf) {
        BeginPaint(in_stack_0000145c,(LPPAINTSTRUCT)&param_6);
        if (param_7 != 0) {
          h = CreateSolidBrush(1);
          h_00 = SelectObject(param_6,h);
          Rectangle(param_6,param_8,param_9,param_10,param_11);
          SelectObject(param_6,h_00);
          DeleteObject(h);
        }
        EndPaint(in_stack_0000145c,(PAINTSTRUCT *)&param_6);
        return 0;
      }
      return 0;
    }
    SendMessageA(DAT_00592244,0x10,0,0);
    SendMessageA(DAT_00592ac0,0x10,0,0);
    SendMessageA(DAT_00597e28,0x10,0,0);
    SendMessageA(DAT_005929a0,0x10,0,0);
    SendMessageA(DAT_00597e2c,0x10,0,0);
    SendMessageA(DAT_0058d01c,0x10,0,0);
    SendMessageA(DAT_00592814,0x10,0,0);
    SendMessageA(DAT_005993bc,0x10,0,0);
    SendMessageA(DAT_005993c8,0x10,0,0);
    SendMessageA(DAT_005929a0,0x10,0,0);
    iVar12 = 6;
    uVar4 = thunk_FUN_004ad930();
    if (((char)uVar4 == '\0') || (uVar4 = thunk_FUN_00404640(), (char)uVar4 == '\0')) {
      iVar12 = MessageBoxA(in_stack_0000145c,s_The_current_brew_session_entry_h_005007e8,
                           s_ProMash_004f4b24,0x33);
      if (iVar12 == 6) {
        if ((DAT_0051b7f4 == '\0') || (DAT_00518886 < 9)) {
          GetDlgItemTextA(in_stack_0000145c,0x1f70,&DAT_005817c0,0x50);
          thunk_FUN_00402770(in_stack_0000145c);
        }
        else {
          MessageBoxA(in_stack_0000145c,s_Sorry__you_can_only_create_or_mo_005006f4,
                      s_ProMash_004f4b24,0x40);
        }
        uVar4 = 0xffffffff;
        pcVar20 = (char *)&DAT_00592ae0;
        do {
          pcVar18 = pcVar20;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar18 = pcVar20 + 1;
          cVar2 = *pcVar20;
          pcVar20 = pcVar18;
        } while (cVar2 != '\0');
        uVar4 = ~uVar4;
        pcVar20 = pcVar18 + -uVar4;
        pcVar18 = (char *)&DAT_005132a0;
        for (uVar10 = uVar4 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
          pcVar20 = pcVar20 + 4;
          pcVar18 = pcVar18 + 4;
        }
        _DAT_0050d164 = DAT_00592680;
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar18 = *pcVar20;
          pcVar20 = pcVar20 + 1;
          pcVar18 = pcVar18 + 1;
        }
        uVar4 = 0xffffffff;
        pcVar20 = &DAT_00592480;
        do {
          pcVar18 = pcVar20;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar18 = pcVar20 + 1;
          cVar2 = *pcVar20;
          pcVar20 = pcVar18;
        } while (cVar2 != '\0');
        uVar4 = ~uVar4;
        pcVar20 = pcVar18 + -uVar4;
        pcVar18 = (char *)&DAT_005133a0;
        for (uVar10 = uVar4 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
          pcVar20 = pcVar20 + 4;
          pcVar18 = pcVar18 + 4;
        }
        _DAT_0050cf3c = DAT_00592c98;
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar18 = *pcVar20;
          pcVar20 = pcVar20 + 1;
          pcVar18 = pcVar18 + 1;
        }
        _DAT_0050ba54 = DAT_00597e20;
      }
      if (iVar12 == 2) {
        return 1;
      }
    }
    thunk_FUN_00403700();
    DAT_004f4aad = 1;
    DAT_00514038 = '\0';
    DAT_00514039 = '\0';
    DAT_0051403a = '\0';
    DAT_0051403b = '\0';
    DAT_0051403c = '\0';
    DAT_0051403d = '\0';
    DAT_0051403e = '\0';
    DAT_0051403f = '\0';
    DAT_00514040 = '\0';
    DAT_00514041 = '\0';
    DAT_005881a0._0_1_ = 0;
    SendMessageA(DAT_00588198,0x111,0x1771,0);
    DestroyWindow(in_stack_0000145c);
    if (iVar12 != 2) {
      return 0;
    }
    return 1;
  }
  if (in_stack_00001460 != 0x110) {
    if (in_stack_00001460 != 0x111) {
      if (in_stack_00001460 != 0x133) {
        return 0;
      }
      iVar12 = thunk_FUN_004b4890(in_stack_0000145c,in_stack_00001464,in_stack_00001468);
      if (iVar12 != 0) {
        return DAT_0058787c;
      }
      pHVar3 = GetDlgItem(in_stack_0000145c,0x1f70);
      if ((in_stack_00001468 == pHVar3) ||
         (pHVar3 = GetDlgItem(in_stack_0000145c,0x23fe), in_stack_00001468 == pHVar3)) {
        SetTextColor(in_stack_00001464,DAT_00502394);
        SetBkColor(in_stack_00001464,DAT_00502390);
        return DAT_005885c4;
      }
      pHVar3 = GetDlgItem(in_stack_0000145c,0x1f6e);
      if (((((((in_stack_00001468 != pHVar3) &&
              (pHVar3 = GetDlgItem(in_stack_0000145c,0x1f5c), in_stack_00001468 != pHVar3)) &&
             (pHVar3 = GetDlgItem(in_stack_0000145c,0x1f51), in_stack_00001468 != pHVar3)) &&
            ((pHVar3 = GetDlgItem(in_stack_0000145c,0x1f74), in_stack_00001468 != pHVar3 &&
             (pHVar3 = GetDlgItem(in_stack_0000145c,0x48e), in_stack_00001468 != pHVar3)))) &&
           (pHVar3 = GetDlgItem(in_stack_0000145c,0x48f), in_stack_00001468 != pHVar3)) &&
          (((pHVar3 = GetDlgItem(in_stack_0000145c,0x1f52), in_stack_00001468 != pHVar3 &&
            (pHVar3 = GetDlgItem(in_stack_0000145c,0x1f75), in_stack_00001468 != pHVar3)) &&
           ((pHVar3 = GetDlgItem(in_stack_0000145c,0x1f47), in_stack_00001468 != pHVar3 &&
            (((pHVar3 = GetDlgItem(in_stack_0000145c,0x1f50), in_stack_00001468 != pHVar3 &&
              (pHVar3 = GetDlgItem(in_stack_0000145c,0x1f77), in_stack_00001468 != pHVar3)) &&
             (pHVar3 = GetDlgItem(in_stack_0000145c,0x1f78), in_stack_00001468 != pHVar3)))))))) &&
         (pHVar3 = GetDlgItem(in_stack_0000145c,0x1f6d), in_stack_00001468 != pHVar3)) {
        SetTextColor(in_stack_00001464,DAT_005023ac);
        SetBkColor(in_stack_00001464,DAT_005023a8);
        return DAT_0058454c;
      }
      SetTextColor(in_stack_00001464,DAT_0050238c);
      SetBkColor(in_stack_00001464,DAT_00502388);
      return DAT_00585908;
    }
    thunk_FUN_004b4970(in_stack_0000145c,(short)in_stack_00001464,&DAT_00514041);
    iVar12 = _DAT_00592820;
    cVar2 = DAT_00514042;
    uVar4 = (uint)in_stack_00001464 & 0xffff;
    if (0x232f < uVar4) {
      if (uVar4 < 0x23f1) {
        if (uVar4 == 0x23f0) {
          if (DAT_00517c90._2_2_ == 0) {
            if (DAT_00514038 == '\0') {
              return 0;
            }
          }
          else if (DAT_00514038 == '\0') {
            DAT_00514038 = '\x01';
            pHVar5 = (HINSTANCE)GetWindowLongA(in_stack_0000145c,-6);
            DAT_00592244 = CreateDialogParamA(pHVar5,s_BATCHRECIPEDIALOG_00500510,(HWND)0x0,
                                              (DLGPROC)&LAB_004018e3,0);
            return 0;
          }
          SendMessageA(DAT_00592244,6,0,0);
          ShowWindow(DAT_00592244,1);
          SetFocus(DAT_00592244);
          return 0;
        }
        switch(uVar4) {
        case 0x2330:
          DAT_0051403d = '\0';
          return 0;
        case 0x2331:
          DAT_0051403e = '\0';
          break;
        case 0x2332:
        case 0x2333:
          DAT_0051403f = '\0';
          return 0;
        case 0x2334:
          DAT_0051403b = '\0';
          return 0;
        case 0x2335:
          DAT_00514040 = '\0';
          return 0;
        case 0x2336:
          DAT_00514040 = '\0';
          if (DAT_0051b804 < 1) {
            DAT_00514040 = '\0';
            return 0;
          }
          if (DAT_0051b820 == '\x02') {
            DAT_00514040 = '\0';
            return 0;
          }
          break;
        default:
          return 0;
        }
        if (DAT_00592c9c != 0.0) {
          fVar9 = DAT_00592c9c;
          if (DAT_00592c90 != '\0') {
            fVar9 = DAT_0059aa98 + DAT_0059aa94 + DAT_0059aa90 + DAT_0059aa8c;
            fVar9 = (fVar9 - _DAT_00502378 * fVar9) + DAT_00592c9c;
          }
          fVar19 = thunk_FUN_0042c760(DAT_0059aa54,fVar9,(float *)&DAT_00513f88,
                                      (float *)&DAT_00513f8c,(float *)&DAT_00513f90,
                                      (float *)&param_1,(float *)&DAT_00513f94,
                                      (float *)&DAT_00513f98);
          _DAT_00513f9c = (float)fVar19;
          thunk_FUN_00452210(in_stack_0000145c,0x1f6e,_DAT_00513f9c * 100.0,(byte *)s__5_0f_00500104
                            );
          return 0;
        }
        return 0;
      }
      if (uVar4 < 0x274d) {
        if (uVar4 != 0x274c) {
          switch(uVar4) {
          case 0x23f3:
            if ((uint)in_stack_00001464 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00514041 != '\0') {
              DAT_00514041 = '\0';
              GetDlgItemTextA(in_stack_0000145c,0x23f3,&DAT_00592480,0xfd);
              DAT_00514041 = '\x01';
              return 0;
            }
            return 0;
          case 0x23f4:
            if ((uint)in_stack_00001464 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00514041 != '\0') {
              DAT_00514041 = '\0';
              GetDlgItemTextA(in_stack_0000145c,0x23f4,(LPSTR)&DAT_00592ae0,0xfd);
              DAT_00514041 = '\x01';
              return 0;
            }
            return 0;
          default:
            return 0;
          case 0x23f6:
            if (DAT_0051403a != '\0') {
              SendMessageA(DAT_00597e28,6,0,0);
              ShowWindow(DAT_00597e28,1);
              SetFocus(DAT_00597e28);
              return 0;
            }
            DAT_0051403a = '\x01';
            thunk_FUN_004aeef0();
            DAT_00514042 = DAT_00513f84;
            puVar13 = &DAT_00581de0;
            puVar16 = &DAT_00581900;
            for (iVar12 = 0xf; iVar12 != 0; iVar12 = iVar12 + -1) {
              *puVar16 = *puVar13;
              puVar13 = puVar13 + 1;
              puVar16 = puVar16 + 1;
            }
            DAT_00519268 = 0;
            *(undefined2 *)puVar16 = *(undefined2 *)puVar13;
            if (DAT_00514042 == '\0') {
              pHVar5 = (HINSTANCE)GetWindowLongA(in_stack_0000145c,-6);
              DAT_00597e28 = CreateDialogParamA(pHVar5,s_MASHENTRYDIALOG1_005004e8,(HWND)0x0,
                                                (DLGPROC)&LAB_00401325,0);
              return 0;
            }
            pHVar5 = (HINSTANCE)GetWindowLongA(in_stack_0000145c,-6);
            DAT_00597e28 = CreateDialogParamA(pHVar5,s_BATCHSTEPMASHDETAIL_005004d0,(HWND)0x0,
                                              (DLGPROC)&LAB_00401645,0);
            return 0;
          case 0x23f7:
            if (DAT_00514039 == '\0') {
              puVar13 = &DAT_00592be0;
              puVar16 = &DAT_00592360;
              for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                *puVar16 = *puVar13;
                puVar13 = puVar13 + 1;
                puVar16 = puVar16 + 1;
              }
              DAT_00514039 = '\x01';
              pHVar5 = (HINSTANCE)GetWindowLongA(in_stack_0000145c,-6);
              DAT_00592ac0 = CreateDialogParamA(pHVar5,s_BATCHYEASTINFO_005004fc,(HWND)0x0,
                                                (DLGPROC)&LAB_004018ed,0);
              return 0;
            }
            SendMessageA(DAT_00592ac0,6,0,0);
            ShowWindow(DAT_00592ac0,1);
            SetFocus(DAT_00592ac0);
            return 0;
          case 0x23f8:
            if (DAT_0051403b == '\0') {
              puVar13 = (undefined4 *)&DAT_00592820;
              puVar16 = &DAT_00592c00;
              for (iVar11 = 0x20; iVar11 != 0; iVar11 = iVar11 + -1) {
                *puVar16 = *puVar13;
                puVar13 = puVar13 + 1;
                puVar16 = puVar16 + 1;
              }
              DAT_0051403b = '\x04';
              *(undefined1 *)puVar16 = *(undefined1 *)puVar13;
              if ((((iVar12 == 0) || (_DAT_00592824 == 0)) || (_DAT_00592828 == 0)) &&
                 (((DAT_00597e20 != 0 && (DAT_00592680 != 0)) &&
                  ((DAT_00592c98 != 0 && (ram0x0059236e != 0)))))) {
                _DAT_00592820 = (int)DAT_00597e20;
                _DAT_00592824 = (int)DAT_00592680;
                _DAT_00592828 = (int)DAT_00592c98;
                thunk_FUN_00429080((int *)&DAT_00592820,(int *)&DAT_00592824,(int *)&DAT_00592828,
                                   DAT_00592bf2 + ram0x00592bee);
              }
              pHVar5 = (HINSTANCE)GetWindowLongA(in_stack_0000145c,-6);
              DAT_00597e2c = CreateDialogParamA(pHVar5,s_BATCHBOTTLINGINFO_005004b8,(HWND)0x0,
                                                (DLGPROC)&LAB_004018f2,0);
              return 0;
            }
            SendMessageA(DAT_00597e2c,6,0,0);
            ShowWindow(DAT_00597e2c,1);
            SetFocus(DAT_00597e2c);
            return 0;
          case 0x23f9:
            if (DAT_0051403c == '\0') {
              DAT_0051403c = '\x01';
              pHVar5 = (HINSTANCE)GetWindowLongA(in_stack_0000145c,-6);
              DAT_0058d01c = CreateDialogParamA(pHVar5,s_BATCHNOTESDIALOG_0050033c,(HWND)0x0,
                                                (DLGPROC)&LAB_00401a0f,0);
              return 0;
            }
            SendMessageA(DAT_0058d01c,6,0,0);
            ShowWindow(DAT_0058d01c,1);
            SetFocus(DAT_0058d01c);
            return 0;
          case 0x23fa:
            if (DAT_005134a8 != '\0') {
              MessageBoxA(in_stack_0000145c,s_This_Brewing_Session_has_already_00500350,
                          s_ProMash_004f4b24,0x30);
              return 0;
            }
            iVar12 = MessageBoxA(in_stack_0000145c,s_Do_you_really_want_to_finalize_i_005003f0,
                                 s_ProMash_004f4b24,0x24);
            if (iVar12 == 6) {
              uVar7 = thunk_FUN_00402a40();
              if ((char)uVar7 != '\0') {
                MessageBoxA(in_stack_0000145c,s_Database_s__successfully_updated_005003c8,
                            s_ProMash_004f4b24,0x40);
                BVar21 = 0;
                pHVar3 = GetDlgItem(in_stack_0000145c,0x23fa);
                EnableWindow(pHVar3,BVar21);
                return 0;
              }
              return 0;
            }
            return 0;
          case 0x23fb:
            if (DAT_0051403d == '\0') {
              DAT_0051403d = '\x01';
              pHVar5 = (HINSTANCE)GetWindowLongA(in_stack_0000145c,-6);
              DAT_00592814 = CreateDialogParamA(pHVar5,s_BATCHINVENTORY_00500328,(HWND)0x0,
                                                (DLGPROC)&LAB_0040119a,0);
              return 0;
            }
            SendMessageA(DAT_00592814,6,0,0);
            ShowWindow(DAT_00592814,1);
            SetFocus(DAT_00592814);
            return 0;
          case 0x23fc:
            if (DAT_0051403e == '\0') {
              thunk_FUN_0043ed10();
              DAT_0051403e = '\x01';
              pHVar5 = (HINSTANCE)GetWindowLongA(in_stack_0000145c,-6);
              DAT_005993bc = CreateDialogParamA(pHVar5,s_BATCHWATERNEEDSDIALOG_0050030c,(HWND)0x0,
                                                (DLGPROC)&LAB_00401352,0);
              return 0;
            }
            SendMessageA(DAT_005993bc,6,0,0);
            ShowWindow(DAT_005993bc,1);
            SetFocus(DAT_005993bc);
            return 0;
          case 0x23fd:
            goto switchD_0044070e_caseD_23fd;
          case 0x23fe:
            if (DAT_00514041 != '\0') {
              DAT_00592056 = DAT_00597e20;
              DAT_00514041 = '\0';
              DAT_00592050._2_2_ = DAT_00592680;
              DAT_00592050._0_2_ = DAT_00592c98;
              thunk_FUN_00429170((SYSTEMTIME *)&DAT_00592050,&stack0x00000458);
              SetDlgItemTextA(in_stack_0000145c,0x23fe,&stack0x00000458);
              DAT_00514041 = '\x01';
              return 0;
            }
            return 0;
          case 0x23ff:
            if (DAT_00514040 == '\0') {
              DAT_00514040 = '\x01';
              thunk_FUN_0043ed10();
              pHVar5 = (HINSTANCE)GetWindowLongA(in_stack_0000145c,-6);
              DAT_005929a0 = CreateDialogParamA(pHVar5,s_BATCHEFFDIALOG_005002e0,(HWND)0x0,
                                                (DLGPROC)&LAB_0040197e,0);
              return 0;
            }
            SendMessageA(DAT_005929a0,6,0,0);
            ShowWindow(DAT_005929a0,1);
            SetFocus(DAT_005929a0);
            return 0;
          }
        }
LAB_00440ee7:
        SendMessageA(in_stack_0000145c,0x10,0,0);
        return 0;
      }
      if (uVar4 == 0x9c44) {
        uVar4 = thunk_FUN_004ad930();
        if (((char)uVar4 == '\0') || (uVar4 = thunk_FUN_00404640(), (char)uVar4 == '\0')) {
          iVar12 = MessageBoxA(in_stack_0000145c,s_The_current_recipe_has_been_modi_00500288,
                               s_ProMash_004f4b24,0x33);
          if (iVar12 == 6) {
            if ((DAT_0051b7f4 == '\0') || (DAT_00518886 < 9)) {
              GetDlgItemTextA(in_stack_0000145c,0x1f70,&DAT_005817c0,0x50);
              thunk_FUN_00402770(in_stack_0000145c);
            }
            else {
              MessageBoxA(in_stack_0000145c,s_Sorry__you_can_only_create_or_mo_005006f4,
                          s_ProMash_004f4b24,0x40);
            }
          }
          if (iVar12 == 2) {
            return 0;
          }
        }
        thunk_FUN_00459500(in_stack_0000145c,(undefined4 *)&stack0x00000858);
        SendMessageA(in_stack_0000145c,0x110,0,0);
        return 0;
      }
      if (uVar4 == 0x9c5b) {
        if ((DAT_0051b7f4 == '\0') || (DAT_00518886 < 9)) {
          uVar4 = thunk_FUN_004ad930();
          if (((char)uVar4 == '\0') || (uVar4 = thunk_FUN_00404640(), (char)uVar4 == '\0')) {
            iVar12 = MessageBoxA(in_stack_0000145c,s_The_current_recipe_has_been_modi_00500288,
                                 s_ProMash_004f4b24,0x33);
            if (iVar12 == 6) {
              GetDlgItemTextA(in_stack_0000145c,0x1f70,&DAT_005817c0,0x50);
              thunk_FUN_00402770(in_stack_0000145c);
            }
            if (iVar12 == 2) {
              return 0;
            }
          }
          SendMessageA(DAT_00592244,0x10,0,0);
          SendMessageA(DAT_00592ac0,0x10,0,0);
          SendMessageA(DAT_00597e28,0x10,0,0);
          SendMessageA(DAT_005929a0,0x10,0,0);
          SendMessageA(DAT_00597e2c,0x10,0,0);
          SendMessageA(DAT_0058d01c,0x10,0,0);
          SendMessageA(DAT_00592814,0x10,0,0);
          DAT_00514038 = '\0';
          DAT_00514039 = '\0';
          DAT_0051403a = '\0';
          DAT_0051403b = '\0';
          DAT_0051403c = '\0';
          DAT_0051403d = '\0';
          DAT_0051403e = '\0';
          DAT_0051403f = '\0';
          DAT_00514040 = '\0';
          DAT_00514041 = '\0';
          FUN_004e269d(&param_2);
          piVar8 = FUN_004e253d(&param_2);
          if ((char)DAT_00517c90 != '\0') {
            piVar8[3] = piVar8[3] + 1;
            FUN_004e233d(piVar8);
          }
          iVar12 = piVar8[5];
          if (iVar12 < 0x5b) {
            iVar12 = iVar12 + 2000;
          }
          else {
            iVar12 = iVar12 + 0x76c;
          }
          DAT_00592056 = (short)piVar8[3];
          piVar8[5] = iVar12;
          DAT_00592050._2_2_ = (short)piVar8[4] + 1;
          DAT_00592050._0_2_ = (short)piVar8[5];
          DAT_005881a0._0_1_ = 0;
          DAT_00592680 = DAT_00592050._2_2_;
          DAT_00592c98 = (short)DAT_00592050;
          DAT_00597e20 = DAT_00592056;
          thunk_FUN_00429170((SYSTEMTIME *)&DAT_00592050,&stack0x00000458);
          SetDlgItemTextA(in_stack_0000145c,0x23fe,&stack0x00000458);
          SetDlgItemTextA(in_stack_0000145c,0x23f4,(LPCSTR)&DAT_00592ae0);
          SetDlgItemTextA(in_stack_0000145c,0x23f3,&DAT_00592480);
          SetDlgItemTextA(in_stack_0000145c,0x1f70,&DAT_00515b48);
          CheckDlgButton(in_stack_0000145c,0x235a,0);
          CheckDlgButton(in_stack_0000145c,0x235b,0);
          CheckDlgButton(in_stack_0000145c,0x235c,0);
          thunk_FUN_00452210(in_stack_0000145c,0x1f5c,0,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452280(in_stack_0000145c,0x1f6d,0,&DAT_004ffa78);
          thunk_FUN_00452210(in_stack_0000145c,0x1f51,0,(byte *)s__4_3f_005000fc);
          thunk_FUN_00452210(in_stack_0000145c,0x1f74,0,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(in_stack_0000145c,0x48e,0,(byte *)s__4_3f_005000fc);
          thunk_FUN_00452210(in_stack_0000145c,0x48f,0,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(in_stack_0000145c,0x1f52,0,(byte *)s__4_3f_005000fc);
          thunk_FUN_00452210(in_stack_0000145c,0x1f75,0,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(in_stack_0000145c,0x1f47,0,(byte *)s__4_1f_004ff6ac);
          pcVar20 = s__4_1f_004ff6ac;
          fVar19 = thunk_FUN_004827c0(0.0);
          thunk_FUN_00452210(in_stack_0000145c,0x1f50,(float)fVar19,(byte *)pcVar20);
          BVar21 = 0;
          pHVar3 = GetDlgItem(in_stack_0000145c,0x23f6);
          EnableWindow(pHVar3,BVar21);
          BVar21 = 0;
          pHVar3 = GetDlgItem(in_stack_0000145c,0x23fd);
          EnableWindow(pHVar3,BVar21);
          BVar21 = 0;
          pHVar3 = GetDlgItem(in_stack_0000145c,0x23f0);
          EnableWindow(pHVar3,BVar21);
          BVar21 = 0;
          pHVar3 = GetDlgItem(in_stack_0000145c,0x23f7);
          EnableWindow(pHVar3,BVar21);
          BVar21 = 0;
          pHVar3 = GetDlgItem(in_stack_0000145c,0x23f8);
          EnableWindow(pHVar3,BVar21);
          BVar21 = 0;
          pHVar3 = GetDlgItem(in_stack_0000145c,0x23f9);
          EnableWindow(pHVar3,BVar21);
          BVar21 = 0;
          pHVar3 = GetDlgItem(in_stack_0000145c,0x23fc);
          EnableWindow(pHVar3,BVar21);
          BVar21 = 0;
          pHVar3 = GetDlgItem(in_stack_0000145c,0x23fb);
          EnableWindow(pHVar3,BVar21);
          BVar21 = 0;
          pHVar3 = GetDlgItem(in_stack_0000145c,0x19e);
          EnableWindow(pHVar3,BVar21);
          BVar21 = 0;
          pHVar3 = GetDlgItem(in_stack_0000145c,0x1f44);
          EnableWindow(pHVar3,BVar21);
          BVar21 = 0;
          pHVar3 = GetDlgItem(in_stack_0000145c,0x23fa);
          EnableWindow(pHVar3,BVar21);
          BVar21 = 1;
          pHVar3 = GetDlgItem(in_stack_0000145c,0x1f6e);
          EnableWindow(pHVar3,BVar21);
          thunk_FUN_00452210(in_stack_0000145c,0x1f6e,0,(byte *)s__0_2f_004ffc54);
          DAT_00517c90._2_2_ = 0;
          thunk_FUN_00403700();
          thunk_FUN_00403280();
          thunk_FUN_004b17b0(in_stack_0000145c);
          SendMessageA(in_stack_0000145c,0x110,0,0);
          return 0;
        }
        goto LAB_00440fa0;
      }
      if (uVar4 != 0x9c65) {
        return 0;
      }
LAB_00440f1c:
      if ((DAT_0051b7f4 == '\0') || (DAT_00518886 < 9)) {
        GetDlgItemTextA(in_stack_0000145c,0x1f70,&DAT_005817c0,0x50);
        GetDlgItemTextA(in_stack_0000145c,0x23f4,(LPSTR)&DAT_00592ae0,0xfd);
        GetDlgItemTextA(in_stack_0000145c,0x23f3,&DAT_00592480,0xfd);
        DAT_00513f85 = in_stack_00001464 == (HDC)0x9c65;
        thunk_FUN_00402770(in_stack_0000145c);
        return 0;
      }
LAB_00440fa0:
      MessageBoxA(in_stack_0000145c,s_Sorry__you_can_only_create_or_mo_005006f4,s_ProMash_004f4b24,
                  0x40);
      return 0;
    }
    if (uVar4 == 0x232f) {
      DAT_0051403c = '\0';
      return 0;
    }
    if (0x1f51 < uVar4) {
      if (0x1f70 < uVar4) {
        if (uVar4 < 0x2329) {
          if (uVar4 != 9000) {
            if (uVar4 == 0x1f74) {
              if (DAT_00514041 == '\0') {
                return 0;
              }
              pcVar20 = s__4_2f_004ffc38;
              DAT_00514041 = '\0';
              fVar19 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
              fVar9 = (float)fVar19;
              iVar12 = 0x1f74;
            }
            else {
              if (uVar4 != 0x1f75) {
                return 0;
              }
              if (DAT_00514041 == '\0') {
                return 0;
              }
              pcVar20 = s__4_2f_004ffc38;
              DAT_00514041 = '\0';
              fVar19 = thunk_FUN_00442b90(DAT_004f4a38);
              fVar9 = (float)fVar19;
              iVar12 = 0x1f75;
            }
            goto LAB_0043fe6b;
          }
          DAT_0051403a = '\0';
          cVar1 = DAT_00513f84;
        }
        else {
          if (uVar4 != 0x2329) {
            if (uVar4 == 0x232e) {
              DAT_0051403b = '\0';
              puVar13 = &DAT_00592c00;
              puVar16 = (undefined4 *)&DAT_00592820;
              for (iVar12 = 0x20; iVar12 != 0; iVar12 = iVar12 + -1) {
                *puVar16 = *puVar13;
                puVar13 = puVar13 + 1;
                puVar16 = puVar16 + 1;
              }
              *(undefined1 *)puVar16 = *(undefined1 *)puVar13;
              return 0;
            }
            return 0;
          }
          puVar13 = &DAT_00581900;
          puVar16 = &DAT_00581de0;
          for (iVar12 = 0xf; cVar1 = DAT_00513f84, iVar12 != 0; iVar12 = iVar12 + -1) {
            *puVar16 = *puVar13;
            puVar13 = puVar13 + 1;
            puVar16 = puVar16 + 1;
          }
          DAT_0051403a = '\0';
          *(undefined2 *)puVar16 = *(undefined2 *)puVar13;
        }
        if (cVar2 != cVar1) {
          SendMessageA(in_stack_0000145c,0x111,0x23f6,0);
          return 0;
        }
        return 0;
      }
      if (uVar4 == 0x1f70) {
        if (DAT_00514041 == '\0') {
          return 0;
        }
        DAT_00514041 = '\0';
        SetDlgItemTextA(in_stack_0000145c,0x1f70,&DAT_005817c0);
        DAT_00514041 = '\x01';
        return 0;
      }
      switch(uVar4) {
      case 0x1f52:
        if (DAT_00514041 == '\0') {
          return 0;
        }
        pcVar20 = s__4_3f_005000fc;
        DAT_00514041 = '\0';
        iVar12 = 0x1f52;
        fVar9 = DAT_004f4a38;
        break;
      default:
        return 0;
      case 0x1f5c:
        if (DAT_00514041 == '\0') {
          return 0;
        }
        pcVar20 = s__4_1f_004ff6ac;
        DAT_00514041 = '\0';
        fVar19 = thunk_FUN_00482be0(DAT_00506e00);
        fVar9 = (float)fVar19;
        iVar12 = 0x1f5c;
        break;
      case 0x1f65:
        thunk_FUN_00459190(in_stack_0000145c,(undefined4 *)&stack0x00000858);
        return 0;
      case 0x1f6d:
        if (DAT_00514041 == '\0') {
          return 0;
        }
        DAT_00514041 = '\0';
        thunk_FUN_00452280(in_stack_0000145c,0x1f6d,DAT_00506e08,&DAT_004ffa78);
        DAT_00514041 = '\x01';
        return 0;
      case 0x1f6e:
        if (DAT_00514041 == '\0') {
          return 0;
        }
        DAT_00514041 = '\0';
        if (DAT_0051b820 == '\x02') {
          DAT_00514041 = '\x01';
          return 0;
        }
        fVar9 = _DAT_00513f9c * 100.0;
        pcVar20 = s__5_0f_00500104;
        iVar12 = 0x1f6e;
      }
LAB_0043fe6b:
      thunk_FUN_00452210(in_stack_0000145c,iVar12,fVar9,(byte *)pcVar20);
      DAT_00514041 = '\x01';
      return 0;
    }
    if (uVar4 == 0x1f51) {
      if (DAT_00514041 == '\0') {
        return 0;
      }
      pcVar20 = s__4_3f_005000fc;
      DAT_00514041 = '\0';
      fVar9 = DAT_0051b818 * 0.001 + 1.0;
      iVar12 = 0x1f51;
      goto LAB_0043fe6b;
    }
    if (5000 < uVar4) {
      if (0x1f44 < uVar4) {
        if (uVar4 == 0x1f47) {
          if (DAT_00514041 == '\0') {
            return 0;
          }
          pcVar20 = s__4_1f_004ff6ac;
          DAT_00514041 = '\0';
          iVar12 = 0x1f47;
          fVar9 = DAT_0051b81c;
        }
        else {
          if (uVar4 != 0x1f50) {
            return 0;
          }
          fVar19 = thunk_FUN_004b18d0(DAT_0051b804,&param_3);
          if (DAT_00514041 == '\0') {
            return 0;
          }
          pcVar20 = s__4_1f_004ff6ac;
          DAT_00514041 = '\0';
          fVar19 = thunk_FUN_004827c0((float)fVar19);
          fVar9 = (float)fVar19;
          iVar12 = 0x1f50;
        }
        goto LAB_0043fe6b;
      }
      if (uVar4 != 0x1f44) {
        if (uVar4 == 0x1b59) {
          DAT_00514039 = '\0';
          puVar13 = &DAT_00592360;
          puVar16 = &DAT_00592be0;
          for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
            *puVar16 = *puVar13;
            puVar13 = puVar13 + 1;
            puVar16 = puVar16 + 1;
          }
          return 0;
        }
        if (uVar4 == 0x1b5a) {
          DAT_00514039 = '\0';
          thunk_FUN_00452210(in_stack_0000145c,0x48e,DAT_004f4a34,(byte *)s__4_3f_005000fc);
          pcVar20 = s__4_2f_004ffc38;
          fVar19 = thunk_FUN_00442b90(DAT_004f4a34);
          thunk_FUN_00452210(in_stack_0000145c,0x48f,(float)fVar19,(byte *)pcVar20);
          thunk_FUN_00452210(in_stack_0000145c,0x1f52,DAT_004f4a38,(byte *)s__4_3f_005000fc);
          pcVar20 = s__4_2f_004ffc38;
          fVar19 = thunk_FUN_00442b90(DAT_004f4a38);
          thunk_FUN_00452210(in_stack_0000145c,0x1f75,(float)fVar19,(byte *)pcVar20);
          pcVar20 = s__6_2f_004ff69c;
          fVar19 = (float10)thunk_FUN_004026f0(DAT_0051b818 * 0.001 + 1.0);
          thunk_FUN_00452210(in_stack_0000145c,0x1f77,(float)fVar19,(byte *)pcVar20);
          pcVar20 = s__6_2f_004ff69c;
          fVar19 = (float10)thunk_FUN_00402730(DAT_004f4a34,DAT_004f4a38);
          thunk_FUN_00452210(in_stack_0000145c,0x1f78,(float)fVar19,(byte *)pcVar20);
          return 0;
        }
        return 0;
      }
      goto LAB_00440f1c;
    }
    if (uVar4 == 5000) {
      DAT_00514038 = '\0';
      SetDlgItemTextA(in_stack_0000145c,0x1f70,&DAT_005817c0);
      CheckDlgButton(in_stack_0000145c,0x235a,0);
      CheckDlgButton(in_stack_0000145c,0x235b,0);
      CheckDlgButton(in_stack_0000145c,0x235c,0);
      if (DAT_0051b820 == '\0') {
        iVar12 = 0x235a;
      }
      else if (DAT_0051b820 == '\x01') {
        iVar12 = 0x235c;
      }
      else {
        if (DAT_0051b820 != '\x02') goto LAB_0043fa45;
        iVar12 = 0x235b;
      }
      CheckDlgButton(in_stack_0000145c,iVar12,1);
LAB_0043fa45:
      thunk_FUN_004b1590(in_stack_0000145c);
      thunk_FUN_00452210(in_stack_0000145c,0x1f5c,DAT_00506e00,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452280(in_stack_0000145c,0x1f6d,DAT_00506e08,&DAT_004ffa78);
      thunk_FUN_00452210(in_stack_0000145c,0x1f51,DAT_0051b818 * 0.001 + 1.0,
                         (byte *)s__4_3f_005000fc);
      pcVar20 = s__4_2f_004ffc38;
      fVar19 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
      thunk_FUN_00452210(in_stack_0000145c,0x1f74,(float)fVar19,(byte *)pcVar20);
      thunk_FUN_00452210(in_stack_0000145c,0x1f47,DAT_0051b81c,(byte *)s__4_1f_004ff6ac);
      if (DAT_0051b820 == '\x02') {
        BVar21 = 0;
        pHVar3 = GetDlgItem(in_stack_0000145c,0x5a0);
        pcVar15 = EnableWindow_exref;
        EnableWindow(pHVar3,BVar21);
        BVar21 = 0;
        pHVar3 = GetDlgItem(in_stack_0000145c,0x1f6e);
        EnableWindow(pHVar3,BVar21);
        BVar21 = 0;
        pHVar3 = GetDlgItem(in_stack_0000145c,0x23ff);
        EnableWindow(pHVar3,BVar21);
        SetDlgItemTextA(in_stack_0000145c,0x1f6e,&DAT_00515b48);
      }
      else {
        BVar21 = 1;
        pHVar3 = GetDlgItem(in_stack_0000145c,0x5a0);
        pcVar15 = EnableWindow_exref;
        EnableWindow(pHVar3,BVar21);
        BVar21 = 1;
        pHVar3 = GetDlgItem(in_stack_0000145c,0x1f6e);
        EnableWindow(pHVar3,BVar21);
        BVar21 = 1;
        pHVar3 = GetDlgItem(in_stack_0000145c,0x23ff);
        EnableWindow(pHVar3,BVar21);
      }
      if (((0 < DAT_0051b804) && (DAT_0051b820 != '\x02')) && (DAT_00592c9c != 0.0)) {
        fVar9 = DAT_00592c9c;
        if (DAT_00592c90 != '\0') {
          fVar9 = DAT_0059aa98 + DAT_0059aa94 + DAT_0059aa90 + DAT_0059aa8c;
          fVar9 = (fVar9 - _DAT_00502378 * fVar9) + DAT_00592c9c;
        }
        fVar19 = thunk_FUN_0042c760(DAT_0059aa54,fVar9,(float *)&DAT_00513f88,(float *)&DAT_00513f8c
                                    ,(float *)&DAT_00513f90,(float *)&param_1,(float *)&DAT_00513f94
                                    ,(float *)&DAT_00513f98);
        _DAT_00513f9c = (float)fVar19;
        thunk_FUN_00452210(in_stack_0000145c,0x1f6e,_DAT_00513f9c * 100.0,(byte *)s__5_0f_00500104);
      }
      pcVar20 = s__6_2f_004ff69c;
      fVar19 = (float10)thunk_FUN_004026f0(DAT_0051b818 * 0.001 + 1.0);
      thunk_FUN_00452210(in_stack_0000145c,0x1f77,(float)fVar19,(byte *)pcVar20);
      fVar19 = thunk_FUN_004b18d0(DAT_0051b804,&param_3);
      pcVar20 = s__4_1f_004ff6ac;
      fVar19 = thunk_FUN_004827c0((float)fVar19);
      thunk_FUN_00452210(in_stack_0000145c,0x1f50,(float)fVar19,(byte *)pcVar20);
      GetDlgItem(in_stack_0000145c,0x23f6);
      (*pcVar15)();
      thunk_FUN_00439400();
      return 0;
    }
    if (0x48e < uVar4) {
      if (uVar4 != 0x48f) {
        if (uVar4 != 0x5b1) {
          return 0;
        }
        if (((DAT_00597e20 == 0) && (DAT_00592680 == 0)) && (DAT_00592c98 == 0)) {
          FUN_004e269d(&param_2);
          piVar8 = FUN_004e253d(&param_2);
          if ((char)DAT_00517c90 != '\0') {
            piVar8[3] = piVar8[3] + 1;
            FUN_004e233d(piVar8);
          }
          iVar12 = piVar8[5];
          if (iVar12 < 0x5b) {
            iVar12 = iVar12 + 2000;
          }
          else {
            iVar12 = iVar12 + 0x76c;
          }
          piVar8[5] = iVar12;
          DAT_00597e20 = (short)piVar8[3];
          DAT_00592680 = (short)piVar8[4] + 1;
          DAT_00592c98 = (short)piVar8[5];
        }
        else {
          DAT_00592056 = DAT_00597e20;
          DAT_00592050._2_2_ = DAT_00592680;
          DAT_00592050._0_2_ = DAT_00592c98;
        }
        pHVar5 = (HINSTANCE)GetWindowLongA(in_stack_0000145c,-6);
        IVar6 = DialogBoxParamA(pHVar5,s_USERDATEDIALOG_00500528,in_stack_0000145c,
                                (DLGPROC)&LAB_00401636,0);
        if (IVar6 != 0) {
          DAT_00597e20 = DAT_00592056;
          DAT_00592680 = DAT_00592050._2_2_;
          DAT_00592c98 = (short)DAT_00592050;
          thunk_FUN_00429170((SYSTEMTIME *)&DAT_00592050,&stack0x00000458);
          SetDlgItemTextA(in_stack_0000145c,0x23fe,&stack0x00000458);
          return 0;
        }
        return 0;
      }
      if (DAT_00514041 == '\0') {
        return 0;
      }
      pcVar20 = s__4_2f_004ffc38;
      DAT_00514041 = '\0';
      fVar19 = thunk_FUN_00442b90(DAT_004f4a34);
      fVar9 = (float)fVar19;
      iVar12 = 0x48f;
      goto LAB_0043fe6b;
    }
    if (uVar4 == 0x48e) {
      if (DAT_00514041 == '\0') {
        return 0;
      }
      pcVar20 = s__4_3f_005000fc;
      DAT_00514041 = '\0';
      iVar12 = 0x48e;
      fVar9 = DAT_004f4a34;
      goto LAB_0043fe6b;
    }
    if (uVar4 == 2) goto LAB_00440ee7;
    if (uVar4 != 0x19e) {
      if (uVar4 == 0x19f) {
        WinHelpA(in_stack_0000145c,&DAT_00584e80,1,10000);
        return 0;
      }
      return 0;
    }
    pHVar5 = (HINSTANCE)GetWindowLongA(in_stack_0000145c,-6);
    IVar6 = DialogBoxParamA(pHVar5,s_BATCHPREPRINTDIALOG_005006dc,in_stack_0000145c,
                            (DLGPROC)&LAB_00401690,0);
    if (IVar6 == 0) {
      return 0;
    }
    if (DAT_0051b7f4 != '\0') {
      MessageBoxA(in_stack_0000145c,s_We_re_sorry__batch_session_print_005005e8,s_ProMash_004f4b24,
                  0x40);
      return 0;
    }
    thunk_FUN_0043ed10();
    DAT_005134d9 = DAT_004f4a4e != '\0';
    DAT_005134da = DAT_004f4a50._3_1_;
    DAT_00514043 = '\0';
    if (DAT_004f4a4d == '\0') {
      if (DAT_004f4a50._3_1_ != '\0') goto LAB_0043f4b3;
      DAT_00514043 = '\x01';
    }
    else {
      if (DAT_004f4a50._3_1_ == '\0') {
        DAT_005134db = DAT_004f4a50._3_1_;
        pHVar5 = (HINSTANCE)GetWindowLongA(in_stack_0000145c,-6);
        pcVar20 = s_COMP_PREPRINTDIALOG_005005d0;
      }
      else {
LAB_0043f4b3:
        DAT_005134db = '\x01';
        pHVar5 = (HINSTANCE)GetWindowLongA(in_stack_0000145c,-6);
        pcVar20 = s_COMP_PREPRINTDIALOG2_005005b4;
      }
      IVar6 = DialogBoxParamA(pHVar5,pcVar20,in_stack_0000145c,(DLGPROC)&LAB_004010cd,0);
      if (IVar6 == 0) {
        if (DAT_00514043 == '\0') {
          return 0;
        }
      }
      else {
        DAT_00514043 = '\x01';
      }
    }
    if (DAT_004f4a4e == '\0') {
      if (DAT_004f4a4d == '\0') {
        if (DAT_004f4a50._3_1_ == '\0') {
          thunk_FUN_0040f0a0();
          return 0;
        }
      }
      else if (DAT_004f4a50._3_1_ == '\0') {
        thunk_FUN_004242d0(in_stack_0000145c);
        return 0;
      }
      thunk_FUN_004287d0(in_stack_0000145c);
      return 0;
    }
    if (DAT_004f4a4d == '\0') {
      if (DAT_004f4a50._3_1_ == '\0') {
        if (DAT_00517c72 == '\0') {
          pcVar20 = s__02d__02d__d_004f4b10;
        }
        else {
          if (DAT_00517c72 != '\x01') {
            if (DAT_00517c72 == '\x02') {
              thunk_FUN_004025c0(&stack0x00000c58,(int)DAT_00597e20,(int)DAT_00592680);
              FUN_004e1bce(&stack0x00000058,&DAT_004f4b20);
            }
            goto LAB_0043f713;
          }
          pcVar20 = s__d__02d__02d_004fdfc8;
        }
      }
      else {
LAB_0043f66e:
        if (DAT_00517c72 == '\0') {
          pcVar20 = s_CompL__02d__02d__d_0050053c;
        }
        else {
          if (DAT_00517c72 != '\x01') {
            if (DAT_00517c72 == '\x02') {
              thunk_FUN_004025c0(&stack0x00000c58,(int)DAT_00597e20,(int)DAT_00592680);
              FUN_004e1bce(&stack0x00000058,(byte *)s_CompL__s_0050056c);
            }
            goto LAB_0043f713;
          }
          pcVar20 = s_CompL__d__02d__02d_00500554;
        }
      }
    }
    else {
      if (DAT_004f4a50._3_1_ != '\0') goto LAB_0043f66e;
      if (DAT_00517c72 == '\0') {
        pcVar20 = s_Comp__02d__02d__d_00500578;
      }
      else {
        if (DAT_00517c72 != '\x01') {
          if (DAT_00517c72 == '\x02') {
            thunk_FUN_004025c0(&stack0x00000c58,(int)DAT_00597e20,(int)DAT_00592680);
            FUN_004e1bce(&stack0x00000058,(byte *)s_Comp__s_005005a8);
          }
          goto LAB_0043f713;
        }
        pcVar20 = s_Comp__d__02d__02d_00500590;
      }
    }
    FUN_004e1bce(&stack0x00000058,(byte *)pcVar20);
LAB_0043f713:
    if (DAT_005817c0 != '\0') {
      FUN_004e1bce(&stack0x00001058,(byte *)s__s__s_004f4b08);
      uVar4 = 0xffffffff;
      pcVar20 = &stack0x00001058;
      do {
        pcVar18 = pcVar20;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar18 = pcVar20 + 1;
        cVar2 = *pcVar20;
        pcVar20 = pcVar18;
      } while (cVar2 != '\0');
      uVar4 = ~uVar4;
      pcVar20 = pcVar18 + -uVar4;
      pcVar18 = &stack0x00000058;
      for (uVar10 = uVar4 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
        pcVar20 = pcVar20 + 4;
        pcVar18 = pcVar18 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar18 = *pcVar20;
        pcVar20 = pcVar20 + 1;
        pcVar18 = pcVar18 + 1;
      }
    }
    uVar7 = thunk_FUN_0045a1e0(in_stack_0000145c,&stack0x00000058);
    if ((char)uVar7 == '\0') {
      return 0;
    }
    if (DAT_004f4a4d == '\0') {
      if (DAT_004f4a50._3_1_ == '\0') {
        thunk_FUN_00405b90();
        return 0;
      }
    }
    else if (DAT_004f4a50._3_1_ == '\0') {
      thunk_FUN_004204c0(in_stack_0000145c,&stack0x00000058);
      return 0;
    }
    thunk_FUN_00423f30(in_stack_0000145c,&stack0x00000058);
    return 0;
  }
  cVar2 = thunk_FUN_00488180();
  if (cVar2 == '\0') {
    FUN_004e224a(0);
  }
  if (DAT_00517c90._2_2_ == 0) {
    thunk_FUN_00429b60();
  }
  if (DAT_00517c96 == '\0') {
    if (DAT_00502350 == '\0') {
      pcVar20 = s_Batch_Size__L__004ffbe8;
    }
    else {
      pcVar20 = s_Batch_Size__hL__004ffbd4;
    }
  }
  else if (DAT_00502350 == '\0') {
    pcVar20 = s_Batch_Size__GAL__004ffc10;
  }
  else {
    pcVar20 = s_Batch_Size__bbl__005001dc;
  }
  SetDlgItemTextA(in_stack_00001458,0x4e2,pcVar20);
  if (DAT_00517c9b == '\0') {
    SetDlgItemTextA(in_stack_00001458,0x5a7,s_Est__SRM_00500148);
    pcVar20 = s__SRM__004ffbcc;
  }
  else {
    SetDlgItemTextA(in_stack_00001458,0x5a7,s_Est__EBC_00500130);
    pcVar20 = s__EBC__004ffbc4;
  }
  SetDlgItemTextA(in_stack_00001458,0x5aa,pcVar20);
  CheckDlgButton(in_stack_00001458,0x235a,0);
  CheckDlgButton(in_stack_00001458,0x235b,0);
  CheckDlgButton(in_stack_00001458,0x235c,0);
  uVar4 = 0xffffffff;
  pcVar20 = (char *)&DAT_00592ae0;
  do {
    pcVar18 = pcVar20;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar18 = pcVar20 + 1;
    cVar2 = *pcVar20;
    pcVar20 = pcVar18;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4;
  pcVar20 = pcVar18 + -uVar4;
  pcVar18 = (char *)&DAT_005132a0;
  for (uVar10 = uVar4 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
    pcVar20 = pcVar20 + 4;
    pcVar18 = pcVar18 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar18 = *pcVar20;
    pcVar20 = pcVar20 + 1;
    pcVar18 = pcVar18 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar20 = &DAT_00592480;
  do {
    pcVar18 = pcVar20;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar18 = pcVar20 + 1;
    cVar2 = *pcVar20;
    pcVar20 = pcVar18;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4;
  _DAT_0050ba54 = DAT_00597e20;
  pcVar20 = pcVar18 + -uVar4;
  pcVar18 = (char *)&DAT_005133a0;
  for (uVar10 = uVar4 >> 2; _DAT_0050cf3c = DAT_00592c98, cVar2 = DAT_005134a8, uVar10 != 0;
      uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
    pcVar20 = pcVar20 + 4;
    pcVar18 = pcVar18 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar18 = *pcVar20;
    pcVar20 = pcVar20 + 1;
    pcVar18 = pcVar18 + 1;
  }
  _DAT_0050d164 = DAT_00592680;
  uVar4 = (uint)(cVar2 == '\0');
  pHVar3 = GetDlgItem(in_stack_00001458,0x23fa);
  EnableWindow(pHVar3,uVar4);
  if (DAT_00517c90._2_2_ == 0) {
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x23f6);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x23fd);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x23f0);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x23f7);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x23f8);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x23f9);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x23fc);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x23fb);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x23fa);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x19e);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x1f44);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x23ff);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x1f6e);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x5a0);
    EnableWindow(pHVar3,BVar21);
    SetDlgItemTextA(in_stack_00001458,0x1f6e,&DAT_00515b48);
    thunk_FUN_00466c20();
    pfVar14 = (float *)&DAT_00584500;
    pfVar17 = &DAT_0059aa60;
    for (iVar12 = 0xf; iVar12 != 0; iVar12 = iVar12 + -1) {
      *pfVar17 = *pfVar14;
      pfVar14 = pfVar14 + 1;
      pfVar17 = pfVar17 + 1;
    }
    thunk_FUN_004aeea0();
    DAT_0059aa70 = DAT_00581e19 * 0.25;
    DAT_0059aa6c = DAT_0051b80c;
    if (DAT_0051b80c != 0.0) {
      DAT_0059aa74 = DAT_00581e19 / DAT_0051b80c;
    }
    DAT_0059aa84 = (float)DAT_00506e08;
    uVar4 = 0xffffffff;
    pcVar20 = &DAT_00588a00;
    do {
      pcVar18 = pcVar20;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar18 = pcVar20 + 1;
      cVar2 = *pcVar20;
      pcVar20 = pcVar18;
    } while (cVar2 != '\0');
    uVar4 = ~uVar4;
    pcVar20 = pcVar18 + -uVar4;
    pcVar18 = (char *)&DAT_00592ae0;
    for (uVar10 = uVar4 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
      pcVar20 = pcVar20 + 4;
      pcVar18 = pcVar18 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar18 = *pcVar20;
      pcVar20 = pcVar20 + 1;
      pcVar18 = pcVar18 + 1;
    }
    SetDlgItemTextA(in_stack_00001458,0x23f4,(LPCSTR)&DAT_00592ae0);
    uVar4 = 0xffffffff;
    pcVar20 = &DAT_00588aff;
    do {
      pcVar18 = pcVar20;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar18 = pcVar20 + 1;
      cVar2 = *pcVar20;
      pcVar20 = pcVar18;
    } while (cVar2 != '\0');
    uVar4 = ~uVar4;
    pcVar20 = pcVar18 + -uVar4;
    pcVar18 = &DAT_00592480;
    for (uVar10 = uVar4 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
      pcVar20 = pcVar20 + 4;
      pcVar18 = pcVar18 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar18 = *pcVar20;
      pcVar20 = pcVar20 + 1;
      pcVar18 = pcVar18 + 1;
    }
    SetDlgItemTextA(in_stack_00001458,0x23f3,&DAT_00592480);
    FUN_004e269d(&param_1);
    piVar8 = FUN_004e253d(&param_1);
    if ((char)DAT_00517c90 != '\0') {
      piVar8[3] = piVar8[3] + 1;
      FUN_004e233d(piVar8);
    }
    iVar12 = piVar8[5];
    if (iVar12 < 0x5b) {
      iVar12 = iVar12 + 2000;
    }
    else {
      iVar12 = iVar12 + 0x76c;
    }
    DAT_00592056 = (short)piVar8[3];
    piVar8[5] = iVar12;
    DAT_00592050._2_2_ = (short)piVar8[4] + 1;
    DAT_00592050._0_2_ = (short)piVar8[5];
    DAT_00592680 = DAT_00592050._2_2_;
    DAT_00592c98 = (short)DAT_00592050;
    DAT_00597e20 = DAT_00592056;
    thunk_FUN_00429170((SYSTEMTIME *)&DAT_00592050,&stack0x00000454);
    SetDlgItemTextA(in_stack_00001458,0x23fe,&stack0x00000454);
    goto LAB_00441e1f;
  }
  DAT_00592056 = DAT_00597e20;
  DAT_00592050._2_2_ = DAT_00592680;
  DAT_00592050._0_2_ = DAT_00592c98;
  thunk_FUN_00429170((SYSTEMTIME *)&DAT_00592050,&stack0x00000454);
  SetDlgItemTextA(in_stack_00001458,0x23fe,&stack0x00000454);
  SetDlgItemTextA(in_stack_00001458,0x23f4,(LPCSTR)&DAT_00592ae0);
  SetDlgItemTextA(in_stack_00001458,0x23f3,&DAT_00592480);
  SetDlgItemTextA(in_stack_00001458,0x1f70,&DAT_005817c0);
  if (DAT_0051b820 == '\0') {
    iVar12 = 0x235a;
LAB_00441890:
    CheckDlgButton(in_stack_00001458,iVar12,1);
  }
  else {
    if (DAT_0051b820 == '\x01') {
      iVar12 = 0x235c;
      goto LAB_00441890;
    }
    if (DAT_0051b820 == '\x02') {
      iVar12 = 0x235b;
      goto LAB_00441890;
    }
  }
  thunk_FUN_004b1590(in_stack_00001458);
  pcVar20 = s__4_1f_004ff6ac;
  fVar19 = thunk_FUN_00482be0(DAT_00506e00);
  thunk_FUN_00452210(in_stack_00001458,0x1f5c,(float)fVar19,(byte *)pcVar20);
  thunk_FUN_00452280(in_stack_00001458,0x1f6d,DAT_00506e08,&DAT_004ffa78);
  thunk_FUN_00452210(in_stack_00001458,0x1f51,DAT_0051b818 * 0.001 + 1.0,(byte *)s__4_3f_005000fc);
  pcVar20 = s__4_2f_004ffc38;
  fVar19 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
  thunk_FUN_00452210(in_stack_00001458,0x1f74,(float)fVar19,(byte *)pcVar20);
  pcVar20 = s__6_2f_004ff69c;
  fVar19 = (float10)thunk_FUN_004026f0(DAT_0051b818 * 0.001 + 1.0);
  thunk_FUN_00452210(in_stack_00001458,0x1f77,(float)fVar19,(byte *)pcVar20);
  pcVar20 = s__6_2f_004ff69c;
  fVar19 = (float10)thunk_FUN_00402730(DAT_004f4a34,DAT_004f4a38);
  thunk_FUN_00452210(in_stack_00001458,0x1f78,(float)fVar19,(byte *)pcVar20);
  thunk_FUN_00452210(in_stack_00001458,0x48e,DAT_004f4a34,(byte *)s__4_3f_005000fc);
  pcVar20 = s__4_2f_004ffc38;
  fVar19 = thunk_FUN_00442b90(DAT_004f4a34);
  thunk_FUN_00452210(in_stack_00001458,0x48f,(float)fVar19,(byte *)pcVar20);
  thunk_FUN_00452210(in_stack_00001458,0x1f52,DAT_004f4a38,(byte *)s__4_3f_005000fc);
  pcVar20 = s__4_2f_004ffc38;
  fVar19 = thunk_FUN_00442b90(DAT_004f4a38);
  thunk_FUN_00452210(in_stack_00001458,0x1f75,(float)fVar19,(byte *)pcVar20);
  thunk_FUN_00452210(in_stack_00001458,0x1f47,DAT_0051b81c,(byte *)s__4_1f_004ff6ac);
  if (DAT_0051b820 == '\x02') {
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x23f6);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x1f6e);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x23ff);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 0;
    pHVar3 = GetDlgItem(in_stack_00001458,0x5a0);
    EnableWindow(pHVar3,BVar21);
    SetDlgItemTextA(in_stack_00001458,0x1f6e,&DAT_00515b48);
  }
  else {
    BVar21 = 1;
    pHVar3 = GetDlgItem(in_stack_00001458,0x23f6);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 1;
    pHVar3 = GetDlgItem(in_stack_00001458,0x1f6e);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 1;
    pHVar3 = GetDlgItem(in_stack_00001458,0x23ff);
    EnableWindow(pHVar3,BVar21);
    BVar21 = 1;
    pHVar3 = GetDlgItem(in_stack_00001458,0x5a0);
    EnableWindow(pHVar3,BVar21);
  }
  if (((0 < DAT_0051b804) && (DAT_0051b820 != '\x02')) && (DAT_00592c9c != 0.0)) {
    fVar9 = DAT_00592c9c;
    if (DAT_00592c90 != '\0') {
      fVar9 = DAT_0059aa98 + DAT_0059aa94 + DAT_0059aa90 + DAT_0059aa8c;
      fVar9 = (fVar9 - _DAT_00502378 * fVar9) + DAT_00592c9c;
    }
    fVar19 = thunk_FUN_0042c760(DAT_0059aa54,fVar9,(float *)&DAT_00513f88,(float *)&DAT_00513f8c,
                                (float *)&DAT_00513f90,(float *)&stack0x00000000,
                                (float *)&DAT_00513f94,(float *)&DAT_00513f98);
    _DAT_00513f9c = (float)fVar19;
    thunk_FUN_00452210(in_stack_00001458,0x1f6e,_DAT_00513f9c * 100.0,(byte *)s__5_0f_00500104);
  }
  fVar19 = thunk_FUN_004b18d0(DAT_0051b804,(float *)&param_2);
  pcVar20 = s__4_1f_004ff6ac;
  fVar19 = thunk_FUN_004827c0((float)fVar19);
  thunk_FUN_00452210(in_stack_00001458,0x1f50,(float)fVar19,(byte *)pcVar20);
  puVar13 = &DAT_00581de0;
  puVar16 = &DAT_00581900;
  for (iVar12 = 0xf; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar16 = *puVar13;
    puVar13 = puVar13 + 1;
    puVar16 = puVar16 + 1;
  }
  *(undefined2 *)puVar16 = *(undefined2 *)puVar13;
LAB_00441e1f:
  thunk_FUN_004aeef0();
  DAT_00576c88 = DAT_00581939 * 0.25;
  thunk_FUN_004c9d60((HWND)0x0);
  thunk_FUN_004adf70();
  thunk_FUN_00404340();
  wParam = 0;
  Msg = 0xf7;
  lParam = DAT_00589448;
  pHVar3 = GetDlgItem(in_stack_00001458,0x5b1);
  SendMessageA(pHVar3,Msg,wParam,lParam);
  lpRect = (LPRECT)&DAT_00592800;
  pHVar3 = GetDlgItem(in_stack_00001458,0x5b1);
  GetWindowRect(pHVar3,lpRect);
  DAT_00514041 = '\x01';
  return 1;
switchD_0044070e_caseD_23fd:
  if (DAT_0051403f != '\0') {
    SendMessageA(DAT_005993c8,6,0,0);
    ShowWindow(DAT_005993c8,1);
    SetFocus(DAT_005993c8);
    return 0;
  }
  DAT_005134e0 = DAT_0059aa60 * 4.0;
  DAT_005134dc = DAT_0059aa60;
  DAT_00518758 = DAT_00581939 * 0.25;
  if (DAT_00513f84 == '\0') {
    if (DAT_005134a9 != '\x01') goto LAB_00440d5f;
    if ((char)DAT_00581900 != '\x02') {
      if ((DAT_00581911 != 0) && (DAT_00581915 != 0)) {
        DAT_00518758 = DAT_005134c4 * 0.25 + DAT_00518758;
      }
      if ((DAT_00581919 != 0) && (DAT_0058191d != 0)) {
        DAT_00518758 = DAT_005134c8 * 0.25 + DAT_00518758;
      }
      if ((DAT_00581921 != 0) && (DAT_00581925 != 0)) {
        DAT_00518758 = DAT_005134cc * 0.25 + DAT_00518758;
      }
    }
    if ((DAT_00581929 == 0) || (DAT_0058192d == 0)) goto LAB_00440d5f;
    fVar19 = (float10)DAT_005134d0 * (float10)0.25 + (float10)DAT_00518758;
  }
  else {
    fVar19 = thunk_FUN_004ca080();
    fVar19 = fVar19 * (float10)0.25;
  }
  DAT_00518758 = (float)fVar19;
LAB_00440d5f:
  puVar13 = &DAT_00581bc0;
  puVar16 = &DAT_00513cc8;
  for (iVar12 = 0x37; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar16 = *puVar13;
    puVar13 = puVar13 + 1;
    puVar16 = puVar16 + 1;
  }
  DAT_0051403f = '\x01';
  *(undefined2 *)puVar16 = *(undefined2 *)puVar13;
  pHVar5 = (HINSTANCE)GetWindowLongA(in_stack_0000145c,-6);
  DAT_005993c8 = CreateDialogParamA(pHVar5,s_BATCHCHEMICALDIALOG_005002f4,(HWND)0x0,
                                    (DLGPROC)&LAB_00401a87,0);
  return 0;
}

