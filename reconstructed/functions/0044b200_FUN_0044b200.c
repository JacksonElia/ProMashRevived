/* Address: 0044b200; Ghidra reconstructed reference code. */

undefined4 FUN_0044b200(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  HBRUSH h;
  HGDIOBJ h_00;
  HINSTANCE pHVar1;
  INT_PTR IVar2;
  HWND pHVar3;
  uint uVar4;
  float10 fVar5;
  int iVar6;
  float fVar7;
  char *pcVar8;
  tagPAINTSTRUCT local_40;
  
  if (0x111 < param_2) {
    if (param_2 != 0x115) {
      if (param_2 != 0x133) {
        return 0;
      }
      pHVar3 = GetDlgItem(param_1,0x49c);
      if ((((((param_4 != pHVar3) && (pHVar3 = GetDlgItem(param_1,0x49d), param_4 != pHVar3)) &&
            (pHVar3 = GetDlgItem(param_1,0x4a0), param_4 != pHVar3)) &&
           ((pHVar3 = GetDlgItem(param_1,0x4a1), param_4 != pHVar3 &&
            (pHVar3 = GetDlgItem(param_1,0x4aa), param_4 != pHVar3)))) &&
          ((pHVar3 = GetDlgItem(param_1,0x4ab), param_4 != pHVar3 &&
           ((pHVar3 = GetDlgItem(param_1,0x4ac), param_4 != pHVar3 &&
            (pHVar3 = GetDlgItem(param_1,0x4ad), param_4 != pHVar3)))))) &&
         (pHVar3 = GetDlgItem(param_1,0x4a1), param_4 != pHVar3)) {
        SetTextColor(param_3,DAT_005023ac);
        SetBkColor(param_3,DAT_005023a8);
        return DAT_0058454c;
      }
      SetTextColor(param_3,DAT_0050238c);
      SetBkColor(param_3,DAT_00502388);
      return DAT_00585908;
    }
    pHVar3 = GetDlgItem(param_1,0x497);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x496,&DAT_00500888,0.0,50000.0,0.25,8,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (DAT_00502350 != '\0') {
        DAT_00500888 = DAT_00500888 * 31.0;
      }
      if (DAT_00500888 < 0.0) {
        DAT_00500888 = 0.0;
        thunk_FUN_00452210(param_1,0x496,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x4a3);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x4a2,&DAT_00515bb8,0.0,50000.0,0.25,8,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (DAT_00502350 != '\0') {
        DAT_00515bb8 = DAT_00515bb8 * 100.0;
      }
      if (DAT_00515bb8 < 0.0) {
        DAT_00515bb8 = 0.0;
        thunk_FUN_00452210(param_1,0x4a2,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x576);
    if ((param_4 == pHVar3) &&
       (thunk_FUN_00451f50(param_1,0x575,&DAT_0050088c,1.0,5.0,0.001,5,(int)param_3,
                           (byte *)s__5_3f_004ff6a4), DAT_0050088c < 1.0)) {
      DAT_0050088c = 1.0;
      thunk_FUN_00452210(param_1,0x575,0x3f800000,(byte *)s__5_3f_004ff6a4);
    }
    pHVar3 = GetDlgItem(param_1,0x578);
    if ((param_4 == pHVar3) &&
       (thunk_FUN_00451f50(param_1,0x577,&DAT_00515bbc,1.0,100.0,0.1,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00515bbc < 1.0)) {
      DAT_00515bbc = 1.0;
      thunk_FUN_00452210(param_1,0x577,0x3f800000,(byte *)s__6_2f_004ff69c);
    }
    pHVar3 = GetDlgItem(param_1,0x49b);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x49a,&DAT_00500890,0.0,50000.0,0.25,8,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (DAT_00502350 != '\0') {
        DAT_00500890 = DAT_00500890 * 31.0;
      }
      if (DAT_00500890 <= 0.0) {
        DAT_00500890 = 0.0;
        thunk_FUN_00452210(param_1,0x49a,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x4a5);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x4a4,&DAT_00515bc0,0.0,50000.0,0.25,8,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (DAT_00502350 != '\0') {
        DAT_00515bc0 = DAT_00515bc0 * 100.0;
      }
      if (DAT_00515bc0 < 0.0) {
        DAT_00515bc0 = 0.0;
        thunk_FUN_00452210(param_1,0x4a4,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x499);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x498,&DAT_00500898,0.0,50000.0,0.25,8,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (DAT_00502350 != '\0') {
        DAT_00500898 = DAT_00500898 * 31.0;
      }
      if (DAT_00500898 < 0.0) {
        DAT_00500898 = 0.0;
        thunk_FUN_00452210(param_1,0x498,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x4a7);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x4a6,&DAT_00515bb8,0.0,50000.0,0.25,8,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (DAT_00502350 != '\0') {
        DAT_00515bd0 = DAT_00515bd0 * 100.0;
      }
      if (DAT_00515bd0 < 0.0) {
        DAT_00515bd0 = 0.0;
        thunk_FUN_00452210(param_1,0x4a6,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x57b);
    if ((param_4 == pHVar3) &&
       (thunk_FUN_00451f50(param_1,0x579,&DAT_0050089c,1.0,5.0,0.001,5,(int)param_3,
                           (byte *)s__5_3f_004ff6a4), DAT_0050089c < 1.0)) {
      DAT_0050089c = 1.0;
      thunk_FUN_00452210(param_1,0x579,0x3f800000,(byte *)s__5_3f_004ff6a4);
    }
    pHVar3 = GetDlgItem(param_1,0x57c);
    if ((param_4 == pHVar3) &&
       (thunk_FUN_00451f50(param_1,0x57a,&DAT_00515bd4,1.0,100.0,0.1,6,(int)param_3,
                           (byte *)s__6_2f_004ff69c), DAT_00515bd4 < 1.0)) {
      DAT_00515bd4 = 1.0;
      thunk_FUN_00452210(param_1,0x57a,0x3f800000,(byte *)s__6_2f_004ff69c);
    }
    pHVar3 = GetDlgItem(param_1,0x49f);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x49e,&DAT_005008a0,0.0,50000.0,0.25,8,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (DAT_00502350 != '\0') {
        DAT_005008a0 = DAT_005008a0 * 31.0;
      }
      if (DAT_005008a0 < 0.0) {
        DAT_005008a0 = 0.0;
        thunk_FUN_00452210(param_1,0x49e,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x4a9);
    if (param_4 == pHVar3) {
      thunk_FUN_00451f50(param_1,0x4a8,&DAT_00515bd8,0.0,50000.0,0.25,8,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (DAT_00502350 != '\0') {
        DAT_00515bd8 = DAT_00515bd8 * 100.0;
      }
      if (DAT_00515bd8 < 0.0) {
        DAT_00515bd8 = 0.0;
        thunk_FUN_00452210(param_1,0x4a8,0,(byte *)s__6_2f_004ff69c);
      }
    }
    pHVar3 = GetDlgItem(param_1,0x57f);
    if ((param_4 == pHVar3) &&
       (thunk_FUN_00451f50(param_1,0x57d,&DAT_005008a4,1.0,5.0,0.001,5,(int)param_3,
                           (byte *)s__5_3f_004ff6a4), DAT_005008a4 < 1.0)) {
      DAT_005008a4 = 1.0;
      thunk_FUN_00452210(param_1,0x57d,0x3f800000,(byte *)s__5_3f_004ff6a4);
    }
    pHVar3 = GetDlgItem(param_1,0x580);
    if (param_4 != pHVar3) {
      return 0;
    }
    thunk_FUN_00451f50(param_1,0x57e,&DAT_00515bdc,1.0,100.0,0.1,6,(int)param_3,
                       (byte *)s__6_2f_004ff69c);
    if (1.0 <= DAT_00515bdc) {
      return 0;
    }
    pcVar8 = s__6_2f_004ff69c;
    fVar7 = 1.0;
    DAT_00515bdc = 1.0;
    iVar6 = 0x57e;
LAB_0044dbec:
    thunk_FUN_00452210(param_1,iVar6,fVar7,(byte *)pcVar8);
    return 0;
  }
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
      if (DAT_00502350 == '\0') {
        SetDlgItemTextA(param_1,0x581,s_Wort_Volume_Before_Dilution__GAL_00501608);
        SetDlgItemTextA(param_1,0x583,s_Volume_of_Water_Added__GAL___005015e4);
        SetDlgItemTextA(param_1,0x585,s_Liters__005015d8);
        SetDlgItemTextA(param_1,0x586,s_Liters__005015d8);
        SetDlgItemTextA(param_1,0x587,s_First_Wort_Volume__GAL___005015b8);
        SetDlgItemTextA(param_1,0x588,s_Second_Wort_Volume__GAL___00501598);
        SetDlgItemTextA(param_1,0x589,s_Liters__005015d8);
        SetDlgItemTextA(param_1,0x58a,s_Liters__005015d8);
        SetDlgItemTextA(param_1,0x58e,s_Total_Volume__GAL___00501580);
        SetDlgItemTextA(param_1,0x590,s_Total_Volume__GAL___00501580);
        SetDlgItemTextA(param_1,0x58f,s_Liters__005015d8);
        pcVar8 = s_Liters__005015d8;
      }
      else {
        SetDlgItemTextA(param_1,0x581,s_Wort_Volume_Before_Dilution__BBL_00501554);
        SetDlgItemTextA(param_1,0x583,s_Volume_of_Water_Added__BBL___00501530);
        SetDlgItemTextA(param_1,0x585,s_Hectoliters__00501520);
        SetDlgItemTextA(param_1,0x586,s_Hectoliters__00501520);
        SetDlgItemTextA(param_1,0x587,s_First_Wort_Volume__BBL___00501500);
        SetDlgItemTextA(param_1,0x588,s_Second_Wort_Volume__BBL___005014e0);
        SetDlgItemTextA(param_1,0x589,s_Hectoliters__00501520);
        SetDlgItemTextA(param_1,0x58a,s_Hectoliters__00501520);
        SetDlgItemTextA(param_1,0x58e,s_Total_Volume__BBL___005014c8);
        SetDlgItemTextA(param_1,0x590,s_Total_Volume__BBL___005014c8);
        SetDlgItemTextA(param_1,0x58f,s_Hectoliters__00501520);
        pcVar8 = s_Hectoliters__00501520;
      }
      SetDlgItemTextA(param_1,0x591,pcVar8);
      fVar5 = thunk_FUN_00442b90(DAT_0050088c);
      DAT_00515bbc = (float)fVar5;
      DAT_00515bb8 = DAT_00500888 * 3.7853;
      DAT_00515bc0 = DAT_00500890 * 3.7853;
      fVar5 = thunk_FUN_0044b120(DAT_0050088c,DAT_00500888,DAT_00500890);
      DAT_00515bc4 = (float)fVar5;
      fVar5 = thunk_FUN_00442b90(DAT_00515bc4);
      DAT_00515bc8 = (float)fVar5;
      fVar5 = thunk_FUN_00442b90(DAT_0050089c);
      DAT_00515bd4 = (float)fVar5;
      fVar5 = thunk_FUN_00442b90(DAT_005008a4);
      DAT_00515bdc = (float)fVar5;
      DAT_00515bd0 = DAT_00500898 * 3.7853;
      DAT_00515bd8 = DAT_005008a0 * 3.7853;
      fVar5 = thunk_FUN_0044b190(DAT_0050089c,DAT_005008a4,DAT_00500898,DAT_005008a0);
      DAT_00515be0 = (float)fVar5;
      fVar5 = thunk_FUN_00442b90(DAT_00515be0);
      DAT_00515be4 = (float)fVar5;
      DAT_00500894 = DAT_00500890 + DAT_00500888;
      DAT_00515bcc = DAT_00515bc0 + DAT_00515bb8;
      DAT_005008a8 = DAT_005008a0 + DAT_00500898;
      DAT_00515be8 = DAT_00515bd8 + DAT_00515bd0;
      if (DAT_00502350 == '\0') {
        thunk_FUN_00452210(param_1,0x496,DAT_00500888,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4a2,DAT_00515bb8,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x49a,DAT_00500890,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4a4,DAT_00515bc0,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x498,DAT_00500898,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4a6,DAT_00515bd0,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x49e,DAT_005008a0,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4a8,DAT_00515bd8,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4aa,DAT_00500894,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4ab,DAT_00515bcc,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4ac,DAT_005008a8,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4ad,DAT_00515be8,(byte *)s__6_2f_004ff69c);
      }
      else {
        thunk_FUN_00452210(param_1,0x496,DAT_00500888 * 0.032258064,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4a2,DAT_00515bb8 * 0.01,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x49a,DAT_00500890 * 0.032258064,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4a4,DAT_00515bc0 * 0.01,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x498,DAT_00500898 * 0.032258064,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4a6,DAT_00515bd0 * 0.01,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x49e,DAT_005008a0 * 0.032258064,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4a8,DAT_00515bd8 * 0.01,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4aa,DAT_00500894 * 0.032258064,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4ab,DAT_00515bcc * 0.01,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4ac,DAT_005008a8 * 0.032258064,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4ad,DAT_00515be8 * 0.01,(byte *)s__6_2f_004ff69c);
      }
      thunk_FUN_00452210(param_1,0x575,DAT_0050088c,(byte *)s__5_3f_004ff6a4);
      thunk_FUN_00452210(param_1,0x577,DAT_00515bbc,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x49c,DAT_00515bc4,(byte *)s__5_3f_004ff6a4);
      thunk_FUN_00452210(param_1,0x49d,DAT_00515bc8,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x579,DAT_0050089c,(byte *)s__5_3f_004ff6a4);
      thunk_FUN_00452210(param_1,0x57a,DAT_00515bd4,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x57d,DAT_005008a4,(byte *)s__5_3f_004ff6a4);
      thunk_FUN_00452210(param_1,0x57e,DAT_00515bdc,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4a0,DAT_00515be0,(byte *)s__5_3f_004ff6a4);
      thunk_FUN_00452210(param_1,0x4a1,DAT_00515be4,(byte *)s__6_2f_004ff69c);
      DAT_00515c18 = 1;
      return 1;
    }
    DAT_00515c18 = 0;
    DAT_005008d0 = 1;
    SendMessageA(DAT_00588198,0x111,0x1780,0);
    DestroyWindow(param_1);
    return 0;
  }
  uVar4 = (uint)param_3 & 0xffff;
  if (0x4a8 < uVar4) {
    if (uVar4 < 0x57b) {
      if (uVar4 == 0x57a) {
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00515c18 == '\0') {
          return 0;
        }
        DAT_00515c18 = 0;
        thunk_FUN_004522d0(param_1,0x57a,&DAT_00515bd4,1.0,100.0,5);
        if (DAT_00515bd4 < 1.0) {
          DAT_00515bd4 = 1.0;
          thunk_FUN_00452210(param_1,0x57a,0x3f800000,(byte *)s__6_2f_004ff69c);
        }
        fVar5 = thunk_FUN_00442bd0(DAT_00515bd4);
        DAT_0050089c = (float)fVar5;
        fVar5 = thunk_FUN_0044b190(DAT_0050089c,DAT_005008a4,DAT_00500898,DAT_005008a0);
        DAT_00515be0 = (float)fVar5;
        fVar5 = thunk_FUN_00442b90(DAT_00515be0);
        pcVar8 = s__5_3f_004ff6a4;
        iVar6 = 0x579;
        fVar7 = DAT_0050089c;
      }
      else {
        switch(uVar4) {
        case 0x4aa:
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_00515c18 == '\0') {
            return 0;
          }
          DAT_00515c18 = 0;
          if (DAT_00502350 != '\0') {
            thunk_FUN_00452210(param_1,0x4aa,DAT_00500894 * 0.032258064,(byte *)s__6_2f_004ff69c);
            DAT_00515c18 = 1;
            return 0;
          }
          thunk_FUN_00452210(param_1,0x4aa,DAT_00500894,(byte *)s__6_2f_004ff69c);
          DAT_00515c18 = 1;
          return 0;
        case 0x4ab:
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_00515c18 == '\0') {
            return 0;
          }
          DAT_00515c18 = 0;
          if (DAT_00502350 != '\0') {
            thunk_FUN_00452210(param_1,0x4ab,DAT_00515bcc * 0.01,(byte *)s__6_2f_004ff69c);
            DAT_00515c18 = 1;
            return 0;
          }
          thunk_FUN_00452210(param_1,0x4ab,DAT_00515bcc,(byte *)s__6_2f_004ff69c);
          DAT_00515c18 = 1;
          return 0;
        case 0x4ac:
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_00515c18 == '\0') {
            return 0;
          }
          DAT_00515c18 = 0;
          if (DAT_00502350 != '\0') {
            thunk_FUN_00452210(param_1,0x4ac,DAT_005008a8 * 0.032258064,(byte *)s__6_2f_004ff69c);
            DAT_00515c18 = 1;
            return 0;
          }
          thunk_FUN_00452210(param_1,0x4ac,DAT_005008a8,(byte *)s__6_2f_004ff69c);
          DAT_00515c18 = 1;
          return 0;
        case 0x4ad:
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_00515c18 == '\0') {
            return 0;
          }
          DAT_00515c18 = 0;
          if (DAT_00502350 != '\0') {
            thunk_FUN_00452210(param_1,0x4ad,DAT_00515be8 * 0.01,(byte *)s__6_2f_004ff69c);
            DAT_00515c18 = 1;
            return 0;
          }
          thunk_FUN_00452210(param_1,0x4ad,DAT_00515be8,(byte *)s__6_2f_004ff69c);
          DAT_00515c18 = 1;
          return 0;
        default:
          return 0;
        case 0x575:
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_00515c18 == '\0') {
            return 0;
          }
          DAT_00515c18 = 0;
          thunk_FUN_004522d0(param_1,0x575,&DAT_0050088c,1.0,5.0,5);
          if (DAT_0050088c < 1.0) {
            DAT_0050088c = 1.0;
            thunk_FUN_00452210(param_1,0x575,0x3f800000,(byte *)s__5_3f_004ff6a4);
          }
          fVar5 = thunk_FUN_00442b90(DAT_0050088c);
          DAT_00515bbc = (float)fVar5;
          fVar5 = thunk_FUN_0044b120(DAT_0050088c,DAT_00500888,DAT_00500890);
          DAT_00515bc4 = (float)fVar5;
          fVar5 = thunk_FUN_00442b90(DAT_00515bc4);
          DAT_00515bc8 = (float)fVar5;
          thunk_FUN_00452210(param_1,0x577,DAT_00515bbc,(byte *)s__6_2f_004ff69c);
          thunk_FUN_00452210(param_1,0x49c,DAT_00515bc4,(byte *)s__5_3f_004ff6a4);
          thunk_FUN_00452210(param_1,0x49d,DAT_00515bc8,(byte *)s__6_2f_004ff69c);
          DAT_00515c18 = 1;
          return 0;
        case 0x577:
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_00515c18 == '\0') {
            return 0;
          }
          DAT_00515c18 = 0;
          thunk_FUN_004522d0(param_1,0x577,&DAT_00515bbc,1.0,100.0,5);
          if (DAT_00515bbc < 1.0) {
            DAT_00515bbc = 1.0;
            thunk_FUN_00452210(param_1,0x577,0x3f800000,(byte *)s__6_2f_004ff69c);
          }
          fVar5 = thunk_FUN_00442bd0(DAT_00515bbc);
          DAT_0050088c = (float)fVar5;
          fVar5 = thunk_FUN_0044b120(DAT_0050088c,DAT_00500888,DAT_00500890);
          DAT_00515bc4 = (float)fVar5;
          fVar5 = thunk_FUN_00442b90(DAT_00515bc4);
          DAT_00515bc8 = (float)fVar5;
          thunk_FUN_00452210(param_1,0x575,DAT_0050088c,(byte *)s__5_3f_004ff6a4);
          thunk_FUN_00452210(param_1,0x49c,DAT_00515bc4,(byte *)s__5_3f_004ff6a4);
          thunk_FUN_00452210(param_1,0x49d,DAT_00515bc8,(byte *)s__6_2f_004ff69c);
          DAT_00515c18 = 1;
          return 0;
        case 0x579:
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_00515c18 == '\0') {
            return 0;
          }
          DAT_00515c18 = 0;
          thunk_FUN_004522d0(param_1,0x579,&DAT_0050089c,1.0,5.0,5);
          if (DAT_0050089c < 1.0) {
            DAT_0050089c = 1.0;
            thunk_FUN_00452210(param_1,0x579,0x3f800000,(byte *)s__5_3f_004ff6a4);
          }
          fVar5 = thunk_FUN_00442b90(DAT_0050089c);
          DAT_00515bd4 = (float)fVar5;
          fVar5 = thunk_FUN_0044b190(DAT_0050089c,DAT_005008a4,DAT_00500898,DAT_005008a0);
          DAT_00515be0 = (float)fVar5;
          fVar5 = thunk_FUN_00442b90(DAT_00515be0);
          pcVar8 = s__6_2f_004ff69c;
          iVar6 = 0x57a;
          fVar7 = DAT_00515bd4;
        }
      }
      DAT_00515be4 = (float)fVar5;
      thunk_FUN_00452210(param_1,iVar6,fVar7,(byte *)pcVar8);
      thunk_FUN_00452210(param_1,0x4a0,DAT_00515be0,(byte *)s__5_3f_004ff6a4);
      thunk_FUN_00452210(param_1,0x4a1,DAT_00515be4,(byte *)s__6_2f_004ff69c);
      DAT_00515c18 = 1;
      return 0;
    }
    if (uVar4 < 0x58d) {
      if (uVar4 != 0x58c) {
        if (uVar4 == 0x57d) {
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_00515c18 == '\0') {
            return 0;
          }
          DAT_00515c18 = 0;
          thunk_FUN_004522d0(param_1,0x57d,&DAT_005008a4,1.0,5.0,5);
          if (DAT_005008a4 < 1.0) {
            DAT_005008a4 = 1.0;
            thunk_FUN_00452210(param_1,0x57d,0x3f800000,(byte *)s__5_3f_004ff6a4);
          }
          fVar5 = thunk_FUN_00442b90(DAT_005008a4);
          DAT_00515bdc = (float)fVar5;
          fVar5 = thunk_FUN_0044b190(DAT_0050089c,DAT_005008a4,DAT_00500898,DAT_005008a0);
          DAT_00515be0 = (float)fVar5;
          fVar5 = thunk_FUN_00442b90(DAT_00515be0);
          pcVar8 = s__6_2f_004ff69c;
          iVar6 = 0x57e;
          fVar7 = DAT_00515bdc;
        }
        else {
          if (uVar4 != 0x57e) {
            if (uVar4 != 0x58b) {
              return 0;
            }
            DAT_00500868 = DAT_00500870;
            DAT_00500864 = DAT_0050088c;
            pHVar1 = (HINSTANCE)GetWindowLongA(param_1,-6);
            IVar2 = DialogBoxParamA(pHVar1,s_BATCHYEASTHYDROMETERDIALOG_004ff6b4,param_1,
                                    (DLGPROC)&LAB_0040166d,0);
            if (IVar2 == 0) {
              return 0;
            }
            pcVar8 = s__5_3f_004ff6a4;
            DAT_0050088c = DAT_00515b6c;
            iVar6 = 0x575;
            fVar7 = DAT_00515b6c;
            goto LAB_0044dbec;
          }
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_00515c18 == '\0') {
            return 0;
          }
          DAT_00515c18 = 0;
          thunk_FUN_004522d0(param_1,0x57e,&DAT_00515bdc,1.0,100.0,5);
          if (DAT_00515bdc < 1.0) {
            DAT_00515bdc = 1.0;
            thunk_FUN_00452210(param_1,0x57e,0x3f800000,(byte *)s__6_2f_004ff69c);
          }
          fVar5 = thunk_FUN_00442bd0(DAT_00515bdc);
          DAT_005008a4 = (float)fVar5;
          fVar5 = thunk_FUN_0044b190(DAT_0050089c,DAT_005008a4,DAT_00500898,DAT_005008a0);
          DAT_00515be0 = (float)fVar5;
          fVar5 = thunk_FUN_00442b90(DAT_00515be0);
          pcVar8 = s__5_3f_004ff6a4;
          iVar6 = 0x57d;
          fVar7 = DAT_005008a4;
        }
        DAT_00515be4 = (float)fVar5;
        thunk_FUN_00452210(param_1,iVar6,fVar7,(byte *)pcVar8);
        thunk_FUN_00452210(param_1,0x4a0,DAT_00515be0,(byte *)s__5_3f_004ff6a4);
        thunk_FUN_00452210(param_1,0x4a1,DAT_00515be4,(byte *)s__6_2f_004ff69c);
        DAT_00515c18 = 1;
        return 0;
      }
      DAT_00500868 = DAT_00500870;
      DAT_00500864 = DAT_0050089c;
      pHVar1 = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar2 = DialogBoxParamA(pHVar1,s_BATCHYEASTHYDROMETERDIALOG_004ff6b4,param_1,
                              (DLGPROC)&LAB_0040166d,0);
      if (IVar2 == 0) {
        return 0;
      }
      pcVar8 = s__5_3f_004ff6a4;
      DAT_0050089c = DAT_00515b6c;
      iVar6 = 0x579;
      fVar7 = DAT_00515b6c;
    }
    else {
      if (uVar4 != 0x58d) {
        if (uVar4 != 0x274c) {
          return 0;
        }
        SendMessageA(param_1,0x10,0,0);
        return 0;
      }
      DAT_00500868 = DAT_00500870;
      DAT_00500864 = DAT_005008a4;
      pHVar1 = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar2 = DialogBoxParamA(pHVar1,s_BATCHYEASTHYDROMETERDIALOG_004ff6b4,param_1,
                              (DLGPROC)&LAB_0040166d,0);
      if (IVar2 == 0) {
        return 0;
      }
      pcVar8 = s__5_3f_004ff6a4;
      DAT_005008a4 = DAT_00515b6c;
      iVar6 = 0x57d;
      fVar7 = DAT_00515b6c;
    }
    goto LAB_0044dbec;
  }
  if (uVar4 == 0x4a8) {
    if ((uint)param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_00515c18 == '\0') {
      return 0;
    }
    DAT_00515c18 = 0;
    thunk_FUN_004522d0(param_1,0x4a8,&DAT_00515bd8,0.0,50000.0,8);
    if (DAT_00502350 != '\0') {
      DAT_00515bd8 = DAT_00515bd8 * 100.0;
    }
    if (DAT_00515bd8 < 0.0) {
      DAT_00515bd8 = 0.0;
      thunk_FUN_00452210(param_1,0x4a8,0,(byte *)s__6_2f_004ff69c);
    }
    DAT_005008a0 = DAT_00515bd8 * 0.26417813;
    fVar5 = thunk_FUN_0044b190(DAT_0050089c,DAT_005008a4,DAT_00500898,DAT_005008a0);
    DAT_00515be0 = (float)fVar5;
    fVar5 = thunk_FUN_00442b90(DAT_00515be0);
    DAT_00515be4 = (float)fVar5;
    DAT_005008a8 = DAT_005008a0 + DAT_00500898;
    DAT_00515be8 = DAT_00515bd8 + DAT_00515bd0;
    if (DAT_00502350 == '\0') {
      thunk_FUN_00452210(param_1,0x49e,DAT_005008a0,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4ac,DAT_005008a8,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4ad,DAT_00515be8,(byte *)s__6_2f_004ff69c);
    }
    else {
      thunk_FUN_00452210(param_1,0x49e,DAT_005008a0 * 0.032258064,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4ac,DAT_005008a8 * 0.032258064,(byte *)s__6_2f_004ff69c);
      fVar7 = DAT_00515be8;
LAB_0044ca2c:
      fVar7 = fVar7 * 0.01;
LAB_0044ca32:
      thunk_FUN_00452210(param_1,0x4ad,fVar7,(byte *)s__6_2f_004ff69c);
    }
    thunk_FUN_00452210(param_1,0x4a0,DAT_00515be0,(byte *)s__5_3f_004ff6a4);
    iVar6 = 0x4a1;
    fVar7 = DAT_00515be4;
    goto LAB_0044bf91;
  }
  if (uVar4 < 0x49d) {
    if (uVar4 == 0x49c) {
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_00515c18 == '\0') {
        return 0;
      }
      DAT_00515c18 = 0;
      thunk_FUN_00452210(param_1,0x49c,DAT_00515bc4,(byte *)s__5_3f_004ff6a4);
      DAT_00515c18 = 1;
      return 0;
    }
    if (uVar4 < 0x1a1) {
      if (uVar4 == 0x1a0) {
        thunk_FUN_00449a10();
        MessageBoxA(param_1,s_Current_Values_Saved_As_Default__005014a0,s_ProMash_004f4b24,0x40);
        return 0;
      }
      if (uVar4 == 2) {
        SendMessageA(param_1,0x10,0,0);
        return 0;
      }
      if (uVar4 == 0x19e) {
        thunk_FUN_00449d50(param_1);
        return 0;
      }
      if (uVar4 != 0x19f) {
        return 0;
      }
      WinHelpA(param_1,&DAT_00584e80,1,0x833);
      return 0;
    }
    if (uVar4 == 0x496) {
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_00515c18 == '\0') {
        return 0;
      }
      DAT_00515c18 = 0;
      thunk_FUN_004522d0(param_1,0x496,&DAT_00500888,0.0,50000.0,8);
      if (DAT_00502350 != '\0') {
        DAT_00500888 = DAT_00500888 * 31.0;
      }
      if (DAT_00500888 < 0.0) {
        DAT_00500888 = 0.0;
        thunk_FUN_00452210(param_1,0x496,0,(byte *)s__6_2f_004ff69c);
      }
      DAT_00515bb8 = DAT_00500888 * 3.7853;
      fVar5 = thunk_FUN_0044b120(DAT_0050088c,DAT_00500888,DAT_00500890);
      DAT_00515bc4 = (float)fVar5;
      fVar5 = thunk_FUN_00442b90(DAT_00515bc4);
      DAT_00515bc8 = (float)fVar5;
      DAT_00500894 = DAT_00500890 + DAT_00500888;
      DAT_00515bcc = DAT_00515bc0 + DAT_00515bb8;
      if (DAT_00502350 == '\0') {
        thunk_FUN_00452210(param_1,0x4a2,DAT_00515bb8,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4aa,DAT_00500894,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4ab,DAT_00515bcc,(byte *)s__6_2f_004ff69c);
      }
      else {
        thunk_FUN_00452210(param_1,0x4a2,DAT_00515bb8 * 0.01,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4aa,DAT_00500894 * 0.032258064,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4ab,DAT_00515bcc * 0.01,(byte *)s__6_2f_004ff69c);
      }
      thunk_FUN_00452210(param_1,0x49c,DAT_00515bc4,(byte *)s__5_3f_004ff6a4);
    }
    else {
      if (uVar4 == 0x498) {
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00515c18 == '\0') {
          return 0;
        }
        DAT_00515c18 = 0;
        thunk_FUN_004522d0(param_1,0x498,&DAT_00500898,0.0,50000.0,8);
        if (DAT_00502350 != '\0') {
          DAT_00500898 = DAT_00500898 * 31.0;
        }
        if (DAT_00500898 < 0.0) {
          DAT_00500898 = 0.0;
          thunk_FUN_00452210(param_1,0x498,0,(byte *)s__6_2f_004ff69c);
        }
        DAT_00515bd0 = DAT_00500898 * 3.7853;
        fVar5 = thunk_FUN_0044b190(DAT_0050089c,DAT_005008a4,DAT_00500898,DAT_005008a0);
        DAT_00515be0 = (float)fVar5;
        fVar5 = thunk_FUN_00442b90(DAT_00515be0);
        DAT_00515be4 = (float)fVar5;
        DAT_005008a8 = DAT_005008a0 + DAT_00500898;
        DAT_00515be8 = DAT_00515bd8 + DAT_00515bd0;
        if (DAT_00502350 != '\0') {
          thunk_FUN_00452210(param_1,0x4a6,DAT_00515bd0 * 0.01,(byte *)s__6_2f_004ff69c);
          thunk_FUN_00452210(param_1,0x4ac,(DAT_005008a0 + DAT_00500898) * 0.032258064,
                             (byte *)s__6_2f_004ff69c);
          fVar7 = DAT_00515bd8 + DAT_00515bd0;
          goto LAB_0044ca2c;
        }
        thunk_FUN_00452210(param_1,0x4a6,DAT_00515bd0,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4ac,DAT_005008a0 + DAT_00500898,(byte *)s__6_2f_004ff69c);
        fVar7 = DAT_00515bd8 + DAT_00515bd0;
        goto LAB_0044ca32;
      }
      if (uVar4 != 0x49a) {
        return 0;
      }
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_00515c18 == '\0') {
        return 0;
      }
      DAT_00515c18 = 0;
      thunk_FUN_00452490(param_1,0x49a,&DAT_00500890,0.0,50000.0,8);
      if (DAT_00502350 != '\0') {
        DAT_00500890 = DAT_00500890 * 31.0;
      }
      if (DAT_00500890 <= 0.0) {
        DAT_00500890 = 0.0;
        thunk_FUN_00452210(param_1,0x49a,0,(byte *)s__6_2f_004ff69c);
      }
      DAT_00515bc0 = DAT_00500890 * 3.7853;
      fVar5 = thunk_FUN_0044b120(DAT_0050088c,DAT_00500888,DAT_00500890);
      DAT_00515bc4 = (float)fVar5;
      fVar5 = thunk_FUN_00442b90(DAT_00515bc4);
      DAT_00515bc8 = (float)fVar5;
      DAT_00500894 = DAT_00500890 + DAT_00500888;
      DAT_00515bcc = DAT_00515bc0 + DAT_00515bb8;
      if (DAT_00502350 == '\0') {
        thunk_FUN_00452210(param_1,0x4a4,DAT_00515bc0,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4aa,DAT_00500894,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4ab,DAT_00515bcc,(byte *)s__6_2f_004ff69c);
      }
      else {
        thunk_FUN_00452210(param_1,0x4a4,DAT_00515bc0 * 0.01,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4aa,DAT_00500894 * 0.032258064,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4ab,DAT_00515bcc * 0.01,(byte *)s__6_2f_004ff69c);
      }
      thunk_FUN_00452210(param_1,0x49c,DAT_00515bc4,(byte *)s__5_3f_004ff6a4);
    }
    goto LAB_0044bf8c;
  }
  switch(uVar4) {
  case 0x49d:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00515c18 != '\0')) {
      DAT_00515c18 = 0;
      thunk_FUN_00452210(param_1,0x49d,DAT_00515bc8,(byte *)s__6_2f_004ff69c);
      DAT_00515c18 = 1;
      return 0;
    }
    break;
  case 0x49e:
    if ((uint)param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_00515c18 == '\0') {
      return 0;
    }
    DAT_00515c18 = 0;
    thunk_FUN_004522d0(param_1,0x49e,&DAT_005008a0,0.0,50000.0,8);
    if (DAT_00502350 != '\0') {
      DAT_005008a0 = DAT_005008a0 * 31.0;
    }
    if (DAT_005008a0 < 0.0) {
      DAT_005008a0 = 0.0;
      thunk_FUN_00452210(param_1,0x49e,0,(byte *)s__6_2f_004ff69c);
    }
    DAT_00515bd8 = DAT_005008a0 * 3.7853;
    fVar5 = thunk_FUN_0044b190(DAT_0050089c,DAT_005008a4,DAT_00500898,DAT_005008a0);
    DAT_00515be0 = (float)fVar5;
    fVar5 = thunk_FUN_00442b90(DAT_00515be0);
    DAT_00515be4 = (float)fVar5;
    DAT_005008a8 = DAT_005008a0 + DAT_00500898;
    DAT_00515be8 = DAT_00515bd8 + DAT_00515bd0;
    if (DAT_00502350 == '\0') {
      thunk_FUN_00452210(param_1,0x4a8,DAT_00515bd8,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4ac,DAT_005008a8,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4ad,DAT_00515be8,(byte *)s__6_2f_004ff69c);
    }
    else {
      thunk_FUN_00452210(param_1,0x4a8,DAT_00515bd8 * 0.01,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4ac,DAT_005008a8 * 0.032258064,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4ad,DAT_00515be8 * 0.01,(byte *)s__6_2f_004ff69c);
    }
    thunk_FUN_00452210(param_1,0x4a0,DAT_00515be0,(byte *)s__5_3f_004ff6a4);
    iVar6 = 0x4a1;
    fVar7 = DAT_00515be4;
    goto LAB_0044bf91;
  case 0x4a0:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00515c18 != '\0')) {
      DAT_00515c18 = 0;
      thunk_FUN_00452210(param_1,0x4a0,DAT_00515be0,(byte *)s__5_3f_004ff6a4);
      DAT_00515c18 = 1;
      return 0;
    }
    break;
  case 0x4a1:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00515c18 != '\0')) {
      DAT_00515c18 = 0;
      thunk_FUN_00452210(param_1,0x4a1,DAT_00515be4,(byte *)s__6_2f_004ff69c);
      DAT_00515c18 = 1;
      return 0;
    }
    break;
  case 0x4a2:
    if ((uint)param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_00515c18 == '\0') {
      return 0;
    }
    DAT_00515c18 = 0;
    thunk_FUN_004522d0(param_1,0x4a2,&DAT_00515bb8,0.0,50000.0,8);
    if (DAT_00502350 != '\0') {
      DAT_00515bb8 = DAT_00515bb8 * 100.0;
    }
    if (DAT_00515bb8 < 0.0) {
      DAT_00515bb8 = 0.0;
      thunk_FUN_00452210(param_1,0x4a2,0,(byte *)s__6_2f_004ff69c);
    }
    DAT_00500888 = DAT_00515bb8 * 0.26417813;
    fVar5 = thunk_FUN_0044b120(DAT_0050088c,DAT_00500888,DAT_00500890);
    DAT_00515bc4 = (float)fVar5;
    fVar5 = thunk_FUN_00442b90(DAT_00515bc4);
    DAT_00515bc8 = (float)fVar5;
    DAT_00500894 = DAT_00500890 + DAT_00500888;
    DAT_00515bcc = DAT_00515bc0 + DAT_00515bb8;
    if (DAT_00502350 == '\0') {
      thunk_FUN_00452210(param_1,0x496,DAT_00500888,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4aa,DAT_00500894,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4ab,DAT_00515bcc,(byte *)s__6_2f_004ff69c);
    }
    else {
      thunk_FUN_00452210(param_1,0x496,DAT_00500888 * 0.032258064,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4aa,DAT_00500894 * 0.032258064,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4ab,DAT_00515bcc * 0.01,(byte *)s__6_2f_004ff69c);
    }
    thunk_FUN_00452210(param_1,0x49c,DAT_00515bc4,(byte *)s__5_3f_004ff6a4);
    goto LAB_0044bf8c;
  case 0x4a4:
    if ((uint)param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_00515c18 == '\0') {
      return 0;
    }
    DAT_00515c18 = 0;
    thunk_FUN_004522d0(param_1,0x4a4,&DAT_00515bc0,0.0,50000.0,8);
    if (DAT_00502350 != '\0') {
      DAT_00515bc0 = DAT_00515bc0 * 100.0;
    }
    if (DAT_00515bc0 < 0.0) {
      DAT_00515bc0 = 0.0;
      thunk_FUN_00452210(param_1,0x4a4,0,(byte *)s__6_2f_004ff69c);
    }
    DAT_00500890 = DAT_00515bc0 * 0.26417813;
    fVar5 = thunk_FUN_0044b120(DAT_0050088c,DAT_00500888,DAT_00500890);
    DAT_00515bc4 = (float)fVar5;
    fVar5 = thunk_FUN_00442b90(DAT_00515bc4);
    DAT_00515bc8 = (float)fVar5;
    DAT_00500894 = DAT_00500890 + DAT_00500888;
    DAT_00515bcc = DAT_00515bc0 + DAT_00515bb8;
    if (DAT_00502350 == '\0') {
      thunk_FUN_00452210(param_1,0x49a,DAT_00500890,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4aa,DAT_00500894,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4ab,DAT_00515bcc,(byte *)s__6_2f_004ff69c);
    }
    else {
      thunk_FUN_00452210(param_1,0x49a,DAT_00500890 * 0.032258064,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4aa,DAT_00500894 * 0.032258064,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4ab,DAT_00515bcc * 0.01,(byte *)s__6_2f_004ff69c);
    }
    thunk_FUN_00452210(param_1,0x49c,DAT_00515bc4,(byte *)s__5_3f_004ff6a4);
LAB_0044bf8c:
    iVar6 = 0x49d;
    fVar7 = DAT_00515bc8;
LAB_0044bf91:
    thunk_FUN_00452210(param_1,iVar6,fVar7,(byte *)s__6_2f_004ff69c);
    DAT_00515c18 = 1;
    return 0;
  case 0x4a6:
    if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00515c18 != '\0')) {
      DAT_00515c18 = 0;
      thunk_FUN_004522d0(param_1,0x4a6,&DAT_00515bd0,0.0,50000.0,8);
      if (DAT_00502350 != '\0') {
        DAT_00515bd0 = DAT_00515bd0 * 100.0;
      }
      if (DAT_00515bd0 < 0.0) {
        DAT_00515bd0 = 0.0;
        thunk_FUN_00452210(param_1,0x4a6,0,(byte *)s__6_2f_004ff69c);
      }
      DAT_00500898 = DAT_00515bb8 * 0.26417813;
      fVar5 = thunk_FUN_0044b190(DAT_0050089c,DAT_005008a4,DAT_00500898,DAT_005008a0);
      DAT_00515be0 = (float)fVar5;
      fVar5 = thunk_FUN_00442b90(DAT_00515be0);
      DAT_00515be4 = (float)fVar5;
      DAT_005008a8 = DAT_005008a0 + DAT_00500898;
      DAT_00515be8 = DAT_00515bd8 + DAT_00515bd0;
      if (DAT_00502350 == '\0') {
        thunk_FUN_00452210(param_1,0x498,DAT_00500898,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4ac,DAT_005008a0 + DAT_00500898,(byte *)s__6_2f_004ff69c);
        fVar7 = DAT_00515bd8 + DAT_00515bd0;
      }
      else {
        thunk_FUN_00452210(param_1,0x498,DAT_00500898 * 0.032258064,(byte *)s__6_2f_004ff69c);
        thunk_FUN_00452210(param_1,0x4ac,(DAT_005008a0 + DAT_00500898) * 0.032258064,
                           (byte *)s__6_2f_004ff69c);
        fVar7 = (DAT_00515bd8 + DAT_00515bd0) * 0.01;
      }
      thunk_FUN_00452210(param_1,0x4ad,fVar7,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x4a0,DAT_00515be0,(byte *)s__5_3f_004ff6a4);
      iVar6 = 0x4a1;
      fVar7 = DAT_00515be4;
      goto LAB_0044bf91;
    }
  }
  return 0;
}

