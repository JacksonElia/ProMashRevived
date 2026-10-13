/* Address: 00456cb0; Ghidra reconstructed reference code. */

undefined4 FUN_00456cb0(HWND param_1,undefined4 param_2,HDC param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0x72;
  local_8 = 0x9e;
  local_4 = 0x10e;
  switch(param_2) {
  case 0x110:
    CheckDlgButton(param_1,0x1008,1);
    DAT_005017ac = 1;
    SetWindowTextA(param_1,s_Extra_Ingredients_Pick___All_Typ_00502320);
    thunk_FUN_00452b80();
    thunk_FUN_00452bf0();
    SendDlgItemMessageA(param_1,0x1421,0x192,3,(LPARAM)&local_c);
    CheckDlgButton(param_1,0x48d,(uint)(DAT_00515c80 != '\0'));
    iVar3 = 0;
    if (0 < DAT_00589878) {
      iVar2 = 0;
      iVar5 = DAT_00589864;
      do {
        if ((DAT_00515c80 == '\0') || (*(float *)(iVar2 + 0x3f + iVar5) != 0.0)) {
          thunk_FUN_00455130(param_1,0x1421,iVar2 + iVar5);
          iVar5 = DAT_00589864;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0x241;
      } while (iVar3 < DAT_00589878);
    }
    DAT_005017a8 = 0;
    DAT_005017a4 = thunk_FUN_00452c70(param_1,0x1421,0,'\x01');
    SendDlgItemMessageA(param_1,0x1421,0x186,DAT_005017a8,0);
    return 1;
  case 0x111:
    break;
  default:
    goto switchD_00456ceb_caseD_112;
  case 0x134:
    SetTextColor(param_3,DAT_005023b4);
    SetBkColor(param_3,DAT_005023b0);
    return DAT_00583cc4;
  }
  switch((uint)param_3 >> 0x10) {
  case 1:
    DAT_005017a8 = SendDlgItemMessageA(param_1,0x1421,0x188,0,0);
    DAT_005017a4 = thunk_FUN_00452c70(param_1,0x1421,DAT_005017a8,'\x01');
    goto LAB_00456e54;
  case 2:
    DAT_005017a8 = SendDlgItemMessageA(param_1,0x1421,0x188,0,0);
    DAT_005017a4 = thunk_FUN_00452c70(param_1,0x1421,DAT_005017a8,'\x01');
    if (((DAT_00515c7c == 0x1421) && (-1 < DAT_005017a4)) && (DAT_005017a4 < DAT_00589878)) {
      SendMessageA(param_1,0x111,0x274c,0);
      break;
    }
    goto LAB_00456e54;
  case 4:
    DAT_00515c7c = (uint)param_3 & 0xffff;
    break;
  case 5:
    SendDlgItemMessageA(param_1,(int)param_3,0x186,0xffffffff,0);
  }
LAB_00456e54:
  uVar1 = (uint)param_3 & 0xffff;
  if (uVar1 < 0x56a) {
    if (uVar1 == 0x569) {
      DAT_005017ac = 4;
      SetWindowTextA(param_1,s_Extra_Ingredients_Pick___Coffee_005022a8);
      SendDlgItemMessageA(param_1,0x1421,0x184,0,0);
      iVar3 = 0;
      if (0 < DAT_00589878) {
        iVar5 = 0;
        do {
          iVar2 = DAT_00589864 + iVar5;
          if ((*(char *)(iVar2 + 0x37) == '\x02') &&
             ((DAT_00515c80 == '\0' || (*(float *)(iVar2 + 0x3f) != 0.0)))) {
            thunk_FUN_00455130(param_1,0x1421,iVar2);
          }
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0x241;
        } while (iVar3 < DAT_00589878);
        return 0;
      }
    }
    else if (uVar1 < 0x48e) {
      if (uVar1 == 0x48d) {
        DAT_00515c80 = DAT_00515c80 == '\0';
        SendDlgItemMessageA(param_1,0x1421,0x184,0,0);
        iVar3 = 0;
        if (0 < DAT_00589878) {
          iVar4 = 0;
          iVar5 = DAT_00589864;
          iVar2 = DAT_005017ac;
          do {
            if (iVar2 == 1) {
LAB_00457014:
              if ((DAT_00515c80 == '\0') || (*(float *)(iVar4 + 0x3f + iVar5) != 0.0)) {
                thunk_FUN_00455130(param_1,0x1421,iVar5 + iVar4);
                iVar5 = DAT_00589864;
                iVar2 = DAT_005017ac;
              }
            }
            else if (iVar2 == 2) {
              if (*(char *)(iVar4 + 0x37 + iVar5) == '\0') goto LAB_00457014;
            }
            else if (iVar2 == 3) {
              if (*(char *)(iVar4 + 0x37 + iVar5) == '\x01') goto LAB_00457014;
            }
            else if (iVar2 == 4) {
              if (*(char *)(iVar4 + 0x37 + iVar5) == '\x02') goto LAB_00457014;
            }
            else if (iVar2 == 5) {
              if (*(char *)(iVar4 + 0x37 + iVar5) == '\x04') goto LAB_00457014;
            }
            else if (iVar2 == 6) {
              if (*(char *)(iVar4 + 0x37 + iVar5) == '\x03') goto LAB_00457014;
            }
            else if ((iVar2 == 7) && (*(char *)(iVar4 + 0x37 + iVar5) == '\x05')) goto LAB_00457014;
            iVar3 = iVar3 + 1;
            iVar4 = iVar4 + 0x241;
          } while (iVar3 < DAT_00589878);
        }
        DAT_005017a8 = 0;
        SendDlgItemMessageA(param_1,0x1421,0x186,0,0);
        return 0;
      }
      if (uVar1 == 1) {
LAB_00457419:
        if (DAT_005017a4 != -1) {
          puVar6 = (undefined4 *)(DAT_00589864 + DAT_005017a4 * 0x241);
          puVar7 = &DAT_00586780;
          for (iVar3 = 0x90; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
        }
        thunk_FUN_00452bc0();
        EndDialog(param_1,DAT_005017a4);
        return 0;
      }
      if (uVar1 == 2) {
        thunk_FUN_00452bc0();
        EndDialog(param_1,-1);
        return 0;
      }
      if (uVar1 == 0x19f) {
        WinHelpA(param_1,&DAT_00584e80,1,0x2aff);
        return 0;
      }
    }
    else if (uVar1 == 0x567) {
      DAT_005017ac = 2;
      SetWindowTextA(param_1,s_Extra_Ingredients_Pick___Spices_005022d0);
      SendDlgItemMessageA(param_1,0x1421,0x184,0,0);
      iVar3 = 0;
      if (0 < DAT_00589878) {
        iVar5 = 0;
        do {
          if ((*(char *)(iVar5 + 0x37 + DAT_00589864) == '\0') &&
             ((DAT_00515c80 == '\0' || (*(float *)(iVar5 + DAT_00589864 + 0x3f) != 0.0)))) {
            thunk_FUN_00455130(param_1,0x1421,iVar5 + DAT_00589864);
          }
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0x241;
        } while (iVar3 < DAT_00589878);
        return 0;
      }
    }
    else if (uVar1 == 0x568) {
      DAT_005017ac = 3;
      SetWindowTextA(param_1,s_Extra_Ingredients_Pick___Fruits_005022f8);
      SendDlgItemMessageA(param_1,0x1421,0x184,0,0);
      iVar3 = 0;
      if (0 < DAT_00589878) {
        iVar5 = 0;
        do {
          if ((*(char *)(iVar5 + 0x37 + DAT_00589864) == '\x01') &&
             ((DAT_00515c80 == '\0' || (*(float *)(iVar5 + DAT_00589864 + 0x3f) != 0.0)))) {
            thunk_FUN_00455130(param_1,0x1421,iVar5 + DAT_00589864);
          }
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0x241;
        } while (iVar3 < DAT_00589878);
        return 0;
      }
    }
  }
  else if (uVar1 < 0x1009) {
    if (uVar1 == 0x1008) {
      DAT_005017ac = 1;
      SetWindowTextA(param_1,s_Extra_Ingredients_Pick___All_Typ_00502320);
      SendDlgItemMessageA(param_1,0x1421,0x184,0,0);
      iVar3 = 0;
      if (0 < DAT_00589878) {
        iVar2 = 0;
        iVar5 = DAT_00589864;
        do {
          if ((DAT_00515c80 == '\0') || (*(float *)(iVar2 + 0x3f + iVar5) != 0.0)) {
            thunk_FUN_00455130(param_1,0x1421,iVar5 + iVar2);
            iVar5 = DAT_00589864;
          }
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x241;
        } while (iVar3 < DAT_00589878);
        return 0;
      }
    }
    else if (uVar1 == 0x56a) {
      DAT_005017ac = 5;
      SetWindowTextA(param_1,s_Extra_Ingredients_Pick___Fining_00502254);
      SendDlgItemMessageA(param_1,0x1421,0x184,0,0);
      iVar3 = 0;
      if (0 < DAT_00589878) {
        iVar5 = 0;
        do {
          if ((*(char *)(iVar5 + 0x37 + DAT_00589864) == '\x04') &&
             ((DAT_00515c80 == '\0' || (*(float *)(iVar5 + DAT_00589864 + 0x3f) != 0.0)))) {
            thunk_FUN_00455130(param_1,0x1421,iVar5 + DAT_00589864);
          }
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0x241;
        } while (iVar3 < DAT_00589878);
        return 0;
      }
    }
    else if (uVar1 == 0x56b) {
      DAT_005017ac = 7;
      SetWindowTextA(param_1,s_Extra_Ingredients_Pick___Other_T_0050227c);
      SendDlgItemMessageA(param_1,0x1421,0x184,0,0);
      iVar3 = 0;
      if (0 < DAT_00589878) {
        iVar5 = 0;
        do {
          if ((*(char *)(iVar5 + 0x37 + DAT_00589864) == '\x05') &&
             ((DAT_00515c80 == '\0' || (*(float *)(iVar5 + DAT_00589864 + 0x3f) != 0.0)))) {
            thunk_FUN_00455130(param_1,0x1421,iVar5 + DAT_00589864);
          }
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0x241;
        } while (iVar3 < DAT_00589878);
        return 0;
      }
    }
  }
  else if (uVar1 == 0x100c) {
    DAT_005017ac = 6;
    SetWindowTextA(param_1,s_Extra_Ingredients_Pick___Other_T_0050227c);
    SendDlgItemMessageA(param_1,0x1421,0x184,0,0);
    iVar3 = 0;
    if (0 < DAT_00589878) {
      iVar5 = 0;
      do {
        if ((*(char *)(iVar5 + 0x37 + DAT_00589864) == '\x03') &&
           ((DAT_00515c80 == '\0' || (*(float *)(iVar5 + DAT_00589864 + 0x3f) != 0.0)))) {
          thunk_FUN_00455130(param_1,0x1421,iVar5 + DAT_00589864);
        }
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 0x241;
      } while (iVar3 < DAT_00589878);
    }
  }
  else if (uVar1 == 0x274c) goto LAB_00457419;
switchD_00456ceb_caseD_112:
  return 0;
}

