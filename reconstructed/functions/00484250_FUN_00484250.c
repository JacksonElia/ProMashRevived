/* Address: 00484250; Ghidra reconstructed reference code. */

undefined4 FUN_00484250(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  HBRUSH h;
  HGDIOBJ h_00;
  HWND pHVar1;
  uint uVar2;
  float10 fVar3;
  int iVar4;
  float fVar5;
  char *pcVar6;
  tagPAINTSTRUCT local_40;
  
  if (param_2 < 0x112) {
    if (param_2 != 0x111) {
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
      if (param_2 != 0x10) {
        if (param_2 != 0x110) {
          return 0;
        }
        thunk_FUN_00483d80(param_1,-1);
        thunk_FUN_00483f60(param_1,-1);
        thunk_FUN_00484140(param_1,-1);
        if (DAT_00502648 == 0.0) {
          if (DAT_0051886c != 0.0) {
            DAT_00502648 = DAT_0051886c * 1.8 + 32.0;
          }
        }
        else {
          DAT_0051886c = (DAT_00502648 - 32.0) * 0.5555556;
          DAT_00518874 = (DAT_00502648 - 32.0) * 4.0 * 0.11111111;
          DAT_00518870 = DAT_0051886c + 273.15;
          DAT_00518878 = DAT_00502648 + 459.67;
        }
        pcVar6 = s__4_2f_004ffc38;
        fVar3 = thunk_FUN_00483bf0();
        thunk_FUN_00452210(param_1,0x348,(float)fVar3,(byte *)pcVar6);
        pcVar6 = s__4_2f_004ffc38;
        fVar3 = thunk_FUN_00483bf0();
        thunk_FUN_00452210(param_1,0x349,(float)fVar3,(byte *)pcVar6);
        pcVar6 = s__4_2f_004ffc38;
        fVar3 = thunk_FUN_00483bf0();
        thunk_FUN_00452210(param_1,0x353,(float)fVar3,(byte *)pcVar6);
        pcVar6 = s__4_2f_004ffc38;
        fVar3 = thunk_FUN_00483bf0();
        thunk_FUN_00452210(param_1,0x355,(float)fVar3,(byte *)pcVar6);
        pcVar6 = s__4_2f_004ffc38;
        fVar3 = thunk_FUN_00483bf0();
        thunk_FUN_00452210(param_1,0x35f,(float)fVar3,(byte *)pcVar6);
        thunk_FUN_00452210(param_1,0x357,DAT_0050264c,(byte *)s__4_3f_005000fc);
        fVar3 = thunk_FUN_00442b90(DAT_0050264c);
        DAT_0051887c = (float)fVar3;
        thunk_FUN_00452210(param_1,0x358,DAT_0051887c,(byte *)s__5_2f_004ffc64);
        DAT_00518880 = DAT_00502650 * 6.8948;
        pcVar6 = s__5_2f_004ffc64;
        fVar3 = thunk_FUN_00483bf0();
        thunk_FUN_00452210(param_1,0x359,(float)fVar3,(byte *)pcVar6);
        pcVar6 = s__5_2f_004ffc64;
        fVar3 = thunk_FUN_00483bf0();
        thunk_FUN_00452210(param_1,0x35a,(float)fVar3,(byte *)pcVar6);
        DAT_00518884 = 1;
        return 1;
      }
      DAT_00518884 = 0;
      DAT_00502654 = 1;
      SendMessageA(DAT_00588198,0x111,0x1774,0);
      DestroyWindow(param_1);
      return 0;
    }
    uVar2 = (uint)param_3 & 0xffff;
    if (0x342 < uVar2) {
      if (uVar2 < 0x360) {
        if (uVar2 == 0x35f) {
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_00518884 == '\0') {
            return 0;
          }
          DAT_00518884 = 0;
          thunk_FUN_00452490(param_1,0x35f,&DAT_00518878,-25000.0,25000.0,6);
          DAT_00502648 = DAT_00518878 - 459.67;
          pcVar6 = s__4_2f_004ffc38;
          DAT_0051886c = (DAT_00502648 - 32.0) * 0.5555556;
          DAT_00518870 = DAT_0051886c + 273.15;
          DAT_00518874 = (DAT_00502648 - 32.0) * 4.0 * 0.11111111;
          fVar3 = thunk_FUN_00483bf0();
          thunk_FUN_00452210(param_1,0x348,(float)fVar3,(byte *)pcVar6);
          pcVar6 = s__4_2f_004ffc38;
          fVar3 = thunk_FUN_00483bf0();
          thunk_FUN_00452210(param_1,0x349,(float)fVar3,(byte *)pcVar6);
          pcVar6 = s__4_2f_004ffc38;
          fVar3 = thunk_FUN_00483bf0();
          thunk_FUN_00452210(param_1,0x353,(float)fVar3,(byte *)pcVar6);
          pcVar6 = s__4_2f_004ffc38;
          fVar3 = thunk_FUN_00483bf0();
          iVar4 = 0x355;
          fVar5 = (float)fVar3;
        }
        else {
          switch(uVar2) {
          case 0x343:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00518884 == '\0') {
              return 0;
            }
            DAT_00518884 = 0;
            thunk_FUN_004522d0(param_1,0x343,&DAT_0051881c,0.0,100000.0,6);
            DAT_00518810 = DAT_0051881c * 32.0;
            thunk_FUN_00483240(DAT_00518810,&DAT_00518814,&DAT_00518818,&DAT_0051881c,&DAT_00518820,
                               &DAT_0051885c,&DAT_00518824,&DAT_00518828,&DAT_00518864);
            thunk_FUN_00483d80(param_1,3);
            DAT_00518884 = 1;
            return 0;
          case 0x344:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00518884 == '\0') {
              return 0;
            }
            DAT_00518884 = 0;
            thunk_FUN_004522d0(param_1,0x344,&DAT_00518818,0.0,100000.0,6);
            DAT_00518810 = DAT_00518818 * 16.0;
            thunk_FUN_00483240(DAT_00518810,&DAT_00518814,&DAT_00518818,&DAT_0051881c,&DAT_00518820,
                               &DAT_0051885c,&DAT_00518824,&DAT_00518828,&DAT_00518864);
            thunk_FUN_00483d80(param_1,2);
            DAT_00518884 = 1;
            return 0;
          case 0x345:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00518884 == '\0') {
              return 0;
            }
            DAT_00518884 = 0;
            thunk_FUN_004522d0(param_1,0x345,&DAT_00518814,0.0,100000.0,6);
            DAT_00518810 = DAT_00518814 * 8.0;
            thunk_FUN_00483240(DAT_00518810,&DAT_00518814,&DAT_00518818,&DAT_0051881c,&DAT_00518820,
                               &DAT_0051885c,&DAT_00518824,&DAT_00518828,&DAT_00518864);
            thunk_FUN_00483d80(param_1,1);
            DAT_00518884 = 1;
            return 0;
          case 0x346:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00518884 == '\0') {
              return 0;
            }
            DAT_00518884 = 0;
            thunk_FUN_004522d0(param_1,0x346,&DAT_00518810,0.0,100000.0,6);
            thunk_FUN_00483240(DAT_00518810,&DAT_00518814,&DAT_00518818,&DAT_0051881c,&DAT_00518820,
                               &DAT_0051885c,&DAT_00518824,&DAT_00518828,&DAT_00518864);
            thunk_FUN_00483d80(param_1,0);
            DAT_00518884 = 1;
            return 0;
          default:
            return 0;
          case 0x348:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00518884 == '\0') {
              return 0;
            }
            DAT_00518884 = 0;
            thunk_FUN_00452490(param_1,0x348,&DAT_00502648,-100.0,100000.0,6);
            DAT_0051886c = (DAT_00502648 - 32.0) * 0.5555556;
            pcVar6 = s__4_2f_004ffc38;
            DAT_00518874 = (DAT_00502648 - 32.0) * 4.0 * 0.11111111;
            DAT_00518870 = DAT_0051886c + 273.15;
            DAT_00518878 = DAT_00502648 + 459.67;
            fVar3 = thunk_FUN_00483bf0();
            thunk_FUN_00452210(param_1,0x349,(float)fVar3,(byte *)pcVar6);
            pcVar6 = s__4_2f_004ffc38;
            fVar3 = thunk_FUN_00483bf0();
            thunk_FUN_00452210(param_1,0x353,(float)fVar3,(byte *)pcVar6);
            pcVar6 = s__4_2f_004ffc38;
            fVar3 = thunk_FUN_00483bf0();
            thunk_FUN_00452210(param_1,0x355,(float)fVar3,(byte *)pcVar6);
            pcVar6 = s__4_2f_004ffc38;
            fVar3 = thunk_FUN_00483bf0();
            fVar5 = (float)fVar3;
            iVar4 = 0x35f;
            break;
          case 0x349:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00518884 == '\0') {
              return 0;
            }
            DAT_00518884 = 0;
            thunk_FUN_00452490(param_1,0x349,&DAT_0051886c,-73.0,100000.0,6);
            DAT_00502648 = DAT_0051886c * 1.8 + 32.0;
            pcVar6 = s__4_2f_004ffc38;
            DAT_00518874 = (DAT_00502648 - 32.0) * 4.0 * 0.11111111;
            DAT_00518870 = DAT_0051886c + 273.15;
            DAT_00518878 = DAT_00502648 + 459.67;
            fVar3 = thunk_FUN_00483bf0();
            thunk_FUN_00452210(param_1,0x348,(float)fVar3,(byte *)pcVar6);
            pcVar6 = s__4_2f_004ffc38;
            fVar3 = thunk_FUN_00483bf0();
            thunk_FUN_00452210(param_1,0x353,(float)fVar3,(byte *)pcVar6);
            pcVar6 = s__4_2f_004ffc38;
            fVar3 = thunk_FUN_00483bf0();
            thunk_FUN_00452210(param_1,0x355,(float)fVar3,(byte *)pcVar6);
            pcVar6 = s__4_2f_004ffc38;
            fVar3 = thunk_FUN_00483bf0();
            fVar5 = (float)fVar3;
            iVar4 = 0x35f;
            break;
          case 0x34b:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00518884 == '\0') {
              return 0;
            }
            DAT_00518884 = 0;
            thunk_FUN_004522d0(param_1,0x34b,&DAT_0051885c,0.0,100000.0,6);
            DAT_00518810 = DAT_0051885c * 3968.0;
            thunk_FUN_00483240(DAT_00518810,&DAT_00518814,&DAT_00518818,&DAT_0051881c,&DAT_00518820,
                               &DAT_0051885c,&DAT_00518824,&DAT_00518828,&DAT_00518864);
            thunk_FUN_00483d80(param_1,7);
            DAT_00518884 = 1;
            return 0;
          case 0x34c:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00518884 == '\0') {
              return 0;
            }
            DAT_00518884 = 0;
            thunk_FUN_004522d0(param_1,0x34c,&DAT_00518860,0.0,100000.0,6);
            DAT_0051882c = DAT_00518860 * 5760.0;
            thunk_FUN_004832e0(DAT_0051882c,&DAT_00518830,&DAT_00518834,&DAT_00518838,&DAT_0051883c,
                               &DAT_00518860,&DAT_00518840,&DAT_00518844,&DAT_00518868);
            thunk_FUN_00483f60(param_1,7);
            DAT_00518884 = 1;
            return 0;
          case 0x34f:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00518884 == '\0') {
              return 0;
            }
            DAT_00518884 = 0;
            thunk_FUN_004522d0(param_1,0x34f,&DAT_00518864,0.0,100000.0,6);
            DAT_00518810 = DAT_00518864 * 3381.504;
            thunk_FUN_00483240(DAT_00518810,&DAT_00518814,&DAT_00518818,&DAT_0051881c,&DAT_00518820,
                               &DAT_0051885c,&DAT_00518824,&DAT_00518828,&DAT_00518864);
            thunk_FUN_00483d80(param_1,8);
            DAT_00518884 = 1;
            return 0;
          case 0x350:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00518884 == '\0') {
              return 0;
            }
            DAT_00518884 = 0;
            thunk_FUN_004522d0(param_1,0x350,&DAT_00518868,0.0,100000.0,6);
            DAT_0051882c = DAT_00518868 * 3519.6;
            thunk_FUN_004832e0(DAT_0051882c,&DAT_00518830,&DAT_00518834,&DAT_00518838,&DAT_0051883c,
                               &DAT_00518860,&DAT_00518840,&DAT_00518844,&DAT_00518868);
            thunk_FUN_00483f60(param_1,8);
            DAT_00518884 = 1;
            return 0;
          case 0x353:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00518884 == '\0') {
              return 0;
            }
            DAT_00518884 = 0;
            thunk_FUN_00452490(param_1,0x353,&DAT_00518870,-25000.0,25000.0,6);
            DAT_0051886c = DAT_00518870 - 273.15;
            pcVar6 = s__4_2f_004ffc38;
            DAT_00502648 = DAT_0051886c * 1.8 + 32.0;
            DAT_00518874 = (DAT_00502648 - 32.0) * 4.0 * 0.11111111;
            DAT_00518878 = DAT_00502648 + 459.67;
            fVar3 = thunk_FUN_00483bf0();
            thunk_FUN_00452210(param_1,0x348,(float)fVar3,(byte *)pcVar6);
            pcVar6 = s__4_2f_004ffc38;
            fVar3 = thunk_FUN_00483bf0();
            thunk_FUN_00452210(param_1,0x349,(float)fVar3,(byte *)pcVar6);
            pcVar6 = s__4_2f_004ffc38;
            fVar3 = thunk_FUN_00483bf0();
            thunk_FUN_00452210(param_1,0x355,(float)fVar3,(byte *)pcVar6);
            pcVar6 = s__4_2f_004ffc38;
            fVar3 = thunk_FUN_00483bf0();
            fVar5 = (float)fVar3;
            iVar4 = 0x35f;
            break;
          case 0x355:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00518884 == '\0') {
              return 0;
            }
            DAT_00518884 = 0;
            thunk_FUN_00452490(param_1,0x355,&DAT_00518874,-25000.0,25000.0,6);
            pcVar6 = s__4_2f_004ffc38;
            DAT_00502648 = DAT_00518874 * 9.0 * 0.25 + 32.0;
            DAT_0051886c = (DAT_00502648 - 32.0) * 0.5555556;
            DAT_00518870 = DAT_0051886c + 273.15;
            DAT_00518878 = DAT_00502648 + 459.67;
            fVar3 = thunk_FUN_00483bf0();
            thunk_FUN_00452210(param_1,0x348,(float)fVar3,(byte *)pcVar6);
            pcVar6 = s__4_2f_004ffc38;
            fVar3 = thunk_FUN_00483bf0();
            thunk_FUN_00452210(param_1,0x349,(float)fVar3,(byte *)pcVar6);
            pcVar6 = s__4_2f_004ffc38;
            fVar3 = thunk_FUN_00483bf0();
            thunk_FUN_00452210(param_1,0x353,(float)fVar3,(byte *)pcVar6);
            pcVar6 = s__4_2f_004ffc38;
            fVar3 = thunk_FUN_00483bf0();
            fVar5 = (float)fVar3;
            iVar4 = 0x35f;
            break;
          case 0x357:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00518884 == '\0') {
              return 0;
            }
            DAT_00518884 = 0;
            thunk_FUN_004522d0(param_1,0x357,&DAT_0050264c,1.0,2.0,6);
            if (DAT_0050264c < 1.0) {
              DAT_0050264c = 1.0;
              thunk_FUN_00452210(param_1,0x357,0x3f800000,(byte *)s__4_3f_005000fc);
            }
            fVar3 = thunk_FUN_00442b90(DAT_0050264c);
            DAT_0051887c = (float)fVar3;
            thunk_FUN_00452210(param_1,0x358,DAT_0051887c,(byte *)s__5_2f_004ffc64);
            DAT_00518884 = 1;
            return 0;
          case 0x358:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00518884 == '\0') {
              return 0;
            }
            DAT_00518884 = 0;
            thunk_FUN_004522d0(param_1,0x358,&DAT_0051887c,1.0,100.0,6);
            if (DAT_0051887c < 1.0) {
              DAT_0051887c = 1.0;
              thunk_FUN_00452210(param_1,0x358,0x3f800000,(byte *)s__5_2f_004ffc64);
            }
            fVar3 = thunk_FUN_00442bd0(DAT_0051887c);
            DAT_0050264c = (float)fVar3;
            thunk_FUN_00452210(param_1,0x357,DAT_0050264c,(byte *)s__4_3f_005000fc);
            DAT_00518884 = 1;
            return 0;
          case 0x359:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00518884 == '\0') {
              return 0;
            }
            DAT_00518884 = 0;
            thunk_FUN_004522d0(param_1,0x359,&DAT_00502650,0.0,20000.0,8);
            if (DAT_00502650 < 0.0) {
              DAT_00502650 = 0.0;
              thunk_FUN_00452210(param_1,0x359,0,(byte *)s__6_2f_004ff69c);
            }
            DAT_00518880 = DAT_00502650 * 6.8948;
            pcVar6 = s__6_2f_004ff69c;
            iVar4 = 0x35a;
            fVar5 = DAT_00518880;
            break;
          case 0x35a:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00518884 == '\0') {
              return 0;
            }
            DAT_00518884 = 0;
            thunk_FUN_004522d0(param_1,0x35a,&DAT_00518880,0.0,20000.0,8);
            if (DAT_00518880 < 0.0) {
              DAT_00518880 = 0.0;
              thunk_FUN_00452210(param_1,0x35a,0,(byte *)s__6_2f_004ff69c);
            }
            DAT_00502650 = DAT_00518880 * 0.14503685;
            pcVar6 = s__6_2f_004ff69c;
            iVar4 = 0x359;
            fVar5 = DAT_00502650;
          }
        }
        thunk_FUN_00452210(param_1,iVar4,fVar5,(byte *)pcVar6);
        DAT_00518884 = 1;
        return 0;
      }
      if (uVar2 != 0x274c) {
        return 0;
      }
LAB_00485e03:
      DAT_00518884 = 0;
      SendMessageA(param_1,0x10,0,0);
      return 0;
    }
    if (uVar2 == 0x342) {
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_00518884 == '\0') {
        return 0;
      }
      DAT_00518884 = 0;
      thunk_FUN_004522d0(param_1,0x342,&DAT_00518820,0.0,100000.0,6);
      DAT_00518810 = DAT_00518820 * 128.0;
      thunk_FUN_00483240(DAT_00518810,&DAT_00518814,&DAT_00518818,&DAT_0051881c,&DAT_00518820,
                         &DAT_0051885c,&DAT_00518824,&DAT_00518828,&DAT_00518864);
      thunk_FUN_00483d80(param_1,4);
      DAT_00518884 = 1;
      return 0;
    }
    if (0x332 < uVar2) {
      switch(uVar2) {
      case 0x333:
        goto switchD_00484af0_caseD_333;
      case 0x334:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00518884 == '\0') {
          return 0;
        }
        DAT_00518884 = 0;
        thunk_FUN_004522d0(param_1,0x334,&DAT_0051883c,0.0,100000.0,6);
        DAT_0051882c = DAT_0051883c * 133.22232;
        thunk_FUN_004832e0(DAT_0051882c,&DAT_00518830,&DAT_00518834,&DAT_00518838,&DAT_0051883c,
                           &DAT_00518860,&DAT_00518840,&DAT_00518844,&DAT_00518868);
        thunk_FUN_00483f60(param_1,4);
        DAT_00518884 = 1;
        return 0;
      case 0x335:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00518884 == '\0') {
          return 0;
        }
        DAT_00518884 = 0;
        thunk_FUN_004522d0(param_1,0x335,&DAT_00518838,0.0,100000.0,6);
        DAT_0051882c = DAT_00518838 * 1.0416666;
        thunk_FUN_004832e0(DAT_0051882c,&DAT_00518830,&DAT_00518834,&DAT_00518838,&DAT_0051883c,
                           &DAT_00518860,&DAT_00518840,&DAT_00518844,&DAT_00518868);
        thunk_FUN_00483f60(param_1,3);
        DAT_00518884 = 1;
        return 0;
      case 0x336:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00518884 == '\0') {
          return 0;
        }
        DAT_00518884 = 0;
        thunk_FUN_004522d0(param_1,0x336,&DAT_00518834,0.0,100000.0,6);
        DAT_0051882c = DAT_00518834 * 160.0;
        thunk_FUN_004832e0(DAT_0051882c,&DAT_00518830,&DAT_00518834,&DAT_00518838,&DAT_0051883c,
                           &DAT_00518860,&DAT_00518840,&DAT_00518844,&DAT_00518868);
        thunk_FUN_00483f60(param_1,2);
        DAT_00518884 = 1;
        return 0;
      case 0x337:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00518884 == '\0') {
          return 0;
        }
        DAT_00518884 = 0;
        thunk_FUN_004522d0(param_1,0x337,&DAT_00518830,0.0,100000.0,6);
        DAT_0051882c = DAT_00518830 * 20.0;
        thunk_FUN_004832e0(DAT_0051882c,&DAT_00518830,&DAT_00518834,&DAT_00518838,&DAT_0051883c,
                           &DAT_00518860,&DAT_00518840,&DAT_00518844,&DAT_00518868);
        thunk_FUN_00483f60(param_1,1);
        DAT_00518884 = 1;
        return 0;
      case 0x338:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00518884 == '\0') {
          return 0;
        }
        DAT_00518884 = 0;
        thunk_FUN_004522d0(param_1,0x338,&DAT_0051882c,0.0,100000.0,6);
        thunk_FUN_004832e0(DAT_0051882c,&DAT_00518830,&DAT_00518834,&DAT_00518838,&DAT_0051883c,
                           &DAT_00518860,&DAT_00518840,&DAT_00518844,&DAT_00518868);
        thunk_FUN_00483f60(param_1,0);
        DAT_00518884 = 1;
        return 0;
      default:
        return 0;
      case 0x340:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00518884 == '\0') {
          return 0;
        }
        DAT_00518884 = 0;
        thunk_FUN_004522d0(param_1,0x340,&DAT_00518828,0.0,100000.0,6);
        DAT_00518810 = DAT_00518828 * 33.8148;
        thunk_FUN_00483240(DAT_00518810,&DAT_00518814,&DAT_00518818,&DAT_0051881c,&DAT_00518820,
                           &DAT_0051885c,&DAT_00518824,&DAT_00518828,&DAT_00518864);
        thunk_FUN_00483d80(param_1,6);
        DAT_00518884 = 1;
        return 0;
      case 0x341:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00518884 == '\0') {
          return 0;
        }
        DAT_00518884 = 0;
        thunk_FUN_004522d0(param_1,0x341,&DAT_00518824,0.0,100000.0,6);
        DAT_00518810 = DAT_00518824 * 0.0338148;
        thunk_FUN_00483240(DAT_00518810,&DAT_00518814,&DAT_00518818,&DAT_0051881c,&DAT_00518820,
                           &DAT_0051885c,&DAT_00518824,&DAT_00518828,&DAT_00518864);
        thunk_FUN_00483d80(param_1,5);
        DAT_00518884 = 1;
        return 0;
      }
    }
    if (uVar2 == 0x332) {
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_00518884 == '\0') {
        return 0;
      }
      DAT_00518884 = 0;
      thunk_FUN_004522d0(param_1,0x332,&DAT_00518844,0.0,100000.0,6);
      DAT_0051882c = DAT_00518844 * 35.198875;
      thunk_FUN_004832e0(DAT_0051882c,&DAT_00518830,&DAT_00518834,&DAT_00518838,&DAT_0051883c,
                         &DAT_00518860,&DAT_00518840,&DAT_00518844,&DAT_00518868);
      thunk_FUN_00483f60(param_1,6);
      DAT_00518884 = 1;
      return 0;
    }
    if (uVar2 < 0x326) {
      if (uVar2 == 0x325) {
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00518884 == '\0') {
          return 0;
        }
        DAT_00518884 = 0;
        thunk_FUN_004522d0(param_1,0x325,&DAT_00518858,0.0,100000.0,6);
        DAT_00518848 = DAT_00518858 * 0.0022857143;
        thunk_FUN_00483380(DAT_00518848,&DAT_0051884c,&DAT_00518850,&DAT_00518854,&DAT_00518858);
        thunk_FUN_00484140(param_1,4);
        DAT_00518884 = 1;
        return 0;
      }
      if (0x19f < uVar2) {
        if (uVar2 != 0x323) {
          return 0;
        }
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00518884 == '\0') {
          return 0;
        }
        DAT_00518884 = 0;
        thunk_FUN_004522d0(param_1,0x323,&DAT_00518854,0.0,100000.0,6);
        DAT_00518848 = DAT_00518854 * 0.03527337;
        thunk_FUN_00483380(DAT_00518848,&DAT_0051884c,&DAT_00518850,&DAT_00518854,&DAT_00518858);
        thunk_FUN_00484140(param_1,3);
        DAT_00518884 = 1;
        return 0;
      }
      if (uVar2 == 0x19f) {
        WinHelpA(param_1,s_ProMash_hlp_00504b64,1,2000);
        return 0;
      }
      if (uVar2 != 2) {
        if (uVar2 != 0x19e) {
          return 0;
        }
        thunk_FUN_004833d0(param_1);
        return 0;
      }
      goto LAB_00485e03;
    }
    switch(uVar2) {
    case 0x327:
      DAT_00518810 = 0.0;
      DAT_00518814 = 0.0;
      DAT_00518818 = 0.0;
      DAT_0051881c = 0.0;
      DAT_00518820 = 0.0;
      DAT_00518824 = 0.0;
      DAT_00518828 = 0.0;
      DAT_0051882c = 0.0;
      DAT_00518830 = 0.0;
      DAT_00518834 = 0.0;
      DAT_00518838 = 0.0;
      DAT_0051883c = 0.0;
      DAT_00518840 = 0.0;
      DAT_00518844 = 0.0;
      DAT_00518848 = 0.0;
      DAT_0051884c = 0.0;
      DAT_00518850 = 0.0;
      DAT_00518854 = 0.0;
      DAT_00518858 = 0.0;
      DAT_0051885c = 0.0;
      DAT_00518860 = 0.0;
      DAT_00502648 = 60.0;
      DAT_0051886c = 15.555555;
      thunk_FUN_00452210(param_1,0x348,0x42700000,(byte *)s__4_2f_004ffc38);
      thunk_FUN_00452210(param_1,0x349,DAT_0051886c,(byte *)s__4_2f_004ffc38);
      thunk_FUN_00483d80(param_1,-1);
      thunk_FUN_00483f60(param_1,-1);
      thunk_FUN_00484140(param_1,-1);
      DAT_00502650 = 1.0;
      DAT_00518880 = 6.8948;
      pcVar6 = s__5_2f_004ffc64;
      fVar3 = thunk_FUN_00483bf0();
      thunk_FUN_00452210(param_1,0x359,(float)fVar3,(byte *)pcVar6);
      pcVar6 = s__5_2f_004ffc64;
      fVar3 = thunk_FUN_00483bf0();
      fVar5 = (float)fVar3;
      iVar4 = 0x35a;
      goto LAB_00486c3a;
    case 0x328:
      if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00518884 != '\0')) {
        DAT_00518884 = 0;
        thunk_FUN_004522d0(param_1,0x328,&DAT_00518850,0.0,100000.0,6);
        DAT_00518848 = DAT_00518850 * 35.27337;
        thunk_FUN_00483380(DAT_00518848,&DAT_0051884c,&DAT_00518850,&DAT_00518854,&DAT_00518858);
        thunk_FUN_00484140(param_1,2);
        DAT_00518884 = 1;
        return 0;
      }
      break;
    case 0x329:
      if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00518884 != '\0')) {
        DAT_00518884 = 0;
        thunk_FUN_004522d0(param_1,0x329,&DAT_0051884c,0.0,100000.0,6);
        DAT_00518848 = DAT_0051884c * 16.0;
        thunk_FUN_00483380(DAT_00518848,&DAT_0051884c,&DAT_00518850,&DAT_00518854,&DAT_00518858);
        thunk_FUN_00484140(param_1,1);
        DAT_00518884 = 1;
        return 0;
      }
      break;
    case 0x32a:
      if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00518884 != '\0')) {
        DAT_00518884 = 0;
        thunk_FUN_004522d0(param_1,0x32a,&DAT_00518848,0.0,100000.0,6);
        thunk_FUN_00483380(DAT_00518848,&DAT_0051884c,&DAT_00518850,&DAT_00518854,&DAT_00518858);
        thunk_FUN_00484140(param_1,0);
        DAT_00518884 = 1;
        return 0;
      }
    }
  }
  else {
    if (param_2 != 0x115) {
      if (param_2 != 0x133) {
        return 0;
      }
      SetTextColor(param_3,DAT_005023ac);
      SetBkColor(param_3,DAT_005023a8);
      return DAT_0058454c;
    }
    pHVar1 = GetDlgItem(param_1,0x35d);
    if (param_4 == pHVar1) {
      thunk_FUN_00451f50(param_1,0x359,&DAT_00502650,0.0,20000.0,1.0,8,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (DAT_00502650 < 0.0) {
        DAT_00502650 = 0.0;
        thunk_FUN_00452210(param_1,0x359,0,(byte *)s__6_2f_004ff69c);
      }
      DAT_00518880 = DAT_00502650 * 6.8948;
      DAT_00518884 = 0;
      thunk_FUN_00452210(param_1,0x35a,DAT_00518880,(byte *)s__6_2f_004ff69c);
      DAT_00518884 = '\x01';
    }
    pHVar1 = GetDlgItem(param_1,0x35e);
    if (param_4 == pHVar1) {
      thunk_FUN_00451f50(param_1,0x35a,&DAT_00518880,0.0,20000.0,1.0,8,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (DAT_00518880 < 0.0) {
        DAT_00518880 = 0.0;
        thunk_FUN_00452210(param_1,0x35a,0,(byte *)s__6_2f_004ff69c);
      }
      DAT_00502650 = DAT_00518880 * 0.14503685;
      DAT_00518884 = 0;
      thunk_FUN_00452210(param_1,0x359,DAT_00502650,(byte *)s__6_2f_004ff69c);
      DAT_00518884 = '\x01';
    }
    pHVar1 = GetDlgItem(param_1,0x35b);
    if (param_4 == pHVar1) {
      thunk_FUN_00451f50(param_1,0x357,&DAT_0050264c,1.0,2.0,0.001,6,(int)param_3,
                         (byte *)s__6_3f_004ff73c);
      if (DAT_0050264c < 1.0) {
        DAT_0050264c = 1.0;
        thunk_FUN_00452210(param_1,0x357,0x3f800000,(byte *)s__4_3f_005000fc);
      }
      DAT_00518884 = 0;
      fVar3 = thunk_FUN_00442b90(DAT_0050264c);
      DAT_0051887c = (float)fVar3;
      thunk_FUN_00452210(param_1,0x358,DAT_0051887c,(byte *)s__5_2f_004ffc64);
      DAT_00518884 = '\x01';
    }
    pHVar1 = GetDlgItem(param_1,0x35c);
    if (param_4 == pHVar1) {
      thunk_FUN_00451f50(param_1,0x358,&DAT_0051887c,1.0,100.0,0.1,6,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (DAT_0051887c < 1.0) {
        DAT_0051887c = 1.0;
        thunk_FUN_00452210(param_1,0x358,0x3f800000,(byte *)s__5_2f_004ffc64);
      }
      DAT_00518884 = 0;
      fVar3 = thunk_FUN_00442bd0(DAT_0051887c);
      DAT_0050264c = (float)fVar3;
      thunk_FUN_00452210(param_1,0x357,DAT_0050264c,(byte *)s__4_3f_005000fc);
      DAT_00518884 = '\x01';
    }
    pHVar1 = GetDlgItem(param_1,0x347);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x348,&DAT_00502648,-100.0,500.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00502648 < -100.0)) {
      DAT_00502648 = -100.0;
      thunk_FUN_00452210(param_1,0x348,0xc2c80000,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x34a);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x349,&DAT_0051886c,-73.0,500.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_0051886c < -73.0)) {
      DAT_0051886c = -73.0;
      thunk_FUN_00452210(param_1,0x349,0xc2920000,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x354);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x353,&DAT_00518870,-25000.0,25000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518870 < -25000.0)) {
      DAT_0051886c = -25000.0;
      thunk_FUN_00452210(param_1,0x353,DAT_00518870,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x356);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x355,&DAT_00518874,-25000.0,25000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518874 < -25000.0)) {
      DAT_00518874 = -25000.0;
      thunk_FUN_00452210(param_1,0x355,0xc6c35000,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x360);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x35f,&DAT_00518878,-25000.0,25000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518878 < -25000.0)) {
      DAT_00518878 = -25000.0;
      thunk_FUN_00452210(param_1,0x35f,0xc6c35000,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x33f);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x346,&DAT_00518810,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518810 < 0.0)) {
      DAT_00518810 = 0.0;
      thunk_FUN_00452210(param_1,0x346,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x33d);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x344,&DAT_00518818,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518818 < 0.0)) {
      DAT_00518818 = 0.0;
      thunk_FUN_00452210(param_1,0x344,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x33e);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x345,&DAT_00518814,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518814 < 0.0)) {
      DAT_00518814 = 0.0;
      thunk_FUN_00452210(param_1,0x345,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x33c);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x343,&DAT_0051881c,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_0051881c < 0.0)) {
      DAT_0051881c = 0.0;
      thunk_FUN_00452210(param_1,0x343,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x33b);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x342,&DAT_00518820,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518820 < 0.0)) {
      DAT_00518820 = 0.0;
      thunk_FUN_00452210(param_1,0x342,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x34d);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x34b,&DAT_0051885c,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_0051885c < 0.0)) {
      DAT_0051885c = 0.0;
      thunk_FUN_00452210(param_1,0x34b,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x33a);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x341,&DAT_00518824,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518824 < 0.0)) {
      DAT_00518824 = 0.0;
      thunk_FUN_00452210(param_1,0x341,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x339);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x340,&DAT_00518828,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518828 < 0.0)) {
      DAT_00518828 = 0.0;
      thunk_FUN_00452210(param_1,0x340,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x351);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x34f,&DAT_00518864,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518864 < 0.0)) {
      DAT_00518864 = 0.0;
      thunk_FUN_00452210(param_1,0x34f,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x331);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x338,&DAT_0051882c,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_0051882c < 0.0)) {
      DAT_0051882c = 0.0;
      thunk_FUN_00452210(param_1,0x338,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x330);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x337,&DAT_00518830,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518830 < 0.0)) {
      DAT_00518830 = 0.0;
      thunk_FUN_00452210(param_1,0x337,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x32f);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x336,&DAT_00518834,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518834 < 0.0)) {
      DAT_00518834 = 0.0;
      thunk_FUN_00452210(param_1,0x336,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x34e);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x34c,&DAT_00518860,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518860 < 0.0)) {
      DAT_00518860 = 0.0;
      thunk_FUN_00452210(param_1,0x34c,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x32e);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x335,&DAT_00518838,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518838 < 0.0)) {
      DAT_00518838 = 0.0;
      thunk_FUN_00452210(param_1,0x335,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x32d);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x334,&DAT_0051883c,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_0051883c < 0.0)) {
      DAT_0051883c = 0.0;
      thunk_FUN_00452210(param_1,0x334,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x32c);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x333,&DAT_00518840,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518840 < 0.0)) {
      DAT_00518840 = 0.0;
      thunk_FUN_00452210(param_1,0x333,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x32b);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x332,&DAT_00518844,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518844 < 0.0)) {
      DAT_00518844 = 0.0;
      thunk_FUN_00452210(param_1,0x332,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x352);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x350,&DAT_00518868,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518868 < 0.0)) {
      DAT_00518868 = 0.0;
      thunk_FUN_00452210(param_1,0x350,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x322);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x32a,&DAT_00518848,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518848 < 0.0)) {
      DAT_00518848 = 0.0;
      thunk_FUN_00452210(param_1,0x32a,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x321);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x329,&DAT_0051884c,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_0051884c < 0.0)) {
      DAT_0051884c = 0.0;
      thunk_FUN_00452210(param_1,0x329,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,800);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x328,&DAT_00518850,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518850 < 0.0)) {
      DAT_00518850 = 0.0;
      thunk_FUN_00452210(param_1,0x328,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x324);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x323,&DAT_00518854,0.0,100000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00518854 < 0.0)) {
      DAT_00518854 = 0.0;
      thunk_FUN_00452210(param_1,0x323,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x326);
    if (param_4 != pHVar1) {
      return 0;
    }
    thunk_FUN_00451f50(param_1,0x325,&DAT_00518858,0.0,100000.0,1.0,6,(int)param_3,
                       (byte *)s__6_2f_004ff69c);
    if (0.0 <= DAT_00518858) {
      return 0;
    }
    pcVar6 = s__6_2f_004ff69c;
    fVar5 = 0.0;
    DAT_00518858 = 0.0;
    iVar4 = 0x325;
LAB_00486c3a:
    thunk_FUN_00452210(param_1,iVar4,fVar5,(byte *)pcVar6);
  }
  return 0;
switchD_00484af0_caseD_333:
  if ((uint)param_3 >> 0x10 != 0x400) {
    return 0;
  }
  if (DAT_00518884 == '\0') {
    return 0;
  }
  DAT_00518884 = 0;
  thunk_FUN_004522d0(param_1,0x333,&DAT_00518840,0.0,100000.0,6);
  DAT_0051882c = DAT_00518840 * 0.035198875;
  thunk_FUN_004832e0(DAT_0051882c,&DAT_00518830,&DAT_00518834,&DAT_00518838,&DAT_0051883c,
                     &DAT_00518860,&DAT_00518840,&DAT_00518844,&DAT_00518868);
  thunk_FUN_00483f60(param_1,5);
  DAT_00518884 = 1;
  return 0;
}

