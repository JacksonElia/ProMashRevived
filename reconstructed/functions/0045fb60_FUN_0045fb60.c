/* Address: 0045fb60; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0045fb60(HWND param_1,undefined4 param_2,HDC param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  HINSTANCE pHVar5;
  INT_PTR IVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  char *pcVar13;
  code *pcVar14;
  char *pcVar15;
  char *pcVar16;
  int local_20c;
  char local_208 [256];
  char local_108 [260];
  
  switch(param_2) {
  case 0x110:
    _DAT_00516110 = GetDialogBaseUnits();
    _DAT_00516110 = _DAT_00516110 & 0xffff;
    SendDlgItemMessageA(param_1,0x76c,0x192,6,0x5023e0);
    local_20c = 0;
    if (0 < DAT_00517c80) {
      do {
        FUN_004e1bce(local_208,&DAT_004f4b20);
        FUN_004e1bce(local_108,(byte *)s__06_1f__06_1f__06_1f__06_1f__06__00503340);
        uVar8 = 0xffffffff;
        pcVar13 = local_108;
        do {
          pcVar16 = pcVar13;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar13 + 1;
          cVar2 = *pcVar13;
          pcVar13 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        iVar4 = -1;
        pcVar13 = local_208;
        do {
          pcVar15 = pcVar13;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          pcVar15 = pcVar13 + 1;
          cVar2 = *pcVar13;
          pcVar13 = pcVar15;
        } while (cVar2 != '\0');
        pcVar13 = pcVar16 + -uVar8;
        pcVar16 = pcVar15 + -1;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar16 = pcVar16 + 1;
        }
        SendDlgItemMessageA(param_1,0x76c,0x180,0,(LPARAM)local_208);
        local_20c = local_20c + 1;
      } while (local_20c < DAT_00517c80);
    }
    thunk_FUN_0045a460();
    DAT_005023dc = 0;
    DAT_005023d8 = thunk_FUN_0045a9a0(param_1,0x76c,0);
    SendDlgItemMessageA(param_1,0x76c,0x186,DAT_005023dc,0);
    return 1;
  case 0x111:
    break;
  default:
    goto switchD_0045fb8a_caseD_112;
  case 0x134:
    SetTextColor(param_3,DAT_005023b4);
    SetBkColor(param_3,DAT_005023b0);
    return DAT_00583cc4;
  }
  switch((uint)param_3 >> 0x10) {
  case 1:
    DAT_005023dc = SendDlgItemMessageA(param_1,0x76c,0x188,0,0);
    DAT_005023d8 = thunk_FUN_0045a9a0(param_1,0x76c,DAT_005023dc);
    goto LAB_0045fd58;
  case 2:
    DAT_005023dc = SendDlgItemMessageA(param_1,0x76c,0x188,0,0);
    DAT_005023d8 = thunk_FUN_0045a9a0(param_1,0x76c,DAT_005023dc);
    if (((DAT_00518778 == 0x76c) && (-1 < DAT_005023d8)) && (DAT_005023d8 < DAT_00517c80)) {
      SendMessageA(param_1,0x111,0x773,0);
      break;
    }
    goto LAB_0045fd58;
  case 4:
    DAT_00518778 = (uint)param_3 & 0xffff;
    break;
  case 5:
    SendDlgItemMessageA(param_1,(int)param_3,0x186,0xffffffff,0);
  }
LAB_0045fd58:
  uVar8 = (uint)param_3 & 0xffff;
  if (uVar8 < 0x76e) {
    if (uVar8 == 0x76d) {
      if (0x3e6 < DAT_00517c80) {
LAB_004602c8:
        MessageBoxA(param_1,s_There_is_not_enough_room_in_the_d_00501e24,s_ProMash_004f4b24,0x30);
        return 0;
      }
      puVar12 = &DAT_00584560;
      for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar12 = 0;
        puVar12 = puVar12 + 1;
      }
      *(undefined2 *)puVar12 = 0;
      pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar6 = DialogBoxParamA(pHVar5,s_WATERTYPEENTRYDIALOG_005032c4,param_1,(DLGPROC)&LAB_004015a5,
                              0);
      if (IVar6 != 0) {
        puVar12 = &DAT_00584560;
        puVar11 = (undefined4 *)(DAT_005885a0 + DAT_00517c80 * 0xde);
        for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar11 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar11 = puVar11 + 1;
        }
        *(undefined2 *)puVar11 = *(undefined2 *)puVar12;
        FUN_004e1bce(local_208,&DAT_004f4b20);
        FUN_004e1bce(local_108,(byte *)s__06_1f__06_1f__06_1f__06_1f__06__00503340);
        uVar8 = 0xffffffff;
        pcVar13 = local_108;
        do {
          pcVar16 = pcVar13;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar13 + 1;
          cVar2 = *pcVar13;
          pcVar13 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        iVar4 = -1;
        pcVar13 = local_208;
        do {
          pcVar15 = pcVar13;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          pcVar15 = pcVar13 + 1;
          cVar2 = *pcVar13;
          pcVar13 = pcVar15;
        } while (cVar2 != '\0');
        pcVar13 = pcVar16 + -uVar8;
        pcVar16 = pcVar15 + -1;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar16 = pcVar16 + 1;
        }
        SendDlgItemMessageA(param_1,0x76c,0x180,0,(LPARAM)local_208);
        DAT_005023dc = SendDlgItemMessageA(param_1,0x76c,399,0xffffffff,(LPARAM)local_208);
        if (DAT_005023dc == 0xffffffff) {
          DAT_005023dc = 0;
        }
        DAT_00517c80 = DAT_00517c80 + 1;
      }
      SendDlgItemMessageA(param_1,0x76c,0x186,DAT_005023dc,0);
    }
    else {
      if (0x19f < uVar8) {
        if (uVar8 == 0x463) {
          thunk_FUN_0045a8a0();
          thunk_FUN_0045a460();
          return 0;
        }
        if (uVar8 != 0x571) {
          return 0;
        }
        iVar4 = thunk_FUN_0045a9a0(param_1,0x76c,DAT_005023dc);
        thunk_FUN_0045a360(param_1,(char *)(DAT_005885a0 + iVar4 * 0xde));
        return 0;
      }
      if (uVar8 == 0x19f) {
        WinHelpA(param_1,&DAT_00584e80,1,0x1f46);
        return 0;
      }
      if (uVar8 == 2) {
        uVar3 = thunk_FUN_0045a660();
        if ((char)uVar3 == '\0') {
          iVar4 = MessageBoxA(param_1,s_The_water_profile_database_has_b_005032e0,s_ProMash_004f4b24
                              ,0x34);
          if (iVar4 == 6) {
            thunk_FUN_0045a8a0();
            EndDialog(param_1,-1);
            return 0;
          }
          thunk_FUN_0045a920();
        }
        EndDialog(param_1,-1);
        return 0;
      }
      if (uVar8 != 0x19e) {
        return 0;
      }
      thunk_FUN_0045f3b0(param_1,DAT_00517c80);
      SendDlgItemMessageA(param_1,0x76c,0x186,DAT_005023dc,0);
    }
  }
  else if (uVar8 < 0x773) {
    if (uVar8 == 0x772) {
      if (DAT_005023d8 == -1) {
        return 0;
      }
      if (DAT_00517c80 == 0) {
        return 0;
      }
      FUN_004e1bce(local_208,(byte *)s_Do_you_really_want_to_delete_the_00501ff4);
      iVar4 = MessageBoxA(param_1,local_208,s_ProMash_004f4b24,0x24);
      if (iVar4 == 6) {
        SendDlgItemMessageA(param_1,0x76c,0x182,DAT_005023dc,(LPARAM)local_208);
        if (DAT_005023d8 < DAT_00517c80 + -1) {
          iVar7 = DAT_005023d8 * 0xde;
          iVar4 = DAT_005023d8;
          do {
            iVar4 = iVar4 + 1;
            iVar1 = iVar7 + 0xde;
            puVar12 = (undefined4 *)(iVar7 + DAT_005885a0);
            iVar7 = iVar7 + 0xde;
            puVar11 = (undefined4 *)(iVar1 + DAT_005885a0);
            for (iVar10 = 0x37; iVar10 != 0; iVar10 = iVar10 + -1) {
              *puVar12 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar12 = puVar12 + 1;
            }
            *(undefined2 *)puVar12 = *(undefined2 *)puVar11;
          } while (iVar4 < DAT_00517c80 + -1);
        }
        puVar12 = (undefined4 *)(DAT_005885a0 + DAT_00517c80 * 0xde);
        for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar12 = 0;
          puVar12 = puVar12 + 1;
        }
        *(undefined2 *)puVar12 = 0;
        DAT_00517c80 = DAT_00517c80 + -1;
        DAT_005023dc = DAT_005023dc - 1;
        if ((int)DAT_005023dc < 0) {
          DAT_005023dc = 0;
        }
      }
      SendDlgItemMessageA(param_1,0x76c,0x186,DAT_005023dc,0);
    }
    else {
      if (uVar8 != 0x76e) {
        if (uVar8 != 0x76f) {
          return 0;
        }
        cVar2 = thunk_FUN_0045ad90(param_1);
        if (cVar2 == '\0') {
          return 0;
        }
        SendDlgItemMessageA(param_1,0x76c,0x184,0,0);
        SendMessageA(param_1,0x110,0,0);
        return 0;
      }
      if (0x3e6 < DAT_00517c80) goto LAB_004602c8;
      if (DAT_005023d8 == -1) {
        MessageBoxA(param_1,s_There_is_no_entry_selected_to_cl_00501df8,s_ProMash_004f4b24,0x30);
        return 0;
      }
      iVar4 = MessageBoxA(param_1,s_Cloning_may_cause_problems_when_p_005031dc,s_ProMash_004f4b24,
                          0x34);
      if (iVar4 != 6) {
        return 0;
      }
      puVar12 = (undefined4 *)(DAT_005885a0 + DAT_005023d8 * 0xde);
      puVar11 = (undefined4 *)(DAT_005885a0 + DAT_00517c80 * 0xde);
      for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar11 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar11 = puVar11 + 1;
      }
      *(undefined2 *)puVar11 = *(undefined2 *)puVar12;
      FUN_004e1bce(local_208,&DAT_004f4b20);
      FUN_004e1bce(local_108,(byte *)s__06_1f__06_1f__06_1f__06_1f__06__00503340);
      uVar8 = 0xffffffff;
      pcVar13 = local_108;
      do {
        pcVar16 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar16 = pcVar13 + 1;
        cVar2 = *pcVar13;
        pcVar13 = pcVar16;
      } while (cVar2 != '\0');
      uVar8 = ~uVar8;
      iVar4 = -1;
      pcVar13 = local_208;
      do {
        pcVar15 = pcVar13;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar15 = pcVar13 + 1;
        cVar2 = *pcVar13;
        pcVar13 = pcVar15;
      } while (cVar2 != '\0');
      pcVar13 = pcVar16 + -uVar8;
      pcVar16 = pcVar15 + -1;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      SendDlgItemMessageA(param_1,0x76c,0x180,0,(LPARAM)local_208);
      DAT_005023dc = SendDlgItemMessageA(param_1,0x76c,399,0xffffffff,(LPARAM)local_208);
      if (DAT_005023dc == 0xffffffff) {
        DAT_005023dc = 0;
      }
      DAT_00517c80 = DAT_00517c80 + 1;
      SendDlgItemMessageA(param_1,0x76c,0x186,DAT_005023dc,0);
    }
  }
  else {
    if (uVar8 != 0x773) {
      if (uVar8 != 0x274c) {
        return 0;
      }
      uVar3 = thunk_FUN_0045a660();
      if ((char)uVar3 == '\0') {
        thunk_FUN_0045a8a0();
      }
      if (DAT_005023dc != 0xffffffff) {
        DAT_005023dc = SendDlgItemMessageA(param_1,0x76c,0x188,0,0);
        DAT_005023d8 = thunk_FUN_0045a9a0(param_1,0x76c,DAT_005023dc);
      }
      EndDialog(param_1,1);
      return 0;
    }
    if (DAT_005023d8 == -1) {
      return 0;
    }
    puVar12 = (undefined4 *)(DAT_005885a0 + DAT_005023d8 * 0xde);
    puVar11 = &DAT_00584560;
    for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar11 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar11 = puVar11 + 1;
    }
    *(undefined2 *)puVar11 = *(undefined2 *)puVar12;
    pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
    IVar6 = DialogBoxParamA(pHVar5,s_WATERTYPEENTRYDIALOG_005032c4,param_1,(DLGPROC)&LAB_004015a5,0)
    ;
    pcVar14 = SendDlgItemMessageA_exref;
    if (IVar6 != 0) {
      puVar12 = &DAT_00584560;
      puVar11 = (undefined4 *)(DAT_005885a0 + DAT_005023d8 * 0xde);
      for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar11 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar11 = puVar11 + 1;
      }
      *(undefined2 *)puVar11 = *(undefined2 *)puVar12;
      FUN_004e1bce(local_208,&DAT_004f4b20);
      FUN_004e1bce(local_108,(byte *)s__06_1f__06_1f__06_1f__06_1f__06__00503340);
      pcVar14 = SendDlgItemMessageA_exref;
      uVar8 = 0xffffffff;
      pcVar13 = local_108;
      do {
        pcVar16 = pcVar13;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar16 = pcVar13 + 1;
        cVar2 = *pcVar13;
        pcVar13 = pcVar16;
      } while (cVar2 != '\0');
      uVar8 = ~uVar8;
      iVar4 = -1;
      pcVar13 = local_208;
      do {
        pcVar15 = pcVar13;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar15 = pcVar13 + 1;
        cVar2 = *pcVar13;
        pcVar13 = pcVar15;
      } while (cVar2 != '\0');
      pcVar13 = pcVar16 + -uVar8;
      pcVar16 = pcVar15 + -1;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      SendDlgItemMessageA(param_1,0x76c,0x182,DAT_005023dc,(LPARAM)local_208);
      SendDlgItemMessageA(param_1,0x76c,0x180,0,(LPARAM)local_208);
      DAT_005023dc = SendDlgItemMessageA(param_1,0x76c,399,0xffffffff,(LPARAM)local_208);
      if (DAT_005023dc == 0xffffffff) {
        DAT_005023dc = 0;
      }
    }
    (*pcVar14)();
  }
  DAT_005023d8 = thunk_FUN_0045a9a0(param_1,0x76c,DAT_005023dc);
switchD_0045fb8a_caseD_112:
  return 0;
}

