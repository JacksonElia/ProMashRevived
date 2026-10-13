/* Address: 004e0f10; Ghidra reconstructed reference code. */

undefined4 FUN_004e0f10(HWND param_1,undefined4 param_2,HDC param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0x118;
  local_4 = 0x118;
  local_18 = 0x3f;
  local_14 = 0x5f;
  local_10 = 0xe6;
  local_8 = 0x140;
  switch(param_2) {
  case 0x110:
    CheckDlgButton(param_1,0x1008,1);
    DAT_005097dc = 1;
    SetWindowTextA(param_1,s_Yeast_Pick___All_Yeast_00509f00);
    thunk_FUN_004dcdf0();
    thunk_FUN_004dce30();
    SendDlgItemMessageA(param_1,0x138f,0x192,6,(LPARAM)&local_18);
    CheckDlgButton(param_1,0x48d,(uint)(DAT_0051c278 != '\0'));
    iVar3 = 0;
    if (0 < DAT_0051c5b8) {
      iVar2 = 0;
      iVar4 = DAT_0051c5bc;
      do {
        if ((DAT_0051c278 == '\0') || (*(float *)(iVar2 + 0x1c3 + iVar4) != 0.0)) {
          thunk_FUN_004df4f0(param_1,0x138f,iVar2 + iVar4);
          iVar4 = DAT_0051c5bc;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0x1d4;
      } while (iVar3 < DAT_0051c5b8);
    }
    DAT_005097d8 = 0;
    DAT_005097d4 = thunk_FUN_004dd3d0(param_1,0x138f,0,'\x01');
    SendDlgItemMessageA(param_1,0x138f,0x186,DAT_005097d8,0);
    return 1;
  case 0x111:
    break;
  default:
    goto switchD_004e0f60_caseD_112;
  case 0x134:
    SetTextColor(param_3,DAT_005023b4);
    SetBkColor(param_3,DAT_005023b0);
    return DAT_00583cc4;
  }
  switch((uint)param_3 >> 0x10) {
  case 1:
    DAT_005097d8 = SendDlgItemMessageA(param_1,0x138f,0x188,0,0);
    DAT_005097d4 = thunk_FUN_004dd3d0(param_1,0x138f,DAT_005097d8,'\x01');
    goto LAB_004e10cc;
  case 2:
    DAT_005097d8 = SendDlgItemMessageA(param_1,0x138f,0x188,0,0);
    DAT_005097d4 = thunk_FUN_004dd3d0(param_1,0x138f,DAT_005097d8,'\x01');
    if (((DAT_0051c274 == 0x138f) && (-1 < DAT_005097d4)) && (DAT_005097d4 < DAT_0051c5b8)) {
      SendMessageA(param_1,0x111,0x274c,0);
      break;
    }
    goto LAB_004e10cc;
  case 4:
    DAT_0051c274 = (uint)param_3 & 0xffff;
    break;
  case 5:
    SendDlgItemMessageA(param_1,(int)param_3,0x186,0xffffffff,0);
  }
LAB_004e10cc:
  uVar1 = (uint)param_3 & 0xffff;
  if (uVar1 < 0x566) {
    if (uVar1 == 0x565) {
      SetWindowTextA(param_1,s_Yeast_Pick___Lager_Yeast_00509ec4);
      DAT_005097dc = 3;
      SendDlgItemMessageA(param_1,0x138f,0x184,0,0);
      iVar3 = 0;
      if (DAT_0051c5b8 < 1) {
        return 0;
      }
      iVar4 = 0;
      do {
        if ((*(char *)(iVar4 + 0x87 + DAT_0051c5bc) == '\x01') &&
           ((DAT_0051c278 == '\0' || (*(float *)(iVar4 + DAT_0051c5bc + 0x1c3) != 0.0)))) {
          thunk_FUN_004df4f0(param_1,0x138f,iVar4 + DAT_0051c5bc);
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x1d4;
      } while (iVar3 < DAT_0051c5b8);
      return 0;
    }
    if (0x19f < uVar1) {
      if (uVar1 != 0x48d) {
        if (uVar1 != 0x564) {
          return 0;
        }
        SetWindowTextA(param_1,s_Yeast_Pick___Ale_Yeast_00509ee4);
        DAT_005097dc = 2;
        SendDlgItemMessageA(param_1,0x138f,0x184,0,0);
        iVar3 = 0;
        if (DAT_0051c5b8 < 1) {
          return 0;
        }
        iVar4 = 0;
        do {
          if ((*(char *)(iVar4 + 0x87 + DAT_0051c5bc) == '\0') &&
             ((DAT_0051c278 == '\0' || (*(float *)(iVar4 + DAT_0051c5bc + 0x1c3) != 0.0)))) {
            thunk_FUN_004df4f0(param_1,0x138f,iVar4 + DAT_0051c5bc);
          }
          iVar3 = iVar3 + 1;
          iVar4 = iVar4 + 0x1d4;
        } while (iVar3 < DAT_0051c5b8);
        return 0;
      }
      DAT_0051c278 = DAT_0051c278 == '\0';
      SendDlgItemMessageA(param_1,0x138f,0x184,0,0);
      iVar3 = 0;
      if (0 < DAT_0051c5b8) {
        iVar5 = 0;
        iVar4 = DAT_0051c5bc;
        iVar2 = DAT_005097dc;
        do {
          if (iVar2 == 1) {
LAB_004e131b:
            if ((DAT_0051c278 == '\0') || (*(float *)(iVar5 + 0x1c3 + iVar4) != 0.0)) {
              thunk_FUN_004df4f0(param_1,0x138f,iVar5 + iVar4);
              iVar4 = DAT_0051c5bc;
              iVar2 = DAT_005097dc;
            }
          }
          else if (iVar2 == 2) {
            if (*(char *)(iVar5 + 0x87 + iVar4) == '\0') goto LAB_004e131b;
          }
          else if (iVar2 == 3) {
            if (*(char *)(iVar5 + 0x87 + iVar4) == '\x01') goto LAB_004e131b;
          }
          else if (iVar2 == 4) {
            if (*(char *)(iVar5 + 0x87 + iVar4) == '\x02') goto LAB_004e131b;
          }
          else if ((iVar2 == 5) && (*(char *)(iVar5 + 0x87 + iVar4) == '\x03')) goto LAB_004e131b;
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0x1d4;
        } while (iVar3 < DAT_0051c5b8);
      }
      DAT_005097d8 = 0;
      SendDlgItemMessageA(param_1,0x138f,0x186,0,0);
      return 0;
    }
    if (uVar1 == 0x19f) {
      WinHelpA(param_1,&DAT_00584e80,1,0x2afa);
      return 0;
    }
    if (uVar1 != 1) {
      if (uVar1 != 2) {
        return 0;
      }
      thunk_FUN_004dceb0();
      EndDialog(param_1,-1);
      return 0;
    }
  }
  else {
    if (uVar1 < 0x1009) {
      if (uVar1 == 0x1008) {
        SetWindowTextA(param_1,s_Yeast_Pick___All_Yeast_00509f00);
        DAT_005097dc = 1;
        SendDlgItemMessageA(param_1,0x138f,0x184,0,0);
        iVar3 = 0;
        if (DAT_0051c5b8 < 1) {
          return 0;
        }
        iVar2 = 0;
        iVar4 = DAT_0051c5bc;
        do {
          if ((DAT_0051c278 == '\0') || (*(float *)(iVar2 + 0x1c3 + iVar4) != 0.0)) {
            thunk_FUN_004df4f0(param_1,0x138f,iVar2 + iVar4);
            iVar4 = DAT_0051c5bc;
          }
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x1d4;
        } while (iVar3 < DAT_0051c5b8);
        return 0;
      }
      if (uVar1 == 0x566) {
        SetWindowTextA(param_1,s_Yeast_Pick___Wine_Yeast_00509e84);
        DAT_005097dc = 4;
        SendDlgItemMessageA(param_1,0x138f,0x184,0,0);
        iVar3 = 0;
        if (DAT_0051c5b8 < 1) {
          return 0;
        }
        iVar4 = 0;
        do {
          if ((*(char *)(iVar4 + 0x87 + DAT_0051c5bc) == '\x02') &&
             ((DAT_0051c278 == '\0' || (*(float *)(iVar4 + DAT_0051c5bc + 0x1c3) != 0.0)))) {
            thunk_FUN_004df4f0(param_1,0x138f,iVar4 + DAT_0051c5bc);
          }
          iVar3 = iVar3 + 1;
          iVar4 = iVar4 + 0x1d4;
        } while (iVar3 < DAT_0051c5b8);
        return 0;
      }
      if (uVar1 != 0x567) {
        return 0;
      }
      SetWindowTextA(param_1,s_Yeast_Pick___Champagne_Yeast_00509ea0);
      DAT_005097dc = 5;
      SendDlgItemMessageA(param_1,0x138f,0x184,0,0);
      iVar3 = 0;
      if (DAT_0051c5b8 < 1) {
        return 0;
      }
      iVar4 = 0;
      do {
        iVar2 = DAT_0051c5bc + iVar4;
        if ((*(char *)(iVar2 + 0x87) == '\x03') &&
           ((DAT_0051c278 == '\0' || (*(float *)(iVar2 + 0x1c3) != 0.0)))) {
          thunk_FUN_004df4f0(param_1,0x138f,iVar2);
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x1d4;
      } while (iVar3 < DAT_0051c5b8);
      return 0;
    }
    if (uVar1 != 0x274c) {
      return 0;
    }
  }
  if (DAT_005097d4 != -1) {
    puVar6 = (undefined4 *)(DAT_0051c5bc + DAT_005097d4 * 0x1d4);
    puVar7 = &DAT_005876a0;
    for (iVar3 = 0x75; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
  }
  thunk_FUN_004dceb0();
  EndDialog(param_1,DAT_005097d4);
switchD_004e0f60_caseD_112:
  return 0;
}

