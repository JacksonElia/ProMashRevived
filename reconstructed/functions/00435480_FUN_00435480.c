/* Address: 00435480; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00435480(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  HBRUSH h;
  HGDIOBJ h_00;
  LRESULT LVar1;
  uint uVar2;
  HINSTANCE pHVar3;
  INT_PTR IVar4;
  HWND pHVar5;
  undefined4 uVar6;
  short sVar7;
  float10 fVar8;
  longlong lVar9;
  int iVar10;
  WPARAM WVar11;
  byte *pbVar12;
  float fVar13;
  char *pcVar14;
  LPCSTR lpString;
  UINT uCheck;
  tagPAINTSTRUCT local_40;
  
  if (0x111 < param_2) {
    if (param_2 != 0x115) {
      if (param_2 != 0x133) {
        return 0;
      }
      iVar10 = thunk_FUN_004b4890(param_1,param_3,param_4);
      if (iVar10 != 0) {
        return DAT_0058787c;
      }
      pHVar5 = GetDlgItem(param_1,0x1f70);
      if ((((param_4 == pHVar5) || (pHVar5 = GetDlgItem(param_1,0x13f4), param_4 == pHVar5)) ||
          (pHVar5 = GetDlgItem(param_1,0x13f5), param_4 == pHVar5)) ||
         (pHVar5 = GetDlgItem(param_1,0x13f3), param_4 == pHVar5)) {
        SetTextColor(param_3,DAT_00502394);
        SetBkColor(param_3,DAT_00502390);
        return DAT_005885c4;
      }
      pHVar5 = GetDlgItem(param_1,0x13fd);
      if (((param_4 != pHVar5) && (pHVar5 = GetDlgItem(param_1,0x13fe), param_4 != pHVar5)) &&
         ((pHVar5 = GetDlgItem(param_1,0x13fc), param_4 != pHVar5 &&
          (pHVar5 = GetDlgItem(param_1,0x13f9), param_4 != pHVar5)))) {
        SetTextColor(param_3,DAT_005023ac);
        SetBkColor(param_3,DAT_005023a8);
        return DAT_0058454c;
      }
      SetTextColor(param_3,DAT_0050238c);
      SetBkColor(param_3,DAT_00502388);
      return DAT_00585908;
    }
    pHVar5 = GetDlgItem(param_1,0x19a);
    if (param_4 == pHVar5) {
      thunk_FUN_00451f50(param_1,0x40b,(float *)((int)&DAT_00592360 + 1),1.0,1000.0,1.0,6,
                         (int)param_3,(byte *)s__4_2f_004ffc38);
      if ((float)CONCAT13((undefined1)DAT_00592364,DAT_00592360._1_3_) < 0.1) {
        DAT_00592360 = CONCAT31(0xcccccd,(undefined1)DAT_00592360);
        DAT_00592364._0_1_ = 0x3d;
      }
      thunk_FUN_00452210(param_1,0x40b,CONCAT13((undefined1)DAT_00592364,DAT_00592360._1_3_),
                         (byte *)s__6_2f_004ff69c);
    }
    pHVar5 = GetDlgItem(param_1,0x40c);
    if (param_4 == pHVar5) {
      thunk_FUN_004520e0(param_1,0x3ff,(int *)((int)&DAT_00592364 + 1),1,100000,10,6,(int)param_3,
                         &DAT_004ffc9c);
      if (ram0x00592365 < 1) {
        ram0x00592365 = 1;
      }
      thunk_FUN_00452280(param_1,0x3ff,ram0x00592365,&DAT_004ffa74);
    }
    pHVar5 = GetDlgItem(param_1,0x40d);
    if (param_4 == pHVar5) {
      thunk_FUN_004520e0(param_1,0x402,(int *)((int)&DAT_0059236c + 2),0,0x168,1,4,(int)param_3,
                         &DAT_004ffc9c);
      uVar6 = CONCAT22(sRam00592370,DAT_0059236c._2_2_);
      if (sRam00592370 < 0) {
        uVar6 = 0;
        DAT_0059236c._2_2_ = 0;
        sRam00592370 = 0;
      }
      thunk_FUN_00452280(param_1,0x402,uVar6,&DAT_004ffc9c);
    }
    pHVar5 = GetDlgItem(param_1,0x418);
    if (param_4 == pHVar5) {
      thunk_FUN_004520e0(param_1,0x417,&DAT_00592372,0,0x168,1,4,(int)param_3,&DAT_004ffc9c);
      if (DAT_00592372 < 0) {
        DAT_00592372 = 0;
      }
      thunk_FUN_00452280(param_1,0x417,DAT_00592372,&DAT_004ffc9c);
    }
    pHVar5 = GetDlgItem(param_1,0x415);
    if (param_4 == pHVar5) {
      DAT_00514014 = 0;
      thunk_FUN_004520e0(param_1,0x414,&DAT_00592376,0,0xd4,1,4,(int)param_3,&DAT_004ffc9c);
      if (DAT_00517c97 == '\0') {
        lVar9 = __ftol();
        DAT_00592376 = (int)lVar9;
      }
      if (DAT_00592376 < 0) {
        DAT_00592376 = 0;
        thunk_FUN_00452280(param_1,0x414,0,&DAT_004ffc9c);
      }
      DAT_00514014 = '\x01';
    }
    pHVar5 = GetDlgItem(param_1,0x41a);
    if (param_4 == pHVar5) {
      DAT_00514014 = 0;
      thunk_FUN_004520e0(param_1,0x419,&DAT_0059237a,0,0x168,1,4,(int)param_3,&DAT_004ffc9c);
      if (DAT_00517c97 == '\0') {
        lVar9 = __ftol();
        DAT_0059237a = (int)lVar9;
      }
      if (DAT_0059237a < 0) {
        DAT_0059237a = 0;
        thunk_FUN_00452280(param_1,0x419,0,&DAT_004ffc9c);
      }
      DAT_00514014 = '\x01';
    }
    pHVar5 = GetDlgItem(param_1,0x19b);
    if (param_4 == pHVar5) {
      thunk_FUN_00451f50(param_1,0x41c,&DAT_004f4a34,1.0,2.0,0.001,6,(int)param_3,
                         (byte *)s__6_3f_004ff73c);
      if (DAT_004f4a34 < 1.0) {
        DAT_004f4a34 = 1.0;
      }
      thunk_FUN_00452210(param_1,0x41c,DAT_004f4a34,(byte *)s__6_3f_004ff73c);
      fVar8 = thunk_FUN_00442b90(DAT_004f4a34);
      DAT_0050bc34 = (float)fVar8;
      thunk_FUN_00452210(param_1,0x41e,DAT_0050bc34,(byte *)s__6_2f_004ff69c);
    }
    pHVar5 = GetDlgItem(param_1,0x19c);
    if (param_4 == pHVar5) {
      thunk_FUN_00451f50(param_1,0x41d,&DAT_004f4a38,1.0,2.0,0.001,6,(int)param_3,
                         (byte *)s__6_3f_004ff73c);
      if (DAT_004f4a38 < 1.0) {
        DAT_004f4a38 = 1.0;
      }
      thunk_FUN_00452210(param_1,0x41d,DAT_004f4a38,(byte *)s__6_3f_004ff73c);
      fVar8 = thunk_FUN_00442b90(DAT_004f4a38);
      DAT_0050d140 = (float)fVar8;
      thunk_FUN_00452210(param_1,0x41f,DAT_0050d140,(byte *)s__6_2f_004ff69c);
    }
    pHVar5 = GetDlgItem(param_1,0x19d);
    if (param_4 == pHVar5) {
      thunk_FUN_00451f50(param_1,0x41e,&DAT_0050bc34,1.0,100.0,0.1,6,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (DAT_0050bc34 < 1.0) {
        DAT_0050bc34 = 1.0;
      }
      thunk_FUN_00452210(param_1,0x41e,DAT_0050bc34,(byte *)s__6_2f_004ff69c);
      fVar8 = thunk_FUN_00442bd0(DAT_0050bc34);
      DAT_004f4a34 = (float)fVar8;
      thunk_FUN_00452210(param_1,0x41c,DAT_004f4a34,(byte *)s__6_3f_004ff73c);
    }
    pHVar5 = GetDlgItem(param_1,0x1a0);
    if (param_4 != pHVar5) {
      return 0;
    }
    thunk_FUN_00451f50(param_1,0x41f,&DAT_0050d140,1.0,100.0,0.1,6,(int)param_3,
                       (byte *)s__6_2f_004ff69c);
    if (DAT_0050d140 < 1.0) {
      DAT_0050d140 = 1.0;
    }
    thunk_FUN_00452210(param_1,0x41f,DAT_0050d140,(byte *)s__6_2f_004ff69c);
    fVar8 = thunk_FUN_00442bd0(DAT_0050d140);
    DAT_004f4a38 = (float)fVar8;
    pcVar14 = s__6_3f_004ff73c;
    iVar10 = 0x41d;
    fVar13 = DAT_004f4a38;
LAB_00436f88:
    thunk_FUN_00452210(param_1,iVar10,fVar13,(byte *)pcVar14);
switchD_00435e13_caseD_3ff:
    return 0;
  }
  if (param_2 == 0x111) {
    thunk_FUN_004b4970(param_1,(short)param_3,&DAT_00514014);
    if ((uint)param_3 >> 0x10 == 3) {
      DAT_00514010 = (uint)param_3 & 0xffff;
    }
    else if ((uint)param_3 >> 0x10 == 8) {
      if (DAT_00514010 == 0x403) {
        LVar1 = SendDlgItemMessageA(param_1,0x403,0x147,0,0);
        DAT_00592369 = (char)LVar1;
      }
      else if (DAT_00514010 == 0x416) {
        LVar1 = SendDlgItemMessageA(param_1,0x416,0x147,0,0);
        DAT_0059237e = (char)LVar1;
      }
      else if (DAT_00514010 == 0x41b) {
        LVar1 = SendDlgItemMessageA(param_1,0x41b,0x147,0,0);
        DAT_0059237f = (char)LVar1;
      }
    }
    uVar2 = (uint)param_3 & 0xffff;
    if (uVar2 < 0x410) {
      if (uVar2 == 0x40f) {
        DAT_0059236b = 4;
        CheckDlgButton(param_1,0x410,0);
        CheckDlgButton(param_1,0x407,0);
        CheckDlgButton(param_1,0x40e,0);
        CheckDlgButton(param_1,0x411,0);
        CheckDlgButton(param_1,0x40f,1);
        return 0;
      }
      if (0x401 < uVar2) {
        switch(uVar2) {
        case 0x404:
          DAT_0059236a = 2;
          CheckDlgButton(param_1,0x406,0);
          CheckDlgButton(param_1,0x401,0);
          CheckDlgButton(param_1,0x404,1);
          CheckDlgButton(param_1,0x408,0);
          CheckDlgButton(param_1,0x405,0);
          return 0;
        case 0x405:
          DAT_0059236a = 4;
          CheckDlgButton(param_1,0x406,0);
          CheckDlgButton(param_1,0x401,0);
          CheckDlgButton(param_1,0x404,0);
          CheckDlgButton(param_1,0x408,0);
          CheckDlgButton(param_1,0x405,1);
          return 0;
        case 0x406:
          DAT_0059236a = 1;
          CheckDlgButton(param_1,0x406,1);
          CheckDlgButton(param_1,0x401,0);
          CheckDlgButton(param_1,0x404,0);
          CheckDlgButton(param_1,0x408,0);
          CheckDlgButton(param_1,0x405,0);
          return 0;
        case 0x407:
          DAT_0059236b = 0;
          CheckDlgButton(param_1,0x410,0);
          CheckDlgButton(param_1,0x407,1);
          CheckDlgButton(param_1,0x40e,0);
          uCheck = 0;
          break;
        case 0x408:
          DAT_0059236a = 3;
          CheckDlgButton(param_1,0x406,0);
          CheckDlgButton(param_1,0x401,0);
          CheckDlgButton(param_1,0x404,0);
          CheckDlgButton(param_1,0x408,1);
          CheckDlgButton(param_1,0x405,0);
          return 0;
        case 0x409:
          DAT_0059236c._0_1_ = 1;
          CheckDlgButton(param_1,0x409,1);
          CheckDlgButton(param_1,0x40a,0);
          return 0;
        case 0x40a:
          DAT_0059236c._0_1_ = 0;
          CheckDlgButton(param_1,0x409,0);
          CheckDlgButton(param_1,0x40a,1);
          return 0;
        default:
          goto switchD_00435e13_caseD_3ff;
        case 0x40e:
          DAT_0059236b = 2;
          CheckDlgButton(param_1,0x410,0);
          CheckDlgButton(param_1,0x407,0);
          CheckDlgButton(param_1,0x40e,1);
          uCheck = 0;
        }
LAB_0043626a:
        CheckDlgButton(param_1,0x411,uCheck);
        CheckDlgButton(param_1,0x40f,0);
        return 0;
      }
      if (uVar2 == 0x401) {
        DAT_0059236a = 0;
        CheckDlgButton(param_1,0x406,0);
        CheckDlgButton(param_1,0x401,1);
        CheckDlgButton(param_1,0x404,0);
        CheckDlgButton(param_1,0x408,0);
        CheckDlgButton(param_1,0x405,0);
        return 0;
      }
      if (0x3fb < uVar2) {
        switch(uVar2) {
        case 0x3fc:
          DAT_00592360 = CONCAT31(DAT_00592360._1_3_,2);
          CheckDlgButton(param_1,0x3fe,0);
          CheckDlgButton(param_1,0x3fb,0);
          CheckDlgButton(param_1,0x3fc,1);
          CheckDlgButton(param_1,0x3fd,0);
          CheckDlgButton(param_1,0x400,0);
          return 0;
        case 0x3fd:
          DAT_00592360 = (uint)DAT_00592360._1_3_ << 8;
          CheckDlgButton(param_1,0x3fe,0);
          CheckDlgButton(param_1,0x3fb,0);
          CheckDlgButton(param_1,0x3fc,0);
          CheckDlgButton(param_1,0x3fd,1);
          CheckDlgButton(param_1,0x400,0);
          return 0;
        case 0x3fe:
          DAT_00592360 = CONCAT31(DAT_00592360._1_3_,3);
          CheckDlgButton(param_1,0x3fe,1);
          CheckDlgButton(param_1,0x3fb,0);
          CheckDlgButton(param_1,0x3fc,0);
          CheckDlgButton(param_1,0x3fd,0);
          CheckDlgButton(param_1,0x400,0);
          return 0;
        default:
          return 0;
        case 0x400:
          DAT_00592360 = CONCAT31(DAT_00592360._1_3_,4);
          CheckDlgButton(param_1,0x3fe,0);
          CheckDlgButton(param_1,0x3fb,0);
          CheckDlgButton(param_1,0x3fc,0);
          CheckDlgButton(param_1,0x3fd,0);
          CheckDlgButton(param_1,0x400,1);
          return 0;
        }
      }
      if (uVar2 == 0x3fb) {
        DAT_00592360 = CONCAT31(DAT_00592360._1_3_,1);
        CheckDlgButton(param_1,0x3fe,0);
        CheckDlgButton(param_1,0x3fb,1);
        CheckDlgButton(param_1,0x3fc,0);
        CheckDlgButton(param_1,0x3fd,0);
        CheckDlgButton(param_1,0x400,0);
        return 0;
      }
      if (0x19e < uVar2) {
        if (uVar2 != 0x19f) {
          return 0;
        }
        WinHelpA(param_1,&DAT_00584e80,1,0x2711);
        return 0;
      }
      if (uVar2 == 0x19e) {
        thunk_FUN_004522d0(param_1,0x40b,(float *)((int)&DAT_00592360 + 1),1.0,1000.0,6);
        thunk_FUN_00452690(param_1,0x3ff,(int *)((int)&DAT_00592364 + 1),1,100000,6);
        thunk_FUN_00452690(param_1,0x402,(int *)((int)&DAT_0059236c + 2),0,0x168,4);
        thunk_FUN_00452690(param_1,0x417,&DAT_00592372,0,0x168,4);
        thunk_FUN_00452690(param_1,0x414,&DAT_00592376,1,0xd4,4);
        thunk_FUN_00452690(param_1,0x419,&DAT_0059237a,1,0x168,4);
        if (DAT_00517c97 == '\0') {
          lVar9 = __ftol();
          DAT_00592376 = (int)lVar9;
          lVar9 = __ftol();
          DAT_0059237a = (int)lVar9;
        }
        thunk_FUN_0041a810(param_1);
        return 0;
      }
      if (uVar2 == 2) {
        DAT_004f4a34 = DAT_0050d13c;
        DAT_004f4a38 = DAT_0050d160;
        SendMessageA(param_1,0x10,0,0);
        return 0;
      }
      if (uVar2 != 4) {
        return 0;
      }
      pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
      DAT_00500864 = DAT_004f4a38;
      IVar4 = DialogBoxParamA(pHVar3,s_BATCHYEASTHYDROMETERDIALOG_004ff6b4,param_1,
                              (DLGPROC)&LAB_0040166d,0);
      if (IVar4 == 0) {
        return 0;
      }
      DAT_004f4a38 = DAT_00515b6c;
      thunk_FUN_00452210(param_1,0x41d,DAT_00515b6c,(byte *)s__6_3f_004ff73c);
      fVar8 = thunk_FUN_00442b90(DAT_004f4a38);
      DAT_0050d140 = (float)fVar8;
      pcVar14 = s__6_2f_004ff69c;
      iVar10 = 0x41f;
      fVar13 = DAT_0050d140;
    }
    else {
      if (0x13f3 < uVar2) {
        if (0x1f70 < uVar2) {
          if (uVar2 != 0x274c) {
            return 0;
          }
          thunk_FUN_004522d0(param_1,0x40b,(float *)((int)&DAT_00592360 + 1),1.0,1000.0,6);
          thunk_FUN_00452690(param_1,0x3ff,(int *)((int)&DAT_00592364 + 1),1,100000,6);
          thunk_FUN_00452690(param_1,0x402,(int *)((int)&DAT_0059236c + 2),0,0x168,4);
          thunk_FUN_00452690(param_1,0x417,&DAT_00592372,0,0x168,4);
          thunk_FUN_00452690(param_1,0x414,&DAT_00592376,1,0xd4,4);
          thunk_FUN_00452690(param_1,0x419,&DAT_0059237a,1,0x168,4);
          if (DAT_00517c97 == '\0') {
            lVar9 = __ftol();
            DAT_00592376 = (int)lVar9;
            lVar9 = __ftol();
            DAT_0059237a = (int)lVar9;
          }
          SendMessageA(DAT_005869fc,0x111,0x1b59,0);
          SendMessageA(param_1,0x10,0,0);
          return 0;
        }
        if (uVar2 != 0x1f70) {
          switch(uVar2) {
          case 0x13f4:
            if (DAT_00514014 == '\0') {
              return 0;
            }
            DAT_00514014 = 0;
            SetDlgItemTextA(param_1,0x13f4,&DAT_00581e20);
            DAT_00514014 = 1;
            return 0;
          case 0x13f5:
            if (DAT_00514014 == '\0') {
              return 0;
            }
            DAT_00514014 = 0;
            SetDlgItemTextA(param_1,0x13f5,&DAT_00581e57);
            DAT_00514014 = 1;
            return 0;
          default:
            return 0;
          case 0x13f9:
            if (DAT_00514014 == '\0') {
              return 0;
            }
            iVar10 = 0x13f9;
            uVar6 = DAT_00581fe7;
            break;
          case 0x13fc:
            if (DAT_00514014 == '\0') {
              return 0;
            }
            iVar10 = 0x13fc;
            uVar6 = DAT_00581feb;
            break;
          case 0x13fd:
            if (DAT_00514014 == '\0') {
              return 0;
            }
            DAT_00514014 = 0;
            thunk_FUN_00452210(param_1,0x13fd,DAT_00581fef,(byte *)s__5_2f_004ffc64);
            DAT_00514014 = 1;
            return 0;
          case 0x13fe:
            if (DAT_00514014 == '\0') {
              return 0;
            }
            DAT_00514014 = 0;
            thunk_FUN_00452210(param_1,0x13fe,(DAT_00581fef - 32.0) * 0.5555556,
                               (byte *)s__5_2f_004ffc64);
            DAT_00514014 = 1;
            return 0;
          }
          DAT_00514014 = 0;
          thunk_FUN_00452280(param_1,iVar10,uVar6,&DAT_004ffa78);
          DAT_00514014 = 1;
          return 0;
        }
        if (DAT_00514014 == '\0') {
          return 0;
        }
        DAT_00514014 = 0;
        SetDlgItemTextA(param_1,0x1f70,&DAT_005817c0);
        DAT_00514014 = 1;
        return 0;
      }
      if (uVar2 == 0x13f3) {
        if (DAT_00514014 == '\0') {
          return 0;
        }
        DAT_00514014 = 0;
        SetDlgItemTextA(param_1,0x13f3,&DAT_00581e8e);
        DAT_00514014 = 1;
        return 0;
      }
      sVar7 = (short)((uint)param_3 >> 0x10);
      if (uVar2 < 0x41d) {
        if (uVar2 == 0x41c) {
          if (sVar7 != 0x400) {
            return 0;
          }
          if (DAT_00514014 == '\0') {
            return 0;
          }
          DAT_00514014 = 0;
          thunk_FUN_004522d0(param_1,0x41c,&DAT_004f4a34,1.0,2.0,6);
          if (DAT_004f4a34 < 1.0) {
            DAT_004f4a34 = 1.0;
            thunk_FUN_00452210(param_1,0x41c,0x3f800000,(byte *)s__6_3f_004ff73c);
          }
          fVar8 = thunk_FUN_00442b90(DAT_004f4a34);
          DAT_0050bc34 = (float)fVar8;
          thunk_FUN_00452210(param_1,0x41e,DAT_0050bc34,(byte *)s__6_2f_004ff69c);
          DAT_00514014 = 1;
          return 0;
        }
        switch(uVar2) {
        case 0x410:
          DAT_0059236b = 1;
          CheckDlgButton(param_1,0x410,1);
          CheckDlgButton(param_1,0x407,0);
          CheckDlgButton(param_1,0x40e,0);
          uCheck = 0;
          break;
        case 0x411:
          DAT_0059236b = 3;
          CheckDlgButton(param_1,0x410,0);
          CheckDlgButton(param_1,0x407,0);
          CheckDlgButton(param_1,0x40e,0);
          uCheck = 1;
          break;
        case 0x412:
          DAT_0059236c._1_1_ = 1;
          CheckDlgButton(param_1,0x412,1);
          CheckDlgButton(param_1,0x413,0);
          return 0;
        case 0x413:
          DAT_0059236c._1_1_ = 0;
          CheckDlgButton(param_1,0x412,0);
          CheckDlgButton(param_1,0x413,1);
          return 0;
        default:
          return 0;
        }
        goto LAB_0043626a;
      }
      if (uVar2 < 0x420) {
        if (uVar2 == 0x41f) {
          if (sVar7 != 0x400) {
            return 0;
          }
          if (DAT_00514014 == '\0') {
            return 0;
          }
          DAT_00514014 = 0;
          thunk_FUN_004522d0(param_1,0x41f,&DAT_0050d140,1.0,100.0,6);
          if (DAT_0050d140 < 1.0) {
            DAT_0050d140 = 1.0;
            thunk_FUN_00452210(param_1,0x41f,0x3f800000,(byte *)s__6_2f_004ff69c);
          }
          fVar8 = thunk_FUN_00442bd0(DAT_0050d140);
          DAT_004f4a38 = (float)fVar8;
          thunk_FUN_00452210(param_1,0x41d,DAT_004f4a38,(byte *)s__6_3f_004ff73c);
          DAT_00514014 = 1;
          return 0;
        }
        if (uVar2 != 0x41d) {
          if (uVar2 != 0x41e) {
            return 0;
          }
          if (sVar7 != 0x400) {
            return 0;
          }
          if (DAT_00514014 == '\0') {
            return 0;
          }
          DAT_00514014 = 0;
          thunk_FUN_004522d0(param_1,0x41e,&DAT_0050bc34,1.0,100.0,6);
          if (DAT_0050bc34 < 1.0) {
            DAT_0050bc34 = 1.0;
            thunk_FUN_00452210(param_1,0x41e,0x3f800000,(byte *)s__6_2f_004ff69c);
          }
          fVar8 = thunk_FUN_00442bd0(DAT_0050bc34);
          DAT_004f4a34 = (float)fVar8;
          thunk_FUN_00452210(param_1,0x41c,DAT_004f4a34,(byte *)s__6_3f_004ff73c);
          DAT_00514014 = 1;
          return 0;
        }
        if (sVar7 != 0x400) {
          return 0;
        }
        if (DAT_00514014 == '\0') {
          return 0;
        }
        DAT_00514014 = 0;
        thunk_FUN_004522d0(param_1,0x41d,&DAT_004f4a38,1.0,2.0,6);
        if (DAT_004f4a38 < 1.0) {
          DAT_004f4a38 = 1.0;
          thunk_FUN_00452210(param_1,0x41d,0x3f800000,(byte *)s__6_3f_004ff73c);
        }
        fVar8 = thunk_FUN_00442b90(DAT_004f4a38);
        DAT_0050d140 = (float)fVar8;
        thunk_FUN_00452210(param_1,0x41f,DAT_0050d140,(byte *)s__6_2f_004ff69c);
        DAT_00514014 = 1;
        return 0;
      }
      if (uVar2 != 0x539) {
        return 0;
      }
      pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
      DAT_00500864 = DAT_004f4a34;
      IVar4 = DialogBoxParamA(pHVar3,s_BATCHYEASTHYDROMETERDIALOG_004ff6b4,param_1,
                              (DLGPROC)&LAB_0040166d,0);
      if (IVar4 == 0) {
        return 0;
      }
      DAT_004f4a34 = DAT_00515b6c;
      thunk_FUN_00452210(param_1,0x41c,DAT_00515b6c,(byte *)s__6_3f_004ff73c);
      fVar8 = thunk_FUN_00442b90(DAT_004f4a34);
      DAT_0050bc34 = (float)fVar8;
      pcVar14 = s__6_2f_004ff69c;
      iVar10 = 0x41e;
      fVar13 = DAT_0050bc34;
    }
    goto LAB_00436f88;
  }
  if (param_2 == 0xf) {
    BeginPaint(param_1,&local_40);
    if (local_40.fErase != 0) {
      h = CreateSolidBrush(1);
      h_00 = SelectObject(local_40.hdc,h);
      Rectangle(local_40.hdc,local_40.rcPaint.left,local_40.rcPaint.top,local_40.rcPaint.right,
                local_40.rcPaint.bottom);
      SelectObject(local_40.hdc,h_00);
      DeleteObject(h);
    }
    EndPaint(param_1,&local_40);
    return 0;
  }
  if (param_2 == 0x10) {
    DAT_00514015 = 0;
    DAT_004f4a7a = 1;
    DAT_00514014 = 0;
    SendMessageA(DAT_005869fc,0x111,0x1b5a,0);
    DestroyWindow(param_1);
    return 0;
  }
  if (param_2 != 0x110) {
    return 0;
  }
  DAT_0050d13c = DAT_004f4a34;
  DAT_00514015 = 0;
  DAT_0050d160 = DAT_004f4a38;
  if (DAT_00517c97 == '\0') {
    SetDlgItemTextA(param_1,0x4fc,&DAT_004ffb80);
    lpString = &DAT_004ffb80;
  }
  else {
    SetDlgItemTextA(param_1,0x4fc,&DAT_004ffb90);
    lpString = &DAT_004ffb90;
  }
  SetDlgItemTextA(param_1,0x4fd,lpString);
  SetDlgItemTextA(param_1,0x1f70,&DAT_005817c0);
  SetDlgItemTextA(param_1,0x1f64,(LPCSTR)&DAT_005813a0);
  SetDlgItemTextA(param_1,0x1f63,&DAT_005813d7);
  switch(DAT_0058140e) {
  case 0:
    iVar10 = 0x1f69;
    break;
  case 1:
    iVar10 = 0x1f68;
    break;
  case 2:
    iVar10 = 0x1f67;
    break;
  case 3:
    iVar10 = 0x1f66;
    break;
  default:
    goto switchD_00435558_caseD_4;
  case 5:
    iVar10 = 0x1f73;
  }
  CheckDlgButton(param_1,iVar10,1);
switchD_00435558_caseD_4:
  if (((DAT_00581e20 != '\0') || (DAT_00581e57 != '\0')) || (DAT_00581e8e != '\0')) {
    SetDlgItemTextA(param_1,0x13f4,&DAT_00581e20);
    SetDlgItemTextA(param_1,0x13f5,&DAT_00581e57);
    SetDlgItemTextA(param_1,0x13f3,&DAT_00581e8e);
    thunk_FUN_00452210(param_1,0x13fd,DAT_00581fef,(byte *)s__5_2f_004ffc64);
    thunk_FUN_00452210(param_1,0x13fe,(DAT_00581fef - 32.0) * 0.5555556,(byte *)s__5_2f_004ffc64);
    thunk_FUN_00452280(param_1,0x13fc,DAT_00581feb,&DAT_004ffa78);
    thunk_FUN_00452280(param_1,0x13f9,DAT_00581fe7,&DAT_004ffa78);
    switch(DAT_00581ea7) {
    case 0:
      iVar10 = 0x13f2;
      break;
    case 1:
      iVar10 = 0x13f1;
      break;
    case 2:
      iVar10 = 0x13ff;
      break;
    case 3:
      iVar10 = 0x1400;
      break;
    default:
      goto switchD_00435653_default;
    }
    CheckDlgButton(param_1,iVar10,1);
  }
switchD_00435653_default:
  switch(DAT_00592360 & 0xff) {
  case 0:
    iVar10 = 0x3fd;
    break;
  case 1:
    iVar10 = 0x3fb;
    break;
  case 2:
    iVar10 = 0x3fc;
    break;
  case 3:
    iVar10 = 0x3fe;
    break;
  case 4:
    iVar10 = 0x400;
    break;
  default:
    goto switchD_0043568e_default;
  }
  CheckDlgButton(param_1,iVar10,1);
switchD_0043568e_default:
  switch(DAT_0059236a) {
  case 0:
    iVar10 = 0x401;
    break;
  case 1:
    iVar10 = 0x406;
    break;
  case 2:
    iVar10 = 0x404;
    break;
  case 3:
    iVar10 = 0x408;
    break;
  case 4:
    iVar10 = 0x405;
    break;
  default:
    goto switchD_004356cf_default;
  }
  CheckDlgButton(param_1,iVar10,1);
switchD_004356cf_default:
  switch(DAT_0059236b) {
  case 0:
    iVar10 = 0x407;
    break;
  case 1:
    iVar10 = 0x410;
    break;
  case 2:
    iVar10 = 0x40e;
    break;
  case 3:
    iVar10 = 0x411;
    break;
  case 4:
    iVar10 = 0x40f;
    break;
  default:
    goto switchD_00435710_default;
  }
  CheckDlgButton(param_1,iVar10,1);
switchD_00435710_default:
  if ((char)DAT_0059236c == '\0') {
    iVar10 = 0x40a;
LAB_00435767:
    CheckDlgButton(param_1,iVar10,1);
  }
  else if ((char)DAT_0059236c == '\x01') {
    iVar10 = 0x409;
    goto LAB_00435767;
  }
  if (DAT_0059236c._1_1_ == '\0') {
    iVar10 = 0x413;
LAB_00435789:
    CheckDlgButton(param_1,iVar10,1);
  }
  else if (DAT_0059236c._1_1_ == '\x01') {
    iVar10 = 0x412;
    goto LAB_00435789;
  }
  thunk_FUN_00452210(param_1,0x40b,CONCAT13((undefined1)DAT_00592364,DAT_00592360._1_3_),
                     (byte *)s__6_2f_004ff69c);
  thunk_FUN_00452280(param_1,0x3ff,ram0x00592365,&DAT_004ffc9c);
  thunk_FUN_00452280(param_1,0x402,CONCAT22(sRam00592370,DAT_0059236c._2_2_),&DAT_004ffa78);
  thunk_FUN_00452280(param_1,0x417,DAT_00592372,&DAT_004ffa78);
  pbVar12 = &DAT_004ffa78;
  thunk_FUN_00482e40();
  lVar9 = __ftol();
  thunk_FUN_00452280(param_1,0x414,(int)lVar9,pbVar12);
  pbVar12 = &DAT_004ffa78;
  thunk_FUN_00482e40();
  lVar9 = __ftol();
  thunk_FUN_00452280(param_1,0x419,(int)lVar9,pbVar12);
  SendDlgItemMessageA(param_1,0x403,0x143,0,0x4ffc98);
  SendDlgItemMessageA(param_1,0x403,0x143,0,0x4ffc94);
  SendDlgItemMessageA(param_1,0x403,0x143,0,0x4ffc90);
  SendDlgItemMessageA(param_1,0x403,0x143,0,0x4ffc8c);
  SendDlgItemMessageA(param_1,0x403,0x143,0,0x4ffc88);
  SendDlgItemMessageA(param_1,0x403,0x143,0,0x4ffc84);
  switch(DAT_00592369) {
  case 0:
    WVar11 = 0;
    break;
  case 1:
    WVar11 = 1;
    break;
  case 2:
    WVar11 = 2;
    break;
  case 3:
    WVar11 = 3;
    break;
  case 4:
    WVar11 = 4;
    break;
  case 5:
    WVar11 = 5;
    break;
  default:
    goto switchD_004358ca_default;
  }
  SendDlgItemMessageA(param_1,0x403,0x14e,WVar11,0);
switchD_004358ca_default:
  SendDlgItemMessageA(param_1,0x416,0x143,0,0x4ffc78);
  SendDlgItemMessageA(param_1,0x416,0x143,0,0x4ffc6c);
  if (DAT_0059237e == '\0') {
    WVar11 = 0;
LAB_00435940:
    SendDlgItemMessageA(param_1,0x416,0x14e,WVar11,0);
  }
  else if (DAT_0059237e == '\x01') {
    WVar11 = 1;
    goto LAB_00435940;
  }
  SendDlgItemMessageA(param_1,0x41b,0x143,0,0x4ffc78);
  SendDlgItemMessageA(param_1,0x41b,0x143,0,0x4ffc6c);
  if (DAT_0059237f == '\0') {
    WVar11 = 0;
  }
  else {
    if (DAT_0059237f != '\x01') goto LAB_0043599b;
    WVar11 = 1;
  }
  SendDlgItemMessageA(param_1,0x41b,0x14e,WVar11,0);
LAB_0043599b:
  thunk_FUN_00452210(param_1,0x41c,DAT_004f4a34,(byte *)s__6_3f_004ff73c);
  thunk_FUN_00452210(param_1,0x41d,DAT_004f4a38,(byte *)s__6_3f_004ff73c);
  fVar8 = thunk_FUN_00442b90(DAT_004f4a34);
  DAT_0050bc34 = (float)fVar8;
  fVar8 = thunk_FUN_00442b90(DAT_004f4a38);
  DAT_0050d140 = (float)fVar8;
  thunk_FUN_00452210(param_1,0x41e,DAT_0050bc34,(byte *)s__6_2f_004ff69c);
  thunk_FUN_00452210(param_1,0x41f,DAT_0050d140,(byte *)s__6_2f_004ff69c);
  DAT_00514014 = 1;
  return 1;
}

