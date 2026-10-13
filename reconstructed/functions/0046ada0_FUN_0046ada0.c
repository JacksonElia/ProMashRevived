/* Address: 0046ada0; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0046ada0(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  HBRUSH h;
  HGDIOBJ h_00;
  uint uVar1;
  int iVar2;
  HWND pHVar3;
  char cVar4;
  float10 fVar5;
  undefined8 uVar6;
  char cVar7;
  char *pcVar8;
  tagPAINTSTRUCT local_140;
  CHAR local_100 [256];
  
  if (0x111 < param_2) {
    if (param_2 != 0x115) {
      if (param_2 != 0x133) {
        return 0;
      }
      pHVar3 = GetDlgItem(param_1,0x42b);
      if (((((param_4 != pHVar3) && (pHVar3 = GetDlgItem(param_1,0x7e3), param_4 != pHVar3)) &&
           (pHVar3 = GetDlgItem(param_1,0x7e9), param_4 != pHVar3)) &&
          ((pHVar3 = GetDlgItem(param_1,0x7f9), param_4 != pHVar3 &&
           (pHVar3 = GetDlgItem(param_1,0x7f8), param_4 != pHVar3)))) &&
         ((pHVar3 = GetDlgItem(param_1,0x7fc), param_4 != pHVar3 &&
          ((pHVar3 = GetDlgItem(param_1,0x7f7), param_4 != pHVar3 &&
           (pHVar3 = GetDlgItem(param_1,0x7e6), param_4 != pHVar3)))))) {
        SetTextColor(param_3,DAT_005023ac);
        SetBkColor(param_3,DAT_005023a8);
        return DAT_0058454c;
      }
      SetTextColor(param_3,DAT_0050238c);
      SetBkColor(param_3,DAT_00502388);
      return DAT_00585908;
    }
    pHVar3 = GetDlgItem(param_1,0x428);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x427,&DAT_00584500,0.0,5000.0,0.25,6,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      fVar5 = thunk_FUN_00482cd0(DAT_00584500);
      DAT_00584500 = (float)fVar5;
      if (fVar5 < (float10)0.0) {
        DAT_00584500 = 0.0;
        thunk_FUN_00452210(param_1,0x427,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x42a);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x429,&DAT_00584504,0.0,5000.0,0.25,6,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      fVar5 = thunk_FUN_00482cd0(DAT_00584504);
      DAT_00584504 = (float)fVar5;
      if (fVar5 < (float10)0.0) {
        DAT_00584504 = 0.0;
        thunk_FUN_00452210(param_1,0x429,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x7e4);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x7e1,(float *)&DAT_0058450c,0.0,5000.0,0.25,6,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (DAT_005023bc == '\0') {
        _DAT_0058450c = _DAT_0058450c * 35.27337 * 0.0625;
      }
      if (_DAT_0058450c < 0.0) {
        _DAT_0058450c = 0.0;
        thunk_FUN_00452210(param_1,0x7e1,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x7e5);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x7e2,(float *)&DAT_00584514,0.0,5000.0,0.01,6,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (DAT_005023bc == '\0') {
        DAT_00584510 = _DAT_0058450c * 0.4536 * _DAT_00584514 * 0.26417813;
      }
      if (_DAT_00584514 < 0.0) {
        _DAT_00584514 = 0.0;
        thunk_FUN_00452210(param_1,0x7e2,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x7fb);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x7fa,&DAT_00584510,0.0,5000.0,0.25,6,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      fVar5 = thunk_FUN_00482cd0(DAT_00584510);
      DAT_00584510 = (float)fVar5;
      if (fVar5 < (float10)0.0) {
        DAT_00584510 = 0.0;
        thunk_FUN_00452210(param_1,0x7fa,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x7fd);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x7f6,&DAT_0058451c,0.0,5000.0,0.25,6,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      fVar5 = thunk_FUN_00482cd0(DAT_0058451c);
      DAT_0058451c = (float)fVar5;
      if (fVar5 < (float10)0.0) {
        DAT_0058451c = 0.0;
        thunk_FUN_00452210(param_1,0x7f6,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x7e8);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x7e7,&DAT_00584520,0.0,5000.0,0.25,6,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      fVar5 = thunk_FUN_00482cd0(DAT_00584520);
      DAT_00584520 = (float)fVar5;
      if (fVar5 < (float10)0.0) {
        DAT_00584520 = 0.0;
        thunk_FUN_00452210(param_1,0x7e7,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x7ec);
    if ((param_4 == pHVar3) &&
       (thunk_FUN_00451f50(param_1,0x7ea,(float *)&DAT_00584524,0.0,5000.0,5.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), _DAT_00584524 < 0.0)) {
      _DAT_00584524 = 0.0;
      thunk_FUN_00452210(param_1,0x7ea,0,(byte *)s__6_2f_004ff69c);
    }
    pHVar3 = GetDlgItem(param_1,0x7ed);
    if (param_4 == pHVar3) {
      if (DAT_0051875c == '\0') {
        thunk_FUN_00451f50(param_1,0x7eb,&DAT_00584528,0.0,5000.0,1.0,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        if (0.0 <= DAT_00584528) goto LAB_0046c3ae;
      }
      else {
        thunk_FUN_00451f50(param_1,0x7eb,&DAT_00584528,0.0,5000.0,0.5,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c);
        fVar5 = thunk_FUN_00482cd0(DAT_00584528);
        DAT_00584528 = (float)fVar5;
        if ((float10)0.0 <= fVar5) goto LAB_0046c3ae;
      }
      DAT_00584528 = 0.0;
      thunk_FUN_00452210(param_1,0x7eb,0,(byte *)s__6_2f_004ff69c);
    }
LAB_0046c3ae:
    pHVar3 = GetDlgItem(param_1,0x7ef);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x7ee,&DAT_0058452c,0.0,5000.0,0.25,6,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      fVar5 = thunk_FUN_00482cd0(DAT_0058452c);
      DAT_0058452c = (float)fVar5;
      if (fVar5 < (float10)0.0) {
        DAT_0058452c = 0.0;
        thunk_FUN_00452210(param_1,0x7ee,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x7f1);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x7f0,&DAT_00584530,0.0,5000.0,0.25,6,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      fVar5 = thunk_FUN_00482cd0(DAT_00584530);
      DAT_00584530 = (float)fVar5;
      if (fVar5 < (float10)0.0) {
        DAT_00584530 = 0.0;
        thunk_FUN_00452210(param_1,0x7f0,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x7f3);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x7f2,&DAT_00584534,0.0,5000.0,0.25,6,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      fVar5 = thunk_FUN_00482cd0(DAT_00584534);
      DAT_00584534 = (float)fVar5;
      if (fVar5 < (float10)0.0) {
        DAT_00584534 = 0.0;
        thunk_FUN_00452210(param_1,0x7f2,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x7f5);
    if (param_4 != pHVar3) {
      return 0;
    }
    thunk_FUN_00451f50(param_1,0x7f4,&DAT_00584538,0.0,5000.0,0.25,6,(int)param_3,
                       (byte *)s__6_2f_004ff69c);
    fVar5 = thunk_FUN_00482cd0(DAT_00584538);
    DAT_00584538 = (float)fVar5;
    if ((float10)0.0 <= fVar5) {
      return 0;
    }
    DAT_00584538 = 0.0;
    thunk_FUN_00452210(param_1,0x7f4,0,(byte *)s__6_2f_004ff69c);
    return 0;
  }
  if (param_2 != 0x111) {
    if (param_2 == 0xf) {
      BeginPaint(param_1,&local_140);
      if (local_140.fErase != 0) {
        h = CreateSolidBrush(1);
        h_00 = SelectObject(local_140.hdc,h);
        Rectangle(local_140.hdc,local_140.rcPaint.left,local_140.rcPaint.top,local_140.rcPaint.right
                  ,local_140.rcPaint.bottom);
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
      FUN_004e1bce(local_100,(byte *)s_After_Cooling___0_0f_c__00503928);
      SetDlgItemTextA(param_1,0x5ad,local_100);
      thunk_FUN_00466c20();
      thunk_FUN_004670e0(param_1,&DAT_00584500,DAT_005023bc,'\x01');
      thunk_FUN_00466cb0(param_1,&DAT_00584500,DAT_005023bc,'\x01','\x01','\x01');
      CheckDlgButton(param_1,0x4d1,_DAT_005023bc & 0xff);
      CheckDlgButton(param_1,0x4d2,(uint)(DAT_005023bc == '\0'));
      if (DAT_00502350 == '\0') {
        SetDlgItemTextA(param_1,0x4d1,s_US_Gallons_and_Pounds_0050390c);
        pcVar8 = s_Liters_and_Kilograms_005038f0;
      }
      else {
        SetDlgItemTextA(param_1,0x4d1,s_US_Barrels_and_Pounds_005038d4);
        pcVar8 = s_Hectoliters_and_Kilograms_005038b4;
      }
      SetDlgItemTextA(param_1,0x4d2,pcVar8);
      if (DAT_005023bc == '\0') {
        if (DAT_00502350 == '\0') {
          SetDlgItemTextA(param_1,0x4d0,s_Sparge_Liters_005037cc);
          SetDlgItemTextA(param_1,0x4ce,s_Mash_Liters_005037bc);
          SetDlgItemTextA(param_1,0x4cf,s_Liters_004ffafc);
          pcVar8 = s_Liters_of_Water_005037a8;
        }
        else {
          SetDlgItemTextA(param_1,0x4d0,s_Sparge_hL_0050379c);
          SetDlgItemTextA(param_1,0x4ce,s_Mash_Hectoliters_00503788);
          SetDlgItemTextA(param_1,0x4cf,s_Hectoliters_004ffac8);
          pcVar8 = s_Hectoliters_of_Water_0050376c;
        }
        SetDlgItemTextA(param_1,0x4c9,pcVar8);
        SetDlgItemTextA(param_1,0x4cd,s_Total_Grain_kg_00503758);
        SetDlgItemTextA(param_1,0x4cc,s_Liters_Per_kg_00503748);
        if (DAT_0051875c == '\0') {
          pcVar8 = s____per_Hour__0050380c;
        }
        else if (DAT_00502350 == '\0') {
          pcVar8 = s__Liters_per_Hour__00503730;
        }
        else {
          pcVar8 = s__Hectoliters_per_Hour__00503714;
        }
      }
      else {
        if (DAT_00502350 == '\0') {
          SetDlgItemTextA(param_1,0x4d0,s_Sparge_Gallons_005038a0);
          SetDlgItemTextA(param_1,0x4ce,s_Mash_Gallons_00503890);
          SetDlgItemTextA(param_1,0x4cf,s_Gallons_004ffb68);
          pcVar8 = s_Gallons_of_Water_0050387c;
        }
        else {
          SetDlgItemTextA(param_1,0x4d0,s_Sparge_Barrels_00503868);
          SetDlgItemTextA(param_1,0x4ce,s_Mash_Barrels_00503858);
          SetDlgItemTextA(param_1,0x4cf,s_Barrels_004ffb30);
          pcVar8 = s_Barrels_of_Water_00503844;
        }
        SetDlgItemTextA(param_1,0x4c9,pcVar8);
        SetDlgItemTextA(param_1,0x4cd,s_Total_Grain_LBS_00503830);
        SetDlgItemTextA(param_1,0x4cc,s_Quarts_Per_LBS_0050381c);
        if (DAT_0051875c == '\0') {
          pcVar8 = s____per_Hour__0050380c;
        }
        else if (DAT_00502350 == '\0') {
          pcVar8 = s__Gallons_per_Hour__005037f4;
        }
        else {
          pcVar8 = s__Barrels_per_Hour__005037dc;
        }
      }
      SetDlgItemTextA(param_1,0x541,pcVar8);
      DAT_005187b5 = 1;
      return 1;
    }
    DAT_005187b5 = 0;
    DAT_00502400 = 1;
    SendMessageA(DAT_00588198,0x111,0x1772,0);
    DestroyWindow(param_1);
    return 0;
  }
  uVar1 = (uint)param_3 & 0xffff;
  if (uVar1 < 0x7ea) {
    if (uVar1 == 0x7e9) {
      if (DAT_005187b5 == '\0') {
        return 0;
      }
      pcVar8 = s__6_2f_004ff69c;
      DAT_005187b5 = 0;
      fVar5 = thunk_FUN_00482c80(DAT_00518798);
      thunk_FUN_00452210(param_1,0x7e9,(float)fVar5,(byte *)pcVar8);
      DAT_005187b5 = 1;
      return 0;
    }
    if (0x4d1 < uVar1) {
      if (0x7e3 < uVar1) {
        if (uVar1 == 0x7e6) {
          if (DAT_005187b5 == '\0') {
            return 0;
          }
          pcVar8 = s__6_2f_004ff69c;
          DAT_005187b5 = 0;
          fVar5 = thunk_FUN_00482c80(DAT_0051879c);
          thunk_FUN_00452210(param_1,0x7e6,(float)fVar5,(byte *)pcVar8);
          DAT_005187b5 = 1;
          return 0;
        }
        if (uVar1 != 0x7e7) {
          return 0;
        }
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_005187b5 == '\0') {
          return 0;
        }
        DAT_005187b5 = 0;
        thunk_FUN_004522d0(param_1,0x7e7,&DAT_00584520,0.0,5000.0,6);
        fVar5 = thunk_FUN_00482cd0(DAT_00584520);
        DAT_00584520 = (float)fVar5;
        thunk_FUN_00466cb0(param_1,&DAT_00584500,DAT_005023bc,'\x01','\x01','\x01');
        DAT_005187b5 = 1;
        return 0;
      }
      if (uVar1 == 0x7e3) {
        if (DAT_005187b5 == '\0') {
          return 0;
        }
        pcVar8 = s__6_2f_004ff69c;
        DAT_005187b5 = 0;
        fVar5 = thunk_FUN_00482c80(DAT_005187a0);
        thunk_FUN_00452210(param_1,0x7e3,(float)fVar5,(byte *)pcVar8);
        DAT_005187b5 = 1;
        return 0;
      }
      if (uVar1 == 0x4d2) {
        if (DAT_005023bc == '\0') {
          return 0;
        }
        _DAT_005023bc = (uint)DAT_005023bc_1 << 8;
        DAT_005187b5 = 0;
        CheckDlgButton(param_1,0x4d1,0);
        CheckDlgButton(param_1,0x4d2,(uint)(DAT_005023bc == '\0'));
        if (DAT_00502350 == '\0') {
          SetDlgItemTextA(param_1,0x4d0,s_Sparge_Liters_005037cc);
          SetDlgItemTextA(param_1,0x4ce,s_Mash_Liters_005037bc);
          SetDlgItemTextA(param_1,0x4cf,s_Liters_004ffafc);
          pcVar8 = s_Liters_of_Water_005037a8;
        }
        else {
          SetDlgItemTextA(param_1,0x4d0,s_Sparge_hL_0050379c);
          SetDlgItemTextA(param_1,0x4ce,s_Mash_Hectoliters_00503788);
          SetDlgItemTextA(param_1,0x4cf,s_Hectoliters_004ffac8);
          pcVar8 = s_Hectoliters_of_Water_0050376c;
        }
        SetDlgItemTextA(param_1,0x4c9,pcVar8);
        SetDlgItemTextA(param_1,0x4cd,s_Total_Grain_kg_00503758);
        SetDlgItemTextA(param_1,0x4cc,s_Liters_Per_kg_00503748);
        thunk_FUN_004670e0(param_1,&DAT_00584500,DAT_005023bc,'\x01');
        thunk_FUN_00466cb0(param_1,&DAT_00584500,DAT_005023bc,'\x01','\x01','\x01');
        DAT_005187b5 = 1;
        return 0;
      }
      if (uVar1 == 0x7e1) {
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_005187b5 == '\0') {
          return 0;
        }
        DAT_005187b5 = 0;
        thunk_FUN_004522d0(param_1,0x7e1,(float *)&DAT_0058450c,0.0,5000.0,6);
        if (DAT_005023bc == '\0') {
          _DAT_0058450c = _DAT_0058450c * 35.27337 * 0.0625;
        }
        cVar7 = '\x01';
        DAT_00584510 = _DAT_00584514 * _DAT_0058450c * 0.25;
        cVar4 = DAT_005023bc;
      }
      else {
        if (uVar1 != 0x7e2) {
          return 0;
        }
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_005187b5 == '\0') {
          return 0;
        }
        DAT_005187b5 = 0;
        thunk_FUN_004522d0(param_1,0x7e2,(float *)&DAT_00584514,0.0,5000.0,6);
        cVar4 = DAT_005023bc;
        if (DAT_005023bc == '\0') {
          cVar7 = '\0';
          DAT_00584510 = _DAT_0058450c * 0.4536 * _DAT_00584514 * 0.26417813;
        }
        else {
          cVar7 = '\0';
          DAT_00584510 = _DAT_00584514 * _DAT_0058450c * 0.25;
        }
      }
      uVar6 = 0x100000001;
      goto LAB_0046b61b;
    }
    if (uVar1 == 0x4d1) {
      if (DAT_005023bc != '\0') {
        return 0;
      }
      DAT_005187b5 = 0;
      _DAT_005023bc = CONCAT31(DAT_005023bc_1,1);
      CheckDlgButton(param_1,0x4d1,1);
      CheckDlgButton(param_1,0x4d2,(uint)(DAT_005023bc == '\0'));
      if (DAT_00502350 == '\0') {
        SetDlgItemTextA(param_1,0x4d0,s_Sparge_Gallons_005038a0);
        SetDlgItemTextA(param_1,0x4ce,s_Mash_Gallons_00503890);
        SetDlgItemTextA(param_1,0x4cf,s_Gallons_004ffb68);
        pcVar8 = s_Gallons_of_Water_0050387c;
      }
      else {
        SetDlgItemTextA(param_1,0x4d0,s_Sparge_Barrels_00503868);
        SetDlgItemTextA(param_1,0x4ce,s_Mash_Barrels_00503858);
        SetDlgItemTextA(param_1,0x4cf,s_Barrels_004ffb30);
        pcVar8 = s_Barrels_of_Water_00503844;
      }
      SetDlgItemTextA(param_1,0x4c9,pcVar8);
      SetDlgItemTextA(param_1,0x4cd,s_Total_Grain_LBS_00503830);
      SetDlgItemTextA(param_1,0x4cc,s_Quarts_Per_LBS_0050381c);
      if (_DAT_0058450c == 0.0) {
        _DAT_00584514 = 0.0;
      }
      else {
        _DAT_00584514 = (DAT_00584510 * 4.0) / _DAT_0058450c;
      }
      thunk_FUN_004670e0(param_1,&DAT_00584500,DAT_005023bc,'\x01');
      thunk_FUN_00466cb0(param_1,&DAT_00584500,DAT_005023bc,'\x01','\x01','\x01');
      DAT_005187b5 = 1;
      return 0;
    }
    if (0x19f < uVar1) {
      if (uVar1 == 0x427) {
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_005187b5 == '\0') {
          return 0;
        }
        DAT_005187b5 = 0;
        thunk_FUN_004522d0(param_1,0x427,&DAT_00584500,0.0,5000.0,6);
        fVar5 = thunk_FUN_00482cd0(DAT_00584500);
        DAT_00584500 = (float)fVar5;
        thunk_FUN_00466cb0(param_1,&DAT_00584500,DAT_005023bc,'\x01','\x01','\x01');
        DAT_005187b5 = 1;
        return 0;
      }
      if (uVar1 != 0x429) {
        if (uVar1 != 0x42b) {
          return 0;
        }
        if (DAT_005187b5 == '\0') {
          return 0;
        }
        pcVar8 = s__6_2f_004ff69c;
        DAT_005187b5 = 0;
        fVar5 = thunk_FUN_00482c80(DAT_00584508);
        thunk_FUN_00452210(param_1,0x42b,(float)fVar5,(byte *)pcVar8);
        DAT_005187b5 = 1;
        return 0;
      }
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_005187b5 == '\0') {
        return 0;
      }
      DAT_005187b5 = 0;
      thunk_FUN_004522d0(param_1,0x429,&DAT_00584504,0.0,5000.0,6);
      fVar5 = thunk_FUN_00482cd0(DAT_00584504);
      DAT_00584504 = (float)fVar5;
      thunk_FUN_00466cb0(param_1,&DAT_00584500,DAT_005023bc,'\x01','\x01','\x01');
      DAT_005187b5 = 1;
      return 0;
    }
    if (uVar1 == 0x19f) {
      WinHelpA(param_1,&DAT_00584e80,1,0x7d6);
      return 0;
    }
    if (uVar1 != 2) {
      if (uVar1 == 3) {
        iVar2 = MessageBoxA(param_1,s_Really_Overwrite_the_Default_Wat_005036dc,s_ProMash_004f4b24,
                            0x24);
        if (iVar2 != 6) {
          return 0;
        }
        thunk_FUN_00466bb0();
        return 0;
      }
      if (uVar1 != 0x19e) {
        return 0;
      }
      thunk_FUN_00465130(param_1,DAT_005023bc);
      return 0;
    }
LAB_0046b1ac:
    DAT_005187b5 = 0;
    SendMessageA(param_1,0x10,0,0);
    return 0;
  }
  if (0x274c < uVar1) {
    return 0;
  }
  if (uVar1 == 0x274c) goto LAB_0046b1ac;
  switch(uVar1) {
  case 0x7ea:
    if ((uint)param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_005187b5 != '\0') {
      DAT_005187b5 = 0;
      thunk_FUN_004522d0(param_1,0x7ea,(float *)&DAT_00584524,0.0,5000.0,6);
      thunk_FUN_00466cb0(param_1,&DAT_00584500,DAT_005023bc,'\x01','\x01','\x01');
      DAT_005187b5 = 1;
      return 0;
    }
    return 0;
  case 0x7eb:
    if ((uint)param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_005187b5 == '\0') {
      return 0;
    }
    DAT_005187b5 = 0;
    if (DAT_0051875c == '\0') {
      thunk_FUN_004522d0(param_1,0x7eb,&DAT_00584528,0.0,5000.0,6);
      cVar4 = (char)_DAT_005023bc;
      cVar7 = '\x01';
      uVar6 = 0x100000001;
    }
    else {
      thunk_FUN_004522d0(param_1,0x7eb,&DAT_00584528,0.0,5000.0,6);
      fVar5 = thunk_FUN_00482cd0(DAT_00584528);
      cVar4 = (char)_DAT_005023bc;
      DAT_00584528 = (float)fVar5;
      cVar7 = '\x01';
      uVar6 = 0x100000001;
    }
    goto LAB_0046b61b;
  case 0x7ee:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_005187b5 != '\0')) {
      DAT_005187b5 = 0;
      thunk_FUN_004522d0(param_1,0x7ee,&DAT_0058452c,0.0,5000.0,6);
      fVar5 = thunk_FUN_00482cd0(DAT_0058452c);
      DAT_0058452c = (float)fVar5;
      thunk_FUN_00466cb0(param_1,&DAT_00584500,DAT_005023bc,'\x01','\x01','\x01');
      DAT_005187b5 = 1;
      return 0;
    }
    break;
  case 0x7f0:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_005187b5 != '\0')) {
      DAT_005187b5 = 0;
      thunk_FUN_004522d0(param_1,0x7f0,&DAT_00584530,0.0,5000.0,6);
      fVar5 = thunk_FUN_00482cd0(DAT_00584530);
      DAT_00584530 = (float)fVar5;
      thunk_FUN_00466cb0(param_1,&DAT_00584500,DAT_005023bc,'\x01','\x01','\x01');
      DAT_005187b5 = 1;
      return 0;
    }
    break;
  case 0x7f2:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_005187b5 != '\0')) {
      DAT_005187b5 = 0;
      thunk_FUN_004522d0(param_1,0x7f2,&DAT_00584534,0.0,5000.0,6);
      fVar5 = thunk_FUN_00482cd0(DAT_00584534);
      DAT_00584534 = (float)fVar5;
      thunk_FUN_00466cb0(param_1,&DAT_00584500,DAT_005023bc,'\x01','\x01','\x01');
      DAT_005187b5 = 1;
      return 0;
    }
    break;
  case 0x7f4:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_005187b5 != '\0')) {
      DAT_005187b5 = 0;
      thunk_FUN_004522d0(param_1,0x7f4,&DAT_00584538,0.0,5000.0,6);
      fVar5 = thunk_FUN_00482cd0(DAT_00584538);
      DAT_00584538 = (float)fVar5;
      thunk_FUN_00466cb0(param_1,&DAT_00584500,DAT_005023bc,'\x01','\x01','\x01');
      DAT_005187b5 = 1;
      return 0;
    }
    break;
  case 0x7f6:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_005187b5 != '\0')) {
      DAT_005187b5 = 0;
      thunk_FUN_004522d0(param_1,0x7f6,&DAT_0058451c,0.0,5000.0,6);
      fVar5 = thunk_FUN_00482cd0(DAT_0058451c);
      DAT_0058451c = (float)fVar5;
      thunk_FUN_00466cb0(param_1,&DAT_00584500,DAT_005023bc,'\x01','\x01','\x01');
      DAT_005187b5 = 1;
      return 0;
    }
    break;
  case 0x7f7:
    if (DAT_005187b5 != '\0') {
      pcVar8 = s__6_2f_004ff69c;
      DAT_005187b5 = 0;
      fVar5 = thunk_FUN_00482c80(DAT_005187a4);
      thunk_FUN_00452210(param_1,0x7f7,(float)fVar5,(byte *)pcVar8);
      DAT_005187b5 = 1;
      return 0;
    }
    break;
  case 0x7f8:
    if (DAT_005187b5 != '\0') {
      pcVar8 = s__6_2f_004ff69c;
      DAT_005187b5 = 0;
      fVar5 = thunk_FUN_00482c80(DAT_005187ac);
      thunk_FUN_00452210(param_1,0x7f8,(float)fVar5,(byte *)pcVar8);
      DAT_005187b5 = 1;
      return 0;
    }
    break;
  case 0x7f9:
    if (DAT_005187b5 != '\0') {
      pcVar8 = s__6_2f_004ff69c;
      DAT_005187b5 = 0;
      fVar5 = thunk_FUN_00482c80(DAT_005187a8);
      thunk_FUN_00452210(param_1,0x7f9,(float)fVar5,(byte *)pcVar8);
      DAT_005187b5 = 1;
      return 0;
    }
    break;
  case 0x7fa:
    if ((uint)param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_005187b5 == '\0') {
      return 0;
    }
    DAT_005187b5 = 0;
    thunk_FUN_004522d0(param_1,0x7fa,&DAT_00584510,0.0,5000.0,6);
    fVar5 = thunk_FUN_00482cd0(DAT_00584510);
    DAT_00584510 = (float)fVar5;
    if (_DAT_0058450c == 0.0) {
      _DAT_00584514 = 0.0;
    }
    else {
      _DAT_00584514 = (DAT_00584510 * 4.0) / _DAT_0058450c;
    }
    cVar4 = (char)_DAT_005023bc;
    cVar7 = '\x01';
    uVar6 = 1;
LAB_0046b61b:
    thunk_FUN_00466cb0(param_1,&DAT_00584500,cVar4,(char)uVar6,(char)((ulonglong)uVar6 >> 0x20),
                       cVar7);
    DAT_005187b5 = 1;
    return 0;
  case 0x7fc:
    if (DAT_005187b5 != '\0') {
      pcVar8 = s__6_2f_004ff69c;
      DAT_005187b5 = 0;
      fVar5 = thunk_FUN_00482c80(DAT_00518794);
      thunk_FUN_00452210(param_1,0x7fc,(float)fVar5,(byte *)pcVar8);
      DAT_005187b5 = 1;
      return 0;
    }
  }
  return 0;
}

