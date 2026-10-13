/* Address: 00481cd0; Ghidra reconstructed reference code. */

undefined4 FUN_00481cd0(HWND param_1,uint param_2,HDC param_3)

{
  HINSTANCE pHVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  
  pcVar4 = SendDlgItemMessageA_exref;
  if (0x111 < param_2) {
    if (param_2 != 0x134) {
      return 0;
    }
    SetTextColor(param_3,DAT_005023b4);
    SetBkColor(param_3,DAT_005023b0);
    return DAT_00583cc4;
  }
  if (param_2 != 0x111) {
    if (param_2 == 0x10) {
      thunk_FUN_00475230();
      EndDialog(param_1,-1);
      return 0;
    }
    if (param_2 != 0x110) {
      return 0;
    }
    CheckDlgButton(param_1,0x1008,1);
    DAT_00502644 = 1;
    SetWindowTextA(param_1,s_Hop_Pick___All_Hops_0050488c);
    thunk_FUN_00475200();
    thunk_FUN_00475260();
    SendDlgItemMessageA(param_1,0xc82,0x192,5,0x502630);
    if (DAT_00517c98 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar10 = s_Grams_In_Stock_00504008;
      }
      else {
        pcVar10 = s_Kilograms_In_Stock_00503ff0;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar10 = s_Ounces_In_Stock_00504030;
    }
    else {
      pcVar10 = s_Pounds_In_Stock_0050401c;
    }
    SetDlgItemTextA(param_1,0x4d7,pcVar10);
    CheckDlgButton(param_1,0x48d,(uint)(DAT_0051880c != '\0'));
    iVar5 = 0;
    if (0 < DAT_0058453c) {
      iVar8 = 0;
      iVar3 = DAT_00586a1c;
      do {
        if ((DAT_0051880c == '\0') || (*(float *)(iVar8 + 0x262 + iVar3) != 0.0)) {
          thunk_FUN_00481a20(param_1,0xc82,iVar8 + iVar3);
          iVar3 = DAT_00586a1c;
        }
        iVar5 = iVar5 + 1;
        iVar8 = iVar8 + 0x266;
      } while (iVar5 < DAT_0058453c);
    }
    DAT_0050262c = 0;
    DAT_00502628 = 0xffffffff;
    DAT_00502628 = thunk_FUN_0047fb20(param_1,0xc82,0,'\x01');
    SendDlgItemMessageA(param_1,0xc82,0x186,DAT_0050262c,0);
    return 1;
  }
  switch((uint)param_3 >> 0x10) {
  case 1:
    DAT_0050262c = SendDlgItemMessageA(param_1,0xc82,0x188,0,0);
    DAT_00502628 = thunk_FUN_0047fb20(param_1,0xc82,DAT_0050262c,'\x01');
    goto LAB_00481e90;
  case 2:
    DAT_0050262c = SendDlgItemMessageA(param_1,0xc82,0x188,0,0);
    DAT_00502628 = thunk_FUN_0047fb20(param_1,0xc82,DAT_0050262c,'\x01');
    if (((DAT_00518808 == 0xc82) && (-1 < DAT_00502628)) && (DAT_00502628 < DAT_0058453c)) {
      SendMessageA(param_1,0x111,0x274c,0);
      break;
    }
    goto LAB_00481e90;
  case 4:
    DAT_00518808 = (uint)param_3 & 0xffff;
    break;
  case 5:
    SendDlgItemMessageA(param_1,(int)param_3,0x186,0xffffffff,0);
  }
LAB_00481e90:
  uVar2 = (uint)param_3 & 0xffff;
  if (uVar2 < 0x4b1) {
    if (uVar2 == 0x4b0) {
      DAT_00502644 = 2;
      SetWindowTextA(param_1,s_Hop_Pick___Whole_Hops_00504870);
      SendDlgItemMessageA(param_1,0xc82,0x184,0,0);
      iVar5 = 0;
      if (0 < DAT_0058453c) {
        iVar8 = 0;
        iVar3 = DAT_00586a1c;
        do {
          if ((((DAT_0051880c == '\0') || (*(float *)(iVar8 + 0x262 + iVar3) != 0.0)) &&
              (DAT_00502644 == 2)) && ((*(byte *)(iVar8 + 0x51 + iVar3) & 0xf0) == 0)) {
            thunk_FUN_00481a20(param_1,0xc82,iVar8 + iVar3);
            iVar3 = DAT_00586a1c;
          }
          iVar5 = iVar5 + 1;
          iVar8 = iVar8 + 0x266;
        } while (iVar5 < DAT_0058453c);
      }
      DAT_0050262c = 0;
      SendDlgItemMessageA(param_1,0xc82,0x186,0,0);
      goto LAB_0048209c;
    }
    if (uVar2 < 0x1a0) {
      if (uVar2 == 0x19f) {
        WinHelpA(param_1,&DAT_00584e80,1,0x2af9);
        return 0;
      }
      if (uVar2 != 1) {
        if (uVar2 != 2) {
          return 0;
        }
        thunk_FUN_00475230();
        EndDialog(param_1,-1);
        return 0;
      }
      goto LAB_0048238a;
    }
    if (uVar2 != 0x48d) {
      return 0;
    }
    SendDlgItemMessageA(param_1,0xc82,0x184,0,0);
    DAT_0051880c = DAT_0051880c == '\0';
    iVar5 = 0;
    if (0 < DAT_0058453c) {
      iVar6 = 0;
      iVar3 = DAT_00586a1c;
      iVar8 = DAT_00502644;
      do {
        if ((DAT_0051880c != '\0') && (*(float *)(iVar6 + 0x262 + iVar3) == 0.0)) goto LAB_00482062;
        if (iVar8 == 1) {
LAB_00482045:
          thunk_FUN_00481a20(param_1,0xc82,iVar3 + iVar6);
          iVar3 = DAT_00586a1c;
          iVar8 = DAT_00502644;
        }
        else {
          if (iVar8 == 2) {
            if ((*(byte *)(iVar6 + 0x51 + iVar3) & 0xf0) != 0) goto LAB_00482062;
            goto LAB_00482045;
          }
          if (iVar8 == 3) {
            if ((*(byte *)(iVar6 + 0x51 + iVar3) & 0xf0) == 0x10) goto LAB_00482045;
          }
          else if ((iVar8 == 4) && ((*(byte *)(iVar6 + 0x51 + iVar3) & 0xf0) == 0x20))
          goto LAB_00482045;
        }
LAB_00482062:
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x266;
        pcVar4 = SendDlgItemMessageA_exref;
      } while (iVar5 < DAT_0058453c);
    }
  }
  else {
    if (0x1008 < uVar2) {
      if (uVar2 != 0x274c) {
        return 0;
      }
LAB_0048238a:
      if (DAT_00502628 != -1) {
        puVar7 = (undefined4 *)(DAT_00586a1c + DAT_00502628 * 0x266);
        puVar9 = &DAT_00585920;
        for (iVar5 = 0x99; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        }
        *(undefined2 *)puVar9 = *(undefined2 *)puVar7;
        if (DAT_00585b86 < 1) {
          DAT_00585b86 = 6;
        }
        if (DAT_00585b88 <= 0.0) {
          DAT_00585b88 = DAT_00502660;
        }
        if ((char)DAT_00585b90 == '\0') {
          DAT_00585b90._0_1_ = '\x02';
        }
        DAT_00585b8c = DAT_00585957;
        switch(DAT_00502374 & 0xff) {
        case 0:
        case 1:
          pHVar1 = (HINSTANCE)GetWindowLongA(param_1,-6);
          DialogBoxParamA(pHVar1,s_HOPSHORTTIMEDIALOG_004ffed4,param_1,(DLGPROC)&LAB_004019d8,0);
          SendDlgItemMessageA(param_1,0xc82,0x186,DAT_0050262c,0);
          return 0;
        case 3:
          pHVar1 = (HINSTANCE)GetWindowLongA(param_1,-6);
          if (DAT_00517c9c == '\0') {
            pcVar10 = s_HOPIBUFROMWIEGHTDIALOG1_00504800;
          }
          else {
            pcVar10 = s_HOPIBUFROMWIEGHTDIALOG_0050481c;
          }
          DialogBoxParamA(pHVar1,pcVar10,param_1,(DLGPROC)&LAB_00401a8c,0);
          SendDlgItemMessageA(param_1,0xc82,0x186,DAT_0050262c,0);
          return 0;
        case 4:
          puVar7 = &DAT_00585920;
          puVar9 = &DAT_005856a0;
          for (iVar5 = 0x99; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar9 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 1;
          }
          *(undefined2 *)puVar9 = *(undefined2 *)puVar7;
          thunk_FUN_00475230();
          EndDialog(param_1,1);
        }
      }
      return 0;
    }
    if (uVar2 != 0x1008) {
      if (uVar2 == 0x4b1) {
        DAT_00502644 = 3;
        SetWindowTextA(param_1,s_Hop_Pick___Plug_Hops_00504838);
        SendDlgItemMessageA(param_1,0xc82,0x184,0,0);
        iVar5 = 0;
        if (0 < DAT_0058453c) {
          iVar8 = 0;
          iVar3 = DAT_00586a1c;
          do {
            if (((DAT_0051880c == '\0') || (*(float *)(iVar8 + 0x262 + iVar3) != 0.0)) &&
               ((DAT_00502644 == 3 && ((*(byte *)(iVar8 + 0x51 + iVar3) & 0xf0) == 0x10)))) {
              thunk_FUN_00481a20(param_1,0xc82,iVar8 + iVar3);
              iVar3 = DAT_00586a1c;
            }
            iVar5 = iVar5 + 1;
            iVar8 = iVar8 + 0x266;
          } while (iVar5 < DAT_0058453c);
        }
      }
      else {
        if (uVar2 != 0x4b2) {
          return 0;
        }
        DAT_00502644 = 4;
        SetWindowTextA(param_1,s_Hop_Pick___Pellet_Hops_00504854);
        SendDlgItemMessageA(param_1,0xc82,0x184,0,0);
        iVar5 = 0;
        if (0 < DAT_0058453c) {
          iVar8 = 0;
          iVar3 = DAT_00586a1c;
          do {
            if (((DAT_0051880c == '\0') || (*(float *)(iVar8 + 0x262 + iVar3) != 0.0)) &&
               ((DAT_00502644 == 4 && ((*(byte *)(iVar8 + 0x51 + iVar3) & 0xf0) == 0x20)))) {
              thunk_FUN_00481a20(param_1,0xc82,iVar8 + iVar3);
              iVar3 = DAT_00586a1c;
            }
            iVar5 = iVar5 + 1;
            iVar8 = iVar8 + 0x266;
          } while (iVar5 < DAT_0058453c);
        }
      }
      DAT_0050262c = 0;
      SendDlgItemMessageA(param_1,0xc82,0x186,0,0);
      goto LAB_0048209c;
    }
    DAT_00502644 = 1;
    SetWindowTextA(param_1,s_Hop_Pick___All_Hops_0050488c);
    SendDlgItemMessageA(param_1,0xc82,0x184,0,0);
    iVar5 = 0;
    if (0 < DAT_0058453c) {
      iVar8 = 0;
      iVar3 = DAT_00586a1c;
      do {
        if ((DAT_0051880c == '\0') || (*(float *)(iVar8 + 0x262 + iVar3) != 0.0)) {
          thunk_FUN_00481a20(param_1,0xc82,iVar3 + iVar8);
          iVar3 = DAT_00586a1c;
        }
        iVar5 = iVar5 + 1;
        iVar8 = iVar8 + 0x266;
      } while (iVar5 < DAT_0058453c);
    }
  }
  DAT_0050262c = 0;
  (*pcVar4)(param_1,0xc82,0x186,0,0);
LAB_0048209c:
  DAT_00502628 = thunk_FUN_0047fb20(param_1,0xc82,DAT_0050262c,'\x01');
  return 0;
}

