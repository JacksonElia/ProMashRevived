/* Address: 004df700; Ghidra reconstructed reference code. */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_004df700(HWND param_1,undefined4 param_2,HDC param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  HINSTANCE pHVar4;
  INT_PTR IVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  CHAR local_200 [256];
  char local_100 [256];
  
  local_20c = 0x118;
  local_204 = 0x118;
  local_218 = 0x3f;
  local_214 = 0x5f;
  local_210 = 0xe6;
  local_208 = 0x13b;
  switch(param_2) {
  case 0x110:
    CheckDlgButton(param_1,0x1008,1);
    DAT_005097d0 = 1;
    SetWindowTextA(param_1,s_Yeast_Database_Maintenence___All_00509e54);
    thunk_FUN_004dcc60();
    thunk_FUN_004dcd70();
    SendDlgItemMessageA(param_1,0x138f,0x192,6,(LPARAM)&local_218);
    iVar8 = 0;
    if (0 < DAT_00517c7c) {
      iVar3 = 0;
      do {
        thunk_FUN_004df4f0(param_1,0x138f,DAT_005863c0 + iVar3);
        iVar8 = iVar8 + 1;
        iVar3 = iVar3 + 0x1d4;
      } while (iVar8 < DAT_00517c7c);
    }
    thunk_FUN_004dc900();
    DAT_005097cc = 0;
    DAT_0051c270 = DAT_00517c7c;
    SendDlgItemMessageA(param_1,0x138f,0x186,0,0);
    DAT_005097c8 = thunk_FUN_004dd3d0(param_1,0x138f,DAT_005097cc,'\0');
    DAT_0051c26c = 0;
    return 1;
  case 0x111:
    goto switchD_004df756_caseD_111;
  default:
    goto switchD_004df756_caseD_112;
  case 0x134:
    SetTextColor(param_3,DAT_005023b4);
    SetBkColor(param_3,DAT_005023b0);
    return DAT_00583cc4;
  }
switchD_004dfbb3_caseD_564:
  SetWindowTextA(param_1,s_Yeast_Database_Maintenence___Ale_00509dcc);
  DAT_005097d0 = 2;
  SendDlgItemMessageA(param_1,0x138f,0x184,0,0);
  iVar3 = 0;
  DAT_0051c270 = 0;
  if (DAT_00517c7c < 1) {
    DAT_0051c270 = 0;
    return 0;
  }
  do {
    if ((*(char *)(iVar8 + 0x87 + DAT_005863c0) == '\0') &&
       ((DAT_0051c26c == '\0' || (*(float *)(iVar8 + DAT_005863c0 + 0x1c3) != 0.0)))) {
      thunk_FUN_004df4f0(param_1,0x138f,iVar8 + DAT_005863c0);
      DAT_0051c270 = DAT_0051c270 + 1;
    }
    iVar3 = iVar3 + 1;
    iVar8 = iVar8 + 0x1d4;
  } while (iVar3 < DAT_00517c7c);
  return 0;
switchD_004df756_caseD_111:
  iVar8 = 0;
  switch((uint)param_3 >> 0x10) {
  case 1:
    DAT_005097cc = SendDlgItemMessageA(param_1,0x138f,0x188,0,0);
    DAT_005097c8 = thunk_FUN_004dd3d0(param_1,0x138f,DAT_005097cc,'\0');
    goto LAB_004df8ae;
  case 2:
    DAT_005097cc = SendDlgItemMessageA(param_1,0x138f,0x188,0,0);
    DAT_005097c8 = thunk_FUN_004dd3d0(param_1,0x138f,DAT_005097cc,'\0');
    if (((DAT_0051c268 == 0x138f) && (-1 < DAT_005097c8)) && (DAT_005097c8 < DAT_00517c7c)) {
      SendMessageA(param_1,0x111,0x138d,0);
      break;
    }
    goto LAB_004df8ae;
  case 4:
    DAT_0051c268 = (uint)param_3 & 0xffff;
    break;
  case 5:
    SendDlgItemMessageA(param_1,(int)param_3,0x186,0xffffffff,0);
  }
LAB_004df8ae:
  uVar6 = (uint)param_3 & 0xffff;
  if (uVar6 < 0x572) {
    if (uVar6 == 0x571) {
      iVar8 = thunk_FUN_004dd3d0(param_1,0x138f,DAT_005097cc,'\0');
      thunk_FUN_004dc8b0(param_1,(char *)(DAT_005863c0 + iVar8 * 0x1d4));
      return 0;
    }
    if (0x48d < uVar6) {
      switch(uVar6) {
      case 0x564:
        goto switchD_004dfbb3_caseD_564;
      case 0x565:
        SetWindowTextA(param_1,s_Yeast_Database_Maintenence___Lag_00509d98);
        DAT_005097d0 = 3;
        SendDlgItemMessageA(param_1,0x138f,0x184,0,0);
        DAT_0051c270 = 0;
        if (DAT_00517c7c < 1) {
          DAT_0051c270 = 0;
          return 0;
        }
        iVar3 = 0;
        do {
          iVar12 = DAT_005863c0 + iVar3;
          if ((*(char *)(iVar12 + 0x87) == '\x01') &&
             ((DAT_0051c26c == '\0' || (*(float *)(iVar12 + 0x1c3) != 0.0)))) {
            thunk_FUN_004df4f0(param_1,0x138f,iVar12);
            DAT_0051c270 = DAT_0051c270 + 1;
          }
          iVar8 = iVar8 + 1;
          iVar3 = iVar3 + 0x1d4;
        } while (iVar8 < DAT_00517c7c);
        return 0;
      case 0x566:
        SetWindowTextA(param_1,s_Yeast_Database_Maintenence___Win_00509d68);
        DAT_005097d0 = 4;
        SendDlgItemMessageA(param_1,0x138f,0x184,0,0);
        DAT_0051c270 = 0;
        if (DAT_00517c7c < 1) {
          DAT_0051c270 = 0;
          return 0;
        }
        iVar3 = 0;
        do {
          if ((*(char *)(iVar3 + 0x87 + DAT_005863c0) == '\x02') &&
             ((DAT_0051c26c == '\0' || (*(float *)(iVar3 + DAT_005863c0 + 0x1c3) != 0.0)))) {
            thunk_FUN_004df4f0(param_1,0x138f,iVar3 + DAT_005863c0);
            DAT_0051c270 = DAT_0051c270 + 1;
          }
          iVar8 = iVar8 + 1;
          iVar3 = iVar3 + 0x1d4;
        } while (iVar8 < DAT_00517c7c);
        return 0;
      case 0x567:
        SetWindowTextA(param_1,s_Yeast_Database_Maintenence___Cha_00509d30);
        DAT_005097d0 = 5;
        SendDlgItemMessageA(param_1,0x138f,0x184,0,0);
        iVar3 = 0;
        DAT_0051c270 = 0;
        if (DAT_00517c7c < 1) {
          DAT_0051c270 = 0;
          return 0;
        }
        do {
          if ((*(char *)(iVar8 + 0x87 + DAT_005863c0) == '\x03') &&
             ((DAT_0051c26c == '\0' || (*(float *)(iVar8 + DAT_005863c0 + 0x1c3) != 0.0)))) {
            thunk_FUN_004df4f0(param_1,0x138f,iVar8 + DAT_005863c0);
            DAT_0051c270 = DAT_0051c270 + 1;
          }
          iVar3 = iVar3 + 1;
          iVar8 = iVar8 + 0x1d4;
        } while (iVar3 < DAT_00517c7c);
        return 0;
      default:
        return 0;
      }
    }
    if (uVar6 == 0x48d) {
      DAT_0051c26c = DAT_0051c26c == '\0';
      SendDlgItemMessageA(param_1,0x138f,0x184,0,0);
      iVar11 = 0;
      DAT_0051c270 = 0;
      iVar3 = DAT_005863c0;
      iVar12 = DAT_005097d0;
      if (DAT_00517c7c < 1) {
        DAT_0051c270 = 0;
        return 0;
      }
      do {
        if (iVar12 == 1) {
LAB_004dfb3b:
          if ((DAT_0051c26c == '\0') || (*(float *)(iVar8 + 0x1c3 + iVar3) != 0.0)) {
            thunk_FUN_004df4f0(param_1,0x138f,iVar8 + iVar3);
            DAT_0051c270 = DAT_0051c270 + 1;
            iVar3 = DAT_005863c0;
            iVar12 = DAT_005097d0;
          }
        }
        else if (iVar12 == 2) {
          if (*(char *)(iVar8 + 0x87 + iVar3) == '\0') goto LAB_004dfb3b;
        }
        else if (iVar12 == 3) {
          if (*(char *)(iVar8 + 0x87 + iVar3) == '\x01') goto LAB_004dfb3b;
        }
        else if (iVar12 == 4) {
          if (*(char *)(iVar8 + 0x87 + iVar3) == '\x02') goto LAB_004dfb3b;
        }
        else if ((iVar12 == 5) && (*(char *)(iVar8 + 0x87 + iVar3) == '\x03')) goto LAB_004dfb3b;
        iVar11 = iVar11 + 1;
        iVar8 = iVar8 + 0x1d4;
        if (DAT_00517c7c <= iVar11) {
          return 0;
        }
      } while( true );
    }
    if (0x19f < uVar6) {
      if (uVar6 != 0x463) {
        return 0;
      }
      thunk_FUN_004dccf0();
      thunk_FUN_004dc900();
      return 0;
    }
    if (uVar6 == 0x19f) {
      WinHelpA(param_1,&DAT_00584e80,1,0x1f44);
      return 0;
    }
    if (uVar6 == 2) {
      uVar2 = thunk_FUN_004dcbf0();
      if ((char)uVar2 == '\0') {
        iVar8 = MessageBoxA(param_1,s_The_yeast_database_has_been_modi_00509dfc,s_ProMash_004f4b24,
                            0x34);
        if (iVar8 == 6) {
          thunk_FUN_004dccf0();
          thunk_FUN_004dccb0();
          EndDialog(param_1,-1);
          return 0;
        }
        thunk_FUN_004dcd70();
      }
      thunk_FUN_004dccb0();
      EndDialog(param_1,-1);
      return 0;
    }
    if (uVar6 != 0x19e) {
      return 0;
    }
    thunk_FUN_004dde30(param_1,DAT_0051c270,DAT_0051c26c,DAT_005097d0);
    SendDlgItemMessageA(param_1,0x138f,0x186,DAT_005097cc,0);
    goto LAB_004df93a;
  }
  if (0x1390 < uVar6) {
    if (uVar6 != 0x1391) {
      if (uVar6 == 0x1392) {
        cVar1 = thunk_FUN_004dd160(param_1);
        if (cVar1 == '\0') {
          return 0;
        }
        SendDlgItemMessageA(param_1,0x138f,0x184,0,0);
        DAT_0051c270 = 0;
        SendMessageA(param_1,0x110,0,0);
        return 0;
      }
      if (uVar6 != 0x274c) {
        return 0;
      }
      uVar2 = thunk_FUN_004dcbf0();
      if ((char)uVar2 == '\0') {
        thunk_FUN_004dccf0();
      }
      if (DAT_005097cc != 0xffffffff) {
        DAT_005097cc = SendDlgItemMessageA(param_1,0x138f,0x186,DAT_005097cc,0);
        DAT_005097c8 = thunk_FUN_004dd3d0(param_1,0x138f,DAT_005097cc,'\0');
      }
      EndDialog(param_1,1);
      return 0;
    }
    if (0x3e6 < DAT_00517c7c) {
LAB_004e089f:
      pcVar15 = s_There_is_not_enough_room_in_the_d_00501e24;
LAB_004e08b9:
      MessageBoxA(param_1,pcVar15,s_ProMash_004f4b24,0x30);
switchD_004df756_caseD_112:
      return 0;
    }
    if (DAT_005097c8 == -1) {
      pcVar15 = s_There_is_no_entry_selected_to_cl_00501df8;
      goto LAB_004e08b9;
    }
    iVar8 = MessageBoxA(param_1,s_Cloning_may_cause_problems_with_i_00509bd0,s_ProMash_004f4b24,0x34
                       );
    if (iVar8 == 6) {
      puVar10 = (undefined4 *)(DAT_005863c0 + DAT_005097c8 * 0x1d4);
      puVar9 = (undefined4 *)(DAT_005863c0 + DAT_00517c7c * 0x1d4);
      for (iVar8 = 0x75; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar9 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + 1;
      }
      FUN_004e1bce(local_200,(byte *)s__s__s__s_00509bc4);
      iVar8 = DAT_005863c0 + DAT_00517c7c * 0x1d4;
      switch(*(undefined1 *)(DAT_005863c0 + 0x87 + DAT_00517c7c * 0x1d4)) {
      case 0:
        pcVar15 = &DAT_00509bbc;
        break;
      case 1:
        pcVar15 = s_Lager_00509bb4;
        break;
      case 2:
        pcVar15 = s_Wine_00509bac;
        break;
      case 3:
        pcVar15 = s_Champagne_00509b9c;
        break;
      default:
        goto switchD_004e0702_default;
      }
      uVar6 = 0xffffffff;
      do {
        pcVar14 = pcVar15;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar14 = pcVar15 + 1;
        cVar1 = *pcVar15;
        pcVar15 = pcVar14;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar3 = -1;
      pcVar15 = local_200;
      do {
        pcVar13 = pcVar15;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar13 = pcVar15 + 1;
        cVar1 = *pcVar15;
        pcVar15 = pcVar13;
      } while (cVar1 != '\0');
      pcVar15 = pcVar14 + -uVar6;
      pcVar14 = pcVar13 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar14 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar14 = pcVar14 + 1;
      }
switchD_004e0702_default:
      cVar1 = *(char *)(iVar8 + 0x88);
      goto joined_r0x004e0767;
    }
LAB_004e0883:
    SendDlgItemMessageA(param_1,0x138f,0x186,DAT_005097cc,0);
    goto LAB_004df93a;
  }
  if (uVar6 == 0x1390) {
    if (DAT_005097c8 == -1) {
      return 0;
    }
    puVar10 = (undefined4 *)(DAT_005863c0 + DAT_005097c8 * 0x1d4);
    puVar9 = &DAT_005876a0;
    for (iVar8 = 0x75; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar9 = puVar9 + 1;
    }
    pHVar4 = (HINSTANCE)GetWindowLongA(param_1,-6);
    IVar5 = DialogBoxParamA(pHVar4,s_YEASTINVENTORY_00509d00,param_1,(DLGPROC)&LAB_004011f4,0);
    if (IVar5 != 0) {
      puVar10 = &DAT_005876a0;
      puVar9 = (undefined4 *)(DAT_005863c0 + DAT_005097c8 * 0x1d4);
      for (iVar8 = 0x75; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar9 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + 1;
      }
      FUN_004e1bce(local_200,(byte *)s__s__s__s_00509bc4);
      iVar8 = DAT_005863c0 + DAT_005097c8 * 0x1d4;
      switch(*(undefined1 *)(DAT_005863c0 + 0x87 + DAT_005097c8 * 0x1d4)) {
      case 0:
        pcVar15 = &DAT_00509bbc;
        break;
      case 1:
        pcVar15 = s_Lager_00509bb4;
        break;
      case 2:
        pcVar15 = s_Wine_00509bac;
        break;
      case 3:
        pcVar15 = s_Champagne_00509b9c;
        break;
      default:
        goto switchD_004e03e3_default;
      }
      uVar6 = 0xffffffff;
      do {
        pcVar14 = pcVar15;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar14 = pcVar15 + 1;
        cVar1 = *pcVar15;
        pcVar15 = pcVar14;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar3 = -1;
      pcVar15 = local_200;
      do {
        pcVar13 = pcVar15;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar13 = pcVar15 + 1;
        cVar1 = *pcVar15;
        pcVar15 = pcVar13;
      } while (cVar1 != '\0');
      pcVar15 = pcVar14 + -uVar6;
      pcVar14 = pcVar13 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar14 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar14 = pcVar14 + 1;
      }
switchD_004e03e3_default:
      cVar1 = *(char *)(iVar8 + 0x88);
      goto joined_r0x004e0448;
    }
  }
  else {
    if (0x138d < uVar6) {
      if (uVar6 != 0x138e) {
        return 0;
      }
      if (0x3e6 < DAT_00517c7c) goto LAB_004e089f;
      puVar10 = &DAT_005876a0;
      for (iVar8 = 0x75; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      DAT_00587873 = 1;
      DAT_0058786f = 0x42820000;
      DAT_0058786b = 0x4b;
      DAT_00587867 = 0x4b;
      pHVar4 = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar5 = DialogBoxParamA(pHVar4,s_YEASTTYPEENTRYDIALOG_00509d14,param_1,(DLGPROC)&LAB_004018de,
                              0);
      if (IVar5 == 0) goto LAB_004e0883;
      puVar10 = &DAT_005876a0;
      puVar9 = (undefined4 *)(DAT_005863c0 + DAT_00517c7c * 0x1d4);
      for (iVar8 = 0x75; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar9 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + 1;
      }
      FUN_004e1bce(local_200,(byte *)s__s__s__s_00509bc4);
      iVar8 = DAT_005863c0 + DAT_00517c7c * 0x1d4;
      switch(*(undefined1 *)(DAT_005863c0 + 0x87 + DAT_00517c7c * 0x1d4)) {
      case 0:
        pcVar15 = &DAT_00509bbc;
        break;
      case 1:
        pcVar15 = s_Lager_00509bb4;
        break;
      case 2:
        pcVar15 = s_Wine_00509bac;
        break;
      case 3:
        pcVar15 = s_Champagne_00509b9c;
        break;
      default:
        goto switchD_004e02a4_default;
      }
      uVar6 = 0xffffffff;
      do {
        pcVar14 = pcVar15;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar14 = pcVar15 + 1;
        cVar1 = *pcVar15;
        pcVar15 = pcVar14;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar3 = -1;
      pcVar15 = local_200;
      do {
        pcVar13 = pcVar15;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar13 = pcVar15 + 1;
        cVar1 = *pcVar15;
        pcVar15 = pcVar13;
      } while (cVar1 != '\0');
      pcVar15 = pcVar14 + -uVar6;
      pcVar14 = pcVar13 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar14 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar14 = pcVar14 + 1;
      }
switchD_004e02a4_default:
      cVar1 = *(char *)(iVar8 + 0x88);
joined_r0x004e0767:
      if (cVar1 == '\0') {
        pcVar15 = &DAT_00509b80;
LAB_004e078e:
        uVar6 = 0xffffffff;
        do {
          pcVar14 = pcVar15;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar14 = pcVar15 + 1;
          cVar1 = *pcVar15;
          pcVar15 = pcVar14;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        iVar3 = -1;
        pcVar15 = local_200;
        do {
          pcVar13 = pcVar15;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar13 = pcVar15 + 1;
          cVar1 = *pcVar15;
          pcVar15 = pcVar13;
        } while (cVar1 != '\0');
        pcVar15 = pcVar14 + -uVar6;
        pcVar14 = pcVar13 + -1;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar14 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar14 = pcVar14 + 1;
        }
      }
      else {
        if (cVar1 == '\x01') {
          pcVar15 = s_Liquid_00509b88;
          goto LAB_004e078e;
        }
        if (cVar1 == '\x02') {
          pcVar15 = &DAT_00509b94;
          goto LAB_004e078e;
        }
      }
      if (*(float *)(iVar8 + 0x1c3) <= 0.0) {
        FUN_004e1bce(local_100,(byte *)s____00501dd0);
      }
      else {
        FUN_004e1bce(local_100,(byte *)s__7_2f_00501ddc);
      }
      uVar6 = 0xffffffff;
      pcVar15 = local_100;
      do {
        pcVar14 = pcVar15;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar14 = pcVar15 + 1;
        cVar1 = *pcVar15;
        pcVar15 = pcVar14;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar8 = -1;
      pcVar15 = local_200;
      do {
        pcVar13 = pcVar15;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar13 = pcVar15 + 1;
        cVar1 = *pcVar15;
        pcVar15 = pcVar13;
      } while (cVar1 != '\0');
      pcVar15 = pcVar14 + -uVar6;
      pcVar14 = pcVar13 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar14 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar14 = pcVar14 + 1;
      }
      SendDlgItemMessageA(param_1,0x138f,0x180,0,(LPARAM)local_200);
      DAT_005097cc = SendDlgItemMessageA(param_1,0x138f,399,0xffffffff,(LPARAM)local_200);
      if (DAT_005097cc == 0xffffffff) {
        DAT_005097cc = 0;
      }
      DAT_00517c7c = DAT_00517c7c + 1;
      goto LAB_004e0883;
    }
    if (uVar6 != 0x138d) {
      if (uVar6 == 0x1008) {
        SetWindowTextA(param_1,s_Yeast_Database_Maintenence___All_00509e54);
        DAT_005097d0 = 1;
        SendDlgItemMessageA(param_1,0x138f,0x184,0,0);
        iVar12 = 0;
        DAT_0051c270 = 0;
        iVar3 = DAT_005863c0;
        if (DAT_00517c7c < 1) {
          DAT_0051c270 = 0;
          return 0;
        }
        do {
          if ((DAT_0051c26c == '\0') || (*(float *)(iVar8 + 0x1c3 + iVar3) != 0.0)) {
            thunk_FUN_004df4f0(param_1,0x138f,iVar8 + iVar3);
            DAT_0051c270 = DAT_0051c270 + 1;
            iVar3 = DAT_005863c0;
          }
          iVar12 = iVar12 + 1;
          iVar8 = iVar8 + 0x1d4;
        } while (iVar12 < DAT_00517c7c);
        return 0;
      }
      if (uVar6 != 0x138c) {
        return 0;
      }
      if (DAT_005097c8 == -1) {
        return 0;
      }
      if (DAT_00517c7c == 0) {
        return 0;
      }
      FUN_004e1bce(local_200,(byte *)s_Do_you_really_want_to_delete_the_00501ff4);
      iVar8 = MessageBoxA(param_1,local_200,s_ProMash_004f4b24,0x24);
      if (iVar8 == 6) {
        SendDlgItemMessageA(param_1,0x138f,0x182,DAT_005097cc,(LPARAM)local_200);
        if (DAT_005097c8 < DAT_00517c7c + -1) {
          iVar3 = DAT_005097c8 * 0x1d4;
          iVar8 = DAT_005097c8;
          do {
            iVar8 = iVar8 + 1;
            iVar12 = iVar3 + 0x1d4;
            puVar10 = (undefined4 *)(iVar3 + DAT_005863c0);
            iVar3 = iVar3 + 0x1d4;
            puVar9 = (undefined4 *)(iVar12 + DAT_005863c0);
            for (iVar11 = 0x75; iVar11 != 0; iVar11 = iVar11 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
          } while (iVar8 < DAT_00517c7c + -1);
        }
        puVar10 = (undefined4 *)(DAT_005863c0 + DAT_00517c7c * 0x1d4);
        for (iVar8 = 0x75; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        DAT_00517c7c = DAT_00517c7c + -1;
        DAT_005097cc = DAT_005097cc - 1;
        if ((int)DAT_005097cc < 0) {
          DAT_005097cc = 0;
        }
      }
      SendDlgItemMessageA(param_1,0x138f,0x186,DAT_005097cc,0);
      goto LAB_004df93a;
    }
    if (DAT_005097c8 == -1) {
      return 0;
    }
    puVar10 = (undefined4 *)(DAT_005863c0 + DAT_005097c8 * 0x1d4);
    puVar9 = &DAT_005876a0;
    for (iVar8 = 0x75; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar9 = puVar9 + 1;
    }
    pHVar4 = (HINSTANCE)GetWindowLongA(param_1,-6);
    IVar5 = DialogBoxParamA(pHVar4,s_YEASTTYPEENTRYDIALOG_00509d14,param_1,(DLGPROC)&LAB_004018de,0)
    ;
    if (IVar5 == 0) goto LAB_004e056e;
    puVar10 = &DAT_005876a0;
    puVar9 = (undefined4 *)(DAT_005863c0 + DAT_005097c8 * 0x1d4);
    for (iVar8 = 0x75; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar9 = puVar9 + 1;
    }
    FUN_004e1bce(local_200,(byte *)s__s__s__s_00509bc4);
    iVar8 = DAT_005863c0 + DAT_005097c8 * 0x1d4;
    switch(*(undefined1 *)(DAT_005863c0 + 0x87 + DAT_005097c8 * 0x1d4)) {
    case 0:
      pcVar15 = &DAT_00509bbc;
      break;
    case 1:
      pcVar15 = s_Lager_00509bb4;
      break;
    case 2:
      pcVar15 = s_Wine_00509bac;
      break;
    case 3:
      pcVar15 = s_Champagne_00509b9c;
      break;
    default:
      goto switchD_004e0140_default;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar14 = pcVar15;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar14 = pcVar15 + 1;
      cVar1 = *pcVar15;
      pcVar15 = pcVar14;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar3 = -1;
    pcVar15 = local_200;
    do {
      pcVar13 = pcVar15;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar13 = pcVar15 + 1;
      cVar1 = *pcVar15;
      pcVar15 = pcVar13;
    } while (cVar1 != '\0');
    pcVar15 = pcVar14 + -uVar6;
    pcVar14 = pcVar13 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
      pcVar15 = pcVar15 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar14 = *pcVar15;
      pcVar15 = pcVar15 + 1;
      pcVar14 = pcVar14 + 1;
    }
switchD_004e0140_default:
    cVar1 = *(char *)(iVar8 + 0x88);
joined_r0x004e0448:
    if (cVar1 == '\0') {
      pcVar15 = &DAT_00509b80;
LAB_004e046f:
      uVar6 = 0xffffffff;
      do {
        pcVar14 = pcVar15;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar14 = pcVar15 + 1;
        cVar1 = *pcVar15;
        pcVar15 = pcVar14;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar3 = -1;
      pcVar15 = local_200;
      do {
        pcVar13 = pcVar15;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar13 = pcVar15 + 1;
        cVar1 = *pcVar15;
        pcVar15 = pcVar13;
      } while (cVar1 != '\0');
      pcVar15 = pcVar14 + -uVar6;
      pcVar14 = pcVar13 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
        pcVar15 = pcVar15 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar14 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        pcVar14 = pcVar14 + 1;
      }
    }
    else {
      if (cVar1 == '\x01') {
        pcVar15 = s_Liquid_00509b88;
        goto LAB_004e046f;
      }
      if (cVar1 == '\x02') {
        pcVar15 = &DAT_00509b94;
        goto LAB_004e046f;
      }
    }
    if (*(float *)(iVar8 + 0x1c3) <= 0.0) {
      FUN_004e1bce(local_100,(byte *)s____00501dd0);
    }
    else {
      FUN_004e1bce(local_100,(byte *)s__7_2f_00501ddc);
    }
    uVar6 = 0xffffffff;
    pcVar15 = local_100;
    do {
      pcVar14 = pcVar15;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar14 = pcVar15 + 1;
      cVar1 = *pcVar15;
      pcVar15 = pcVar14;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar8 = -1;
    pcVar15 = local_200;
    do {
      pcVar13 = pcVar15;
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pcVar13 = pcVar15 + 1;
      cVar1 = *pcVar15;
      pcVar15 = pcVar13;
    } while (cVar1 != '\0');
    pcVar15 = pcVar14 + -uVar6;
    pcVar14 = pcVar13 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar15;
      pcVar15 = pcVar15 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar14 = *pcVar15;
      pcVar15 = pcVar15 + 1;
      pcVar14 = pcVar14 + 1;
    }
    SendDlgItemMessageA(param_1,0x138f,0x182,DAT_005097cc,(LPARAM)local_200);
    SendDlgItemMessageA(param_1,0x138f,0x180,0,(LPARAM)local_200);
    DAT_005097cc = SendDlgItemMessageA(param_1,0x138f,399,0xffffffff,(LPARAM)local_200);
    if (DAT_005097cc == 0xffffffff) {
      DAT_005097cc = 0;
    }
  }
LAB_004e056e:
  SendDlgItemMessageA(param_1,0x138f,0x186,DAT_005097cc,0);
LAB_004df93a:
  DAT_005097c8 = thunk_FUN_004dd3d0(param_1,0x138f,DAT_005097cc,'\0');
  return 0;
}

