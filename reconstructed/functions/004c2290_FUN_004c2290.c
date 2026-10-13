/* Address: 004c2290; Ghidra reconstructed reference code. */

undefined4 FUN_004c2290(HWND param_1,int param_2,ushort param_3)

{
  int iVar1;
  HWND pHVar2;
  code *pcVar3;
  bool bVar4;
  BOOL BVar5;
  UINT uCheck;
  
  if (param_2 == 0x10) {
LAB_004c22e2:
    EndDialog(param_1,0);
    return 0;
  }
  if (param_2 != 0x110) {
    if (param_2 != 0x111) {
      return 0;
    }
    if (0x522 < param_3) {
      switch(param_3) {
      case 0x523:
        DAT_00506df8 = 0.25;
        CheckDlgButton(param_1,0x51e,0);
        CheckDlgButton(param_1,0x521,0);
        CheckDlgButton(param_1,0x522,0);
        CheckDlgButton(param_1,0x523,1);
        return 0;
      default:
        return 0;
      case 0x53a:
        goto switchD_004c2566_caseD_53a;
      case 0x53d:
        DAT_00506e1b = DAT_00506e1b == 0;
        CheckDlgButton(param_1,0x53d,(uint)DAT_00506e1b);
        return 0;
      case 0x53e:
        bVar4 = (char)DAT_00506e1c == '\0';
        DAT_00506e1c = CONCAT31(DAT_00506e1c._1_3_,bVar4);
        CheckDlgButton(param_1,0x53e,(uint)bVar4);
        return 0;
      case 0x53f:
        bVar4 = DAT_00506e1c._1_1_ == '\0';
        DAT_00506e1c._0_2_ = CONCAT11(bVar4,(char)DAT_00506e1c);
        CheckDlgButton(param_1,0x53f,(uint)bVar4);
        return 0;
      case 0x541:
        bVar4 = DAT_00506e1c._2_1_ == '\0';
        DAT_00506e1c._0_3_ = CONCAT12(bVar4,(undefined2)DAT_00506e1c);
        CheckDlgButton(param_1,0x541,(uint)bVar4);
        return 0;
      case 0x542:
        DAT_00506e19 = DAT_00506e19 == 0;
        CheckDlgButton(param_1,0x542,(uint)DAT_00506e19);
        if (DAT_00506e19 == '\0') {
          if (DAT_00506e1a == 0) {
            BVar5 = 1;
            pHVar2 = GetDlgItem(param_1,0x51b);
            EnableWindow(pHVar2,BVar5);
            BVar5 = 1;
            pHVar2 = GetDlgItem(param_1,0x53b);
            EnableWindow(pHVar2,BVar5);
            BVar5 = 1;
            pHVar2 = GetDlgItem(param_1,0x51f);
            EnableWindow(pHVar2,BVar5);
            BVar5 = 1;
            pHVar2 = GetDlgItem(param_1,0x520);
            EnableWindow(pHVar2,BVar5);
          }
          BVar5 = 1;
          pHVar2 = GetDlgItem(param_1,0x541);
          EnableWindow(pHVar2,BVar5);
          BVar5 = 1;
          pHVar2 = GetDlgItem(param_1,0x53e);
          EnableWindow(pHVar2,BVar5);
          BVar5 = 1;
          pHVar2 = GetDlgItem(param_1,0x53d);
          EnableWindow(pHVar2,BVar5);
          return 0;
        }
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x51b);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x51f);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x520);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x53b);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x541);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x53e);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x53d);
        EnableWindow(pHVar2,BVar5);
        return 0;
      case 0x543:
        bVar4 = DAT_00506e1c._3_1_ == '\0';
        DAT_00506e1c = CONCAT13(bVar4,(undefined3)DAT_00506e1c);
        if (!bVar4) {
          if (DAT_00506e1a == 0) {
            BVar5 = 1;
            pHVar2 = GetDlgItem(param_1,0x51e);
            EnableWindow(pHVar2,BVar5);
            BVar5 = 1;
            pHVar2 = GetDlgItem(param_1,0x521);
            EnableWindow(pHVar2,BVar5);
            BVar5 = 1;
            pHVar2 = GetDlgItem(param_1,0x522);
            EnableWindow(pHVar2,BVar5);
            BVar5 = 1;
            pHVar2 = GetDlgItem(param_1,0x523);
            EnableWindow(pHVar2,BVar5);
            BVar5 = 1;
            pHVar2 = GetDlgItem(param_1,0x53c);
            EnableWindow(pHVar2,BVar5);
          }
          if (DAT_00506e19 == 0) {
            if (DAT_00506e1a == 0) {
              BVar5 = 1;
              pHVar2 = GetDlgItem(param_1,0x51b);
              EnableWindow(pHVar2,BVar5);
              BVar5 = 1;
              pHVar2 = GetDlgItem(param_1,0x53b);
              EnableWindow(pHVar2,BVar5);
              BVar5 = 1;
              pHVar2 = GetDlgItem(param_1,0x51f);
              EnableWindow(pHVar2,BVar5);
              BVar5 = 1;
              pHVar2 = GetDlgItem(param_1,0x520);
              EnableWindow(pHVar2,BVar5);
            }
            BVar5 = 1;
            pHVar2 = GetDlgItem(param_1,0x541);
            EnableWindow(pHVar2,BVar5);
            BVar5 = 1;
            pHVar2 = GetDlgItem(param_1,0x53e);
            EnableWindow(pHVar2,BVar5);
            BVar5 = 1;
            pHVar2 = GetDlgItem(param_1,0x53d);
            EnableWindow(pHVar2,BVar5);
          }
          BVar5 = 1;
          pHVar2 = GetDlgItem(param_1,0x515);
          EnableWindow(pHVar2,BVar5);
          BVar5 = 1;
          pHVar2 = GetDlgItem(param_1,0x53f);
          EnableWindow(pHVar2,BVar5);
          BVar5 = 1;
          pHVar2 = GetDlgItem(param_1,0x59f);
          EnableWindow(pHVar2,BVar5);
          BVar5 = 1;
          pHVar2 = GetDlgItem(param_1,0x542);
          EnableWindow(pHVar2,BVar5);
          return 0;
        }
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x542);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x51e);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x521);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x522);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x523);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x51b);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x515);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x51f);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x520);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x53b);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x53c);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x59f);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x541);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x53e);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x53d);
        EnableWindow(pHVar2,BVar5);
        BVar5 = 0;
        pHVar2 = GetDlgItem(param_1,0x53f);
        EnableWindow(pHVar2,BVar5);
        return 0;
      case 0x5b0:
        bVar4 = (char)DAT_00506e20 == '\0';
        DAT_00506e20 = CONCAT31(DAT_00506e20._1_3_,bVar4);
        CheckDlgButton(param_1,0x5b0,(uint)bVar4);
        return 0;
      }
    }
    if (param_3 == 0x522) {
      DAT_00506df8 = 0.5;
      CheckDlgButton(param_1,0x51e,0);
      CheckDlgButton(param_1,0x521,0);
      uCheck = 1;
    }
    else {
      if (param_3 < 0x51c) {
        if (param_3 == 0x51b) {
          DAT_00506e16 = DAT_00506e16 == 0;
          CheckDlgButton(param_1,0x51b,(uint)DAT_00506e16);
          if (DAT_00506e16 == '\0') {
            BVar5 = 0;
            pHVar2 = GetDlgItem(param_1,0x51f);
            EnableWindow(pHVar2,BVar5);
            BVar5 = 0;
            pHVar2 = GetDlgItem(param_1,0x520);
            EnableWindow(pHVar2,BVar5);
            return 0;
          }
          BVar5 = 1;
          pHVar2 = GetDlgItem(param_1,0x51f);
          EnableWindow(pHVar2,BVar5);
          BVar5 = 1;
          pHVar2 = GetDlgItem(param_1,0x520);
          EnableWindow(pHVar2,BVar5);
          return 0;
        }
        if (3 < param_3) {
          if (param_3 == 0x19f) {
            WinHelpA(param_1,&DAT_00584e80,1,0x830);
            return 0;
          }
          if (param_3 != 0x515) {
            return 0;
          }
          bVar4 = (char)DAT_00506e10 == '\0';
          DAT_00506e10 = CONCAT31(DAT_00506e10._1_3_,bVar4);
          CheckDlgButton(param_1,0x515,(uint)bVar4);
          return 0;
        }
        if (param_3 == 3) {
          iVar1 = MessageBoxA(param_1,s_Really_save_these_settings_as_th_0050806c,s_ProMash_004f4b24
                              ,0x23);
          if (iVar1 != 6) {
            return 0;
          }
          thunk_FUN_00487f60();
          return 0;
        }
        if (param_3 == 1) {
          EndDialog(param_1,1);
          return 0;
        }
        if (param_3 != 2) {
          return 0;
        }
        goto LAB_004c22e2;
      }
      switch(param_3) {
      case 0x51e:
        DAT_00506df8 = 1.0;
        CheckDlgButton(param_1,0x51e,1);
        CheckDlgButton(param_1,0x521,0);
        uCheck = 0;
        break;
      case 0x51f:
        bVar4 = (char)DAT_00506e28 == '\0';
        DAT_00506e28 = CONCAT31(DAT_00506e28._1_3_,bVar4);
        CheckDlgButton(param_1,0x51f,(uint)bVar4);
        return 0;
      case 0x520:
        bVar4 = DAT_00506e28._1_1_ == '\0';
        DAT_00506e28._0_2_ = CONCAT11(bVar4,(char)DAT_00506e28);
        CheckDlgButton(param_1,0x520,(uint)bVar4);
        return 0;
      case 0x521:
        DAT_00506df8 = 0.75;
        CheckDlgButton(param_1,0x51e,0);
        CheckDlgButton(param_1,0x521,1);
        CheckDlgButton(param_1,0x522,0);
        CheckDlgButton(param_1,0x523,0);
        return 0;
      default:
        return 0;
      }
    }
    CheckDlgButton(param_1,0x522,uCheck);
    CheckDlgButton(param_1,0x523,0);
    return 0;
  }
  CheckDlgButton(param_1,0x5b0,DAT_00506e20 & 0xff);
  CheckDlgButton(param_1,0x515,DAT_00506e10 & 0xff);
  CheckDlgButton(param_1,0x53d,(uint)DAT_00506e1b);
  CheckDlgButton(param_1,0x53e,DAT_00506e1c & 0xff);
  CheckDlgButton(param_1,0x53f,DAT_00506e1c >> 8 & 0xff);
  CheckDlgButton(param_1,0x541,DAT_00506e1c >> 0x10 & 0xff);
  CheckDlgButton(param_1,0x51b,(uint)DAT_00506e16);
  CheckDlgButton(param_1,0x51f,DAT_00506e28 & 0xff);
  CheckDlgButton(param_1,0x520,DAT_00506e28 >> 8 & 0xff);
  if (DAT_00506e16 == 0) {
    BVar5 = 0;
    pHVar2 = GetDlgItem(param_1,0x51f);
    pcVar3 = EnableWindow_exref;
    EnableWindow(pHVar2,BVar5);
  }
  else {
    BVar5 = 1;
    pHVar2 = GetDlgItem(param_1,0x51f);
    pcVar3 = EnableWindow_exref;
    EnableWindow(pHVar2,BVar5);
  }
  pHVar2 = GetDlgItem(param_1,0x520);
  (*pcVar3)(pHVar2);
  CheckDlgButton(param_1,0x51e,0);
  CheckDlgButton(param_1,0x521,0);
  CheckDlgButton(param_1,0x522,0);
  CheckDlgButton(param_1,0x523,0);
  CheckDlgButton(param_1,0x542,(uint)DAT_00506e19);
  CheckDlgButton(param_1,0x53a,(uint)DAT_00506e1a);
  CheckDlgButton(param_1,0x543,DAT_00506e1c >> 0x18);
  if (DAT_00506df8 == 1.0) {
    iVar1 = 0x51e;
LAB_004c2cdb:
    CheckDlgButton(param_1,iVar1,1);
  }
  else {
    if (DAT_00506df8 == 0.75) {
      iVar1 = 0x521;
      goto LAB_004c2cdb;
    }
    if (DAT_00506df8 == 0.5) {
      iVar1 = 0x522;
      goto LAB_004c2cdb;
    }
    if (DAT_00506df8 == 0.25) {
      iVar1 = 0x523;
      goto LAB_004c2cdb;
    }
  }
  if (DAT_00506e1a == 0) {
    if (DAT_00506e1c._3_1_ == '\0') {
      pHVar2 = GetDlgItem(param_1,0x51e);
      (*pcVar3)(pHVar2);
      pHVar2 = GetDlgItem(param_1,0x521);
      (*pcVar3)(pHVar2);
      pHVar2 = GetDlgItem(param_1,0x522);
      (*pcVar3)(pHVar2);
      pHVar2 = GetDlgItem(param_1,0x523);
      (*pcVar3)(pHVar2);
      pHVar2 = GetDlgItem(param_1,0x51b);
      (*pcVar3)(pHVar2);
      pHVar2 = GetDlgItem(param_1,0x51f);
      (*pcVar3)(pHVar2);
      pHVar2 = GetDlgItem(param_1,0x520);
      (*pcVar3)(pHVar2);
      goto LAB_004c2dad;
    }
  }
  else {
    pHVar2 = GetDlgItem(param_1,0x51e);
    (*pcVar3)(pHVar2);
    pHVar2 = GetDlgItem(param_1,0x521);
    (*pcVar3)(pHVar2);
    pHVar2 = GetDlgItem(param_1,0x522);
    (*pcVar3)(pHVar2);
    pHVar2 = GetDlgItem(param_1,0x523);
    (*pcVar3)(pHVar2);
    pHVar2 = GetDlgItem(param_1,0x51b);
    (*pcVar3)(pHVar2);
    pHVar2 = GetDlgItem(param_1,0x51f);
    (*pcVar3)(pHVar2);
    pHVar2 = GetDlgItem(param_1,0x520);
    (*pcVar3)(pHVar2);
LAB_004c2dad:
    pHVar2 = GetDlgItem(param_1,0x53c);
    (*pcVar3)(pHVar2);
  }
  if (DAT_00506e19 == 0) {
    if (DAT_00506e1c._3_1_ != '\0') goto LAB_004c2e77;
    pHVar2 = GetDlgItem(param_1,0x51b);
    (*pcVar3)(pHVar2);
    pHVar2 = GetDlgItem(param_1,0x53c);
    (*pcVar3)(pHVar2);
    pHVar2 = GetDlgItem(param_1,0x520);
    (*pcVar3)(pHVar2);
    pHVar2 = GetDlgItem(param_1,0x541);
    (*pcVar3)(pHVar2);
    pHVar2 = GetDlgItem(param_1,0x53e);
    (*pcVar3)(pHVar2);
  }
  else {
    pHVar2 = GetDlgItem(param_1,0x51b);
    (*pcVar3)(pHVar2);
    pHVar2 = GetDlgItem(param_1,0x51f);
    (*pcVar3)(pHVar2);
    pHVar2 = GetDlgItem(param_1,0x520);
    (*pcVar3)(pHVar2);
    pHVar2 = GetDlgItem(param_1,0x53c);
    (*pcVar3)(pHVar2);
    pHVar2 = GetDlgItem(param_1,0x541);
    (*pcVar3)(pHVar2);
    pHVar2 = GetDlgItem(param_1,0x53e);
    (*pcVar3)(pHVar2);
  }
  pHVar2 = GetDlgItem(param_1,0x53d);
  (*pcVar3)(pHVar2);
  if (DAT_00506e1c._3_1_ == '\0') {
    return 1;
  }
LAB_004c2e77:
  pHVar2 = GetDlgItem(param_1,0x542);
  (*pcVar3)(pHVar2);
  pHVar2 = GetDlgItem(param_1,0x51e);
  (*pcVar3)(pHVar2);
  pHVar2 = GetDlgItem(param_1,0x521);
  (*pcVar3)(pHVar2);
  pHVar2 = GetDlgItem(param_1,0x522);
  (*pcVar3)(pHVar2);
  pHVar2 = GetDlgItem(param_1,0x523);
  (*pcVar3)(pHVar2);
  pHVar2 = GetDlgItem(param_1,0x51b);
  (*pcVar3)(pHVar2);
  pHVar2 = GetDlgItem(param_1,0x515);
  (*pcVar3)(pHVar2);
  pHVar2 = GetDlgItem(param_1,0x51f);
  (*pcVar3)(pHVar2);
  pHVar2 = GetDlgItem(param_1,0x520);
  (*pcVar3)(pHVar2);
  pHVar2 = GetDlgItem(param_1,0x53b);
  (*pcVar3)(pHVar2);
  pHVar2 = GetDlgItem(param_1,0x53c);
  (*pcVar3)(pHVar2);
  pHVar2 = GetDlgItem(param_1,0x59f);
  (*pcVar3)(pHVar2);
  pHVar2 = GetDlgItem(param_1,0x541);
  (*pcVar3)(pHVar2);
  pHVar2 = GetDlgItem(param_1,0x53e);
  (*pcVar3)(pHVar2);
  pHVar2 = GetDlgItem(param_1,0x53d);
  (*pcVar3)(pHVar2);
  pHVar2 = GetDlgItem(param_1,0x53f);
  (*pcVar3)(pHVar2);
  return 1;
switchD_004c2566_caseD_53a:
  DAT_00506e1a = DAT_00506e1a == 0;
  CheckDlgButton(param_1,0x53a,(uint)DAT_00506e1a);
  if (DAT_00506e1a != '\0') {
    BVar5 = 0;
    pHVar2 = GetDlgItem(param_1,0x51e);
    EnableWindow(pHVar2,BVar5);
    BVar5 = 0;
    pHVar2 = GetDlgItem(param_1,0x521);
    EnableWindow(pHVar2,BVar5);
    BVar5 = 0;
    pHVar2 = GetDlgItem(param_1,0x522);
    EnableWindow(pHVar2,BVar5);
    BVar5 = 0;
    pHVar2 = GetDlgItem(param_1,0x523);
    EnableWindow(pHVar2,BVar5);
    BVar5 = 0;
    pHVar2 = GetDlgItem(param_1,0x51b);
    EnableWindow(pHVar2,BVar5);
    BVar5 = 0;
    pHVar2 = GetDlgItem(param_1,0x51f);
    EnableWindow(pHVar2,BVar5);
    BVar5 = 0;
    pHVar2 = GetDlgItem(param_1,0x520);
    EnableWindow(pHVar2,BVar5);
    BVar5 = 0;
    pHVar2 = GetDlgItem(param_1,0x53c);
    EnableWindow(pHVar2,BVar5);
    return 0;
  }
  BVar5 = 1;
  pHVar2 = GetDlgItem(param_1,0x51e);
  EnableWindow(pHVar2,BVar5);
  BVar5 = 1;
  pHVar2 = GetDlgItem(param_1,0x521);
  EnableWindow(pHVar2,BVar5);
  BVar5 = 1;
  pHVar2 = GetDlgItem(param_1,0x522);
  EnableWindow(pHVar2,BVar5);
  BVar5 = 1;
  pHVar2 = GetDlgItem(param_1,0x523);
  EnableWindow(pHVar2,BVar5);
  BVar5 = 1;
  pHVar2 = GetDlgItem(param_1,0x53c);
  EnableWindow(pHVar2,BVar5);
  if (DAT_00506e19 != 0) {
    return 0;
  }
  BVar5 = 1;
  pHVar2 = GetDlgItem(param_1,0x51b);
  EnableWindow(pHVar2,BVar5);
  if (DAT_00506e16 == 0) {
    BVar5 = 0;
    pHVar2 = GetDlgItem(param_1,0x51f);
    EnableWindow(pHVar2,BVar5);
    BVar5 = 0;
    pHVar2 = GetDlgItem(param_1,0x520);
    EnableWindow(pHVar2,BVar5);
    return 0;
  }
  BVar5 = 1;
  pHVar2 = GetDlgItem(param_1,0x51f);
  EnableWindow(pHVar2,BVar5);
  BVar5 = 1;
  pHVar2 = GetDlgItem(param_1,0x520);
  EnableWindow(pHVar2,BVar5);
  return 0;
}

