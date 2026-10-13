/* Address: 00453ef0; Ghidra reconstructed reference code. */

undefined4 FUN_00453ef0(HWND param_1,undefined4 param_2,HDC param_3,HWND param_4)

{
  HWND pHVar1;
  uint uVar2;
  int iVar3;
  
  switch(param_2) {
  case 0x110:
    CheckDlgButton(param_1,0x1460,0);
    CheckDlgButton(param_1,0x145f,0);
    CheckDlgButton(param_1,0x145e,0);
    CheckDlgButton(param_1,0x1461,0);
    CheckDlgButton(param_1,0x145d,0);
    CheckDlgButton(param_1,0x145a,0);
    CheckDlgButton(param_1,0x1459,0);
    CheckDlgButton(param_1,0x1466,0);
    CheckDlgButton(param_1,0x1457,0);
    CheckDlgButton(param_1,0x1458,0);
    CheckDlgButton(param_1,0x1456,0);
    CheckDlgButton(param_1,0x1455,0);
    CheckDlgButton(param_1,0x1454,0);
    CheckDlgButton(param_1,0x1462,0);
    CheckDlgButton(param_1,0x1463,0);
    CheckDlgButton(param_1,0x1464,0);
    CheckDlgButton(param_1,0x1465,0);
    SetDlgItemTextA(param_1,0x1407,(LPCSTR)&DAT_00586780);
    switch(DAT_005867b7) {
    case 0:
      iVar3 = 0x1460;
      break;
    case 1:
      iVar3 = 0x145f;
      break;
    case 2:
      iVar3 = 0x145e;
      break;
    case 3:
      iVar3 = 0x145d;
      break;
    case 4:
      iVar3 = 0x1461;
      break;
    case 5:
      iVar3 = 0x1467;
      break;
    default:
      goto switchD_00453fe7_default;
    }
    CheckDlgButton(param_1,iVar3,1);
switchD_00453fe7_default:
    thunk_FUN_00452280(param_1,0x145c,DAT_005867b8,&DAT_004ffa78);
    uVar2 = DAT_005867bc & 0xff;
    if (uVar2 == 0) {
      iVar3 = 0x145a;
LAB_0045406d:
      CheckDlgButton(param_1,iVar3,1);
    }
    else {
      if (uVar2 == 1) {
        iVar3 = 0x1459;
        goto LAB_0045406d;
      }
      if (uVar2 == 2) {
        iVar3 = 0x1466;
        goto LAB_0045406d;
      }
    }
    uVar2 = DAT_005867bc >> 8 & 0xff;
    if (uVar2 == 0) {
      iVar3 = 0x1458;
LAB_0045408f:
      CheckDlgButton(param_1,iVar3,1);
    }
    else if (uVar2 == 1) {
      iVar3 = 0x1457;
      goto LAB_0045408f;
    }
    switch(DAT_005867bc >> 0x10 & 0xff) {
    case 0:
      iVar3 = 0x1456;
      break;
    case 1:
      iVar3 = 0x1455;
      break;
    case 2:
      iVar3 = 0x1454;
      break;
    case 3:
      iVar3 = 0x1462;
      break;
    case 4:
      iVar3 = 0x1463;
      break;
    case 5:
      iVar3 = 0x1464;
      break;
    case 6:
      iVar3 = 0x1465;
      break;
    default:
      goto switchD_0045409e_default;
    }
    CheckDlgButton(param_1,iVar3,1);
switchD_0045409e_default:
    SetDlgItemTextA(param_1,0x1453,&DAT_005867c3);
    SetDlgItemTextA(param_1,0x1452,&DAT_005868c2);
    return 1;
  case 0x111:
    uVar2 = (uint)param_3 & 0xffff;
    if (uVar2 < 0x145f) {
      if (uVar2 == 0x145e) {
        CheckDlgButton(param_1,0x1460,0);
        CheckDlgButton(param_1,0x145f,0);
        CheckDlgButton(param_1,0x145e,1);
        CheckDlgButton(param_1,0x1461,0);
        CheckDlgButton(param_1,0x145d,0);
        CheckDlgButton(param_1,0x1467,0);
        DAT_005867b7 = 2;
        return 0;
      }
      if (uVar2 < 0x1457) {
        if (uVar2 == 0x1456) {
          CheckDlgButton(param_1,0x1456,1);
          CheckDlgButton(param_1,0x1455,0);
          CheckDlgButton(param_1,0x1454,0);
          CheckDlgButton(param_1,0x1462,0);
          CheckDlgButton(param_1,0x1463,0);
          CheckDlgButton(param_1,0x1464,0);
          CheckDlgButton(param_1,0x1465,0);
          DAT_005867bc._0_3_ = (uint3)(ushort)DAT_005867bc;
          return 0;
        }
        if (uVar2 < 0x1a0) {
          if (uVar2 == 0x19f) {
            WinHelpA(param_1,&DAT_00584e80,1,0x1f4d);
            return 0;
          }
          if (uVar2 == 2) {
            EndDialog(param_1,0);
            return 0;
          }
          if (uVar2 == 0x19e) {
            thunk_FUN_00453510(param_1,0x586780);
            return 0;
          }
        }
        else {
          if (uVar2 == 0x1454) {
            CheckDlgButton(param_1,0x1456,0);
            CheckDlgButton(param_1,0x1455,0);
            CheckDlgButton(param_1,0x1454,1);
            CheckDlgButton(param_1,0x1462,0);
            CheckDlgButton(param_1,0x1463,0);
            CheckDlgButton(param_1,0x1464,0);
            CheckDlgButton(param_1,0x1465,0);
            DAT_005867bc._0_3_ = CONCAT12(2,(ushort)DAT_005867bc);
            return 0;
          }
          if (uVar2 == 0x1455) {
            CheckDlgButton(param_1,0x1456,0);
            CheckDlgButton(param_1,0x1455,1);
            CheckDlgButton(param_1,0x1454,0);
            CheckDlgButton(param_1,0x1462,0);
            CheckDlgButton(param_1,0x1463,0);
            CheckDlgButton(param_1,0x1464,0);
            CheckDlgButton(param_1,0x1465,0);
            DAT_005867bc._0_3_ = CONCAT12(1,(ushort)DAT_005867bc);
            return 0;
          }
        }
      }
      else {
        switch(uVar2) {
        case 0x1457:
          CheckDlgButton(param_1,0x1457,1);
          CheckDlgButton(param_1,0x1458,0);
          DAT_005867bc._0_2_ = CONCAT11(1,(byte)DAT_005867bc);
          return 0;
        case 0x1458:
          CheckDlgButton(param_1,0x1457,0);
          CheckDlgButton(param_1,0x1458,1);
          DAT_005867bc._0_2_ = (ushort)(byte)DAT_005867bc;
          return 0;
        case 0x1459:
          CheckDlgButton(param_1,0x145a,0);
          CheckDlgButton(param_1,0x1466,0);
          CheckDlgButton(param_1,0x1459,1);
          DAT_005867bc = CONCAT31(DAT_005867bc._1_3_,1);
          return 0;
        case 0x145a:
          CheckDlgButton(param_1,0x145a,1);
          CheckDlgButton(param_1,0x1466,0);
          CheckDlgButton(param_1,0x1459,0);
          DAT_005867bc = DAT_005867bc & 0xffffff00;
          return 0;
        case 0x145d:
          CheckDlgButton(param_1,0x1460,0);
          CheckDlgButton(param_1,0x145f,0);
          CheckDlgButton(param_1,0x145e,0);
          CheckDlgButton(param_1,0x1461,0);
          CheckDlgButton(param_1,0x145d,1);
          CheckDlgButton(param_1,0x1467,0);
          DAT_005867b7 = 3;
          return 0;
        }
      }
    }
    else if (uVar2 < 0x274d) {
      if (uVar2 == 0x274c) {
        GetDlgItemTextA(param_1,0x1407,(LPSTR)&DAT_00586780,0x37);
        GetDlgItemTextA(param_1,0x1453,&DAT_005867c3,0x37);
        GetDlgItemTextA(param_1,0x1452,&DAT_005868c2,0x37);
        thunk_FUN_00452690(param_1,0x145c,&DAT_005867b8,0,200,3);
        EndDialog(param_1,1);
      }
      else {
        switch(uVar2) {
        case 0x145f:
          CheckDlgButton(param_1,0x1460,0);
          CheckDlgButton(param_1,0x145f,1);
          CheckDlgButton(param_1,0x145e,0);
          CheckDlgButton(param_1,0x1461,0);
          CheckDlgButton(param_1,0x145d,0);
          CheckDlgButton(param_1,0x1467,0);
          DAT_005867b7 = 1;
          return 0;
        case 0x1460:
          CheckDlgButton(param_1,0x1460,1);
          CheckDlgButton(param_1,0x145f,0);
          CheckDlgButton(param_1,0x145e,0);
          CheckDlgButton(param_1,0x1461,0);
          CheckDlgButton(param_1,0x145d,0);
          CheckDlgButton(param_1,0x1467,0);
          DAT_005867b7 = 0;
          return 0;
        case 0x1461:
          CheckDlgButton(param_1,0x1460,0);
          CheckDlgButton(param_1,0x145f,0);
          CheckDlgButton(param_1,0x145e,0);
          CheckDlgButton(param_1,0x1461,1);
          CheckDlgButton(param_1,0x145d,0);
          CheckDlgButton(param_1,0x1467,0);
          DAT_005867b7 = 4;
          return 0;
        case 0x1462:
          CheckDlgButton(param_1,0x1456,0);
          CheckDlgButton(param_1,0x1455,0);
          CheckDlgButton(param_1,0x1454,0);
          CheckDlgButton(param_1,0x1462,1);
          CheckDlgButton(param_1,0x1463,0);
          CheckDlgButton(param_1,0x1464,0);
          CheckDlgButton(param_1,0x1465,0);
          DAT_005867bc._0_3_ = CONCAT12(3,(ushort)DAT_005867bc);
          return 0;
        case 0x1463:
          CheckDlgButton(param_1,0x1456,0);
          CheckDlgButton(param_1,0x1455,0);
          CheckDlgButton(param_1,0x1454,0);
          CheckDlgButton(param_1,0x1462,0);
          CheckDlgButton(param_1,0x1463,1);
          CheckDlgButton(param_1,0x1464,0);
          CheckDlgButton(param_1,0x1465,0);
          DAT_005867bc._0_3_ = CONCAT12(4,(ushort)DAT_005867bc);
          return 0;
        case 0x1464:
          CheckDlgButton(param_1,0x1456,0);
          CheckDlgButton(param_1,0x1455,0);
          CheckDlgButton(param_1,0x1454,0);
          CheckDlgButton(param_1,0x1462,0);
          CheckDlgButton(param_1,0x1463,0);
          CheckDlgButton(param_1,0x1464,1);
          CheckDlgButton(param_1,0x1465,0);
          DAT_005867bc._0_3_ = CONCAT12(5,(ushort)DAT_005867bc);
          return 0;
        case 0x1465:
          CheckDlgButton(param_1,0x1456,0);
          CheckDlgButton(param_1,0x1455,0);
          CheckDlgButton(param_1,0x1454,0);
          CheckDlgButton(param_1,0x1462,0);
          CheckDlgButton(param_1,0x1463,0);
          CheckDlgButton(param_1,0x1464,0);
          CheckDlgButton(param_1,0x1465,1);
          DAT_005867bc._0_3_ = CONCAT12(6,(ushort)DAT_005867bc);
          return 0;
        case 0x1466:
          CheckDlgButton(param_1,0x145a,0);
          CheckDlgButton(param_1,0x1466,1);
          CheckDlgButton(param_1,0x1459,0);
          DAT_005867bc = CONCAT31(DAT_005867bc._1_3_,2);
          return 0;
        case 0x1467:
          CheckDlgButton(param_1,0x1460,0);
          CheckDlgButton(param_1,0x145f,0);
          CheckDlgButton(param_1,0x145e,0);
          CheckDlgButton(param_1,0x1461,0);
          CheckDlgButton(param_1,0x145d,0);
          CheckDlgButton(param_1,0x1467,1);
          DAT_005867b7 = 5;
          return 0;
        }
      }
    }
    break;
  case 0x115:
    pHVar1 = GetDlgItem(param_1,0x145b);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_004520e0(param_1,0x145c,&DAT_005867b8,0,200,1,5,(int)param_3,&DAT_004ffa78),
       DAT_005867b8 < 0)) {
      DAT_005867b8 = 0;
      thunk_FUN_00452280(param_1,0x145c,0,&DAT_004ffa78);
      return 0;
    }
    break;
  case 0x133:
    SetTextColor(param_3,DAT_005023ac);
    SetBkColor(param_3,DAT_005023a8);
    return DAT_0058454c;
  }
  return 0;
}

