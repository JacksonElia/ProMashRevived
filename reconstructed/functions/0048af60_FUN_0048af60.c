/* Address: 0048af60; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0048af60(HWND param_1,int param_2,ushort param_3)

{
  char cVar1;
  HGDIOBJ ho;
  int iVar2;
  HINSTANCE pHVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  longlong lVar8;
  UINT uCheck;
  
  if (param_2 != 0x110) {
    if (param_2 == 0x111) {
      if (param_3 < 0x331) {
        if (param_3 == 0x330) {
          DAT_00588efc._2_1_ = 0;
          CheckDlgButton(param_1,0x330,1);
          CheckDlgButton(param_1,0x331,0);
          return 0;
        }
        switch(param_3) {
        case 1:
          GetDlgItemTextA(param_1,0x432,&DAT_00588a00,0xfd);
          GetDlgItemTextA(param_1,0x433,&DAT_00588aff,0xfd);
          DAT_00513f84 = DAT_00588efc._1_1_;
          DAT_00517c94 = (undefined1)DAT_00588efc;
          DAT_00517c98 = DAT_00588f02;
          DAT_00517c9a = DAT_00588f08._1_1_;
          DAT_00517c99 = DAT_00588f03;
          DAT_00502350 = DAT_00588f04._1_1_;
          DAT_0051875c = (undefined1)DAT_00588f04;
          DAT_00502664 = DAT_00588f04._3_1_;
          DAT_00517c71 = DAT_00588f04._2_1_;
          DAT_0051b821 = DAT_00588efb;
          DAT_00517c9b = DAT_00588f08._2_1_;
          DAT_00517c72 = (undefined1)DAT_00588f08;
          DAT_00517c90 = CONCAT31(CONCAT21(DAT_00517c90._2_2_,DAT_00588efc._3_1_),DAT_00588efc._2_1_
                                 );
          DAT_00517c9c = DAT_00588f0c._1_1_;
          DAT_00517c95 = DAT_00588f08._3_1_;
          DAT_00517c9d = DAT_00588f0c._2_1_;
          DAT_00517c96 = DAT_00588f00;
          DAT_0051874c = DAT_00588f00 == '\0';
          DAT_00517c97 = (undefined1)DAT_00588f0c;
          DAT_00508669 = (undefined1)DAT_00588f0c;
          DAT_0050812c = (undefined1)DAT_00588f0c;
          DAT_0050629c = (undefined1)DAT_00588f0c;
          DAT_0050866a = DAT_00588f00;
          DAT_005023bc = DAT_00588f00;
          DAT_0050237c = DAT_00588f0c._3_1_;
          DAT_00506df2 = (undefined2)DAT_00588f14;
          DAT_00519270 = DAT_00588f7c;
          DAT_00502354 = DAT_00588f84;
          DAT_00502358 = DAT_00588f88;
          DAT_00502360 = DAT_00588f90;
          DAT_00500870 = DAT_00588f80;
          DAT_00502364 = DAT_00588f94;
          _DAT_0050235c = DAT_00588f8c;
          _DAT_005023c0 = DAT_00588fa4;
          DAT_00502660 = DAT_00588fa0;
          _DAT_0050266c = DAT_00588fac;
          _DAT_00502378 = DAT_00588fb0;
          _DAT_00502668 = DAT_00588fa8;
          DAT_00517c75 = DAT_00588f01;
          DAT_00502368 = DAT_00588f98;
          thunk_FUN_004a77a0(DAT_00588f98);
          _DAT_00502658 = DAT_00588f9c;
          DAT_005188b4 = 0;
          EndDialog(param_1,1);
          return 0;
        case 2:
          _DAT_005878a0 = DAT_00516128;
          DAT_00588f14 = DAT_00515cb4;
          DAT_00588efb = DAT_00517c70;
          DAT_00588efc._0_1_ = DAT_00516f88;
          DAT_00588efc._1_1_ = DAT_00516f1e;
          DAT_00588efc._2_1_ = DAT_00516f1c;
          lVar8 = __ftol();
          DAT_00588efc._3_1_ = (byte)lVar8;
          DAT_00588f00 = DAT_00516db0;
          DAT_00588f01 = DAT_005175e0;
          DAT_00588f03 = DAT_00515eec;
          DAT_00588f02 = DAT_00516a6c;
          DAT_00588f04._0_1_ = DAT_00517608;
          DAT_00588f04._2_1_ = DAT_00516b78;
          DAT_00588f04._1_1_ = DAT_005175c1;
          DAT_00588f04._3_1_ = DAT_00515cb1;
          DAT_00588f08._0_1_ = DAT_005174b0;
          DAT_00517c72 = DAT_005174b0;
          DAT_00588f08._1_1_ = DAT_00516118;
          DAT_00588f08._3_1_ = DAT_005175c0;
          DAT_00588f08._2_1_ = DAT_0051772c;
          DAT_00588f0c._0_1_ = DAT_00516dd8;
          DAT_00588f0c._2_1_ = DAT_00516d98;
          DAT_00588f0c._1_1_ = DAT_005174a8;
          DAT_00588f0c._3_1_ = DAT_00515edc;
          DAT_00588f7c = DAT_00517730;
          DAT_00588f78 = DAT_005175ec;
          DAT_00588f80 = DAT_00516114;
          DAT_00588f88 = DAT_00516d90;
          DAT_00588f84 = DAT_00515ee0;
          DAT_00588f8c = DAT_005174ac;
          DAT_00588f94 = DAT_00516dac;
          DAT_00588f90 = DAT_00515ee4;
          DAT_00588f98 = DAT_00516f00;
          DAT_00588fa0 = DAT_00516db8;
          DAT_00588f9c = DAT_00515c90;
          DAT_00588fa4 = DAT_005175c4;
          DAT_00588fac = DAT_00516db4;
          DAT_00588fa8 = DAT_00515ed4;
          uVar4 = 0xffffffff;
          DAT_00588fb0 = DAT_0051773c;
          pcVar6 = (char *)&DAT_0051760c;
          do {
            pcVar7 = pcVar6;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar7 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar7;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          pcVar6 = pcVar7 + -uVar4;
          pcVar7 = &DAT_00588a00;
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            pcVar7 = pcVar7 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar7 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            pcVar7 = pcVar7 + 1;
          }
          uVar4 = 0xffffffff;
          pcVar6 = (char *)&DAT_00516b7c;
          do {
            pcVar7 = pcVar6;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar7 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar7;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          DAT_00502380 = DAT_00516f40;
          pcVar6 = pcVar7 + -uVar4;
          pcVar7 = &DAT_00588aff;
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            pcVar7 = pcVar7 + 4;
          }
          DAT_005885c4 = DAT_00516efc;
          for (uVar4 = uVar4 & 3; ho = DAT_00516ee4, uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar7 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            pcVar7 = pcVar7 + 1;
          }
          DAT_00502384 = DAT_00516dc8;
          DAT_00502390 = DAT_00516a64;
          DAT_00502394 = DAT_00515cc8;
          DAT_00585908 = DAT_005175d8;
          DAT_00502388 = DAT_00516100;
          DAT_0050238c = DAT_00516fa0;
          DAT_00586a00 = DAT_00516eec;
          DAT_00502398 = DAT_00516da8;
          DAT_0050239c = DAT_00516d9c;
          DAT_005885c8 = DAT_00516f2c;
          DAT_005023a0 = DAT_00516da0;
          DAT_005023a4 = DAT_00517750;
          DAT_0058454c = DAT_00516c7c;
          DAT_005023a8 = DAT_00517c6c;
          DAT_005023ac = DAT_00516104;
          DAT_00583cc4 = DAT_005174a4;
          DAT_005023b0 = DAT_00517758;
          DAT_005023b4 = DAT_00517c64;
          uVar4 = 0xffffffff;
          pcVar6 = (char *)&DAT_00516fa8;
          do {
            pcVar7 = pcVar6;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar7 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar7;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          DAT_0058787c = DAT_00516ee4;
          pcVar6 = pcVar7 + -uVar4;
          pcVar7 = &DAT_005878a0;
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            pcVar7 = pcVar7 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar7 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            pcVar7 = pcVar7 + 1;
          }
          uVar4 = 0xffffffff;
          pcVar6 = (char *)&DAT_00515cd0;
          do {
            pcVar7 = pcVar6;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar7 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar7;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          pcVar6 = pcVar7 + -uVar4;
          pcVar7 = &DAT_00588098;
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            pcVar7 = pcVar7 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar7 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            pcVar7 = pcVar7 + 1;
          }
          uVar4 = 0xffffffff;
          pcVar6 = (char *)&DAT_005174bc;
          do {
            pcVar7 = pcVar6;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar7 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar7;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          pcVar6 = pcVar7 + -uVar4;
          pcVar7 = &DAT_00587d9b;
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            pcVar7 = pcVar7 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar7 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            pcVar7 = pcVar7 + 1;
          }
          uVar4 = 0xffffffff;
          pcVar6 = (char *)&DAT_00516de0;
          do {
            pcVar7 = pcVar6;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar7 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar7;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          pcVar6 = pcVar7 + -uVar4;
          pcVar7 = &DAT_00587e9a;
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            pcVar7 = pcVar7 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar7 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            pcVar7 = pcVar7 + 1;
          }
          uVar4 = 0xffffffff;
          pcVar6 = (char *)&DAT_00515ff4;
          do {
            pcVar7 = pcVar6;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar7 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar7;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          pcVar6 = pcVar7 + -uVar4;
          pcVar7 = &DAT_00587f99;
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            pcVar7 = pcVar7 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar7 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            pcVar7 = pcVar7 + 1;
          }
          DeleteObject(ho);
          DAT_0058787c = CreateSolidBrush(DAT_00502380);
          DeleteObject(DAT_00585908);
          DAT_00585908 = CreateSolidBrush(DAT_00502388);
          DeleteObject(DAT_005885c4);
          DAT_005885c4 = CreateSolidBrush(DAT_00502390);
          thunk_FUN_004881a0('\0');
          DAT_005188b4 = 0;
          EndDialog(param_1,0);
          return 0;
        case 3:
          iVar2 = MessageBoxA(param_1,s_Really_Overwrite_the_Default_Mis_00505278,s_ProMash_004f4b24
                              ,0x24);
          if (iVar2 == 6) {
            GetDlgItemTextA(param_1,0x432,&DAT_00588a00,0xfd);
            GetDlgItemTextA(param_1,0x433,&DAT_00588aff,0xfd);
            DAT_00589004 = DAT_00502380;
            DAT_00588fdc = DAT_00502384;
            DAT_00589008 = DAT_00502390;
            DAT_00588fe0 = DAT_00502394;
            DAT_0058900c = DAT_00502388;
            DAT_00588fe4 = DAT_0050238c;
            DAT_00589010 = DAT_00502398;
            DAT_00588fe8 = DAT_0050239c;
            DAT_00589014 = DAT_005023a0;
            DAT_00588fec = DAT_005023a4;
            DAT_00589018 = DAT_005023a8;
            DAT_00588ff0 = DAT_005023ac;
            DAT_0058901c = DAT_005023b0;
            DAT_00588ff4 = DAT_005023b4;
            thunk_FUN_00487a50();
            DAT_0051b821 = DAT_00588efb;
            DAT_00517c94 = (undefined1)DAT_00588efc;
            DAT_00513f84 = DAT_00588efc._1_1_;
            DAT_00517c90._0_2_ = CONCAT11(DAT_00588efc._3_1_,DAT_00588efc._2_1_);
            DAT_00517c96 = DAT_00588f00;
            DAT_00517c98 = DAT_00588f02;
            DAT_00517c99 = DAT_00588f03;
            DAT_00517c9a = DAT_00588f08._1_1_;
            DAT_0051875c = (undefined1)DAT_00588f04;
            DAT_00502350 = DAT_00588f04._1_1_;
            DAT_00517c71 = DAT_00588f04._2_1_;
            DAT_00502664 = DAT_00588f04._3_1_;
            DAT_00517c72 = (undefined1)DAT_00588f08;
            DAT_00517c9b = DAT_00588f08._2_1_;
            DAT_00517c95 = DAT_00588f08._3_1_;
            DAT_00517c97 = (undefined1)DAT_00588f0c;
            DAT_00517c9c = DAT_00588f0c._1_1_;
            DAT_00517c9d = DAT_00588f0c._2_1_;
            DAT_0050237c = DAT_00588f0c._3_1_;
            DAT_00506df2 = (undefined2)DAT_00588f14;
            DAT_00500870 = DAT_00588f80;
            DAT_00502354 = DAT_00588f84;
            DAT_00519270 = DAT_00588f7c;
            _DAT_0050235c = DAT_00588f8c;
            DAT_00502360 = DAT_00588f90;
            DAT_00502358 = DAT_00588f88;
            DAT_00502660 = DAT_00588fa0;
            _DAT_005023c0 = DAT_00588fa4;
            DAT_00502364 = DAT_00588f94;
            _DAT_0050266c = DAT_00588fac;
            _DAT_00502378 = DAT_00588fb0;
            _DAT_00502668 = DAT_00588fa8;
            DAT_00517c75 = DAT_00588f01;
            DAT_00502368 = DAT_00588f98;
            thunk_FUN_004a77a0(DAT_00588f98);
            _DAT_00502658 = DAT_00588f9c;
            SendMessageA(param_1,0x110,0,0);
            return 0;
          }
          break;
        case 4:
          pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
          DialogBoxParamA(pHVar3,s_SYSTEMCOLORDEFAULTDIALOG_005052cc,param_1,(DLGPROC)&LAB_004012f8,
                          0);
          return 0;
        case 6:
          pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
          DialogBoxParamA(pHVar3,s_SYSTEMCOMPDIALOG_005052b8,param_1,(DLGPROC)&LAB_00401294,0);
          return 0;
        }
      }
      else if (param_3 < 0x432) {
        if (param_3 == 0x431) {
          pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
          DialogBoxParamA(pHVar3,s_SYSTEMHOPDIALOG_00505248,param_1,(DLGPROC)&LAB_00401569,0);
          return 0;
        }
        if (param_3 < 0x342) {
          if (param_3 == 0x341) {
            DAT_00588f04._2_1_ = 1;
            CheckDlgButton(param_1,0x340,0);
            CheckDlgButton(param_1,0x341,(uint)DAT_00588f04._2_1_);
            return 0;
          }
          if (param_3 == 0x331) {
            DAT_00588efc._2_1_ = 1;
            CheckDlgButton(param_1,0x330,0);
            CheckDlgButton(param_1,0x331,1);
            return 0;
          }
          if (param_3 == 0x340) {
            DAT_00588f04._2_1_ = 0;
            CheckDlgButton(param_1,0x340,1);
            CheckDlgButton(param_1,0x341,(uint)DAT_00588f04._2_1_);
            return 0;
          }
        }
        else if (param_3 == 0x430) {
          pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
          DialogBoxParamA(pHVar3,s_SYSTEMPREPRINTDIALOG_0050525c,param_1,(DLGPROC)&LAB_0040192e,0);
          return 0;
        }
      }
      else if (param_3 == 0x440) {
        pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
        DialogBoxParamA(pHVar3,s_SYSTEMMEASUREDIALOG_0050521c,param_1,(DLGPROC)&LAB_004011d1,0);
      }
      else {
        if (param_3 == 0x441) {
          pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
          DialogBoxParamA(pHVar3,s_SYSTEMMASHDIALOG_00505234,param_1,(DLGPROC)&LAB_00401154,0);
          return 0;
        }
        if (param_3 == 0x538) {
          WinHelpA(param_1,&DAT_00584e80,1,60000);
          return 0;
        }
      }
    }
    else if (param_2 != 0x133) {
      return 0;
    }
    return 0;
  }
  DAT_00516128 = _DAT_005878a0;
  DAT_00516ee4 = DAT_0058787c;
  DAT_00516dc8 = DAT_00502384;
  DAT_00516f40 = DAT_00502380;
  DAT_00516efc = DAT_005885c4;
  DAT_00515cc8 = DAT_00502394;
  DAT_00516a64 = DAT_00502390;
  DAT_005175d8 = DAT_00585908;
  DAT_00516fa0 = DAT_0050238c;
  DAT_00516100 = DAT_00502388;
  DAT_00516eec = DAT_00586a00;
  DAT_00516d9c = DAT_0050239c;
  DAT_00516da8 = DAT_00502398;
  DAT_00516f2c = DAT_005885c8;
  DAT_00517750 = DAT_005023a4;
  DAT_00516da0 = DAT_005023a0;
  DAT_00516c7c = DAT_0058454c;
  DAT_00516104 = DAT_005023ac;
  DAT_00517c6c = DAT_005023a8;
  DAT_005174a4 = DAT_00583cc4;
  DAT_00517c64 = DAT_005023b4;
  DAT_00517758 = DAT_005023b0;
  DAT_00515cb4 = DAT_00588f14;
  DAT_00516f88 = (undefined1)DAT_00588efc;
  DAT_00517c70 = DAT_00588efb;
  DAT_00516f1e = DAT_00588efc._1_1_;
  DAT_00516f1c = DAT_00588efc._2_1_;
  _DAT_0051611c = (float)DAT_00588efc._3_1_;
  DAT_00516db0 = DAT_00588f00;
  DAT_005175e0 = DAT_00588f01;
  DAT_00516a6c = DAT_00588f02;
  DAT_00515eec = DAT_00588f03;
  DAT_00517608 = (undefined1)DAT_00588f04;
  DAT_00516118 = DAT_00588f08._1_1_;
  DAT_005175c1 = DAT_00588f04._1_1_;
  DAT_00516b78 = DAT_00588f04._2_1_;
  DAT_005188b4 = 0;
  DAT_00515cb1 = DAT_00588f04._3_1_;
  DAT_005174b0 = (undefined1)DAT_00588f08;
  DAT_0051772c = DAT_00588f08._2_1_;
  DAT_005175c0 = DAT_00588f08._3_1_;
  DAT_005174a8 = DAT_00588f0c._1_1_;
  DAT_00516d98 = DAT_00588f0c._2_1_;
  DAT_005175ec = DAT_00588f78;
  DAT_00517730 = DAT_00588f7c;
  DAT_00515ee0 = DAT_00588f84;
  DAT_00516d90 = DAT_00588f88;
  DAT_00515ee4 = DAT_00588f90;
  DAT_00516dac = DAT_00588f94;
  DAT_00515c90 = DAT_00588f9c;
  DAT_00516db8 = DAT_00588fa0;
  DAT_00515ed4 = DAT_00588fa8;
  DAT_00516db4 = DAT_00588fac;
  uVar4 = 0xffffffff;
  pcVar6 = &DAT_00588a00;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  DAT_00516dd8 = (undefined1)DAT_00588f0c;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = (char *)&DAT_0051760c;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  DAT_00515edc = DAT_00588f0c._3_1_;
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar4 = 0xffffffff;
  DAT_00516114 = DAT_00588f80;
  pcVar6 = &DAT_00588aff;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  DAT_005174ac = DAT_00588f8c;
  DAT_00516f00 = DAT_00588f98;
  DAT_005175c4 = DAT_00588fa4;
  uVar4 = ~uVar4;
  DAT_0051773c = DAT_00588fb0;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = (char *)&DAT_00516b7c;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar6 = &DAT_005878a0;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = (char *)&DAT_00516fa8;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar6 = &DAT_00588098;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = (char *)&DAT_00515cd0;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar6 = &DAT_00587d9b;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = (char *)&DAT_005174bc;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar6 = &DAT_00587e9a;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = (char *)&DAT_00516de0;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar6 = &DAT_00587f99;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = (char *)&DAT_00515ff4;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  uVar5 = DAT_00517c90 & 0xff;
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (uVar5 == 0) {
    CheckDlgButton(param_1,0x330,1);
    uCheck = 0;
  }
  else {
    if (uVar5 != 1) goto LAB_0048be81;
    CheckDlgButton(param_1,0x330,0);
    uCheck = 1;
  }
  CheckDlgButton(param_1,0x331,uCheck);
LAB_0048be81:
  CheckDlgButton(param_1,0x340,(uint)(DAT_00588f04._2_1_ == 0));
  CheckDlgButton(param_1,0x341,(uint)DAT_00588f04._2_1_);
  SetDlgItemTextA(param_1,0x432,&DAT_00588a00);
  SetDlgItemTextA(param_1,0x433,&DAT_00588aff);
  DAT_005188b4 = 1;
  return 1;
}

