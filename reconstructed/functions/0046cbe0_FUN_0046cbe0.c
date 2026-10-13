/* Address: 0046cbe0; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0046cbe0(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  HWND pHVar1;
  HBRUSH h;
  HGDIOBJ h_00;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  char *pcVar8;
  BOOL BVar9;
  tagPAINTSTRUCT local_140;
  CHAR local_100 [256];
  
  if (param_2 < 0x112) {
    if (param_2 != 0x111) {
      if (param_2 == 0xf) {
        BeginPaint(param_1,&local_140);
        if (local_140.fErase != 0) {
          h = CreateSolidBrush(1);
          h_00 = SelectObject(local_140.hdc,h);
          Rectangle(local_140.hdc,local_140.rcPaint.left,local_140.rcPaint.top,
                    local_140.rcPaint.right,local_140.rcPaint.bottom);
          SelectObject(local_140.hdc,h_00);
          DeleteObject(h);
        }
        EndPaint(param_1,&local_140);
        return 0;
      }
      if (param_2 != 0x10) {
        if (param_2 != 0x110) {
          return 0;
        }
        puVar5 = &DAT_0059aa60;
        puVar6 = &DAT_00516f48;
        for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        FUN_004e1bce(local_100,(byte *)s_After_Cooling___0_0f_c__00503928);
        SetDlgItemTextA(param_1,0x5ad,local_100);
        if (DAT_00517c96 == '\0') {
          if (DAT_00502350 == '\0') {
            SetDlgItemTextA(param_1,0x4d0,s_Sparge_Liters_005037cc);
            SetDlgItemTextA(param_1,0x4ce,s_Mash_Liters_005037bc);
            SetDlgItemTextA(param_1,0x4d2,s_Liters_004ffafc);
            pcVar8 = s_Liters_of_Water_005037a8;
          }
          else {
            SetDlgItemTextA(param_1,0x4d0,s_Sparge_hL_0050379c);
            SetDlgItemTextA(param_1,0x4ce,s_Mash_Hectoliters_00503788);
            SetDlgItemTextA(param_1,0x4d2,s_Hectoliters_004ffac8);
            pcVar8 = s_Hectoliters_of_Water_0050376c;
          }
          SetDlgItemTextA(param_1,0x4c9,pcVar8);
          if (DAT_0051875c == '\0') {
            pcVar8 = s____per_Hour__0050380c;
          }
          else if (DAT_00502350 == '\0') {
            pcVar8 = s__Liters_per_Hour__00503730;
          }
          else {
            pcVar8 = s__Hectoliters_per_Hour__00503714;
          }
          SetDlgItemTextA(param_1,0x541,pcVar8);
          SetDlgItemTextA(param_1,0x4cd,s_Total_Grain_kg_00503758);
          pcVar8 = s_Liters_Per_kg_00503748;
        }
        else {
          if (DAT_00502350 == '\0') {
            SetDlgItemTextA(param_1,0x4d0,s_Sparge_Gallons_005038a0);
            SetDlgItemTextA(param_1,0x4ce,s_Mash_Gallons_00503890);
            SetDlgItemTextA(param_1,0x4d2,s_Gallons_004ffb68);
            pcVar8 = s_Gallons_of_Water_0050387c;
          }
          else {
            SetDlgItemTextA(param_1,0x4d0,s_Sparge_Barrels_00503868);
            SetDlgItemTextA(param_1,0x4ce,s_Mash_Barrels_00503858);
            SetDlgItemTextA(param_1,0x4d2,s_Barrels_004ffb30);
            pcVar8 = s_Barrels_of_Water_00503844;
          }
          SetDlgItemTextA(param_1,0x4c9,pcVar8);
          if (DAT_0051875c == '\0') {
            pcVar8 = s____per_Hour__0050380c;
          }
          else if (DAT_00502350 == '\0') {
            pcVar8 = s__Gallons_per_Hour__005037f4;
          }
          else {
            pcVar8 = s__Barrels_per_Hour__005037dc;
          }
          SetDlgItemTextA(param_1,0x541,pcVar8);
          SetDlgItemTextA(param_1,0x4cd,s_Total_Grain_LBS_00503830);
          pcVar8 = s_Quarts_Per_LBS_0050381c;
        }
        SetDlgItemTextA(param_1,0x4cc,pcVar8);
        if (DAT_0051b820 == '\x02') {
          BVar9 = 0;
          pHVar1 = GetDlgItem(param_1,0x427);
          pcVar4 = EnableWindow_exref;
          EnableWindow(pHVar1,BVar9);
          BVar9 = 0;
          pHVar1 = GetDlgItem(param_1,0x429);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 0;
          pHVar1 = GetDlgItem(param_1,0x42b);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 0;
          pHVar1 = GetDlgItem(param_1,0x7fa);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 0;
          pHVar1 = GetDlgItem(param_1,0x7e6);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 0;
          pHVar1 = GetDlgItem(param_1,0x7e3);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 0;
          pHVar1 = GetDlgItem(param_1,0x7e7);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 0;
          pHVar1 = GetDlgItem(param_1,0x7e1);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 0;
          pHVar1 = GetDlgItem(param_1,0x7e2);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 0;
          pHVar1 = GetDlgItem(param_1,0x428);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 0;
          pHVar1 = GetDlgItem(param_1,0x7e8);
          EnableWindow(pHVar1,BVar9);
        }
        else {
          BVar9 = 1;
          pHVar1 = GetDlgItem(param_1,0x427);
          pcVar4 = EnableWindow_exref;
          EnableWindow(pHVar1,BVar9);
          BVar9 = 1;
          pHVar1 = GetDlgItem(param_1,0x429);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 1;
          pHVar1 = GetDlgItem(param_1,0x42b);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 1;
          pHVar1 = GetDlgItem(param_1,0x7fa);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 1;
          pHVar1 = GetDlgItem(param_1,0x7e6);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 1;
          pHVar1 = GetDlgItem(param_1,0x7e3);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 1;
          pHVar1 = GetDlgItem(param_1,0x7e7);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 1;
          pHVar1 = GetDlgItem(param_1,0x7e1);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 1;
          pHVar1 = GetDlgItem(param_1,0x7e2);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 1;
          pHVar1 = GetDlgItem(param_1,0x428);
          EnableWindow(pHVar1,BVar9);
          BVar9 = 1;
          pHVar1 = GetDlgItem(param_1,0x7e8);
          EnableWindow(pHVar1,BVar9);
        }
        pHVar1 = GetDlgItem(param_1,0x42a);
        (*pcVar4)(pHVar1);
        thunk_FUN_00466cb0(param_1,&DAT_0059aa60,DAT_00517c96,'\0','\x01','\x01');
        thunk_FUN_004670e0(param_1,&DAT_0059aa60,DAT_00517c96,'\0');
        DAT_005187b6 = 1;
        return 1;
      }
      DAT_005187b6 = 0;
      DAT_00502401 = 1;
      SendMessageA(DAT_005929a0,0x111,7000,0);
      SendMessageA(DAT_005869fc,0x111,0x2331,0);
      DestroyWindow(param_1);
      return 0;
    }
    uVar2 = (uint)param_3 & 0xffff;
    if (uVar2 < 0x7eb) {
      if (uVar2 == 0x7ea) {
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_005187b6 == '\0') {
          return 0;
        }
        DAT_005187b6 = 0;
        thunk_FUN_00452210(param_1,0x7ea,DAT_0059aa84,(byte *)s__6_2f_004ff69c);
        DAT_005187b6 = 1;
        return 0;
      }
      if (uVar2 < 0x42c) {
        if (uVar2 == 0x42b) {
          if (DAT_005187b6 == '\0') {
            return 0;
          }
          pcVar8 = s__6_2f_004ff69c;
          DAT_005187b6 = 0;
          fVar7 = thunk_FUN_00482be0(DAT_0059aa68);
          thunk_FUN_00452210(param_1,0x42b,(float)fVar7,(byte *)pcVar8);
          DAT_005187b6 = 1;
          return 0;
        }
        if (uVar2 < 0x1a0) {
          if (uVar2 == 0x19f) {
            WinHelpA(param_1,&DAT_00584e80,1,0x2713);
            return 0;
          }
          if (uVar2 == 2) {
            puVar5 = &DAT_00516f48;
            puVar6 = &DAT_0059aa60;
            for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar6 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar6 = puVar6 + 1;
            }
            DAT_005187b6 = 0;
            SendMessageA(param_1,0x10,0,0);
            return 0;
          }
          if (uVar2 == 3) {
            iVar3 = MessageBoxA(param_1,s_Really_Overwrite_the_Default_Wat_005036dc,
                                s_ProMash_004f4b24,0x24);
            if (iVar3 == 6) {
              puVar5 = &DAT_0059aa60;
              puVar6 = &DAT_00584500;
              for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
                *puVar6 = *puVar5;
                puVar5 = puVar5 + 1;
                puVar6 = puVar6 + 1;
              }
            }
            thunk_FUN_00466bb0();
            return 0;
          }
          if (uVar2 != 0x19e) {
            return 0;
          }
          thunk_FUN_00465c20(param_1);
          return 0;
        }
        if (uVar2 == 0x427) {
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_005187b6 == '\0') {
            return 0;
          }
          DAT_005187b6 = 0;
          thunk_FUN_004522d0(param_1,0x427,&DAT_0059aa60,0.0,5000.0,6);
          fVar7 = thunk_FUN_00482c30(DAT_0059aa60);
          DAT_0059aa60 = (float)fVar7;
        }
        else {
          if (uVar2 != 0x429) {
            return 0;
          }
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_005187b6 == '\0') {
            return 0;
          }
          DAT_005187b6 = 0;
          thunk_FUN_004522d0(param_1,0x429,&DAT_0059aa64,0.0,5000.0,6);
          fVar7 = thunk_FUN_00482c30(DAT_0059aa64);
          DAT_0059aa64 = (float)fVar7;
        }
      }
      else {
        switch(uVar2) {
        case 0x7e1:
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_005187b6 == '\0') {
            return 0;
          }
          DAT_005187b6 = 0;
          if (DAT_00517c96 == '\0') {
            thunk_FUN_00452210(param_1,0x7e1,DAT_0059aa6c * 0.4536,(byte *)s__6_2f_004ff69c);
            DAT_005187b6 = 1;
            return 0;
          }
          thunk_FUN_00452210(param_1,0x7e1,DAT_0059aa6c,(byte *)s__6_2f_004ff69c);
          DAT_005187b6 = 1;
          return 0;
        case 0x7e2:
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_005187b6 == '\0') {
            return 0;
          }
          DAT_005187b6 = 0;
          if (DAT_00517c96 == '\0') {
            thunk_FUN_00452210(param_1,0x7e2,(DAT_0059aa70 * 3.7853) / (DAT_0059aa6c * 0.4536),
                               (byte *)s__6_2f_004ff69c);
            DAT_005187b6 = 1;
            return 0;
          }
          thunk_FUN_00452210(param_1,0x7e2,DAT_0059aa74,(byte *)s__6_2f_004ff69c);
          DAT_005187b6 = 1;
          return 0;
        case 0x7e3:
          if (DAT_005187b6 == '\0') {
            return 0;
          }
          pcVar8 = s__6_2f_004ff69c;
          DAT_005187b6 = 0;
          fVar7 = thunk_FUN_00482be0(DAT_005187a0);
          thunk_FUN_00452210(param_1,0x7e3,(float)fVar7,(byte *)pcVar8);
          DAT_005187b6 = 1;
          return 0;
        default:
          return 0;
        case 0x7e6:
          if (DAT_005187b6 == '\0') {
            return 0;
          }
          pcVar8 = s__6_2f_004ff69c;
          DAT_005187b6 = 0;
          fVar7 = thunk_FUN_00482be0(DAT_0051879c);
          thunk_FUN_00452210(param_1,0x7e6,(float)fVar7,(byte *)pcVar8);
          DAT_005187b6 = 1;
          return 0;
        case 0x7e7:
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_005187b6 == '\0') {
            return 0;
          }
          DAT_005187b6 = 0;
          thunk_FUN_004522d0(param_1,0x7e7,&DAT_0059aa80,0.0,5000.0,6);
          fVar7 = thunk_FUN_00482c30(DAT_0059aa80);
          DAT_0059aa80 = (float)fVar7;
          break;
        case 0x7e9:
          if (DAT_005187b6 == '\0') {
            return 0;
          }
          pcVar8 = s__6_2f_004ff69c;
          DAT_005187b6 = 0;
          fVar7 = thunk_FUN_00482be0(DAT_00518798);
          thunk_FUN_00452210(param_1,0x7e9,(float)fVar7,(byte *)pcVar8);
          DAT_005187b6 = 1;
          return 0;
        }
      }
    }
    else {
      if (0x7f7 < uVar2) {
        if (0x7fc < uVar2) {
          if (uVar2 == 0x1b59) {
            DAT_005187b6 = 0;
            thunk_FUN_00466cb0(param_1,&DAT_0059aa60,DAT_00517c96,'\0','\x01','\x01');
            thunk_FUN_004670e0(param_1,&DAT_0059aa60,DAT_00517c96,'\0');
            DAT_005187b6 = 1;
            return 0;
          }
          if (uVar2 != 0x274c) {
            return 0;
          }
          thunk_FUN_004522d0(param_1,0x427,&DAT_0059aa60,0.0,5000.0,6);
          thunk_FUN_004522d0(param_1,0x429,&DAT_0059aa64,0.0,5000.0,6);
          thunk_FUN_004522d0(param_1,0x42b,&DAT_0059aa68,0.0,5000.0,6);
          thunk_FUN_004522d0(param_1,0x7f6,&DAT_0059aa7c,0.0,5000.0,6);
          thunk_FUN_004522d0(param_1,0x7e7,&DAT_0059aa80,0.0,5000.0,6);
          thunk_FUN_004522d0(param_1,0x7ee,&DAT_0059aa8c,0.0,5000.0,6);
          thunk_FUN_004522d0(param_1,0x7f0,&DAT_0059aa90,0.0,5000.0,6);
          thunk_FUN_004522d0(param_1,0x7f2,&DAT_0059aa94,0.0,5000.0,6);
          thunk_FUN_004522d0(param_1,0x7f4,&DAT_0059aa98,0.0,5000.0,6);
          thunk_FUN_004522d0(param_1,0x7ea,(float *)&DAT_0059aa84,0.0,5000.0,6);
          thunk_FUN_004522d0(param_1,0x7eb,&DAT_0059aa88,0.0,5000.0,6);
          if (DAT_0051875c != '\0') {
            fVar7 = thunk_FUN_00482c30(DAT_0059aa88);
            DAT_0059aa88 = (float)fVar7;
          }
          fVar7 = thunk_FUN_00482c30(DAT_0059aa7c);
          DAT_0059aa7c = (float)fVar7;
          fVar7 = thunk_FUN_00482c30(DAT_0059aa60);
          DAT_0059aa60 = (float)fVar7;
          fVar7 = thunk_FUN_00482c30(DAT_0059aa64);
          DAT_0059aa64 = (float)fVar7;
          fVar7 = thunk_FUN_00482c30(DAT_0059aa80);
          DAT_0059aa80 = (float)fVar7;
          fVar7 = thunk_FUN_00482c30(DAT_0059aa8c);
          DAT_0059aa8c = (float)fVar7;
          fVar7 = thunk_FUN_00482c30(DAT_0059aa90);
          DAT_0059aa90 = (float)fVar7;
          fVar7 = thunk_FUN_00482c30(DAT_0059aa94);
          DAT_0059aa94 = (float)fVar7;
          fVar7 = thunk_FUN_00482c30(DAT_0059aa98);
          DAT_0059aa98 = (float)fVar7;
          DAT_005187b6 = 0;
          SendMessageA(param_1,0x10,0,0);
          return 0;
        }
        if (uVar2 == 0x7fc) {
          if (DAT_005187b6 == '\0') {
            return 0;
          }
          pcVar8 = s__6_2f_004ff69c;
          DAT_005187b6 = 0;
          fVar7 = thunk_FUN_00482be0(DAT_00518794);
          thunk_FUN_00452210(param_1,0x7fc,(float)fVar7,(byte *)pcVar8);
          DAT_005187b6 = 1;
          return 0;
        }
        if (uVar2 == 0x7f8) {
          if (DAT_005187b6 == '\0') {
            return 0;
          }
          pcVar8 = s__6_2f_004ff69c;
          DAT_005187b6 = 0;
          fVar7 = thunk_FUN_00482be0(DAT_005187ac);
          thunk_FUN_00452210(param_1,0x7f8,(float)fVar7,(byte *)pcVar8);
          DAT_005187b6 = 1;
          return 0;
        }
        if (uVar2 == 0x7f9) {
          if (DAT_005187b6 == '\0') {
            return 0;
          }
          pcVar8 = s__6_2f_004ff69c;
          DAT_005187b6 = 0;
          fVar7 = thunk_FUN_00482be0(DAT_005187a8);
          thunk_FUN_00452210(param_1,0x7f9,(float)fVar7,(byte *)pcVar8);
          DAT_005187b6 = 1;
          return 0;
        }
        if (uVar2 != 0x7fa) {
          return 0;
        }
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_005187b6 == '\0') {
          return 0;
        }
        pcVar8 = s__6_2f_004ff69c;
        DAT_005187b6 = 0;
        fVar7 = thunk_FUN_00482be0(DAT_0059aa70);
        thunk_FUN_00452210(param_1,0x7fa,(float)fVar7,(byte *)pcVar8);
        DAT_005187b6 = 1;
        return 0;
      }
      if (uVar2 == 0x7f7) {
        if (DAT_005187b6 == '\0') {
          return 0;
        }
        pcVar8 = s__6_2f_004ff69c;
        DAT_005187b6 = 0;
        fVar7 = thunk_FUN_00482d20(DAT_005187a4,DAT_00517c96);
        thunk_FUN_00452210(param_1,0x7f7,(float)fVar7,(byte *)pcVar8);
        DAT_005187b6 = 1;
        return 0;
      }
      switch(uVar2) {
      case 0x7eb:
        if (((uint)param_3 >> 0x10 == 0x400) && (DAT_005187b6 != '\0')) {
          DAT_005187b6 = 0;
          if (DAT_0051875c == '\0') {
            thunk_FUN_004522d0(param_1,0x7eb,&DAT_0059aa88,0.0,5000.0,6);
          }
          else {
            thunk_FUN_004522d0(param_1,0x7eb,&DAT_0059aa88,0.0,5000.0,6);
            fVar7 = thunk_FUN_00482c30(DAT_0059aa88);
            DAT_0059aa88 = (float)fVar7;
          }
          thunk_FUN_00466cb0(param_1,&DAT_0059aa60,DAT_00517c96,'\0','\x01','\x01');
          DAT_005187b6 = 1;
          return 0;
        }
      default:
        return 0;
      case 0x7ee:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_005187b6 == '\0') {
          return 0;
        }
        DAT_005187b6 = 0;
        thunk_FUN_004522d0(param_1,0x7ee,&DAT_0059aa8c,0.0,5000.0,6);
        fVar7 = thunk_FUN_00482c30(DAT_0059aa8c);
        DAT_0059aa8c = (float)fVar7;
        break;
      case 0x7f0:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_005187b6 == '\0') {
          return 0;
        }
        DAT_005187b6 = 0;
        thunk_FUN_004522d0(param_1,0x7f0,&DAT_0059aa90,0.0,5000.0,6);
        fVar7 = thunk_FUN_00482c30(DAT_0059aa90);
        DAT_0059aa90 = (float)fVar7;
        break;
      case 0x7f2:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_005187b6 == '\0') {
          return 0;
        }
        DAT_005187b6 = 0;
        thunk_FUN_004522d0(param_1,0x7f2,&DAT_0059aa94,0.0,5000.0,6);
        fVar7 = thunk_FUN_00482c30(DAT_0059aa94);
        DAT_0059aa94 = (float)fVar7;
        break;
      case 0x7f4:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_005187b6 == '\0') {
          return 0;
        }
        DAT_005187b6 = 0;
        thunk_FUN_004522d0(param_1,0x7f4,&DAT_0059aa98,0.0,5000.0,6);
        fVar7 = thunk_FUN_00482c30(DAT_0059aa98);
        DAT_0059aa98 = (float)fVar7;
        break;
      case 0x7f6:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_005187b6 == '\0') {
          return 0;
        }
        DAT_005187b6 = 0;
        thunk_FUN_004522d0(param_1,0x7f6,&DAT_0059aa7c,0.0,5000.0,6);
        fVar7 = thunk_FUN_00482c30(DAT_0059aa7c);
        DAT_0059aa7c = (float)fVar7;
      }
    }
    thunk_FUN_00466cb0(param_1,&DAT_0059aa60,DAT_00517c96,'\0','\x01','\x01');
    DAT_005187b6 = 1;
    return 0;
  }
  if (param_2 != 0x115) {
    if (param_2 != 0x133) {
      return 0;
    }
    pHVar1 = GetDlgItem(param_1,0x42b);
    if ((((((param_4 != pHVar1) && (pHVar1 = GetDlgItem(param_1,0x7e3), param_4 != pHVar1)) &&
          (pHVar1 = GetDlgItem(param_1,0x7e9), param_4 != pHVar1)) &&
         (((pHVar1 = GetDlgItem(param_1,0x7f9), param_4 != pHVar1 &&
           (pHVar1 = GetDlgItem(param_1,0x7f8), param_4 != pHVar1)) &&
          ((pHVar1 = GetDlgItem(param_1,0x7fc), param_4 != pHVar1 &&
           ((pHVar1 = GetDlgItem(param_1,0x7e1), param_4 != pHVar1 &&
            (pHVar1 = GetDlgItem(param_1,0x7e2), param_4 != pHVar1)))))))) &&
        (pHVar1 = GetDlgItem(param_1,0x7fa), param_4 != pHVar1)) &&
       (((pHVar1 = GetDlgItem(param_1,0x7e6), param_4 != pHVar1 &&
         (pHVar1 = GetDlgItem(param_1,0x7f7), param_4 != pHVar1)) &&
        (pHVar1 = GetDlgItem(param_1,0x7ea), param_4 != pHVar1)))) {
      SetTextColor(param_3,DAT_005023ac);
      SetBkColor(param_3,DAT_005023a8);
      return DAT_0058454c;
    }
    SetTextColor(param_3,DAT_0050238c);
    SetBkColor(param_3,DAT_00502388);
    return DAT_00585908;
  }
  pHVar1 = GetDlgItem(param_1,0x428);
  if (param_4 == pHVar1) {
    thunk_FUN_00451f50(param_1,0x427,&DAT_0059aa60,0.0,5000.0,0.25,6,(int)param_3,
                       (byte *)s__6_2f_004ff69c);
    fVar7 = thunk_FUN_00482c30(DAT_0059aa60);
    DAT_0059aa60 = (float)fVar7;
    if (fVar7 < (float10)0.0) {
      DAT_0059aa60 = 0.0;
      thunk_FUN_00452210(param_1,0x427,0,(byte *)s__6_2f_004ff69c);
    }
  }
  pHVar1 = GetDlgItem(param_1,0x42a);
  if (param_4 == pHVar1) {
    thunk_FUN_00451f50(param_1,0x429,&DAT_0059aa64,0.0,5000.0,0.25,6,(int)param_3,
                       (byte *)s__6_2f_004ff69c);
    fVar7 = thunk_FUN_00482c30(DAT_0059aa64);
    DAT_0059aa64 = (float)fVar7;
    if (fVar7 < (float10)0.0) {
      DAT_0059aa64 = 0.0;
      thunk_FUN_00452210(param_1,0x429,0,(byte *)s__6_2f_004ff69c);
    }
  }
  pHVar1 = GetDlgItem(param_1,0x7fd);
  if (param_4 == pHVar1) {
    thunk_FUN_00451f50(param_1,0x7f6,&DAT_0059aa7c,0.0,5000.0,0.25,6,(int)param_3,
                       (byte *)s__6_2f_004ff69c);
    fVar7 = thunk_FUN_00482c30(DAT_0059aa7c);
    DAT_0059aa7c = (float)fVar7;
    if (fVar7 < (float10)0.0) {
      DAT_0059aa7c = 0.0;
      thunk_FUN_00452210(param_1,0x7f6,0,(byte *)s__6_2f_004ff69c);
    }
  }
  pHVar1 = GetDlgItem(param_1,0x7e8);
  if (param_4 == pHVar1) {
    thunk_FUN_00451f50(param_1,0x7e7,&DAT_0059aa80,0.0,5000.0,0.25,6,(int)param_3,
                       (byte *)s__6_2f_004ff69c);
    fVar7 = thunk_FUN_00482c30(DAT_0059aa80);
    DAT_0059aa80 = (float)fVar7;
    if (fVar7 < (float10)0.0) {
      DAT_0059aa80 = 0.0;
      thunk_FUN_00452210(param_1,0x7e7,0,(byte *)s__6_2f_004ff69c);
    }
  }
  pHVar1 = GetDlgItem(param_1,0x7ed);
  if (param_4 == pHVar1) {
    if (DAT_0051875c == '\0') {
      thunk_FUN_00451f50(param_1,0x7eb,&DAT_0059aa88,0.0,5000.0,1.0,6,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (0.0 <= DAT_0059aa88) goto LAB_0046e04b;
    }
    else {
      thunk_FUN_00451f50(param_1,0x7eb,&DAT_0059aa88,0.0,5000.0,0.5,6,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      fVar7 = thunk_FUN_00482c30(DAT_0059aa88);
      DAT_0059aa88 = (float)fVar7;
      if ((float10)0.0 <= fVar7) goto LAB_0046e04b;
    }
    DAT_0059aa88 = 0.0;
    thunk_FUN_00452210(param_1,0x7eb,0,(byte *)s__6_2f_004ff69c);
  }
LAB_0046e04b:
  pHVar1 = GetDlgItem(param_1,0x7ef);
  if (param_4 == pHVar1) {
    thunk_FUN_00451f50(param_1,0x7ee,&DAT_0059aa8c,0.0,5000.0,0.25,6,(int)param_3,
                       (byte *)s__6_2f_004ff69c);
    fVar7 = thunk_FUN_00482c30(DAT_0059aa8c);
    DAT_0059aa8c = (float)fVar7;
    if (fVar7 < (float10)0.0) {
      DAT_0059aa8c = 0.0;
      thunk_FUN_00452210(param_1,0x7ee,0,(byte *)s__6_2f_004ff69c);
    }
  }
  pHVar1 = GetDlgItem(param_1,0x7f1);
  if (param_4 == pHVar1) {
    thunk_FUN_00451f50(param_1,0x7f0,&DAT_0059aa90,0.0,5000.0,0.25,6,(int)param_3,
                       (byte *)s__6_2f_004ff69c);
    fVar7 = thunk_FUN_00482c30(DAT_0059aa90);
    DAT_0059aa90 = (float)fVar7;
    if (fVar7 < (float10)0.0) {
      DAT_0059aa90 = 0.0;
      thunk_FUN_00452210(param_1,0x7f0,0,(byte *)s__6_2f_004ff69c);
    }
  }
  pHVar1 = GetDlgItem(param_1,0x7f3);
  if (param_4 == pHVar1) {
    thunk_FUN_00451f50(param_1,0x7f2,&DAT_0059aa94,0.0,5000.0,0.25,6,(int)param_3,
                       (byte *)s__6_2f_004ff69c);
    fVar7 = thunk_FUN_00482c30(DAT_0059aa94);
    DAT_0059aa94 = (float)fVar7;
    if (fVar7 < (float10)0.0) {
      DAT_0059aa94 = 0.0;
      thunk_FUN_00452210(param_1,0x7f2,0,(byte *)s__6_2f_004ff69c);
    }
  }
  pHVar1 = GetDlgItem(param_1,0x7f5);
  if (param_4 != pHVar1) {
    return 0;
  }
  thunk_FUN_00451f50(param_1,0x7f4,&DAT_0059aa98,0.0,5000.0,0.25,6,(int)param_3,
                     (byte *)s__6_2f_004ff69c);
  fVar7 = thunk_FUN_00482c30(DAT_0059aa98);
  DAT_0059aa98 = (float)fVar7;
  if ((float10)0.0 <= fVar7) {
    return 0;
  }
  DAT_0059aa98 = 0.0;
  thunk_FUN_00452210(param_1,0x7f4,0,(byte *)s__6_2f_004ff69c);
  return 0;
}

