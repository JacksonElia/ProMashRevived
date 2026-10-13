/* Address: 0043d2d0; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0043d2d0(HWND param_1,int param_2,ushort param_3)

{
  HWND pHVar1;
  code *pcVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  BOOL BVar7;
  UINT uCheck;
  
  pcVar3 = GetDlgItem_exref;
  if (param_2 == 0x10) {
    EndDialog(param_1,0);
    return 0;
  }
  if (param_2 != 0x110) {
    if (param_2 == 0x111) {
      if (param_3 < 0x521) {
        if (param_3 == 0x520) {
          bVar4 = DAT_004f4a5d == '\0';
          _DAT_004f4a5c = CONCAT11(bVar4,DAT_004f4a5c);
          CheckDlgButton(param_1,0x520,(uint)bVar4);
          return 0;
        }
        if (param_3 < 0x51a) {
          if (param_3 == 0x519) {
            bVar4 = DAT_004f4a48 == '\0';
            _DAT_004f4a48 = CONCAT31(_DAT_004f4a49,bVar4);
            CheckDlgButton(param_1,0x519,(uint)bVar4);
            return 0;
          }
          if (param_3 < 0x516) {
            if (param_3 == 0x515) {
              bVar4 = DAT_004f4a44 == '\0';
              _DAT_004f4a44 = CONCAT31(_DAT_004f4a45,bVar4);
              CheckDlgButton(param_1,0x515,(uint)bVar4);
              return 0;
            }
            if (param_3 == 1) {
              EndDialog(param_1,1);
              return 0;
            }
            if (param_3 == 2) {
              EndDialog(param_1,0);
              return 0;
            }
            if (param_3 == 0x19f) {
              WinHelpA(param_1,&DAT_00584e80,1,0x830);
              return 0;
            }
          }
          else {
            if (param_3 == 0x516) {
              bVar4 = DAT_004f4a45 == '\0';
              _DAT_004f4a44 = CONCAT11(bVar4,DAT_004f4a44);
              CheckDlgButton(param_1,0x516,(uint)bVar4);
              return 0;
            }
            if (param_3 == 0x517) {
              bVar4 = DAT_004f4a46 == '\0';
              _DAT_004f4a44 = CONCAT12(bVar4,_DAT_004f4a44);
              CheckDlgButton(param_1,0x517,(uint)bVar4);
              return 0;
            }
            if (param_3 == 0x518) {
              bVar4 = DAT_004f4a47 == '\0';
              _DAT_004f4a44 = CONCAT13(bVar4,_DAT_004f4a44);
              CheckDlgButton(param_1,0x518,(uint)bVar4);
              return 0;
            }
          }
        }
        else {
          switch(param_3) {
          case 0x51a:
            bVar4 = DAT_004f4a49 == '\0';
            _DAT_004f4a48 = CONCAT11(bVar4,DAT_004f4a48);
            CheckDlgButton(param_1,0x51a,(uint)bVar4);
            return 0;
          case 0x51b:
            bVar4 = DAT_004f4a4a == '\0';
            _DAT_004f4a48 = CONCAT12(bVar4,_DAT_004f4a48);
            CheckDlgButton(param_1,0x51b,(uint)bVar4);
            if (DAT_004f4a4a == '\0') {
              BVar7 = 0;
              pHVar1 = GetDlgItem(param_1,0x51f);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 0;
              pHVar1 = GetDlgItem(param_1,0x520);
              EnableWindow(pHVar1,BVar7);
              return 0;
            }
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x51f);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x520);
            EnableWindow(pHVar1,BVar7);
            return 0;
          case 0x51c:
            bVar4 = DAT_004f4a4b == '\0';
            _DAT_004f4a48 = CONCAT13(bVar4,_DAT_004f4a48);
            CheckDlgButton(param_1,0x51c,(uint)bVar4);
            return 0;
          case 0x51d:
            bVar4 = DAT_004f4a4c == '\0';
            _DAT_004f4a4c = CONCAT31(_DAT_004f4a4d,bVar4);
            CheckDlgButton(param_1,0x51d,(uint)bVar4);
            return 0;
          case 0x51e:
            DAT_004f4a68 = 1.0;
            CheckDlgButton(param_1,0x51e,1);
            CheckDlgButton(param_1,0x521,0);
            uCheck = 0;
            goto LAB_0043d4c5;
          case 0x51f:
            bVar4 = DAT_004f4a5c == '\0';
            _DAT_004f4a5c = CONCAT31(_DAT_004f4a5d,bVar4);
            CheckDlgButton(param_1,0x51f,(uint)bVar4);
            return 0;
          }
        }
      }
      else {
        switch(param_3) {
        case 0x521:
          DAT_004f4a68 = 0.75;
          CheckDlgButton(param_1,0x51e,0);
          CheckDlgButton(param_1,0x521,1);
          CheckDlgButton(param_1,0x522,0);
          CheckDlgButton(param_1,0x523,0);
          return 0;
        case 0x522:
          DAT_004f4a68 = 0.5;
          CheckDlgButton(param_1,0x51e,0);
          CheckDlgButton(param_1,0x521,0);
          uCheck = 1;
LAB_0043d4c5:
          CheckDlgButton(param_1,0x522,uCheck);
          CheckDlgButton(param_1,0x523,0);
          return 0;
        case 0x523:
          DAT_004f4a68 = 0.25;
          CheckDlgButton(param_1,0x51e,0);
          CheckDlgButton(param_1,0x521,0);
          CheckDlgButton(param_1,0x522,0);
          CheckDlgButton(param_1,0x523,1);
          return 0;
        case 0x524:
          DAT_004f4a56 = DAT_004f4a56 == 0;
          CheckDlgButton(param_1,0x524,(uint)DAT_004f4a56);
          return 0;
        case 0x53a:
          bVar4 = DAT_004f4a4e == '\0';
          _DAT_004f4a4c = CONCAT12(bVar4,_DAT_004f4a4c);
          CheckDlgButton(param_1,0x53a,(uint)bVar4);
          if (DAT_004f4a4e != '\0') {
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x51e);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x521);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x522);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x523);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x51b);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x51c);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x51f);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x520);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x53b);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x53c);
            EnableWindow(pHVar1,BVar7);
            return 0;
          }
          if (DAT_004f4a50._3_1_ == '\0') {
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x51e);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x521);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x522);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x523);
            EnableWindow(pHVar1,BVar7);
            if (DAT_004f4a4d == '\0') {
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x51b);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x51c);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x51f);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x520);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x53b);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x524);
              EnableWindow(pHVar1,BVar7);
            }
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x53c);
            EnableWindow(pHVar1,BVar7);
            return 0;
          }
          break;
        case 0x53d:
          bVar4 = DAT_004f4a4f == '\0';
          _DAT_004f4a4c = CONCAT13(bVar4,_DAT_004f4a4c);
          CheckDlgButton(param_1,0x53d,(uint)bVar4);
          return 0;
        case 0x53e:
          bVar4 = (char)DAT_004f4a50 == '\0';
          DAT_004f4a50 = CONCAT31(DAT_004f4a50._1_3_,bVar4);
          CheckDlgButton(param_1,0x53e,(uint)bVar4);
          return 0;
        case 0x53f:
          bVar4 = DAT_004f4a50._1_1_ == '\0';
          DAT_004f4a50._0_2_ = CONCAT11(bVar4,(char)DAT_004f4a50);
          CheckDlgButton(param_1,0x53f,(uint)bVar4);
          return 0;
        case 0x540:
          iVar5 = MessageBoxA(param_1,s_Really_save_these_settings_as_th_00500224,s_ProMash_004f4b24
                              ,0x23);
          if (iVar5 == 6) {
            thunk_FUN_00487e30();
            return 0;
          }
          break;
        case 0x541:
          bVar4 = DAT_004f4a50._2_1_ == '\0';
          DAT_004f4a50._0_3_ = CONCAT12(bVar4,(undefined2)DAT_004f4a50);
          CheckDlgButton(param_1,0x541,(uint)bVar4);
          return 0;
        case 0x542:
          bVar4 = DAT_004f4a4d == '\0';
          _DAT_004f4a4c = CONCAT11(bVar4,DAT_004f4a4c);
          CheckDlgButton(param_1,0x542,(uint)bVar4);
          pcVar3 = GetDlgItem_exref;
          if (DAT_004f4a4d != '\0') {
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x51b);
            pcVar2 = EnableWindow_exref;
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x51c);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x51f);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x520);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x53b);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x541);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x53e);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x53d);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x516);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x517);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 0;
            pHVar1 = GetDlgItem(param_1,0x51d);
            EnableWindow(pHVar1,BVar7);
            uVar6 = 0x51a;
            goto LAB_0043d80f;
          }
          if (DAT_004f4a50._3_1_ == '\0') {
            if (DAT_004f4a4e == '\0') {
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x51b);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x51c);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x53b);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x51f);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x520);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x524);
              EnableWindow(pHVar1,BVar7);
            }
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x541);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x53e);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x53d);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x516);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x517);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x51d);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x51a);
            EnableWindow(pHVar1,BVar7);
            return 0;
          }
          break;
        case 0x543:
          bVar4 = DAT_004f4a50._3_1_ == '\0';
          DAT_004f4a50 = CONCAT13(bVar4,(undefined3)DAT_004f4a50);
          if (!bVar4) {
            if (DAT_004f4a4e == '\0') {
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x51e);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x521);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x522);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x523);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x53c);
              EnableWindow(pHVar1,BVar7);
            }
            if (DAT_004f4a4d == '\0') {
              if (DAT_004f4a4e == '\0') {
                BVar7 = 1;
                pHVar1 = GetDlgItem(param_1,0x51b);
                EnableWindow(pHVar1,BVar7);
                BVar7 = 1;
                pHVar1 = GetDlgItem(param_1,0x51c);
                EnableWindow(pHVar1,BVar7);
                BVar7 = 1;
                pHVar1 = GetDlgItem(param_1,0x53b);
                EnableWindow(pHVar1,BVar7);
                BVar7 = 1;
                pHVar1 = GetDlgItem(param_1,0x51f);
                EnableWindow(pHVar1,BVar7);
                BVar7 = 1;
                pHVar1 = GetDlgItem(param_1,0x520);
                EnableWindow(pHVar1,BVar7);
                BVar7 = 1;
                pHVar1 = GetDlgItem(param_1,0x524);
                EnableWindow(pHVar1,BVar7);
              }
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x541);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x53e);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x53d);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x516);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x517);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x51d);
              EnableWindow(pHVar1,BVar7);
              BVar7 = 1;
              pHVar1 = GetDlgItem(param_1,0x51a);
              EnableWindow(pHVar1,BVar7);
            }
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x515);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x518);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x53f);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x519);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x59e);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x59f);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x542);
            EnableWindow(pHVar1,BVar7);
            BVar7 = 1;
            pHVar1 = GetDlgItem(param_1,0x5b0);
            EnableWindow(pHVar1,BVar7);
            return 0;
          }
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x542);
          pcVar2 = EnableWindow_exref;
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x51e);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x521);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x522);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x523);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x51b);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x51c);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x51f);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x520);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x53b);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x53c);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x59e);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x59f);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x541);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x53e);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x53d);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x516);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x517);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x51d);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x51a);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x515);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x518);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x53f);
          EnableWindow(pHVar1,BVar7);
          BVar7 = 0;
          pHVar1 = GetDlgItem(param_1,0x519);
          EnableWindow(pHVar1,BVar7);
          uVar6 = 0x5b0;
LAB_0043d80f:
          uVar6 = (*pcVar3)(param_1,uVar6,0);
          (*pcVar2)(uVar6);
          uVar6 = (*pcVar3)(param_1,0x524,0);
          (*pcVar2)(uVar6);
          return 0;
        case 0x5b0:
          DAT_004f4a55 = DAT_004f4a55 == 0;
          CheckDlgButton(param_1,0x5b0,(uint)DAT_004f4a55);
          return 0;
        }
      }
    }
    return 0;
  }
  DAT_004f4a6c = DAT_004f4a54;
  CheckDlgButton(param_1,0x5b0,(uint)DAT_004f4a55);
  CheckDlgButton(param_1,0x524,(uint)DAT_004f4a56);
  CheckDlgButton(param_1,0x515,_DAT_004f4a44 & 0xff);
  CheckDlgButton(param_1,0x516,_DAT_004f4a44 >> 8 & 0xff);
  CheckDlgButton(param_1,0x517,_DAT_004f4a44 >> 0x10 & 0xff);
  CheckDlgButton(param_1,0x518,_DAT_004f4a44 >> 0x18);
  CheckDlgButton(param_1,0x519,_DAT_004f4a48 & 0xff);
  CheckDlgButton(param_1,0x51a,_DAT_004f4a48 >> 8 & 0xff);
  CheckDlgButton(param_1,0x51c,_DAT_004f4a48 >> 0x18);
  CheckDlgButton(param_1,0x51d,_DAT_004f4a4c & 0xff);
  CheckDlgButton(param_1,0x53d,_DAT_004f4a4c >> 0x18);
  CheckDlgButton(param_1,0x53e,DAT_004f4a50 & 0xff);
  CheckDlgButton(param_1,0x53f,DAT_004f4a50 >> 8 & 0xff);
  CheckDlgButton(param_1,0x541,DAT_004f4a50 >> 0x10 & 0xff);
  CheckDlgButton(param_1,0x51b,_DAT_004f4a48 >> 0x10 & 0xff);
  CheckDlgButton(param_1,0x51f,_DAT_004f4a5c & 0xff);
  CheckDlgButton(param_1,0x520,_DAT_004f4a5c >> 8 & 0xff);
  if (DAT_004f4a4a == '\0') {
    BVar7 = 0;
    pHVar1 = GetDlgItem(param_1,0x51f);
    pcVar3 = EnableWindow_exref;
    EnableWindow(pHVar1,BVar7);
  }
  else {
    BVar7 = 1;
    pHVar1 = GetDlgItem(param_1,0x51f);
    pcVar3 = EnableWindow_exref;
    EnableWindow(pHVar1,BVar7);
  }
  pHVar1 = GetDlgItem(param_1,0x520);
  (*pcVar3)(pHVar1);
  CheckDlgButton(param_1,0x51e,0);
  CheckDlgButton(param_1,0x521,0);
  CheckDlgButton(param_1,0x522,0);
  CheckDlgButton(param_1,0x523,0);
  if (DAT_004f4a68 == 1.0) {
    iVar5 = 0x51e;
LAB_0043e0d2:
    CheckDlgButton(param_1,iVar5,1);
  }
  else {
    if (DAT_004f4a68 == 0.75) {
      iVar5 = 0x521;
      goto LAB_0043e0d2;
    }
    if (DAT_004f4a68 == 0.5) {
      iVar5 = 0x522;
      goto LAB_0043e0d2;
    }
    if (DAT_004f4a68 == 0.25) {
      iVar5 = 0x523;
      goto LAB_0043e0d2;
    }
  }
  CheckDlgButton(param_1,0x542,_DAT_004f4a4c >> 8 & 0xff);
  CheckDlgButton(param_1,0x53a,_DAT_004f4a4c >> 0x10 & 0xff);
  CheckDlgButton(param_1,0x543,DAT_004f4a50 >> 0x18);
  if (DAT_004f4a4e == '\0') {
    if (DAT_004f4a50._3_1_ == '\0') {
      pHVar1 = GetDlgItem(param_1,0x51e);
      (*pcVar3)(pHVar1);
      pHVar1 = GetDlgItem(param_1,0x521);
      (*pcVar3)(pHVar1);
      pHVar1 = GetDlgItem(param_1,0x522);
      (*pcVar3)(pHVar1);
      pHVar1 = GetDlgItem(param_1,0x523);
      (*pcVar3)(pHVar1);
      pHVar1 = GetDlgItem(param_1,0x51b);
      (*pcVar3)(pHVar1);
      pHVar1 = GetDlgItem(param_1,0x51c);
      (*pcVar3)(pHVar1);
      pHVar1 = GetDlgItem(param_1,0x51f);
      (*pcVar3)(pHVar1);
      pHVar1 = GetDlgItem(param_1,0x520);
      (*pcVar3)(pHVar1);
      pHVar1 = GetDlgItem(param_1,0x53b);
      (*pcVar3)(pHVar1);
      iVar5 = 0x53c;
      goto LAB_0043e22c;
    }
  }
  else {
    pHVar1 = GetDlgItem(param_1,0x51e);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x521);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x522);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x523);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x51c);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x51b);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x51f);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x520);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x53b);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x53c);
    (*pcVar3)(pHVar1);
    iVar5 = 0x524;
LAB_0043e22c:
    pHVar1 = GetDlgItem(param_1,iVar5);
    (*pcVar3)(pHVar1);
  }
  if (DAT_004f4a4d == '\0') {
    if (DAT_004f4a50._3_1_ != '\0') goto LAB_0043e3a5;
    pHVar1 = GetDlgItem(param_1,0x51b);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x51c);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x53b);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x51f);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x520);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x541);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x53e);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x53d);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x516);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x517);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x51d);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x51a);
    (*pcVar3)(pHVar1);
  }
  else {
    pHVar1 = GetDlgItem(param_1,0x51b);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x51c);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x51f);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x520);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x53b);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x541);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x53e);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x53d);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x516);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x517);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x51d);
    (*pcVar3)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0x51a);
    (*pcVar3)(pHVar1);
  }
  pHVar1 = GetDlgItem(param_1,0x524);
  (*pcVar3)(pHVar1);
  if (DAT_004f4a50._3_1_ == '\0') {
    return 1;
  }
LAB_0043e3a5:
  pHVar1 = GetDlgItem(param_1,0x542);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x51e);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x521);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x522);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x523);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x51b);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x51c);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x51f);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x520);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x53b);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x53c);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x59e);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x59f);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x541);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x53e);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x53d);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x516);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x517);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x51d);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x51a);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x515);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x518);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x53f);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x519);
  (*pcVar3)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0x524);
  (*pcVar3)(pHVar1);
  return 1;
}

