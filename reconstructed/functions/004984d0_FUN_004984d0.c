/* Address: 004984d0; Ghidra reconstructed reference code. */

undefined4 FUN_004984d0(HWND param_1,undefined4 param_2,HDC param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  HINSTANCE pHVar4;
  INT_PTR IVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  char *pcVar12;
  char local_100 [256];
  
  switch(param_2) {
  case 0x110:
    CheckDlgButton(param_1,0x1008,1);
    SendDlgItemMessageA(param_1,0xdb3,0x192,4,0x5057a0);
    thunk_FUN_004935c0();
    thunk_FUN_004936c0();
    if (DAT_00517c99 == '\0') {
      pcVar12 = s_Kg_In_Stock_005061c8;
    }
    else {
      pcVar12 = s_Lbs__In_Stock_005061d8;
    }
    SetDlgItemTextA(param_1,0x4d3,pcVar12);
    if (DAT_00517c9b == '\0') {
      pcVar12 = s_SRM_Color_005061bc;
    }
    else {
      pcVar12 = s_EBC_Color_005061b0;
    }
    SetDlgItemTextA(param_1,0x5ab,pcVar12);
    if (DAT_00517c95 == '\0') {
      pcVar12 = s__SG_per_Lbs__00506180;
    }
    else if (DAT_00517c95 == '\x01') {
      pcVar12 = s__Pts_per_Lbs__00506190;
    }
    else {
      if (DAT_00517c95 != '\x02') goto LAB_004985a3;
      pcVar12 = s__IOB___HWE__005061a0;
    }
    SetDlgItemTextA(param_1,0x5af,pcVar12);
LAB_004985a3:
    iVar3 = 0;
    if (0 < DAT_00517c88) {
      iVar8 = 0;
      do {
        thunk_FUN_00498080(param_1,0xdb3,iVar8 + DAT_00584548);
        iVar3 = iVar3 + 1;
        iVar8 = iVar8 + 0x209;
      } while (iVar3 < DAT_00517c88);
    }
    DAT_005191f0 = DAT_00517c88;
    DAT_0050579c = 0;
    DAT_00505798 = 0xffffffff;
    SendDlgItemMessageA(param_1,0xdb3,0x186,0,0);
    DAT_00505798 = thunk_FUN_00493900(param_1,0xdb3,DAT_0050579c,'\0');
    thunk_FUN_004931c0();
    DAT_005191f4 = 0;
    DAT_005057b0 = 1;
    SetWindowTextA(param_1,s_Malt_Database_Maintenence___All_M_00506154);
    return 1;
  case 0x111:
    break;
  default:
    goto switchD_004984f6_caseD_112;
  case 0x134:
    SetTextColor(param_3,DAT_005023b4);
    SetBkColor(param_3,DAT_005023b0);
    return DAT_00583cc4;
  }
  switch((uint)param_3 >> 0x10) {
  case 1:
    DAT_0050579c = SendDlgItemMessageA(param_1,0xdb3,0x188,0,0);
    DAT_00505798 = thunk_FUN_00493900(param_1,0xdb3,DAT_0050579c,'\0');
    goto LAB_004986c6;
  case 2:
    DAT_0050579c = SendDlgItemMessageA(param_1,0xdb3,0x188,0,0);
    DAT_00505798 = thunk_FUN_00493900(param_1,0xdb3,DAT_0050579c,'\0');
    if (((DAT_005191ec == 0xdb3) && (-1 < DAT_00505798)) && (DAT_00505798 < DAT_00517c88)) {
      SendMessageA(param_1,0x111,0xdb1,0);
      break;
    }
    goto LAB_004986c6;
  case 4:
    DAT_005191ec = (uint)param_3 & 0xffff;
    break;
  case 5:
    SendDlgItemMessageA(param_1,(int)param_3,0x186,0xffffffff,0);
  }
LAB_004986c6:
  uVar6 = (uint)param_3 & 0xffff;
  if (uVar6 < 0xdb2) {
    if (uVar6 == 0xdb1) {
      if (DAT_00505798 == -1) {
        return 0;
      }
      puVar10 = (undefined4 *)(DAT_00584548 + DAT_00505798 * 0x209);
      puVar9 = &DAT_005863e0;
      for (iVar3 = 0x82; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar9 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + 1;
      }
      *(undefined1 *)puVar9 = *(undefined1 *)puVar10;
      pHVar4 = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar5 = DialogBoxParamA(pHVar4,s_MALTTYPEENTRYDIALOG_005060d8,param_1,(DLGPROC)&LAB_0040114f,0
                             );
      if (IVar5 != 0) {
        puVar10 = &DAT_005863e0;
        puVar9 = (undefined4 *)(DAT_00584548 + DAT_00505798 * 0x209);
        for (iVar3 = 0x82; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar9 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        }
        *(undefined1 *)puVar9 = *(undefined1 *)puVar10;
        thunk_FUN_004982a0(DAT_00584548 + DAT_00505798 * 0x209,local_100);
        SendDlgItemMessageA(param_1,0xdb3,0x182,DAT_0050579c,(LPARAM)local_100);
        SendDlgItemMessageA(param_1,0xdb3,0x180,0,(LPARAM)local_100);
        DAT_0050579c = SendDlgItemMessageA(param_1,0xdb3,399,0xffffffff,(LPARAM)local_100);
        if (DAT_0050579c == 0xffffffff) {
          DAT_0050579c = 0;
        }
      }
LAB_0049925a:
      SendDlgItemMessageA(param_1,0xdb3,0x186,DAT_0050579c,0);
      goto LAB_00499335;
    }
    if (uVar6 < 0x464) {
      if (uVar6 == 0x463) {
        thunk_FUN_00493640();
        thunk_FUN_004931c0();
        return 0;
      }
      if (0x19e < uVar6) {
        if (uVar6 != 0x19f) {
          return 0;
        }
        WinHelpA(param_1,&DAT_00584e80,1,8000);
        return 0;
      }
      if (uVar6 != 0x19e) {
        if (uVar6 != 1) {
          if (uVar6 != 2) {
            return 0;
          }
          uVar2 = thunk_FUN_00493550();
          if ((char)uVar2 == '\0') {
            iVar3 = MessageBoxA(param_1,s_The_malt_database_has_been_modif_00506100,
                                s_ProMash_004f4b24,0x34);
            if (iVar3 == 6) {
              thunk_FUN_00493640();
              thunk_FUN_00493600();
              EndDialog(param_1,-1);
              return 0;
            }
            thunk_FUN_004936c0();
          }
          thunk_FUN_00493600();
          EndDialog(param_1,-1);
          return 0;
        }
        uVar2 = thunk_FUN_00493550();
        if ((char)uVar2 == '\0') {
          thunk_FUN_00493640();
        }
        if (DAT_0050579c == 0xffffffff) {
          return 0;
        }
        DAT_0050579c = SendDlgItemMessageA(param_1,0xdb3,0x186,DAT_0050579c,0);
        goto LAB_00499335;
      }
      thunk_FUN_004972e0(param_1,DAT_005191f0,DAT_005191f4,DAT_005057b0);
    }
    else {
      if (uVar6 < 0xdb0) {
        if (uVar6 != 0xdaf) {
          if (uVar6 != 0x48d) {
            if (uVar6 != 0x571) {
              return 0;
            }
            iVar3 = thunk_FUN_00493900(param_1,0xdb3,DAT_0050579c,'\0');
            thunk_FUN_00493170(param_1,(char *)(DAT_00584548 + iVar3 * 0x209));
            return 0;
          }
          DAT_005191f4 = DAT_005191f4 == '\0';
          iVar3 = 0;
          SendDlgItemMessageA(param_1,0xdb3,0x184,0,0);
          DAT_005191f0 = 0;
          if (0 < DAT_00517c88) {
            iVar11 = 0;
            iVar8 = DAT_00584548;
            iVar7 = DAT_005057b0;
            do {
              if (iVar7 == 1) {
LAB_004989c2:
                if ((DAT_005191f4 == '\0') || (*(float *)(iVar11 + 0x1fd + iVar8) != 0.0)) {
                  thunk_FUN_00498080(param_1,0xdb3,iVar11 + iVar8);
                  DAT_005191f0 = DAT_005191f0 + 1;
                  iVar8 = DAT_00584548;
                  iVar7 = DAT_005057b0;
                }
              }
              else if (iVar7 == 2) {
                if (*(char *)(iVar11 + 0xa5 + iVar8) == '\x01') goto LAB_004989c2;
              }
              else if (iVar7 == 3) {
                if (*(char *)(iVar11 + 0xa5 + iVar8) == '\x02') goto LAB_004989c2;
              }
              else if (iVar7 == 4) {
                if (*(char *)(iVar11 + 0xa5 + iVar8) == '\x03') goto LAB_004989c2;
              }
              else if ((iVar7 == 5) && (*(char *)(iVar11 + 0xa5 + iVar8) == '\x04'))
              goto LAB_004989c2;
              iVar3 = iVar3 + 1;
              iVar11 = iVar11 + 0x209;
            } while (iVar3 < DAT_00517c88);
          }
          DAT_0050579c = 0;
          DAT_00505798 = -1;
          goto LAB_00498f11;
        }
        if (DAT_00505798 == -1) {
          return 0;
        }
        puVar10 = (undefined4 *)(DAT_00584548 + DAT_00505798 * 0x209);
        puVar9 = &DAT_005863e0;
        for (iVar3 = 0x82; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar9 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        }
        *(undefined1 *)puVar9 = *(undefined1 *)puVar10;
        pHVar4 = (HINSTANCE)GetWindowLongA(param_1,-6);
        IVar5 = DialogBoxParamA(pHVar4,s_MALTINVENTORY_005060f0,param_1,(DLGPROC)&LAB_004017d0,0);
        if (IVar5 != 0) {
          puVar10 = &DAT_005863e0;
          puVar9 = (undefined4 *)(DAT_00584548 + DAT_00505798 * 0x209);
          for (iVar3 = 0x82; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar9 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar9 = puVar9 + 1;
          }
          *(undefined1 *)puVar9 = *(undefined1 *)puVar10;
          thunk_FUN_004982a0(DAT_00584548 + DAT_00505798 * 0x209,local_100);
          SendDlgItemMessageA(param_1,0xdb3,0x182,DAT_0050579c,(LPARAM)local_100);
          SendDlgItemMessageA(param_1,0xdb3,0x180,0,(LPARAM)local_100);
          DAT_0050579c = SendDlgItemMessageA(param_1,0xdb3,399,0xffffffff,(LPARAM)local_100);
          if (DAT_0050579c == 0xffffffff) {
            DAT_0050579c = 0;
          }
        }
        goto LAB_0049925a;
      }
      if (uVar6 != 0xdb0) {
        return 0;
      }
      if (DAT_00505798 == -1) {
        return 0;
      }
      if (DAT_00517c88 == 0) {
        return 0;
      }
      FUN_004e1bce(local_100,(byte *)s_Do_you_really_want_to_delete_the_00501ff4);
      iVar3 = MessageBoxA(param_1,local_100,s_ProMash_004f4b24,0x24);
      if (iVar3 == 6) {
        SendDlgItemMessageA(param_1,0xdb3,0x182,DAT_0050579c,(LPARAM)local_100);
        if (DAT_00505798 < DAT_00517c88 + -1) {
          iVar3 = DAT_00505798 * 0x209;
          iVar8 = DAT_00505798;
          do {
            iVar8 = iVar8 + 1;
            iVar7 = iVar3 + 0x209;
            puVar10 = (undefined4 *)(iVar3 + DAT_00584548);
            iVar3 = iVar3 + 0x209;
            puVar9 = (undefined4 *)(iVar7 + DAT_00584548);
            for (iVar11 = 0x82; iVar11 != 0; iVar11 = iVar11 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
          } while (iVar8 < DAT_00517c88 + -1);
        }
        puVar10 = (undefined4 *)(DAT_00584548 + DAT_00517c88 * 0x209);
        for (iVar3 = 0x82; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        *(undefined1 *)puVar10 = 0;
        DAT_00517c88 = DAT_00517c88 + -1;
        DAT_0050579c = DAT_0050579c - 1;
        if ((int)DAT_0050579c < 0) {
          DAT_0050579c = 0;
        }
      }
    }
LAB_0049931f:
    SendDlgItemMessageA(param_1,0xdb3,0x186,DAT_0050579c,0);
  }
  else if (uVar6 < 0x100a) {
    if (uVar6 == 0x1009) {
      SetWindowTextA(param_1,s_Malt_Database_Maintenence___Grai_00505f84);
      iVar3 = 0;
      DAT_005057b0 = 2;
      DAT_005191f0 = 0;
      SendDlgItemMessageA(param_1,0xdb3,0x184,0,0);
      if (0 < DAT_00517c88) {
        iVar8 = 0;
        do {
          if ((*(char *)(iVar8 + 0xa5 + DAT_00584548) == '\x01') &&
             ((DAT_005191f4 == '\0' || (*(float *)(iVar8 + DAT_00584548 + 0x1fd) != 0.0)))) {
            DAT_005191f0 = DAT_005191f0 + 1;
            thunk_FUN_00498080(param_1,0xdb3,iVar8 + DAT_00584548);
          }
          iVar3 = iVar3 + 1;
          iVar8 = iVar8 + 0x209;
        } while (iVar3 < DAT_00517c88);
      }
LAB_00499307:
      DAT_0050579c = 0;
      DAT_00505798 = -1;
      goto LAB_0049931f;
    }
    if (uVar6 < 0xdb6) {
      if (uVar6 == 0xdb5) {
        cVar1 = thunk_FUN_00493f90(param_1);
        if (cVar1 == '\0') {
          return 0;
        }
        SendDlgItemMessageA(param_1,0xdb3,0x184,0,0);
        DAT_005191f0 = 0;
        SendMessageA(param_1,0x110,0,0);
        return 0;
      }
      if (uVar6 == 0xdb2) {
        if (0xf3 < DAT_00517c88) goto LAB_00498e41;
        puVar10 = &DAT_005863e0;
        for (iVar3 = 0x82; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        *(undefined1 *)puVar10 = 0;
        DAT_00586487 = 0x3f83d70a;
        DAT_00586485 = 1;
        DAT_00586486 = 1;
        DAT_00586493 = 0x42c80000;
        pHVar4 = (HINSTANCE)GetWindowLongA(param_1,-6);
        IVar5 = DialogBoxParamA(pHVar4,s_MALTTYPEENTRYDIALOG_005060d8,param_1,(DLGPROC)&LAB_0040114f
                                ,0);
        if (IVar5 == 0) goto LAB_00498f11;
        puVar10 = &DAT_005863e0;
        puVar9 = (undefined4 *)(DAT_00584548 + DAT_00517c88 * 0x209);
        iVar3 = 0x82;
      }
      else {
        if (uVar6 != 0xdb4) {
          return 0;
        }
        if (0xf3 < DAT_00517c88) {
LAB_00498e41:
          MessageBoxA(param_1,s_There_is_not_enough_room_in_the_d_00501e24,s_ProMash_004f4b24,0x30);
          return 0;
        }
        if (DAT_00505798 == -1) {
          MessageBoxA(param_1,s_There_is_no_entry_selected_to_cl_00501df8,s_ProMash_004f4b24,0x30);
          return 0;
        }
        iVar3 = MessageBoxA(param_1,s_Cloning_may_cause_problems_with_i_00505fac,s_ProMash_004f4b24,
                            0x34);
        if (iVar3 != 6) {
          return 0;
        }
        iVar3 = 0x82;
        puVar10 = (undefined4 *)(DAT_00505798 * 0x209 + DAT_00584548);
        puVar9 = (undefined4 *)(DAT_00584548 + DAT_00517c88 * 0x209);
      }
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar9 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + 1;
      }
      *(undefined1 *)puVar9 = *(undefined1 *)puVar10;
      thunk_FUN_004982a0(DAT_00584548 + DAT_00517c88 * 0x209,local_100);
      SendDlgItemMessageA(param_1,0xdb3,0x180,0,(LPARAM)local_100);
      DAT_0050579c = SendDlgItemMessageA(param_1,0xdb3,399,0xffffffff,(LPARAM)local_100);
      if (DAT_0050579c == 0xffffffff) {
        DAT_0050579c = 0;
      }
      DAT_00517c88 = DAT_00517c88 + 1;
LAB_00498f11:
      SendDlgItemMessageA(param_1,0xdb3,0x186,DAT_0050579c,0);
    }
    else {
      if (uVar6 != 0x1008) {
        return 0;
      }
      DAT_005057b0 = 1;
      SetWindowTextA(param_1,s_Malt_Database_Maintenence___All_M_00506154);
      SendDlgItemMessageA(param_1,0xdb3,0x184,0,0);
      iVar8 = 0;
      iVar3 = DAT_00517c88;
      if (0 < DAT_00517c88) {
        iVar11 = 0;
        iVar7 = DAT_00584548;
        do {
          if ((DAT_005191f4 == '\0') || (*(float *)(iVar11 + 0x1fd + iVar7) != 0.0)) {
            thunk_FUN_00498080(param_1,0xdb3,iVar11 + iVar7);
            iVar3 = DAT_00517c88;
            iVar7 = DAT_00584548;
          }
          iVar8 = iVar8 + 1;
          iVar11 = iVar11 + 0x209;
        } while (iVar8 < iVar3);
      }
      DAT_0050579c = 0;
      DAT_00505798 = -1;
      DAT_005191f0 = iVar3;
      SendDlgItemMessageA(param_1,0xdb3,0x186,0,0);
    }
  }
  else {
    if (uVar6 == 0x100a) {
      SetWindowTextA(param_1,s_Malt_Database_Maintenence___Extr_00505f08);
      iVar3 = 0;
      DAT_005057b0 = 3;
      DAT_005191f0 = 0;
      SendDlgItemMessageA(param_1,0xdb3,0x184,0,0);
      if (0 < DAT_00517c88) {
        iVar8 = 0;
        do {
          if ((*(char *)(iVar8 + 0xa5 + DAT_00584548) == '\x02') &&
             ((DAT_005191f4 == '\0' || (*(float *)(iVar8 + DAT_00584548 + 0x1fd) != 0.0)))) {
            DAT_005191f0 = DAT_005191f0 + 1;
            thunk_FUN_00498080(param_1,0xdb3,iVar8 + DAT_00584548);
          }
          iVar3 = iVar3 + 1;
          iVar8 = iVar8 + 0x209;
        } while (iVar3 < DAT_00517c88);
      }
      goto LAB_00499307;
    }
    if (uVar6 == 0x100b) {
      SetWindowTextA(param_1,s_Malt_Database_Maintenence___Suga_00505f34);
      iVar3 = 0;
      DAT_005057b0 = 4;
      DAT_005191f0 = 0;
      SendDlgItemMessageA(param_1,0xdb3,0x184,0,0);
      if (0 < DAT_00517c88) {
        iVar8 = 0;
        do {
          iVar7 = DAT_00584548 + iVar8;
          if ((*(char *)(iVar7 + 0xa5) == '\x03') &&
             ((DAT_005191f4 == '\0' || (*(float *)(iVar7 + 0x1fd) != 0.0)))) {
            DAT_005191f0 = DAT_005191f0 + 1;
            thunk_FUN_00498080(param_1,0xdb3,iVar7);
          }
          iVar3 = iVar3 + 1;
          iVar8 = iVar8 + 0x209;
        } while (iVar3 < DAT_00517c88);
      }
      DAT_0050579c = 0;
      DAT_00505798 = -1;
      goto LAB_0049925a;
    }
    if (uVar6 != 0x100c) {
      return 0;
    }
    SetWindowTextA(param_1,s_Malt_Database_Maintenence___Othe_00505f5c);
    iVar3 = 0;
    DAT_005057b0 = 5;
    DAT_005191f0 = 0;
    SendDlgItemMessageA(param_1,0xdb3,0x184,0,0);
    if (0 < DAT_00517c88) {
      iVar8 = 0;
      do {
        if ((*(char *)(iVar8 + 0xa5 + DAT_00584548) == '\x04') &&
           ((DAT_005191f4 == '\0' || (*(float *)(iVar8 + DAT_00584548 + 0x1fd) != 0.0)))) {
          DAT_005191f0 = DAT_005191f0 + 1;
          thunk_FUN_00498080(param_1,0xdb3,iVar8 + DAT_00584548);
        }
        iVar3 = iVar3 + 1;
        iVar8 = iVar8 + 0x209;
      } while (iVar3 < DAT_00517c88);
    }
    DAT_0050579c = 0;
    DAT_00505798 = -1;
    SendDlgItemMessageA(param_1,0xdb3,0x186,0,0);
  }
LAB_00499335:
  DAT_00505798 = thunk_FUN_00493900(param_1,0xdb3,DAT_0050579c,'\0');
switchD_004984f6_caseD_112:
  return 0;
}

