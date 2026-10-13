/* Address: 00477ce0; Ghidra reconstructed reference code. */

undefined4 FUN_00477ce0(HWND param_1,undefined4 param_2,HDC param_3)

{
  float fVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  HINSTANCE pHVar6;
  INT_PTR IVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  void *this;
  code *pcVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  ulonglong uVar19;
  char local_300 [4];
  undefined2 local_2fc;
  char cStack_2fa;
  char cStack_2f9;
  undefined1 auStack_228 [20];
  undefined1 auStack_214 [20];
  char local_200 [256];
  char local_100 [256];
  
  pcVar11 = SendDlgItemMessageA_exref;
  switch(param_2) {
  case 0x110:
    CheckDlgButton(param_1,0x1008,1);
    DAT_00502444 = 1;
    SetWindowTextA(param_1,s_Hop_Database_Maintenence___All_H_00504044);
    SendDlgItemMessageA(param_1,0xc82,0x192,5,0x502430);
    if (DAT_00517c98 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar16 = s_Grams_In_Stock_00504008;
      }
      else {
        pcVar16 = s_Kilograms_In_Stock_00503ff0;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar16 = s_Ounces_In_Stock_00504030;
    }
    else {
      pcVar16 = s_Pounds_In_Stock_0050401c;
    }
    SetDlgItemTextA(param_1,0x4d7,pcVar16);
    thunk_FUN_00475080();
    thunk_FUN_00475180();
    iVar5 = 0;
    if (0 < DAT_00517c8c) {
      iVar9 = 0;
      do {
        thunk_FUN_00477a30(param_1,0xc82,iVar9 + DAT_00587680);
        iVar5 = iVar5 + 1;
        iVar9 = iVar9 + 0x266;
      } while (iVar5 < DAT_00517c8c);
    }
    thunk_FUN_00474cd0();
    DAT_005187d4 = (undefined2)DAT_00517c8c;
    DAT_0050242c = 0;
    SendDlgItemMessageA(param_1,0xc82,0x186,0,0);
    DAT_00502428 = thunk_FUN_0047fb20(param_1,0xc82,DAT_0050242c,'\0');
    DAT_005187d6 = 0;
    return 1;
  case 0x111:
    break;
  default:
    goto switchD_00477d06_caseD_112;
  case 0x134:
    SetTextColor(param_3,DAT_005023b4);
    SetBkColor(param_3,DAT_005023b0);
    return DAT_00583cc4;
  }
  switch((uint)param_3 >> 0x10) {
  case 1:
    DAT_0050242c = SendDlgItemMessageA(param_1,0xc82,0x188,0,0);
    DAT_00502428 = thunk_FUN_0047fb20(param_1,0xc82,DAT_0050242c,'\0');
    goto LAB_00477ea4;
  case 2:
    DAT_0050242c = SendDlgItemMessageA(param_1,0xc82,0x188,0,0);
    DAT_00502428 = thunk_FUN_0047fb20(param_1,0xc82,DAT_0050242c,'\0');
    if (((DAT_005187d0 == 0xc82) && (-1 < DAT_00502428)) && (DAT_00502428 < DAT_00517c8c)) {
      SendMessageA(param_1,0x111,0xc80,0);
      break;
    }
    goto LAB_00477ea4;
  case 4:
    DAT_005187d0 = (uint)param_3 & 0xffff;
    break;
  case 5:
    SendDlgItemMessageA(param_1,(int)param_3,0x186,0xffffffff,0);
  }
LAB_00477ea4:
  iVar5 = DAT_00502444;
  uVar8 = (uint)param_3 & 0xffff;
  if (uVar8 < 0x4b3) {
    if (uVar8 == 0x4b2) {
      DAT_00502444 = 4;
      SetWindowTextA(param_1,s_Hop_Database_Maintenence___Pelle_00503f00);
      iVar5 = 0;
      SendDlgItemMessageA(param_1,0xc82,0x184,0,0);
      DAT_005187d4 = 0;
      if (0 < DAT_00517c8c) {
        iVar12 = 0;
        iVar9 = DAT_00587680;
        do {
          if (((DAT_005187d6 == '\0') || (*(float *)(iVar12 + 0x262 + iVar9) != 0.0)) &&
             ((DAT_00502444 == 4 && ((*(byte *)(iVar12 + 0x51 + iVar9) & 0xf0) == 0x20)))) {
            thunk_FUN_00477a30(param_1,0xc82,iVar12 + iVar9);
            DAT_005187d4 = DAT_005187d4 + 1;
            iVar9 = DAT_00587680;
          }
          iVar5 = iVar5 + 1;
          iVar12 = iVar12 + 0x266;
        } while (iVar5 < DAT_00517c8c);
      }
      DAT_0050242c = 0;
      SendDlgItemMessageA(param_1,0xc82,0x186,0,0);
      goto LAB_00479059;
    }
    if (0x47c < uVar8) {
      if (uVar8 == 0x48d) {
        DAT_005187d6 = DAT_005187d6 == '\0';
        iVar5 = 0;
        SendDlgItemMessageA(param_1,0xc82,0x184,0,0);
        DAT_005187d4 = 0;
        if (0 < DAT_00517c8c) {
          iVar13 = 0;
          iVar9 = DAT_00587680;
          iVar12 = DAT_00502444;
          do {
            if ((DAT_005187d6 != '\0') && (*(float *)(iVar13 + 0x262 + iVar9) == 0.0))
            goto LAB_00478412;
            if (iVar12 == 1) {
LAB_004783ee:
              thunk_FUN_00477a30(param_1,0xc82,iVar9 + iVar13);
              DAT_005187d4 = DAT_005187d4 + 1;
              iVar9 = DAT_00587680;
              iVar12 = DAT_00502444;
            }
            else {
              if (iVar12 == 2) {
                if ((*(byte *)(iVar13 + 0x51 + iVar9) & 0xf0) != 0) goto LAB_00478412;
                goto LAB_004783ee;
              }
              if (iVar12 == 3) {
                if ((*(byte *)(iVar13 + 0x51 + iVar9) & 0xf0) == 0x10) goto LAB_004783ee;
              }
              else if ((iVar12 == 4) && ((*(byte *)(iVar13 + 0x51 + iVar9) & 0xf0) == 0x20))
              goto LAB_004783ee;
            }
LAB_00478412:
            iVar5 = iVar5 + 1;
            iVar13 = iVar13 + 0x266;
          } while (iVar5 < DAT_00517c8c);
        }
        DAT_0050242c = 0;
        goto LAB_00479043;
      }
      if (uVar8 != 0x4b0) {
        if (uVar8 != 0x4b1) {
          return 0;
        }
        DAT_00502444 = 3;
        SetWindowTextA(param_1,s_Hop_Database_Maintenence___Plug_H_00503f60);
        iVar5 = 0;
        SendDlgItemMessageA(param_1,0xc82,0x184,0,0);
        DAT_005187d4 = 0;
        if (0 < DAT_00517c8c) {
          iVar12 = 0;
          iVar9 = DAT_00587680;
          do {
            if ((((DAT_005187d6 == '\0') || (*(float *)(iVar12 + 0x262 + iVar9) != 0.0)) &&
                (DAT_00502444 == 3)) && ((*(byte *)(iVar12 + 0x51 + iVar9) & 0xf0) == 0x10)) {
              thunk_FUN_00477a30(param_1,0xc82,iVar12 + iVar9);
              DAT_005187d4 = DAT_005187d4 + 1;
              iVar9 = DAT_00587680;
            }
            iVar5 = iVar5 + 1;
            iVar12 = iVar12 + 0x266;
          } while (iVar5 < DAT_00517c8c);
        }
        DAT_0050242c = 0;
        SendDlgItemMessageA(param_1,0xc82,0x186,0,0);
        goto LAB_00479059;
      }
      DAT_00502444 = 2;
      SetWindowTextA(param_1,s_Hop_Database_Maintenence___Whole_00503f30);
      iVar5 = 0;
      SendDlgItemMessageA(param_1,0xc82,0x184,0,0);
      DAT_005187d4 = 0;
      if (0 < DAT_00517c8c) {
        iVar12 = 0;
        iVar9 = DAT_00587680;
        do {
          if (((DAT_005187d6 == '\0') || (*(float *)(iVar12 + 0x262 + iVar9) != 0.0)) &&
             ((DAT_00502444 == 2 && ((*(byte *)(iVar12 + 0x51 + iVar9) & 0xf0) == 0)))) {
            thunk_FUN_00477a30(param_1,0xc82,iVar12 + iVar9);
            DAT_005187d4 = DAT_005187d4 + 1;
            iVar9 = DAT_00587680;
          }
          iVar5 = iVar5 + 1;
          iVar12 = iVar12 + 0x266;
        } while (iVar5 < DAT_00517c8c);
      }
      DAT_0050242c = 0;
LAB_0047833f:
      (*pcVar11)(param_1,0xc82,0x186,DAT_0050242c);
      goto LAB_00479059;
    }
    if (uVar8 == 0x47c) {
      if (DAT_00502428 == -1) {
        return 0;
      }
      puVar14 = (undefined4 *)(DAT_00587680 + DAT_00502428 * 0x266);
      puVar15 = &DAT_005856a0;
      for (iVar5 = 0x99; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar15 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar15 = puVar15 + 1;
      }
      *(undefined2 *)puVar15 = *(undefined2 *)puVar14;
      pHVar6 = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar7 = DialogBoxParamA(pHVar6,s_HOPINVENTORY_00503f8c,param_1,(DLGPROC)&LAB_004015fa,0);
      if (IVar7 == 0) goto LAB_0047833f;
      puVar14 = &DAT_005856a0;
      puVar15 = (undefined4 *)(DAT_00587680 + DAT_00502428 * 0x266);
      for (iVar5 = 0x99; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar15 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar15 = puVar15 + 1;
      }
      *(undefined2 *)puVar15 = *(undefined2 *)puVar14;
      FUN_004e1bce(local_200,(byte *)s__s__s_00503db8);
      FUN_004e1bce(local_300,(byte *)s__7_2f_00503db0);
      cVar3 = *(char *)(DAT_00587680 + 0x50 + DAT_00502428 * 0x266);
      iVar5 = DAT_00587680 + DAT_00502428 * 0x266;
      if (cVar3 == '\0') {
        pcVar16 = &DAT_00503dac;
        goto LAB_0047867f;
      }
      if (cVar3 == '\x01') goto LAB_00478676;
joined_r0x0047819d:
      if (cVar3 == '\x02') {
        pcVar16 = s_Aroma_00503d90;
LAB_0047867f:
        uVar8 = 0xffffffff;
        do {
          pcVar18 = pcVar16;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar18 = pcVar16 + 1;
          cVar3 = *pcVar16;
          pcVar16 = pcVar18;
        } while (cVar3 != '\0');
        uVar8 = ~uVar8;
        iVar9 = -1;
        pcVar16 = local_300;
        do {
          pcVar17 = pcVar16;
          if (iVar9 == 0) break;
          iVar9 = iVar9 + -1;
          pcVar17 = pcVar16 + 1;
          cVar3 = *pcVar16;
          pcVar16 = pcVar17;
        } while (cVar3 != '\0');
        pcVar16 = pcVar18 + -uVar8;
        pcVar18 = pcVar17 + -1;
        for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar16;
          pcVar16 = pcVar16 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar8 = uVar8 & 3; pcVar11 = SendDlgItemMessageA_exref, uVar8 != 0; uVar8 = uVar8 - 1)
        {
          *pcVar18 = *pcVar16;
          pcVar16 = pcVar16 + 1;
          pcVar18 = pcVar18 + 1;
        }
      }
      else if (cVar3 == '\x03') {
        pcVar16 = s_Bittering_Aroma_00503d98;
        goto LAB_0047867f;
      }
      if (*(float *)(iVar5 + 0x262) <= 0.0) {
        FUN_004e1bce(local_100,(byte *)s____00501dd0);
      }
      else {
        thunk_FUN_00482e90(*(float *)(iVar5 + 0x262));
        FUN_004e1bce(local_100,(byte *)s__7_2f_00501ddc);
      }
      uVar8 = 0xffffffff;
      pcVar16 = local_300;
      do {
        pcVar18 = pcVar16;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar18 = pcVar16 + 1;
        cVar3 = *pcVar16;
        pcVar16 = pcVar18;
      } while (cVar3 != '\0');
      uVar8 = ~uVar8;
      iVar5 = -1;
      pcVar16 = local_200;
      do {
        pcVar17 = pcVar16;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar17 = pcVar16 + 1;
        cVar3 = *pcVar16;
        pcVar16 = pcVar17;
      } while (cVar3 != '\0');
      pcVar16 = pcVar18 + -uVar8;
      pcVar18 = pcVar17 + -1;
      for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar18 = *(undefined4 *)pcVar16;
        pcVar16 = pcVar16 + 4;
        pcVar18 = pcVar18 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar18 = *pcVar16;
        pcVar16 = pcVar16 + 1;
        pcVar18 = pcVar18 + 1;
      }
      uVar8 = 0xffffffff;
      pcVar16 = local_100;
      do {
        pcVar18 = pcVar16;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar18 = pcVar16 + 1;
        cVar3 = *pcVar16;
        pcVar16 = pcVar18;
      } while (cVar3 != '\0');
      uVar8 = ~uVar8;
      iVar5 = -1;
      pcVar16 = local_200;
      do {
        pcVar17 = pcVar16;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar17 = pcVar16 + 1;
        cVar3 = *pcVar16;
        pcVar16 = pcVar17;
      } while (cVar3 != '\0');
      pcVar16 = pcVar18 + -uVar8;
      pcVar18 = pcVar17 + -1;
      for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar18 = *(undefined4 *)pcVar16;
        pcVar16 = pcVar16 + 4;
        pcVar18 = pcVar18 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar18 = *pcVar16;
        pcVar16 = pcVar16 + 1;
        pcVar18 = pcVar18 + 1;
      }
      bVar2 = *(byte *)(DAT_00587680 + 0x51 + DAT_00502428 * 0x266) >> 4;
      if (bVar2 == 0) {
        local_300[0] = s_Whole_00503d68[0];
        local_300[1] = s_Whole_00503d68[1];
        local_300[2] = s_Whole_00503d68[2];
        local_300[3] = s_Whole_00503d68[3];
        cStack_2fa = s_Whole_00503d68[6];
        local_2fc._0_1_ = s_Whole_00503d68[4];
        local_2fc._1_1_ = s_Whole_00503d68[5];
      }
      else if (bVar2 == 1) {
        local_300[0] = (char)DAT_00503d70;
        local_300[1] = DAT_00503d70._1_1_;
        local_300[2] = DAT_00503d70._2_1_;
        local_300[3] = DAT_00503d70._3_1_;
        local_2fc._0_1_ = (undefined1)DAT_00503d74;
        local_2fc._1_1_ = DAT_00503d74._1_1_;
      }
      else if (bVar2 == 2) {
        local_300[0] = s_Pellet_00503d78[0];
        local_300[1] = s_Pellet_00503d78[1];
        local_300[2] = s_Pellet_00503d78[2];
        local_300[3] = s_Pellet_00503d78[3];
        local_2fc._0_1_ = s_Pellet_00503d78[4];
        local_2fc._1_1_ = s_Pellet_00503d78[5];
        cStack_2fa = s_Pellet_00503d78[6];
        cStack_2f9 = s_Pellet_00503d78[7];
      }
      uVar8 = 0xffffffff;
      pcVar16 = local_300;
      do {
        pcVar18 = pcVar16;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar18 = pcVar16 + 1;
        cVar3 = *pcVar16;
        pcVar16 = pcVar18;
      } while (cVar3 != '\0');
      uVar8 = ~uVar8;
      iVar5 = -1;
      pcVar16 = local_200;
      do {
        pcVar17 = pcVar16;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar17 = pcVar16 + 1;
        cVar3 = *pcVar16;
        pcVar16 = pcVar17;
      } while (cVar3 != '\0');
      pcVar16 = pcVar18 + -uVar8;
      pcVar18 = pcVar17 + -1;
      for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar18 = *(undefined4 *)pcVar16;
        pcVar16 = pcVar16 + 4;
        pcVar18 = pcVar18 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar18 = *pcVar16;
        pcVar16 = pcVar16 + 1;
        pcVar18 = pcVar18 + 1;
      }
      (*pcVar11)(param_1,0xc82,0x182,DAT_0050242c);
      (*pcVar11)(param_1,0xc82,0x180,0,auStack_214);
      DAT_0050242c = (*pcVar11)(param_1,0xc82,399,0xffffffff,auStack_228);
      if (DAT_0050242c == 0xffffffff) {
        DAT_0050242c = 0;
      }
      goto LAB_0047833f;
    }
    if (0x19f < uVar8) {
      if (uVar8 != 0x463) {
        return 0;
      }
      thunk_FUN_00475100();
      thunk_FUN_00474cd0();
      return 0;
    }
    if (uVar8 == 0x19f) {
      WinHelpA(param_1,&DAT_00584e80,1,0x1f42);
      return 0;
    }
    if (uVar8 == 2) {
      uVar4 = thunk_FUN_00475010();
      if ((char)uVar4 == '\0') {
        iVar5 = MessageBoxA(param_1,s_The_hop_database_has_been_modifi_00503f9c,s_ProMash_004f4b24,
                            0x34);
        if (iVar5 == 6) {
          thunk_FUN_00475100();
          thunk_FUN_004750c0();
          EndDialog(param_1,-1);
          return 0;
        }
        thunk_FUN_00475180();
      }
      thunk_FUN_004750c0();
      EndDialog(param_1,-1);
      return 0;
    }
    if (uVar8 != 0x19e) {
      return 0;
    }
    thunk_FUN_00476d50(param_1,(int)DAT_005187d4,DAT_005187d6,DAT_00502444);
    goto LAB_00479043;
  }
  if (0xc88 < uVar8) {
    if (uVar8 == 0xc89) {
      cVar3 = thunk_FUN_00480260(param_1);
      if (cVar3 != '\0') {
        SendDlgItemMessageA(param_1,0xc82,0x184,0,0);
        DAT_005187d4 = 0;
        SendMessageA(param_1,0x110,0,0);
      }
switchD_00477d06_caseD_112:
      return 0;
    }
    if (uVar8 != 0x1008) {
      if (uVar8 != 0x274c) {
        return 0;
      }
      uVar4 = thunk_FUN_00475010();
      if ((char)uVar4 == '\0') {
        thunk_FUN_00475100();
      }
      if (DAT_0050242c != 0xffffffff) {
        SendDlgItemMessageA(param_1,0xc82,0x186,DAT_0050242c,0);
        DAT_00502428 = thunk_FUN_0047fb20(param_1,0xc82,DAT_0050242c,'\0');
      }
      EndDialog(param_1,1);
      return 0;
    }
    DAT_00502444 = 1;
    SetWindowTextA(param_1,s_Hop_Database_Maintenence___All_H_00504044);
    iVar5 = 0;
    SendDlgItemMessageA(param_1,0xc82,0x184,0,0);
    DAT_005187d4 = 0;
    if (0 < DAT_00517c8c) {
      iVar12 = 0;
      iVar9 = DAT_00587680;
      do {
        if ((DAT_005187d6 == '\0') || (*(float *)(iVar12 + 0x262 + iVar9) != 0.0)) {
          thunk_FUN_00477a30(param_1,0xc82,iVar9 + iVar12);
          DAT_005187d4 = DAT_005187d4 + 1;
          iVar9 = DAT_00587680;
        }
        iVar5 = iVar5 + 1;
        iVar12 = iVar12 + 0x266;
      } while (iVar5 < DAT_00517c8c);
    }
    DAT_0050242c = 0;
    goto LAB_00479043;
  }
  if (uVar8 == 0xc88) {
    if (0xf3 < DAT_00517c8c) {
LAB_0047907b:
      MessageBoxA(param_1,s_There_is_not_enough_room_in_the_d_00501e24,s_ProMash_004f4b24,0x30);
      return 0;
    }
    if (DAT_00502428 == -1) {
      MessageBoxA(param_1,s_There_is_no_entry_selected_to_cl_00501df8,s_ProMash_004f4b24,0x30);
      return 0;
    }
    iVar5 = MessageBoxA(param_1,s_Cloning_may_cause_problems_with_i_00503dc0,s_ProMash_004f4b24,0x34
                       );
    if (iVar5 != 6) {
      return 0;
    }
    puVar14 = (undefined4 *)(DAT_00587680 + DAT_00502428 * 0x266);
    puVar15 = (undefined4 *)(DAT_00587680 + DAT_00517c8c * 0x266);
    for (iVar5 = 0x99; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar15 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar15 = puVar15 + 1;
    }
    *(undefined2 *)puVar15 = *(undefined2 *)puVar14;
    FUN_004e1bce(local_200,(byte *)s__s__s_00503db8);
    FUN_004e1bce(local_300,(byte *)s__7_2f_00503db0);
    cVar3 = *(char *)(DAT_00587680 + 0x50 + DAT_00517c8c * 0x266);
    if (cVar3 == '\0') {
      pcVar16 = &DAT_00503dac;
LAB_00478e68:
      uVar8 = 0xffffffff;
      do {
        pcVar18 = pcVar16;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar18 = pcVar16 + 1;
        cVar3 = *pcVar16;
        pcVar16 = pcVar18;
      } while (cVar3 != '\0');
      uVar8 = ~uVar8;
      iVar5 = -1;
      pcVar16 = local_300;
      do {
        pcVar17 = pcVar16;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar17 = pcVar16 + 1;
        cVar3 = *pcVar16;
        pcVar16 = pcVar17;
      } while (cVar3 != '\0');
      pcVar16 = pcVar18 + -uVar8;
      pcVar18 = pcVar17 + -1;
      for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar18 = *(undefined4 *)pcVar16;
        pcVar16 = pcVar16 + 4;
        pcVar18 = pcVar18 + 4;
      }
      for (uVar8 = uVar8 & 3; pcVar11 = SendDlgItemMessageA_exref, uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar18 = *pcVar16;
        pcVar16 = pcVar16 + 1;
        pcVar18 = pcVar18 + 1;
      }
    }
    else {
      if (cVar3 == '\x01') {
        pcVar16 = s_Bittering_00503d84;
        goto LAB_00478e68;
      }
      if (cVar3 == '\x02') {
        pcVar16 = s_Aroma_00503d90;
        goto LAB_00478e68;
      }
      if (cVar3 == '\x03') {
        pcVar16 = s_Bittering_Aroma_00503d98;
        goto LAB_00478e68;
      }
    }
    fVar1 = *(float *)(DAT_00587680 + DAT_00517c8c * 0x266 + 0x262);
    if (fVar1 <= 0.0) {
      FUN_004e1bce(local_100,(byte *)s____00501dd0);
    }
    else {
      thunk_FUN_00482e90(fVar1);
      FUN_004e1bce(local_100,(byte *)s__7_2f_00501ddc);
    }
    uVar8 = 0xffffffff;
    pcVar16 = local_300;
    do {
      pcVar18 = pcVar16;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar18 = pcVar16 + 1;
      cVar3 = *pcVar16;
      pcVar16 = pcVar18;
    } while (cVar3 != '\0');
    uVar8 = ~uVar8;
    iVar5 = -1;
    pcVar16 = local_200;
    do {
      pcVar17 = pcVar16;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar17 = pcVar16 + 1;
      cVar3 = *pcVar16;
      pcVar16 = pcVar17;
    } while (cVar3 != '\0');
    pcVar16 = pcVar18 + -uVar8;
    pcVar18 = pcVar17 + -1;
    for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar18 = *(undefined4 *)pcVar16;
      pcVar16 = pcVar16 + 4;
      pcVar18 = pcVar18 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar18 = *pcVar16;
      pcVar16 = pcVar16 + 1;
      pcVar18 = pcVar18 + 1;
    }
    uVar8 = 0xffffffff;
    pcVar16 = local_100;
    do {
      pcVar18 = pcVar16;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar18 = pcVar16 + 1;
      cVar3 = *pcVar16;
      pcVar16 = pcVar18;
    } while (cVar3 != '\0');
    uVar8 = ~uVar8;
    iVar5 = -1;
    pcVar16 = local_200;
    do {
      pcVar17 = pcVar16;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar17 = pcVar16 + 1;
      cVar3 = *pcVar16;
      pcVar16 = pcVar17;
    } while (cVar3 != '\0');
    pcVar16 = pcVar18 + -uVar8;
    pcVar18 = pcVar17 + -1;
    for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar18 = *(undefined4 *)pcVar16;
      pcVar16 = pcVar16 + 4;
      pcVar18 = pcVar18 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar18 = *pcVar16;
      pcVar16 = pcVar16 + 1;
      pcVar18 = pcVar18 + 1;
    }
    bVar2 = *(byte *)(DAT_00587680 + 0x51 + DAT_00517c8c * 0x266) >> 4;
    if (bVar2 == 0) {
      local_300[0] = s_Whole_00503d68[0];
      local_300[1] = s_Whole_00503d68[1];
      local_300[2] = s_Whole_00503d68[2];
      local_300[3] = s_Whole_00503d68[3];
      cStack_2fa = s_Whole_00503d68[6];
      local_2fc._0_1_ = s_Whole_00503d68[4];
      local_2fc._1_1_ = s_Whole_00503d68[5];
    }
    else if (bVar2 == 1) {
      local_300[0] = (char)DAT_00503d70;
      local_300[1] = DAT_00503d70._1_1_;
      local_300[2] = DAT_00503d70._2_1_;
      local_300[3] = DAT_00503d70._3_1_;
      local_2fc._0_1_ = (undefined1)DAT_00503d74;
      local_2fc._1_1_ = DAT_00503d74._1_1_;
    }
    else if (bVar2 == 2) {
      local_300[0] = s_Pellet_00503d78[0];
      local_300[1] = s_Pellet_00503d78[1];
      local_300[2] = s_Pellet_00503d78[2];
      local_300[3] = s_Pellet_00503d78[3];
      local_2fc._0_1_ = s_Pellet_00503d78[4];
      local_2fc._1_1_ = s_Pellet_00503d78[5];
      cStack_2fa = s_Pellet_00503d78[6];
      cStack_2f9 = s_Pellet_00503d78[7];
    }
    uVar8 = 0xffffffff;
    pcVar16 = local_300;
    do {
      pcVar18 = pcVar16;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar18 = pcVar16 + 1;
      cVar3 = *pcVar16;
      pcVar16 = pcVar18;
    } while (cVar3 != '\0');
    uVar8 = ~uVar8;
    iVar5 = -1;
    pcVar16 = local_200;
    do {
      pcVar17 = pcVar16;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar17 = pcVar16 + 1;
      cVar3 = *pcVar16;
      pcVar16 = pcVar17;
    } while (cVar3 != '\0');
    pcVar16 = pcVar18 + -uVar8;
    pcVar18 = pcVar17 + -1;
    for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar18 = *(undefined4 *)pcVar16;
      pcVar16 = pcVar16 + 4;
      pcVar18 = pcVar18 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar18 = *pcVar16;
      pcVar16 = pcVar16 + 1;
      pcVar18 = pcVar18 + 1;
    }
    (*pcVar11)(param_1,0xc82,0x180,ZEXT48(local_200) << 0x20);
    DAT_0050242c = (*pcVar11)(param_1,0xc82,399,0xffffffff,auStack_214);
    goto joined_r0x00479023;
  }
  if (uVar8 < 0xc87) {
    if (uVar8 == 0xc86) {
      if (DAT_00502428 == -1) {
        return 0;
      }
      if (DAT_00517c8c == 0) {
        return 0;
      }
      FUN_004e1bce(local_200,(byte *)s_Do_you_really_want_to_delete_the_00501ff4);
      iVar5 = MessageBoxA(param_1,local_200,s_ProMash_004f4b24,0x24);
      if (iVar5 == 6) {
        SendDlgItemMessageA(param_1,0xc82,0x182,DAT_0050242c,(LPARAM)local_200);
        if (DAT_00502428 < DAT_00517c8c + -1) {
          iVar9 = DAT_00502428 * 0x266;
          iVar5 = DAT_00502428;
          do {
            iVar5 = iVar5 + 1;
            iVar12 = iVar9 + 0x266;
            puVar14 = (undefined4 *)(iVar9 + DAT_00587680);
            iVar9 = iVar9 + 0x266;
            puVar15 = (undefined4 *)(iVar12 + DAT_00587680);
            for (iVar13 = 0x99; iVar13 != 0; iVar13 = iVar13 + -1) {
              *puVar14 = *puVar15;
              puVar15 = puVar15 + 1;
              puVar14 = puVar14 + 1;
            }
            *(undefined2 *)puVar14 = *(undefined2 *)puVar15;
          } while (iVar5 < DAT_00517c8c + -1);
        }
        puVar14 = (undefined4 *)(DAT_00587680 + DAT_00517c8c * 0x266);
        for (iVar5 = 0x99; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
        *(undefined2 *)puVar14 = 0;
        DAT_00517c8c = DAT_00517c8c + -1;
        DAT_005187d4 = DAT_005187d4 + -1;
        DAT_0050242c = DAT_0050242c - 1;
        if ((int)DAT_0050242c < 0) {
          DAT_0050242c = 0;
        }
      }
    }
    else {
      if (uVar8 == 0x571) {
        iVar5 = 0;
        if (DAT_00517c8c < 1) {
          return 0;
        }
        iVar9 = 0;
        do {
          thunk_FUN_00474c80(param_1,(char *)(iVar9 + DAT_00587680));
          iVar5 = iVar5 + 1;
          iVar9 = iVar9 + 0x266;
        } while (iVar5 < DAT_00517c8c);
        return 0;
      }
      if (uVar8 != 0xc80) {
        return 0;
      }
      if (DAT_00502428 == -1) {
        return 0;
      }
      puVar14 = (undefined4 *)(DAT_00587680 + DAT_00502428 * 0x266);
      puVar15 = &DAT_005856a0;
      for (iVar5 = 0x99; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar15 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar15 = puVar15 + 1;
      }
      *(undefined2 *)puVar15 = *(undefined2 *)puVar14;
      pHVar6 = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar7 = DialogBoxParamA(pHVar6,s_HOPTYPEENTRYDIALOG_00503ee8,param_1,(DLGPROC)&LAB_00401203,0)
      ;
      if (IVar7 != 0) {
        puVar14 = &DAT_005856a0;
        puVar15 = (undefined4 *)(DAT_00587680 + DAT_00502428 * 0x266);
        for (iVar5 = 0x99; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar15 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar15 = puVar15 + 1;
        }
        *(undefined2 *)puVar15 = *(undefined2 *)puVar14;
        FUN_004e1bce(local_200,(byte *)s__s__s_00503db8);
        FUN_004e1bce(local_300,(byte *)s__7_2f_00503db0);
        cVar3 = *(char *)(DAT_00587680 + 0x50 + DAT_00502428 * 0x266);
        iVar5 = DAT_00587680 + DAT_00502428 * 0x266;
        if (cVar3 == '\0') {
          pcVar16 = &DAT_00503dac;
        }
        else {
          if (cVar3 != '\x01') goto joined_r0x0047819d;
LAB_00478676:
          pcVar16 = s_Bittering_00503d84;
        }
        goto LAB_0047867f;
      }
    }
    goto LAB_0047833f;
  }
  if (uVar8 != 0xc87) {
    return 0;
  }
  if (0xf3 < DAT_00517c8c) goto LAB_0047907b;
  puVar14 = &DAT_005856a0;
  for (iVar9 = 0x99; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined2 *)puVar14 = 0;
  this = (void *)0x0;
  switch(iVar5) {
  case 1:
    uVar4 = 0;
    goto LAB_00478a38;
  case 2:
    this = (void *)(uint)DAT_005856f0._1_1_;
    uVar19 = ZEXT48(this);
    break;
  case 3:
    uVar19 = CONCAT44(1,(uint)DAT_005856f0._1_1_);
    break;
  case 4:
    uVar4 = 2;
LAB_00478a38:
    uVar19 = CONCAT44(uVar4,(uint)DAT_005856f0._1_1_);
    break;
  default:
    goto switchD_00478a15_default;
  }
  iVar5 = thunk_FUN_00482760(this,(byte)uVar19,(char)(uVar19 >> 0x20));
  DAT_005856f0._1_1_ = (byte)iVar5;
switchD_00478a15_default:
  pHVar6 = (HINSTANCE)GetWindowLongA(param_1,-6);
  IVar7 = DialogBoxParamA(pHVar6,s_HOPTYPEENTRYDIALOG_00503ee8,param_1,(DLGPROC)&LAB_00401203,0);
  if (IVar7 != 0) {
    puVar14 = &DAT_005856a0;
    puVar15 = (undefined4 *)(DAT_00587680 + DAT_00517c8c * 0x266);
    for (iVar5 = 0x99; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar15 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar15 = puVar15 + 1;
    }
    *(undefined2 *)puVar15 = *(undefined2 *)puVar14;
    FUN_004e1bce(local_200,(byte *)s__s__s_00503db8);
    FUN_004e1bce(local_300,(byte *)s__7_2f_00503db0);
    cVar3 = *(char *)(DAT_00587680 + 0x50 + DAT_00517c8c * 0x266);
    if (cVar3 == '\0') {
      pcVar16 = &DAT_00503dac;
LAB_00478b61:
      uVar8 = 0xffffffff;
      do {
        pcVar18 = pcVar16;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar18 = pcVar16 + 1;
        cVar3 = *pcVar16;
        pcVar16 = pcVar18;
      } while (cVar3 != '\0');
      uVar8 = ~uVar8;
      iVar5 = -1;
      pcVar16 = local_300;
      do {
        pcVar17 = pcVar16;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar17 = pcVar16 + 1;
        cVar3 = *pcVar16;
        pcVar16 = pcVar17;
      } while (cVar3 != '\0');
      pcVar16 = pcVar18 + -uVar8;
      pcVar18 = pcVar17 + -1;
      for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar18 = *(undefined4 *)pcVar16;
        pcVar16 = pcVar16 + 4;
        pcVar18 = pcVar18 + 4;
      }
      for (uVar8 = uVar8 & 3; pcVar11 = SendDlgItemMessageA_exref, uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar18 = *pcVar16;
        pcVar16 = pcVar16 + 1;
        pcVar18 = pcVar18 + 1;
      }
    }
    else {
      if (cVar3 == '\x01') {
        pcVar16 = s_Bittering_00503d84;
        goto LAB_00478b61;
      }
      if (cVar3 == '\x02') {
        pcVar16 = s_Aroma_00503d90;
        goto LAB_00478b61;
      }
      if (cVar3 == '\x03') {
        pcVar16 = s_Bittering_Aroma_00503d98;
        goto LAB_00478b61;
      }
    }
    fVar1 = *(float *)(DAT_00587680 + DAT_00517c8c * 0x266 + 0x262);
    if (fVar1 <= 0.0) {
      FUN_004e1bce(local_100,(byte *)s____00501dd0);
    }
    else {
      thunk_FUN_00482e90(fVar1);
      FUN_004e1bce(local_100,(byte *)s__7_2f_00501ddc);
    }
    uVar8 = 0xffffffff;
    pcVar16 = local_300;
    do {
      pcVar18 = pcVar16;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar18 = pcVar16 + 1;
      cVar3 = *pcVar16;
      pcVar16 = pcVar18;
    } while (cVar3 != '\0');
    uVar8 = ~uVar8;
    iVar5 = -1;
    pcVar16 = local_200;
    do {
      pcVar17 = pcVar16;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar17 = pcVar16 + 1;
      cVar3 = *pcVar16;
      pcVar16 = pcVar17;
    } while (cVar3 != '\0');
    pcVar16 = pcVar18 + -uVar8;
    pcVar18 = pcVar17 + -1;
    for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar18 = *(undefined4 *)pcVar16;
      pcVar16 = pcVar16 + 4;
      pcVar18 = pcVar18 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar18 = *pcVar16;
      pcVar16 = pcVar16 + 1;
      pcVar18 = pcVar18 + 1;
    }
    uVar8 = 0xffffffff;
    pcVar16 = local_100;
    do {
      pcVar18 = pcVar16;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar18 = pcVar16 + 1;
      cVar3 = *pcVar16;
      pcVar16 = pcVar18;
    } while (cVar3 != '\0');
    uVar8 = ~uVar8;
    iVar5 = -1;
    pcVar16 = local_200;
    do {
      pcVar17 = pcVar16;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar17 = pcVar16 + 1;
      cVar3 = *pcVar16;
      pcVar16 = pcVar17;
    } while (cVar3 != '\0');
    pcVar16 = pcVar18 + -uVar8;
    pcVar18 = pcVar17 + -1;
    for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar18 = *(undefined4 *)pcVar16;
      pcVar16 = pcVar16 + 4;
      pcVar18 = pcVar18 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar18 = *pcVar16;
      pcVar16 = pcVar16 + 1;
      pcVar18 = pcVar18 + 1;
    }
    bVar2 = *(byte *)(DAT_00587680 + 0x51 + DAT_00517c8c * 0x266) >> 4;
    if (bVar2 == 0) {
      local_300[0] = s_Whole_00503d68[0];
      local_300[1] = s_Whole_00503d68[1];
      local_300[2] = s_Whole_00503d68[2];
      local_300[3] = s_Whole_00503d68[3];
      cStack_2fa = s_Whole_00503d68[6];
      local_2fc._0_1_ = s_Whole_00503d68[4];
      local_2fc._1_1_ = s_Whole_00503d68[5];
    }
    else if (bVar2 == 1) {
      local_300[0] = (char)DAT_00503d70;
      local_300[1] = DAT_00503d70._1_1_;
      local_300[2] = DAT_00503d70._2_1_;
      local_300[3] = DAT_00503d70._3_1_;
      local_2fc._0_1_ = (undefined1)DAT_00503d74;
      local_2fc._1_1_ = DAT_00503d74._1_1_;
    }
    else if (bVar2 == 2) {
      local_300[0] = s_Pellet_00503d78[0];
      local_300[1] = s_Pellet_00503d78[1];
      local_300[2] = s_Pellet_00503d78[2];
      local_300[3] = s_Pellet_00503d78[3];
      local_2fc._0_1_ = s_Pellet_00503d78[4];
      local_2fc._1_1_ = s_Pellet_00503d78[5];
      cStack_2fa = s_Pellet_00503d78[6];
      cStack_2f9 = s_Pellet_00503d78[7];
    }
    uVar8 = 0xffffffff;
    pcVar16 = local_300;
    do {
      pcVar18 = pcVar16;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar18 = pcVar16 + 1;
      cVar3 = *pcVar16;
      pcVar16 = pcVar18;
    } while (cVar3 != '\0');
    uVar8 = ~uVar8;
    iVar5 = -1;
    pcVar16 = local_200;
    do {
      pcVar17 = pcVar16;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar17 = pcVar16 + 1;
      cVar3 = *pcVar16;
      pcVar16 = pcVar17;
    } while (cVar3 != '\0');
    pcVar16 = pcVar18 + -uVar8;
    pcVar18 = pcVar17 + -1;
    for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar18 = *(undefined4 *)pcVar16;
      pcVar16 = pcVar16 + 4;
      pcVar18 = pcVar18 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar18 = *pcVar16;
      pcVar16 = pcVar16 + 1;
      pcVar18 = pcVar18 + 1;
    }
    (*pcVar11)(param_1,0xc82,0x180,ZEXT48(local_200) << 0x20);
    DAT_0050242c = (*pcVar11)(param_1,0xc82,399,0xffffffff,auStack_214);
joined_r0x00479023:
    if (DAT_0050242c == 0xffffffff) {
      DAT_0050242c = 0;
    }
    DAT_00517c8c = DAT_00517c8c + 1;
    DAT_005187d4 = DAT_005187d4 + 1;
  }
LAB_00479043:
  (*pcVar11)(param_1,0xc82,0x186,DAT_0050242c);
LAB_00479059:
  DAT_00502428 = thunk_FUN_0047fb20(param_1,0xc82,DAT_0050242c,'\0');
  return 0;
}

