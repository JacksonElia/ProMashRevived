/* Address: 00430090; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00430090(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  ushort uVar1;
  char cVar2;
  HWND pHVar3;
  HBRUSH h;
  HGDIOBJ h_00;
  uint uVar4;
  HINSTANCE pHVar5;
  INT_PTR IVar6;
  float10 fVar7;
  longlong lVar8;
  int *piVar9;
  UINT UVar10;
  int iVar11;
  WPARAM WVar12;
  float fVar13;
  undefined4 uVar14;
  char *pcVar15;
  byte *pbVar16;
  LPARAM lParam;
  LPRECT lpRect;
  tagPAINTSTRUCT local_440;
  char local_400 [1024];
  
  if (0x111 < param_2) {
    if (param_2 == 0x115) {
      pHVar3 = GetDlgItem(param_1,0x42a);
      if ((param_4 == pHVar3) &&
         (thunk_FUN_00451f50(param_1,0x429,&DAT_0059282d,0.0,10.0,0.1,6,(int)param_3,
                             (byte *)s__6_2f_004ff69c), DAT_0059282d < 0.0)) {
        DAT_0059282d = 0.0;
        thunk_FUN_00452210(param_1,0x429,0,(byte *)s__6_2f_004ff69c);
      }
      pHVar3 = GetDlgItem(param_1,0x41f);
      if (param_4 == pHVar3) {
        thunk_FUN_00451f50(param_1,0x41e,&DAT_00592838,0.0,10000.0,0.5,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        fVar7 = thunk_FUN_00482c30(DAT_00592838);
        DAT_00592838 = (float)fVar7;
        if (fVar7 < (float10)0.0) {
          DAT_00592838 = 0.0;
          thunk_FUN_00452210(param_1,0x41e,0,(byte *)s__6_2f_004ff69c);
        }
      }
      pHVar3 = GetDlgItem(param_1,0x421);
      if (param_4 == pHVar3) {
        thunk_FUN_00451f50(param_1,0x420,&DAT_0059283c,0.0,10000.0,0.5,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        fVar7 = thunk_FUN_00482c30(DAT_0059283c);
        DAT_0059283c = (float)fVar7;
        if (fVar7 < (float10)0.0) {
          DAT_0059283c = 0.0;
          thunk_FUN_00452210(param_1,0x420,0,(byte *)s__6_2f_004ff69c);
        }
      }
      pHVar3 = GetDlgItem(param_1,0x426);
      if (param_4 == pHVar3) {
        thunk_FUN_00451f50(param_1,0x425,&DAT_00592840,0.0,10000.0,0.5,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        fVar7 = thunk_FUN_00482c30(DAT_00592840);
        DAT_00592840 = (float)fVar7;
        if (fVar7 < (float10)0.0) {
          DAT_00592840 = 0.0;
          thunk_FUN_00452210(param_1,0x425,0,(byte *)s__6_2f_004ff69c);
        }
      }
      pHVar3 = GetDlgItem(param_1,0x42d);
      if (param_4 == pHVar3) {
        thunk_FUN_00451f50(param_1,0x42c,&DAT_00592856,0.0,10000.0,0.1,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        fVar7 = thunk_FUN_00482c30(DAT_00592856);
        DAT_00592856 = (float)fVar7;
        if (fVar7 < (float10)0.0) {
          DAT_00592856 = 0.0;
          thunk_FUN_00452210(param_1,0x42c,0,(byte *)s__6_2f_004ff69c);
        }
      }
      pHVar3 = GetDlgItem(param_1,0x431);
      if (param_4 == pHVar3) {
        thunk_FUN_00451f50(param_1,0x430,&DAT_0059285a,0.0,10000.0,0.1,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        fVar7 = thunk_FUN_00482c30(DAT_0059285a);
        DAT_0059285a = (float)fVar7;
        if (fVar7 < (float10)0.0) {
          DAT_0059285a = 0.0;
          thunk_FUN_00452210(param_1,0x430,0,(byte *)s__6_2f_004ff69c);
        }
      }
      pHVar3 = GetDlgItem(param_1,0x435);
      if (param_4 == pHVar3) {
        thunk_FUN_00451f50(param_1,0x434,&DAT_0059285e,0.0,10000.0,0.1,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        fVar7 = thunk_FUN_00482c30(DAT_0059285e);
        DAT_0059285e = (float)fVar7;
        if (fVar7 < (float10)0.0) {
          DAT_0059285e = 0.0;
          thunk_FUN_00452210(param_1,0x434,0,(byte *)s__6_2f_004ff69c);
        }
      }
      pHVar3 = GetDlgItem(param_1,0x42b);
      fVar13 = (float)CONCAT22(uRam0059284c,DAT_00592848._2_2_);
      if (param_4 == pHVar3) {
        thunk_FUN_00451f50(param_1,0x424,(float *)((int)&DAT_00592848 + 2),0.0,10000.0,0.5,6,
                           (int)param_3,(byte *)s__6_2f_004ff69c);
        fVar7 = thunk_FUN_00482f80((float)CONCAT22(uRam0059284c,DAT_00592848._2_2_));
        fVar13 = (float)fVar7;
        if (fVar7 < (float10)0.0) {
          DAT_00592848._2_2_ = 0;
          uRam0059284c = 0;
          thunk_FUN_00452210(param_1,0x424,0,(byte *)s__6_2f_004ff69c);
          fVar13 = (float)CONCAT22(uRam0059284c,DAT_00592848._2_2_);
        }
      }
      uRam0059284c = (undefined2)((uint)fVar13 >> 0x10);
      DAT_00592848._2_2_ = SUB42(fVar13,0);
      pHVar3 = GetDlgItem(param_1,0x42f);
      if (param_4 == pHVar3) {
        thunk_FUN_00451f50(param_1,0x42e,&DAT_0059284e,0.0,10000.0,0.5,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        fVar7 = thunk_FUN_00482f80(DAT_0059284e);
        DAT_0059284e = (float)fVar7;
        if (fVar7 < (float10)0.0) {
          DAT_0059284e = 0.0;
          thunk_FUN_00452210(param_1,0x42e,0,(byte *)s__6_2f_004ff69c);
        }
      }
      pHVar3 = GetDlgItem(param_1,0x433);
      if (param_4 == pHVar3) {
        thunk_FUN_00451f50(param_1,0x432,&DAT_00592852,0.0,10000.0,0.5,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        fVar7 = thunk_FUN_00482f80(DAT_00592852);
        DAT_00592852 = (float)fVar7;
        if (fVar7 < (float10)0.0) {
          DAT_00592852 = 0.0;
          thunk_FUN_00452210(param_1,0x432,0,(byte *)s__6_2f_004ff69c);
        }
      }
      pHVar3 = GetDlgItem(param_1,0x439);
      if (param_4 == pHVar3) {
        thunk_FUN_004520e0(param_1,0x436,&DAT_00592862,0,300,1,6,(int)param_3,&DAT_004ffa74);
        if (DAT_00517c97 == '\0') {
          __ftol();
          lVar8 = __ftol();
          DAT_00592862 = (int)lVar8;
        }
        if (DAT_00592862 < 0) {
          DAT_00592862 = 0;
          thunk_FUN_00452280(param_1,0x436,0,&DAT_004ffa74);
        }
      }
      pHVar3 = GetDlgItem(param_1,0x440);
      if (param_4 == pHVar3) {
        thunk_FUN_004520e0(param_1,0x43f,&DAT_00592866,0,300,1,6,(int)param_3,&DAT_004ffa74);
        if (DAT_00517c97 == '\0') {
          __ftol();
          lVar8 = __ftol();
          DAT_00592866 = (int)lVar8;
        }
        if (DAT_00592866 < 0) {
          DAT_00592866 = 0;
          thunk_FUN_00452280(param_1,0x43f,0,&DAT_004ffa74);
        }
      }
      pHVar3 = GetDlgItem(param_1,0x447);
      if (param_4 == pHVar3) {
        thunk_FUN_004520e0(param_1,0x446,&DAT_0059286a,0,300,1,6,(int)param_3,&DAT_004ffa74);
        if (DAT_00517c97 == '\0') {
          __ftol();
          lVar8 = __ftol();
          DAT_0059286a = (int)lVar8;
        }
        if (DAT_0059286a < 0) {
          DAT_0059286a = 0;
          thunk_FUN_00452280(param_1,0x446,0,&DAT_004ffa74);
        }
      }
      pHVar3 = GetDlgItem(param_1,0x43b);
      if (param_4 == pHVar3) {
        thunk_FUN_00451f50(param_1,0x43a,&DAT_0059286e,0.0,10000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        if (DAT_00517c9a == '\0') {
          DAT_0059286e = DAT_0059286e * 0.14503685;
        }
        if (DAT_0059286e < 0.0) {
          DAT_0059286e = 0.0;
          thunk_FUN_00452210(param_1,0x43a,0,(byte *)s__6_2f_004ff69c);
        }
      }
      pHVar3 = GetDlgItem(param_1,0x442);
      if (param_4 == pHVar3) {
        thunk_FUN_00451f50(param_1,0x441,&DAT_00592872,0.0,10000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        if (DAT_00517c9a == '\0') {
          DAT_00592872 = DAT_00592872 * 0.14503685;
        }
        if (DAT_00592872 < 0.0) {
          DAT_00592872 = 0.0;
          thunk_FUN_00452210(param_1,0x441,0,(byte *)s__6_2f_004ff69c);
        }
      }
      pHVar3 = GetDlgItem(param_1,0x449);
      if (param_4 == pHVar3) {
        thunk_FUN_00451f50(param_1,0x448,&DAT_00592876,0.0,10000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        if (DAT_00517c9a == '\0') {
          DAT_00592876 = DAT_00592876 * 0.14503685;
        }
        if (DAT_00592876 < 0.0) {
          DAT_00592876 = 0.0;
          thunk_FUN_00452210(param_1,0x448,0,(byte *)s__6_2f_004ff69c);
        }
      }
      pHVar3 = GetDlgItem(param_1,0x43d);
      if ((param_4 == pHVar3) &&
         (thunk_FUN_004520e0(param_1,0x43c,&DAT_0059287a,0,300,1,4,(int)param_3,&DAT_004ffa78),
         DAT_0059287a < 0)) {
        DAT_0059287a = 0;
        thunk_FUN_00452280(param_1,0x43c,0,&DAT_004ffa78);
      }
      pHVar3 = GetDlgItem(param_1,0x444);
      if ((param_4 == pHVar3) &&
         (thunk_FUN_004520e0(param_1,0x443,&DAT_0059287e,0,300,1,4,(int)param_3,&DAT_004ffa78),
         DAT_0059287e < 0)) {
        DAT_0059287e = 0;
        thunk_FUN_00452280(param_1,0x443,0,&DAT_004ffa78);
      }
      pHVar3 = GetDlgItem(param_1,1099);
      if ((param_4 == pHVar3) &&
         (thunk_FUN_004520e0(param_1,0x44a,&DAT_00592882,0,300,1,4,(int)param_3,&DAT_004ffa78),
         DAT_00592882 < 0)) {
        DAT_00592882 = 0;
        thunk_FUN_00452280(param_1,0x44a,0,&DAT_004ffa78);
      }
      pHVar3 = GetDlgItem(param_1,0x451);
      if (param_4 != pHVar3) {
        return 0;
      }
      thunk_FUN_004520e0(param_1,0x450,&DAT_00592831,0,300,1,4,(int)param_3,&DAT_004ffa78);
      if (DAT_00517c97 == '\0') {
        lVar8 = __ftol();
        DAT_00592831 = (int)lVar8;
      }
      if (-1 < DAT_00592831) {
        return 0;
      }
      DAT_00592831 = 0;
      thunk_FUN_00452280(param_1,0x450,0,&DAT_004ffa78);
      return 0;
    }
    if (param_2 != 0x133) {
      return 0;
    }
    iVar11 = thunk_FUN_004b4890(param_1,param_3,param_4);
    if (iVar11 == 0) {
      pHVar3 = GetDlgItem(param_1,0x1f70);
      if ((param_4 != pHVar3) && (pHVar3 = GetDlgItem(param_1,0x5b5), param_4 != pHVar3)) {
        SetTextColor(param_3,DAT_005023ac);
        SetBkColor(param_3,DAT_005023a8);
        return DAT_0058454c;
      }
      SetTextColor(param_3,DAT_00502394);
      SetBkColor(param_3,DAT_00502390);
      return DAT_005885c4;
    }
    return DAT_0058787c;
  }
  if (param_2 != 0x111) {
    if (param_2 == 0xf) {
      BeginPaint(param_1,&local_440);
      if (local_440.fErase != 0) {
        h = CreateSolidBrush(1);
        h_00 = SelectObject(local_440.hdc,h);
        Rectangle(local_440.hdc,local_440.rcPaint.left,local_440.rcPaint.top,local_440.rcPaint.right
                  ,local_440.rcPaint.bottom);
        SelectObject(local_440.hdc,h_00);
        DeleteObject(h);
      }
      EndPaint(param_1,&local_440);
      return 0;
    }
    if (param_2 == 0x10) {
      DAT_00513ffc = '\0';
      DAT_004f4a72 = 1;
      if (DAT_00513ffd == '\0') {
        WVar12 = 0x232e;
      }
      else {
        WVar12 = 0x2334;
      }
      SendMessageA(DAT_005869fc,0x111,WVar12,0);
      DestroyWindow(param_1);
      return 0;
    }
    if (param_2 != 0x110) {
      return 0;
    }
    if (DAT_00517c97 == '\0') {
      SetDlgItemTextA(param_1,0x4fd,&DAT_004ffb80);
      SetDlgItemTextA(param_1,0x4fe,s_Degrees_C_004ffb74);
      SetDlgItemTextA(param_1,0x4ff,s_Degrees_C_004ffb74);
      pcVar15 = s_Degrees_C_004ffb74;
    }
    else {
      SetDlgItemTextA(param_1,0x4fd,&DAT_004ffb90);
      SetDlgItemTextA(param_1,0x4fe,s_Degrees_F_004ffb84);
      SetDlgItemTextA(param_1,0x4ff,s_Degrees_F_004ffb84);
      pcVar15 = s_Degrees_F_004ffb84;
    }
    SetDlgItemTextA(param_1,0x500,pcVar15);
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        SetDlgItemTextA(param_1,0x501,s_Liters_004ffafc);
        SetDlgItemTextA(param_1,0x502,s_Liters_004ffafc);
        SetDlgItemTextA(param_1,0x503,s_Liters_004ffafc);
        SetDlgItemTextA(param_1,0x505,s_Liquid_Amnt__L__004ffae8);
        SetDlgItemTextA(param_1,0x506,s_Liquid_Amnt__L__004ffae8);
        SetDlgItemTextA(param_1,0x507,s_Liquid_Amnt__L__004ffae8);
        SetDlgItemTextA(param_1,0x508,s_Priming_Grams_004ffad8);
        SetDlgItemTextA(param_1,0x509,s_Priming_Grams_004ffad8);
        pcVar15 = s_Priming_Grams_004ffad8;
      }
      else {
        SetDlgItemTextA(param_1,0x501,s_Hectoliters_004ffac8);
        SetDlgItemTextA(param_1,0x502,s_Hectoliters_004ffac8);
        SetDlgItemTextA(param_1,0x503,s_Hectoliters_004ffac8);
        SetDlgItemTextA(param_1,0x505,s_Liquid_Amnt__hL__004ffab4);
        SetDlgItemTextA(param_1,0x506,s_Liquid_Amnt__hL__004ffab4);
        SetDlgItemTextA(param_1,0x507,s_Liquid_Amnt__hL__004ffab4);
        SetDlgItemTextA(param_1,0x508,s_Priming_Kilograms_004ffa9c);
        SetDlgItemTextA(param_1,0x509,s_Priming_Kilograms_004ffa9c);
        pcVar15 = s_Priming_Kilograms_004ffa9c;
      }
    }
    else if (DAT_00502350 == '\0') {
      SetDlgItemTextA(param_1,0x501,s_Gallons_004ffb68);
      SetDlgItemTextA(param_1,0x502,s_Gallons_004ffb68);
      SetDlgItemTextA(param_1,0x503,s_Gallons_004ffb68);
      SetDlgItemTextA(param_1,0x505,s_Liquid_Amnt__GAL__004ffb50);
      SetDlgItemTextA(param_1,0x506,s_Liquid_Amnt__GAL__004ffb50);
      SetDlgItemTextA(param_1,0x507,s_Liquid_Amnt__GAL__004ffb50);
      SetDlgItemTextA(param_1,0x508,s_Priming_Ounces_004ffb3c);
      SetDlgItemTextA(param_1,0x509,s_Priming_Ounces_004ffb3c);
      pcVar15 = s_Priming_Ounces_004ffb3c;
    }
    else {
      SetDlgItemTextA(param_1,0x501,s_Barrels_004ffb30);
      SetDlgItemTextA(param_1,0x502,s_Barrels_004ffb30);
      SetDlgItemTextA(param_1,0x503,s_Barrels_004ffb30);
      SetDlgItemTextA(param_1,0x505,s_Liquid_Amnt__BBL__004ffb18);
      SetDlgItemTextA(param_1,0x506,s_Liquid_Amnt__BBL__004ffb18);
      SetDlgItemTextA(param_1,0x507,s_Liquid_Amnt__BBL__004ffb18);
      SetDlgItemTextA(param_1,0x508,s_Priming_Pounds_004ffb04);
      SetDlgItemTextA(param_1,0x509,s_Priming_Pounds_004ffb04);
      pcVar15 = s_Priming_Pounds_004ffb04;
    }
    SetDlgItemTextA(param_1,0x50a,pcVar15);
    if (DAT_00517c9a == '\0') {
      SetDlgItemTextA(param_1,0x532,s_Pressure_kPa_004ffa7c);
      SetDlgItemTextA(param_1,0x533,s_Pressure_kPa_004ffa7c);
      pcVar15 = s_Pressure_kPa_004ffa7c;
    }
    else {
      SetDlgItemTextA(param_1,0x532,s_Pressure_Psi_004ffa8c);
      SetDlgItemTextA(param_1,0x533,s_Pressure_Psi_004ffa8c);
      pcVar15 = s_Pressure_Psi_004ffa8c;
    }
    SetDlgItemTextA(param_1,0x534,pcVar15);
    SetDlgItemTextA(param_1,0x1f70,&DAT_005817c0);
    SetDlgItemTextA(param_1,0x1f64,(LPCSTR)&DAT_005813a0);
    SetDlgItemTextA(param_1,0x1f63,&DAT_005813d7);
    thunk_FUN_00452210(param_1,0x429,DAT_0059282d,(byte *)s__6_2f_004ff69c);
    thunk_FUN_0042f2a0(param_1,DAT_0059282d);
    pbVar16 = &DAT_004ffa78;
    thunk_FUN_00482e40();
    lVar8 = __ftol();
    thunk_FUN_00452280(param_1,0x450,(int)lVar8,pbVar16);
    pbVar16 = &DAT_004ffa74;
    thunk_FUN_00482e40();
    lVar8 = __ftol();
    thunk_FUN_00452280(param_1,0x436,(int)lVar8,pbVar16);
    pbVar16 = &DAT_004ffa74;
    thunk_FUN_00482e40();
    lVar8 = __ftol();
    thunk_FUN_00452280(param_1,0x43f,(int)lVar8,pbVar16);
    pbVar16 = &DAT_004ffa74;
    thunk_FUN_00482e40();
    lVar8 = __ftol();
    thunk_FUN_00452280(param_1,0x446,(int)lVar8,pbVar16);
    pcVar15 = s__6_2f_004ff69c;
    fVar7 = thunk_FUN_00482f30((float)CONCAT22(uRam0059284c,DAT_00592848._2_2_));
    thunk_FUN_00452210(param_1,0x424,(float)fVar7,(byte *)pcVar15);
    pcVar15 = s__6_2f_004ff69c;
    fVar7 = thunk_FUN_00482f30(DAT_0059284e);
    thunk_FUN_00452210(param_1,0x42e,(float)fVar7,(byte *)pcVar15);
    pcVar15 = s__6_2f_004ff69c;
    fVar7 = thunk_FUN_00482f30(DAT_00592852);
    thunk_FUN_00452210(param_1,0x432,(float)fVar7,(byte *)pcVar15);
    pcVar15 = s__6_2f_004ff69c;
    fVar7 = thunk_FUN_00482be0(DAT_00592838);
    thunk_FUN_00452210(param_1,0x41e,(float)fVar7,(byte *)pcVar15);
    pcVar15 = s__6_2f_004ff69c;
    fVar7 = thunk_FUN_00482be0(DAT_0059283c);
    thunk_FUN_00452210(param_1,0x420,(float)fVar7,(byte *)pcVar15);
    pcVar15 = s__6_2f_004ff69c;
    fVar7 = thunk_FUN_00482be0(DAT_00592840);
    thunk_FUN_00452210(param_1,0x425,(float)fVar7,(byte *)pcVar15);
    pcVar15 = s__6_2f_004ff69c;
    fVar7 = thunk_FUN_00482be0(DAT_00592856);
    thunk_FUN_00452210(param_1,0x42c,(float)fVar7,(byte *)pcVar15);
    pcVar15 = s__6_2f_004ff69c;
    fVar7 = thunk_FUN_00482be0(DAT_0059285a);
    thunk_FUN_00452210(param_1,0x430,(float)fVar7,(byte *)pcVar15);
    pcVar15 = s__6_2f_004ff69c;
    fVar7 = thunk_FUN_00482be0(DAT_0059285e);
    thunk_FUN_00452210(param_1,0x434,(float)fVar7,(byte *)pcVar15);
    if (DAT_00517c9a == '\0') {
      thunk_FUN_00452210(param_1,0x43a,DAT_0059286e * 6.8948,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x441,DAT_00592872 * 6.8948,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x448,DAT_00592876 * 6.8948,(byte *)s__6_2f_004ff69c);
    }
    else {
      thunk_FUN_00452210(param_1,0x43a,DAT_0059286e,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x441,DAT_00592872,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x448,DAT_00592876,(byte *)s__6_2f_004ff69c);
    }
    thunk_FUN_00452280(param_1,0x43c,DAT_0059287a,&DAT_004ffa78);
    thunk_FUN_00452280(param_1,0x443,DAT_0059287e,&DAT_004ffa78);
    thunk_FUN_00452280(param_1,0x44a,DAT_00592882,&DAT_004ffa78);
    if (((_DAT_00592820 != 0) && (_DAT_00592824 != 0)) && (_DAT_00592828 != 0)) {
      DAT_00592056 = DAT_00592820;
      DAT_00592050 = CONCAT22((short)_DAT_00592824,DAT_00592828);
      thunk_FUN_00429170((SYSTEMTIME *)&DAT_00592050,local_400);
      SetDlgItemTextA(param_1,0x5b5,local_400);
    }
    switch(DAT_0058140e) {
    case 0:
      iVar11 = 0x1f69;
      break;
    case 1:
      iVar11 = 0x1f68;
      break;
    case 2:
      iVar11 = 0x1f67;
      break;
    case 3:
      iVar11 = 0x1f66;
      break;
    default:
      goto switchD_0043071b_caseD_4;
    case 5:
      iVar11 = 0x1f73;
    }
    CheckDlgButton(param_1,iVar11,1);
switchD_0043071b_caseD_4:
    CheckDlgButton(param_1,0x437,(uint)DAT_00592835);
    CheckDlgButton(param_1,0x438,(uint)DAT_00592836);
    CheckDlgButton(param_1,0x13f3,(uint)DAT_00592837);
    CheckDlgButton(param_1,0x44d,_DAT_00592844 & 0xff);
    CheckDlgButton(param_1,0x44e,(uint)(DAT_00592844 == 0));
    CheckDlgButton(param_1,0x422,_DAT_00592844 >> 8 & 0xff);
    CheckDlgButton(param_1,0x423,(uint)(DAT_00592845 == '\0'));
    CheckDlgButton(param_1,0x427,_DAT_00592844 >> 0x10 & 0xff);
    CheckDlgButton(param_1,0x428,(uint)(DAT_00592846 == '\0'));
    CheckDlgButton(param_1,0x3ff,0);
    CheckDlgButton(param_1,0x3fc,0);
    CheckDlgButton(param_1,0x3fd,0);
    uVar4 = _DAT_00592844 >> 0x18;
    if (uVar4 == 0) {
      iVar11 = 0x3ff;
LAB_00430842:
      CheckDlgButton(param_1,iVar11,1);
    }
    else {
      if (uVar4 == 1) {
        iVar11 = 0x3fc;
        goto LAB_00430842;
      }
      if (uVar4 == 2) {
        iVar11 = 0x3fd;
        goto LAB_00430842;
      }
    }
    CheckDlgButton(param_1,0x400,0);
    CheckDlgButton(param_1,0x401,0);
    CheckDlgButton(param_1,0x402,0);
    if ((char)DAT_00592848 == '\0') {
      iVar11 = 0x400;
LAB_00430891:
      CheckDlgButton(param_1,iVar11,1);
    }
    else {
      if ((char)DAT_00592848 == '\x01') {
        iVar11 = 0x401;
        goto LAB_00430891;
      }
      if ((char)DAT_00592848 == '\x02') {
        iVar11 = 0x402;
        goto LAB_00430891;
      }
    }
    CheckDlgButton(param_1,0x403,0);
    CheckDlgButton(param_1,0x404,0);
    CheckDlgButton(param_1,0x405,0);
    uVar4 = _DAT_00592844 >> 0x18;
    if (uVar4 == 0) {
      iVar11 = 0x403;
    }
    else if (uVar4 == 1) {
      iVar11 = 0x404;
    }
    else {
      if (uVar4 != 2) goto LAB_004308e0;
      iVar11 = 0x405;
    }
    CheckDlgButton(param_1,iVar11,1);
LAB_004308e0:
    thunk_FUN_00429c80(param_1);
    thunk_FUN_0042a130(param_1);
    thunk_FUN_0042a5e0(param_1);
    WVar12 = 0;
    UVar10 = 0xf7;
    lParam = DAT_00589448;
    pHVar3 = GetDlgItem(param_1,0x5b6);
    SendMessageA(pHVar3,UVar10,WVar12,lParam);
    lpRect = (LPRECT)&DAT_00592800;
    pHVar3 = GetDlgItem(param_1,0x5b6);
    GetWindowRect(pHVar3,lpRect);
    DAT_00513ffc = '\x01';
    return 1;
  }
  thunk_FUN_004b4970(param_1,(short)param_3,&DAT_00513ffc);
  uVar4 = (uint)param_3 & 0xffff;
  cVar2 = DAT_00592847;
  if (uVar4 < 0x438) {
    if (uVar4 == 0x437) {
      DAT_00592835 = DAT_00592835 == 0;
      CheckDlgButton(param_1,0x437,(uint)DAT_00592835);
      thunk_FUN_00429c80(param_1);
      return 0;
    }
    if (0x420 < uVar4) {
      uVar1 = _DAT_00592844;
      switch(uVar4) {
      case 0x422:
        _DAT_00592844 = CONCAT11(1,DAT_00592844);
        CheckDlgButton(param_1,0x422,1);
        CheckDlgButton(param_1,0x423,(uint)(DAT_00592845 == '\0'));
        thunk_FUN_0042a130(param_1);
        return 0;
      case 0x423:
        _DAT_00592844 = (ushort)DAT_00592844;
        CheckDlgButton(param_1,0x422,0);
        CheckDlgButton(param_1,0x423,(uint)(DAT_00592845 == '\0'));
        thunk_FUN_0042a130(param_1);
        return 0;
      case 0x424:
        goto switchD_00430dd4_caseD_424;
      case 0x425:
        if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513ffc != '\0')) {
          DAT_00513ffc = '\0';
          thunk_FUN_004522d0(param_1,0x425,&DAT_00592840,0.0,10000.0,6);
          fVar7 = thunk_FUN_00482c30(DAT_00592840);
          DAT_00592840 = (float)fVar7;
          DAT_00513ffc = '\x01';
        }
      case 0x42c:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00513ffc == '\0') {
          return 0;
        }
        DAT_00513ffc = '\0';
        thunk_FUN_004522d0(param_1,0x42c,&DAT_00592856,0.0,10000.0,6);
        fVar7 = thunk_FUN_00482c30(DAT_00592856);
        DAT_00592856 = (float)fVar7;
        DAT_00513ffc = '\x01';
        return 0;
      default:
        return 0;
      case 0x427:
        _DAT_00592844 = CONCAT12(1,uVar1);
        _DAT_00592844 = CONCAT13(cVar2,_DAT_00592844);
        CheckDlgButton(param_1,0x427,1);
        CheckDlgButton(param_1,0x428,(uint)(DAT_00592846 == '\0'));
        thunk_FUN_0042a5e0(param_1);
        return 0;
      case 0x428:
        _DAT_00592844 = (uint3)uVar1;
        _DAT_00592844 = CONCAT13(cVar2,_DAT_00592844);
        CheckDlgButton(param_1,0x427,0);
        CheckDlgButton(param_1,0x428,(uint)(DAT_00592846 == '\0'));
        thunk_FUN_0042a5e0(param_1);
        return 0;
      case 0x429:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00513ffc == '\0') {
          return 0;
        }
        DAT_00513ffc = '\0';
        thunk_FUN_004522d0(param_1,0x429,&DAT_0059282d,0.0,10.0,6);
        thunk_FUN_0042f2a0(param_1,DAT_0059282d);
        DAT_00513ffc = '\x01';
        return 0;
      case 0x42e:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00513ffc == '\0') {
          return 0;
        }
        DAT_00513ffc = '\0';
        thunk_FUN_004522d0(param_1,0x42e,&DAT_0059284e,0.0,10000.0,6);
        fVar7 = thunk_FUN_00482f80(DAT_0059284e);
        DAT_0059284e = (float)fVar7;
        DAT_00513ffc = '\x01';
        return 0;
      case 0x430:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00513ffc == '\0') {
          return 0;
        }
        DAT_00513ffc = '\0';
        thunk_FUN_004522d0(param_1,0x430,&DAT_0059285a,0.0,10000.0,6);
        fVar7 = thunk_FUN_00482c30(DAT_0059285a);
        DAT_0059285a = (float)fVar7;
        DAT_00513ffc = '\x01';
        return 0;
      case 0x432:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00513ffc == '\0') {
          return 0;
        }
        DAT_00513ffc = '\0';
        thunk_FUN_004522d0(param_1,0x432,&DAT_00592852,0.0,10000.0,6);
        fVar7 = thunk_FUN_00482f80(DAT_00592852);
        DAT_00592852 = (float)fVar7;
        DAT_00513ffc = '\x01';
        return 0;
      case 0x434:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00513ffc == '\0') {
          return 0;
        }
        DAT_00513ffc = '\0';
        thunk_FUN_004522d0(param_1,0x434,&DAT_0059285e,0.0,10000.0,6);
        fVar7 = thunk_FUN_00482c30(DAT_0059285e);
        DAT_0059285e = (float)fVar7;
        DAT_00513ffc = '\x01';
        return 0;
      case 0x436:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00513ffc == '\0') {
          return 0;
        }
        DAT_00513ffc = '\0';
        thunk_FUN_00452690(param_1,0x436,&DAT_00592862,0,300,6);
        if (DAT_00517c97 == '\0') {
          __ftol();
          lVar8 = __ftol();
          DAT_00592862 = (int)lVar8;
        }
        DAT_00513ffc = '\x01';
        return 0;
      }
    }
    if (uVar4 == 0x420) {
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_00513ffc == '\0') {
        return 0;
      }
      DAT_00513ffc = '\0';
      thunk_FUN_004522d0(param_1,0x420,&DAT_0059283c,0.0,10000.0,6);
      fVar7 = thunk_FUN_00482c30(DAT_0059283c);
      DAT_0059283c = (float)fVar7;
      DAT_00513ffc = '\x01';
      return 0;
    }
    if (0x400 < uVar4) {
      switch(uVar4) {
      case 0x401:
        DAT_00592848._0_1_ = 1;
        CheckDlgButton(param_1,0x400,0);
        CheckDlgButton(param_1,0x401,1);
        CheckDlgButton(param_1,0x402,0);
        return 0;
      case 0x402:
        DAT_00592848._0_1_ = 2;
        CheckDlgButton(param_1,0x400,0);
        CheckDlgButton(param_1,0x401,0);
        CheckDlgButton(param_1,0x402,1);
        return 0;
      case 0x403:
        DAT_00592848._1_1_ = 0;
        CheckDlgButton(param_1,0x403,1);
        CheckDlgButton(param_1,0x404,0);
        CheckDlgButton(param_1,0x405,0);
        return 0;
      case 0x404:
        DAT_00592848._1_1_ = 1;
        CheckDlgButton(param_1,0x403,0);
        CheckDlgButton(param_1,0x404,1);
        CheckDlgButton(param_1,0x405,0);
        return 0;
      case 0x405:
        DAT_00592848._1_1_ = 2;
        CheckDlgButton(param_1,0x403,0);
        CheckDlgButton(param_1,0x404,0);
        CheckDlgButton(param_1,0x405,1);
        return 0;
      default:
        return 0;
      case 0x41e:
        goto switchD_00430bd0_caseD_41e;
      }
    }
    if (uVar4 == 0x400) {
      DAT_00592848._0_1_ = 0;
      CheckDlgButton(param_1,0x400,1);
      CheckDlgButton(param_1,0x401,0);
      CheckDlgButton(param_1,0x402,0);
      return 0;
    }
    if (uVar4 < 0x3fd) {
      if (uVar4 != 0x3fc) {
        if (uVar4 == 2) {
          DAT_00513ffd = '\0';
          SendMessageA(param_1,0x10,0,0);
          return 0;
        }
        if (uVar4 != 0x19e) {
          if (uVar4 != 0x19f) {
            return 0;
          }
          WinHelpA(param_1,&DAT_00584e80,1,0x2712);
          return 0;
        }
        thunk_FUN_0041c210(param_1);
        return 0;
      }
      _DAT_00592844 = CONCAT13(1,_DAT_00592844);
      CheckDlgButton(param_1,0x3ff,0);
      UVar10 = 1;
    }
    else {
      if (uVar4 == 0x3fd) {
        _DAT_00592844 = CONCAT13(2,_DAT_00592844);
        CheckDlgButton(param_1,0x3ff,0);
        CheckDlgButton(param_1,0x3fc,0);
        UVar10 = 1;
        goto LAB_00430b44;
      }
      if (uVar4 != 0x3ff) {
        return 0;
      }
      _DAT_00592844 = _DAT_00592844 & 0xffffff;
      CheckDlgButton(param_1,0x3ff,1);
      UVar10 = 0;
    }
    CheckDlgButton(param_1,0x3fc,UVar10);
    UVar10 = 0;
LAB_00430b44:
    CheckDlgButton(param_1,0x3fd,UVar10);
    return 0;
  }
  if (0x5b5 < uVar4) {
    if (uVar4 < 0x13f6) {
      if (uVar4 == 0x13f5) {
        DAT_0059282d = 2.3;
        thunk_FUN_00452210(param_1,0x429,0x40133333,(byte *)s__6_2f_004ff69c);
        thunk_FUN_0042f2a0(param_1,DAT_0059282d);
        return 0;
      }
      if (uVar4 == 0x5b6) {
        DAT_00513fa0 = 1;
        DAT_00592056 = DAT_00592820;
        DAT_00592050 = CONCAT22((short)_DAT_00592824,DAT_00592828);
        pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
        IVar6 = DialogBoxParamA(pHVar5,s_USERBOTTLEDATEDIALOG_004ffa20,param_1,
                                (DLGPROC)&LAB_00401636,0);
        if (IVar6 != 0) {
          _DAT_00592820 = (uint)DAT_00592056;
          _DAT_00592824 = DAT_00592050 >> 0x10;
          _DAT_00592828 = DAT_00592050 & 0xffff;
          thunk_FUN_00429170((SYSTEMTIME *)&DAT_00592050,local_400);
          SetDlgItemTextA(param_1,0x5b5,local_400);
        }
        DAT_00513fa0 = 0;
        return 0;
      }
      if (uVar4 == 0x13f3) {
        DAT_00592837 = DAT_00592837 == 0;
        CheckDlgButton(param_1,0x13f3,(uint)DAT_00592837);
        thunk_FUN_0042a5e0(param_1);
        return 0;
      }
      if (uVar4 != 0x13f4) {
        return 0;
      }
      DAT_0059282d = 1.8;
      uVar14 = 0x3fe66666;
    }
    else {
      if (uVar4 != 0x13f6) {
        if (uVar4 == 0x1f70) {
          if (DAT_00513ffc == '\0') {
            return 0;
          }
          DAT_00513ffc = '\0';
          SetDlgItemTextA(param_1,0x1f70,&DAT_005817c0);
          DAT_00513ffc = '\x01';
          return 0;
        }
        if (uVar4 != 0x274c) {
          return 0;
        }
        DAT_00513ffd = '\x01';
        SendMessageA(param_1,0x10,0,0);
        return 0;
      }
      DAT_0059282d = 2.8;
      uVar14 = 0x40333333;
    }
    thunk_FUN_00452210(param_1,0x429,uVar14,(byte *)s__6_2f_004ff69c);
    thunk_FUN_0042f2a0(param_1,DAT_0059282d);
    return 0;
  }
  if (uVar4 == 0x5b5) {
    if (DAT_00513ffc == '\0') {
      return 0;
    }
    DAT_00592056 = DAT_00592820;
    DAT_00513ffc = '\0';
    DAT_00592050 = CONCAT22((short)_DAT_00592824,DAT_00592828);
    thunk_FUN_00429170((SYSTEMTIME *)&DAT_00592050,local_400);
    SetDlgItemTextA(param_1,0x5b5,local_400);
    DAT_00513ffc = '\x01';
    return 0;
  }
  switch(uVar4) {
  case 0x438:
    DAT_00592836 = DAT_00592836 == 0;
    CheckDlgButton(param_1,0x438,(uint)DAT_00592836);
    thunk_FUN_0042a130(param_1);
    return 0;
  case 0x43a:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513ffc != '\0')) {
      DAT_00513ffc = '\0';
      thunk_FUN_004522d0(param_1,0x43a,&DAT_0059286e,0.0,10000.0,6);
      if (DAT_00517c9a == '\0') {
        DAT_0059286e = DAT_0059286e * 0.14503685;
      }
      DAT_00513ffc = '\x01';
      return 0;
    }
    break;
  case 0x43c:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513ffc != '\0')) {
      piVar9 = &DAT_0059287a;
      iVar11 = 0x43c;
LAB_004319f1:
      DAT_00513ffc = '\0';
      thunk_FUN_00452690(param_1,iVar11,piVar9,0,300,4);
      DAT_00513ffc = '\x01';
      return 0;
    }
    break;
  case 0x43f:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513ffc != '\0')) {
      DAT_00513ffc = '\0';
      thunk_FUN_00452690(param_1,0x43f,&DAT_00592866,0,300,6);
      if (DAT_00517c97 == '\0') {
        __ftol();
        lVar8 = __ftol();
        DAT_00592866 = (int)lVar8;
      }
      DAT_00513ffc = '\x01';
      return 0;
    }
    break;
  case 0x441:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513ffc != '\0')) {
      DAT_00513ffc = '\0';
      thunk_FUN_004522d0(param_1,0x441,&DAT_00592872,0.0,10000.0,6);
      if (DAT_00517c9a == '\0') {
        DAT_00592872 = DAT_00592872 * 0.14503685;
      }
      DAT_00513ffc = '\x01';
      return 0;
    }
    break;
  case 0x443:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513ffc != '\0')) {
      piVar9 = &DAT_0059287e;
      iVar11 = 0x443;
      goto LAB_004319f1;
    }
    break;
  case 0x446:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513ffc != '\0')) {
      DAT_00513ffc = '\0';
      thunk_FUN_00452690(param_1,0x446,&DAT_0059286a,0,300,6);
      if (DAT_00517c97 == '\0') {
        __ftol();
        lVar8 = __ftol();
        DAT_0059286a = (int)lVar8;
      }
      DAT_00513ffc = '\x01';
      return 0;
    }
    break;
  case 0x448:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513ffc != '\0')) {
      DAT_00513ffc = '\0';
      thunk_FUN_004522d0(param_1,0x448,&DAT_00592876,0.0,10000.0,6);
      if (DAT_00517c9a == '\0') {
        DAT_00592876 = DAT_00592876 * 0.14503685;
      }
      DAT_00513ffc = '\x01';
      return 0;
    }
    break;
  case 0x44a:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513ffc != '\0')) {
      piVar9 = &DAT_00592882;
      iVar11 = 0x44a;
      goto LAB_004319f1;
    }
    break;
  case 0x44d:
    _DAT_00592844 = CONCAT31(_DAT_00592845,1);
    CheckDlgButton(param_1,0x44d,1);
    goto LAB_00431aa8;
  case 0x44e:
    _DAT_00592844 = (uint)_DAT_00592845 << 8;
    CheckDlgButton(param_1,0x44d,0);
LAB_00431aa8:
    CheckDlgButton(param_1,0x44e,(uint)(DAT_00592844 == 0));
    thunk_FUN_00429c80(param_1);
    return 0;
  case 0x450:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00513ffc != '\0')) {
      DAT_00513ffc = '\0';
      thunk_FUN_00452690(param_1,0x450,&DAT_00592831,0,300,4);
      if (DAT_00517c97 == '\0') {
        lVar8 = __ftol();
        DAT_00592831 = (int)lVar8;
      }
      DAT_00513ffc = '\x01';
      return 0;
    }
    break;
  case 0x456:
    _DAT_00592384 = (float)DAT_00592831;
    _DAT_0058d008 = DAT_00592838;
    DAT_00592340 = DAT_0059282d;
    DAT_004f4a40 = cVar2;
    pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
    IVar6 = DialogBoxParamA(pHVar5,s_BATCHNATURALCARBDIALOG_004ffa3c,param_1,(DLGPROC)&LAB_004013de,
                            0);
    if (IVar6 != 0) {
      fVar13 = DAT_005993b8;
      if (DAT_00592847 == '\x01') {
        fVar13 = DAT_005993b8 + DAT_005993b8;
      }
      uRam0059284c = (undefined2)((uint)fVar13 >> 0x10);
      DAT_00592848._2_2_ = SUB42(fVar13,0);
      pcVar15 = s__6_2f_004ff69c;
      fVar7 = thunk_FUN_00482f30(fVar13);
      thunk_FUN_00452210(param_1,0x424,(float)fVar7,(byte *)pcVar15);
      return 0;
    }
    break;
  case 0x457:
    _DAT_00592384 = (float)DAT_00592862;
    _DAT_0058d008 = DAT_00592838;
    DAT_00592340 = DAT_0059282d;
    pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
    DAT_00513ffc = '\0';
    IVar6 = DialogBoxParamA(pHVar5,s_BATCHFORCEDCARBDIALOG_004ffa58,param_1,(DLGPROC)&LAB_00401735,0
                           );
    if (IVar6 != 0) {
      DAT_0059286e = DAT_0058d004;
      fVar13 = DAT_0058d004;
      if (DAT_00517c9a == '\0') {
        fVar13 = DAT_0058d004 * 6.8948;
      }
      thunk_FUN_00452210(param_1,0x43a,fVar13,(byte *)s__6_2f_004ff69c);
    }
    DAT_00513ffc = '\x01';
    return 0;
  case 0x458:
    _DAT_00592384 = (float)DAT_00592831;
    _DAT_0058d008 = DAT_0059283c;
    DAT_00592340 = DAT_0059282d;
    DAT_004f4a40 = (char)DAT_00592848;
    pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
    IVar6 = DialogBoxParamA(pHVar5,s_BATCHNATURALCARBDIALOG_004ffa3c,param_1,(DLGPROC)&LAB_004013de,
                            0);
    if (IVar6 != 0) {
      DAT_0059284e = DAT_005993b8;
      if ((char)DAT_00592848 == '\x01') {
        DAT_0059284e = DAT_005993b8 + DAT_005993b8;
      }
      pcVar15 = s__6_2f_004ff69c;
      fVar7 = thunk_FUN_00482f30(DAT_0059284e);
      thunk_FUN_00452210(param_1,0x42e,(float)fVar7,(byte *)pcVar15);
      return 0;
    }
    break;
  case 0x459:
    _DAT_00592384 = (float)DAT_00592866;
    _DAT_0058d008 = DAT_0059283c;
    DAT_00592340 = DAT_0059282d;
    pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
    IVar6 = DialogBoxParamA(pHVar5,s_BATCHFORCEDCARBDIALOG_004ffa58,param_1,(DLGPROC)&LAB_00401735,0
                           );
    if (IVar6 != 0) {
      DAT_00592872 = DAT_0058d004;
      if (DAT_00517c9a == '\0') {
        thunk_FUN_00452210(param_1,0x441,DAT_0058d004 * 6.8948,(byte *)s__6_2f_004ff69c);
        return 0;
      }
      thunk_FUN_00452210(param_1,0x441,DAT_0058d004,(byte *)s__6_2f_004ff69c);
      return 0;
    }
    break;
  case 0x45a:
    _DAT_00592384 = (float)DAT_00592831;
    _DAT_0058d008 = DAT_00592840;
    DAT_00592340 = DAT_0059282d;
    DAT_004f4a40 = DAT_00592848._1_1_;
    pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
    IVar6 = DialogBoxParamA(pHVar5,s_BATCHNATURALCARBDIALOG_004ffa3c,param_1,(DLGPROC)&LAB_004013de,
                            0);
    if (IVar6 != 0) {
      DAT_00592852 = DAT_005993b8;
      if (DAT_00592848._1_1_ == '\x01') {
        DAT_00592852 = DAT_005993b8 + DAT_005993b8;
      }
      pcVar15 = s__6_2f_004ff69c;
      fVar7 = thunk_FUN_00482f30(DAT_00592852);
      thunk_FUN_00452210(param_1,0x432,(float)fVar7,(byte *)pcVar15);
      return 0;
    }
    break;
  case 0x45b:
    _DAT_00592384 = (float)DAT_0059286a;
    _DAT_0058d008 = DAT_00592840;
    DAT_00592340 = DAT_0059282d;
    pHVar5 = (HINSTANCE)GetWindowLongA(param_1,-6);
    IVar6 = DialogBoxParamA(pHVar5,s_BATCHFORCEDCARBDIALOG_004ffa58,param_1,(DLGPROC)&LAB_00401735,0
                           );
    if (IVar6 != 0) {
      DAT_00592876 = DAT_0058d004;
      if (DAT_00517c9a == '\0') {
        thunk_FUN_00452210(param_1,0x448,DAT_0058d004 * 6.8948,(byte *)s__6_2f_004ff69c);
        return 0;
      }
      thunk_FUN_00452210(param_1,0x448,DAT_0058d004,(byte *)s__6_2f_004ff69c);
      return 0;
    }
  }
  return 0;
switchD_00430dd4_caseD_424:
  if ((uint)param_3 >> 0x10 != 0x400) {
    return 0;
  }
  if (DAT_00513ffc == '\0') {
    return 0;
  }
  DAT_00513ffc = '\0';
  thunk_FUN_004522d0(param_1,0x424,(float *)((int)&DAT_00592848 + 2),0.0,10000.0,6);
  fVar7 = thunk_FUN_00482f80((float)CONCAT22(uRam0059284c,DAT_00592848._2_2_));
  DAT_00592848._2_2_ = SUB42((float)fVar7,0);
  uRam0059284c = (undefined2)((uint)(float)fVar7 >> 0x10);
  DAT_00513ffc = '\x01';
  return 0;
switchD_00430bd0_caseD_41e:
  if ((uint)param_3 >> 0x10 != 0x400) {
    return 0;
  }
  if (DAT_00513ffc == '\0') {
    return 0;
  }
  DAT_00513ffc = '\0';
  thunk_FUN_004522d0(param_1,0x41e,&DAT_00592838,0.0,10000.0,6);
  fVar7 = thunk_FUN_00482c30(DAT_00592838);
  DAT_00592838 = (float)fVar7;
  DAT_00513ffc = '\x01';
  return 0;
}

