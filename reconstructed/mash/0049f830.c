
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 RecoveredMash_0049f830(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  HWND pHVar1;
  undefined3 uVar6;
  LRESULT LVar2;
  HBRUSH h;
  HGDIOBJ h_00;
  HINSTANCE pHVar3;
  INT_PTR IVar4;
  float fVar5;
  uint uVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  undefined4 extraout_ECX_21;
  undefined4 extraout_ECX_22;
  undefined4 extraout_ECX_23;
  undefined4 extraout_ECX_24;
  undefined4 extraout_ECX_25;
  undefined4 extraout_ECX_26;
  undefined4 extraout_ECX_27;
  undefined4 extraout_ECX_28;
  undefined4 extraout_ECX_29;
  undefined4 extraout_ECX_30;
  undefined4 extraout_ECX_31;
  undefined4 extraout_ECX_32;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  char unaff_DI;
  code *pcVar8;
  bool bVar9;
  float10 fVar10;
  longlong lVar11;
  UINT UVar12;
  int iVar13;
  WPARAM WVar14;
  int nIndex;
  byte *pbVar15;
  LONG LVar16;
  LPARAM LVar17;
  char *pcVar18;
  undefined4 uVar19;
  tagPAINTSTRUCT tStack_40;
  
  pcVar8 = CheckDlgButton_exref;
  if (0x111 < param_2) {
    if (param_2 != 0x115) {
      if (param_2 != 0x133) {
        return 0;
      }
      pHVar1 = GetDlgItem(param_1,0xfd1);
      if (((((param_4 != pHVar1) && (pHVar1 = GetDlgItem(param_1,0xfd2), param_4 != pHVar1)) &&
           (pHVar1 = GetDlgItem(param_1,0xfd4), param_4 != pHVar1)) &&
          ((pHVar1 = GetDlgItem(param_1,0xfd3), param_4 != pHVar1 &&
           (pHVar1 = GetDlgItem(param_1,0xfd7), param_4 != pHVar1)))) &&
         (pHVar1 = GetDlgItem(param_1,0xfd8), param_4 != pHVar1)) {
        SetTextColor(param_3,DAT_005023ac);
        SetBkColor(param_3,DAT_005023a8);
        return DAT_0058454c;
      }
      SetTextColor(param_3,DAT_0050238c);
      SetBkColor(param_3,DAT_00502388);
      return DAT_00585908;
    }
    pHVar1 = GetDlgItem(param_1,0x3fb);
    if (param_4 == pHVar1) {
      thunk_FUN_004520e0(param_1,0x3fa,(int *)((int)&DAT_00581900 + 1),0,300,1,3,(int)param_3,
                         &DAT_004ffa78);
      if (DAT_00517c97 == '\0') {
        lVar11 = __ftol();
        DAT_00581900._1_3_ = (undefined3)lVar11;
        DAT_00581904._0_1_ = (undefined1)((ulonglong)lVar11 >> 0x18);
      }
      if (CONCAT13((undefined1)DAT_00581904,DAT_00581900._1_3_) < 1) {
        DAT_00581900 = DAT_00581900 & 0xff;
        DAT_00581904._0_1_ = 0;
        thunk_FUN_00452280(param_1,0x3fa,0,&DAT_004ffa78);
      }
    }
    pHVar1 = GetDlgItem(param_1,0x3f1);
    if (param_4 == pHVar1) {
      thunk_FUN_004520e0(param_1,0x3f0,&DAT_00581909,0,300,1,3,(int)param_3,&DAT_004ffa78);
      uVar19 = extraout_ECX_07;
      if (DAT_00517c97 == '\0') {
        lVar11 = __ftol();
        DAT_00581909 = (int)lVar11;
        uVar19 = extraout_ECX_08;
      }
      if (DAT_00581909 < 1) {
        DAT_00581909 = 0;
        thunk_FUN_00452280(param_1,0x3f0,0,&DAT_004ffa78);
        uVar19 = extraout_ECX_09;
      }
      thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)uVar19 >> 8),(undefined1)DAT_00581900)
                         ,DAT_0051926c,DAT_005062b8);
      thunk_FUN_0049f380(param_1);
    }
    pHVar1 = GetDlgItem(param_1,0x3f3);
    if (param_4 == pHVar1) {
      thunk_FUN_004520e0(param_1,0x3f2,&DAT_00581911,0,300,1,3,(int)param_3,&DAT_004ffa78);
      uVar19 = extraout_ECX_10;
      if (DAT_00517c97 == '\0') {
        lVar11 = __ftol();
        DAT_00581911 = (int)lVar11;
        uVar19 = extraout_ECX_11;
      }
      if (DAT_00581911 < 1) {
        DAT_00581911 = 0;
        thunk_FUN_00452280(param_1,0x3f2,0,&DAT_004ffa78);
        uVar19 = extraout_ECX_12;
      }
      thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)uVar19 >> 8),(undefined1)DAT_00581900)
                         ,DAT_0051926c,DAT_005062b8);
      thunk_FUN_0049f380(param_1);
    }
    pHVar1 = GetDlgItem(param_1,0x3f5);
    if (param_4 == pHVar1) {
      thunk_FUN_004520e0(param_1,0x3f4,&DAT_00581919,0,300,1,3,(int)param_3,&DAT_004ffa78);
      uVar19 = extraout_ECX_13;
      if (DAT_00517c97 == '\0') {
        lVar11 = __ftol();
        DAT_00581919 = (int)lVar11;
        uVar19 = extraout_ECX_14;
      }
      if (DAT_00581919 < 1) {
        DAT_00581919 = 0;
        thunk_FUN_00452280(param_1,0x3f4,0,&DAT_004ffa78);
        uVar19 = extraout_ECX_15;
      }
      thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)uVar19 >> 8),(undefined1)DAT_00581900)
                         ,DAT_0051926c,DAT_005062b8);
      thunk_FUN_0049f380(param_1);
    }
    pHVar1 = GetDlgItem(param_1,0x3f7);
    if (param_4 == pHVar1) {
      thunk_FUN_004520e0(param_1,0x3f6,&DAT_00581921,0,300,1,3,(int)param_3,&DAT_004ffa78);
      uVar19 = extraout_ECX_16;
      if (DAT_00517c97 == '\0') {
        lVar11 = __ftol();
        DAT_00581921 = (int)lVar11;
        uVar19 = extraout_ECX_17;
      }
      if (DAT_00581921 < 1) {
        DAT_00581921 = 0;
        thunk_FUN_00452280(param_1,0x3f6,0,&DAT_004ffa78);
        uVar19 = extraout_ECX_18;
      }
      thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)uVar19 >> 8),(undefined1)DAT_00581900)
                         ,DAT_0051926c,DAT_005062b8);
      thunk_FUN_0049f380(param_1);
    }
    pHVar1 = GetDlgItem(param_1,0x3f9);
    if (param_4 == pHVar1) {
      thunk_FUN_004520e0(param_1,0x3f8,&DAT_00581929,0,300,1,3,(int)param_3,&DAT_004ffa78);
      uVar19 = extraout_ECX_19;
      if (DAT_00517c97 == '\0') {
        lVar11 = __ftol();
        DAT_00581929 = (int)lVar11;
        uVar19 = extraout_ECX_20;
      }
      if (DAT_00581929 < 1) {
        DAT_00581929 = 0;
        thunk_FUN_00452280(param_1,0x3f8,0,&DAT_004ffa78);
        uVar19 = extraout_ECX_21;
      }
      thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)uVar19 >> 8),(undefined1)DAT_00581900)
                         ,DAT_0051926c,DAT_005062b8);
      thunk_FUN_0049f380(param_1);
    }
    pHVar1 = GetDlgItem(param_1,0xfb6);
    if (param_4 == pHVar1) {
      thunk_FUN_004520e0(param_1,0xfb4,&DAT_00581931,0,300,1,3,(int)param_3,&DAT_004ffa78);
      if (DAT_00517c97 == '\0') {
        lVar11 = __ftol();
        DAT_00581931 = (int)lVar11;
      }
      if (DAT_00581931 < 1) {
        DAT_00581931 = 0;
        thunk_FUN_00452280(param_1,0xfb4,0,&DAT_004ffa78);
      }
    }
    pHVar1 = GetDlgItem(param_1,0xfbc);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_004520e0(param_1,0xfb8,(int *)((int)&DAT_00581904 + 1),0,300,5,3,(int)param_3,
                           &DAT_004ffa78), ram0x00581905 < 0)) {
      ram0x00581905 = 0;
      thunk_FUN_00452280(param_1,0xfb8,0,&DAT_004ffa78);
    }
    pHVar1 = GetDlgItem(param_1,0xfbd);
    if (param_4 == pHVar1) {
      thunk_FUN_004520e0(param_1,0xfb9,&DAT_0058190d,0,300,5,3,(int)param_3,&DAT_004ffa78);
      uVar19 = extraout_ECX_22;
      if (DAT_0058190d < 0) {
        DAT_0058190d = 0;
        thunk_FUN_00452280(param_1,0xfb9,0,&DAT_004ffa78);
        uVar19 = extraout_ECX_23;
      }
      thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)uVar19 >> 8),(undefined1)DAT_00581900)
                         ,DAT_0051926c,DAT_005062b8);
      thunk_FUN_0049f380(param_1);
    }
    pHVar1 = GetDlgItem(param_1,0xfbe);
    if (param_4 == pHVar1) {
      thunk_FUN_004520e0(param_1,0xfb5,&DAT_00581915,0,300,5,3,(int)param_3,&DAT_004ffa78);
      uVar19 = extraout_ECX_24;
      if (DAT_00581915 < 0) {
        DAT_00581915 = 0;
        thunk_FUN_00452280(param_1,0xfb5,0,&DAT_004ffa78);
        uVar19 = extraout_ECX_25;
      }
      thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)uVar19 >> 8),(undefined1)DAT_00581900)
                         ,DAT_0051926c,DAT_005062b8);
      thunk_FUN_0049f380(param_1);
    }
    pHVar1 = GetDlgItem(param_1,0xfbf);
    if (param_4 == pHVar1) {
      thunk_FUN_004520e0(param_1,0xfb7,&DAT_0058191d,0,300,5,3,(int)param_3,&DAT_004ffa78);
      uVar19 = extraout_ECX_26;
      if (DAT_0058191d < 0) {
        DAT_0058191d = 0;
        thunk_FUN_00452280(param_1,0xfb7,0,&DAT_004ffa78);
        uVar19 = extraout_ECX_27;
      }
      thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)uVar19 >> 8),(undefined1)DAT_00581900)
                         ,DAT_0051926c,DAT_005062b8);
      thunk_FUN_0049f380(param_1);
    }
    pHVar1 = GetDlgItem(param_1,0xfc0);
    if (param_4 == pHVar1) {
      thunk_FUN_004520e0(param_1,0xfba,&DAT_00581925,0,300,5,3,(int)param_3,&DAT_004ffa78);
      uVar19 = extraout_ECX_28;
      if (DAT_00581925 < 0) {
        DAT_00581925 = 0;
        thunk_FUN_00452280(param_1,0xfba,0,&DAT_004ffa78);
        uVar19 = extraout_ECX_29;
      }
      thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)uVar19 >> 8),(undefined1)DAT_00581900)
                         ,DAT_0051926c,DAT_005062b8);
      thunk_FUN_0049f380(param_1);
    }
    pHVar1 = GetDlgItem(param_1,0x401);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_00451f50(param_1,0x420,&DAT_004f4a30,3.0,10.0,0.05,6,(int)param_3,
                           (byte *)s__4_2f_004ffc38), DAT_004f4a30 < (float)_DAT_004f2388)) {
      DAT_004f4a30 = 3.0;
      thunk_FUN_00452210(param_1,0x420,0x40400000,(byte *)s__4_2f_004ffc38);
    }
    pHVar1 = GetDlgItem(param_1,0xfc1);
    if (param_4 == pHVar1) {
      thunk_FUN_004520e0(param_1,0xfbb,&DAT_0058192d,0,300,5,3,(int)param_3,&DAT_004ffa78);
      uVar19 = extraout_ECX_30;
      if (DAT_0058192d < 0) {
        DAT_0058192d = 0;
        thunk_FUN_00452280(param_1,0xfbb,0,&DAT_004ffa78);
        uVar19 = extraout_ECX_31;
      }
      thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)uVar19 >> 8),(undefined1)DAT_00581900)
                         ,DAT_0051926c,DAT_005062b8);
      thunk_FUN_0049f380(param_1);
    }
    pHVar1 = GetDlgItem(param_1,0xfc3);
    if ((param_4 == pHVar1) &&
       (thunk_FUN_004520e0(param_1,0xfc2,&DAT_00581935,0,300,5,3,(int)param_3,&DAT_004ffa78),
       DAT_00581935 < 0)) {
      DAT_00581935 = 0;
      thunk_FUN_00452280(param_1,0xfc2,0,&DAT_004ffa78);
    }
    pHVar1 = GetDlgItem(param_1,0x3fa);
    if (param_4 == pHVar1) {
      DAT_00519295 = 0;
      thunk_FUN_00451f50(param_1,0x3fc,&DAT_00519274,0.0,100.0,0.05,5,(int)param_3,
                         (byte *)s__2_2f_004ff9a4);
      if (DAT_00519274 < (float)_DAT_004f2030) {
        DAT_00519274 = 0.0;
        thunk_FUN_00452210(param_1,0x3fc,0,(byte *)s__2_2f_004ff9a4);
      }
      pcVar18 = s__2_2f_004ff9a4;
      fVar10 = thunk_FUN_00482be0(DAT_00519260);
      thunk_FUN_00452210(param_1,0x42e,(float)fVar10,(byte *)pcVar18);
      if (DAT_00517c96 == '\0') {
        DAT_0051926c = DAT_0051b810 * (float)_DAT_004f2130 * DAT_00519274 * (float)_DAT_004f2a10;
        DAT_00519260 = DAT_0051926c * (float)_DAT_004f2050;
      }
      else {
        DAT_0051926c = DAT_0051b810 * DAT_00519274;
        DAT_00519260 = DAT_0051926c * (float)_DAT_004f2050;
      }
      thunk_FUN_00452210(param_1,0x3ee,DAT_0051926c,(byte *)s__2_2f_004ff9a4);
      thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)extraout_ECX_32 >> 8),
                                                 (undefined1)DAT_00581900),DAT_0051926c,DAT_005062b8
                        );
      DAT_00519295 = '\x01';
    }
    pHVar1 = GetDlgItem(param_1,0x402);
    if (param_4 == pHVar1) {
      DAT_00519295 = 0;
      thunk_FUN_00451f50(param_1,0x3fc,&DAT_00519274,0.0,100.0,0.05,5,(int)param_3,
                         (byte *)s__2_2f_004ff9a4);
      if (DAT_00519274 < (float)_DAT_004f2030) {
        DAT_00519274 = 0.0;
        thunk_FUN_00452210(param_1,0x3fc,0,(byte *)s__2_2f_004ff9a4);
      }
      pcVar18 = s__2_2f_004ff9a4;
      fVar10 = thunk_FUN_00482be0(DAT_00519260);
      thunk_FUN_00452210(param_1,0x42e,(float)fVar10,(byte *)pcVar18);
      if (DAT_00517c96 == '\0') {
        DAT_0051926c = DAT_0051b810 * (float)_DAT_004f2130 * DAT_00519274 * (float)_DAT_004f2a10;
        DAT_00519260 = DAT_0051926c * (float)_DAT_004f2050;
        thunk_FUN_00452210(param_1,0x3ee,DAT_0051926c,(byte *)s__2_2f_004ff9a4);
        fVar5 = DAT_0051926c;
      }
      else {
        DAT_0051926c = DAT_0051b810 * DAT_00519274;
        DAT_00519260 = DAT_0051926c * (float)_DAT_004f2050;
        fVar5 = (float)thunk_FUN_00452210(param_1,0x3ee,DAT_0051926c,(byte *)s__2_2f_004ff9a4);
      }
      DAT_00581939 = DAT_0051926c;
      thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)fVar5 >> 8),(undefined1)DAT_00581900),
                         DAT_0051926c,DAT_005062b8);
      DAT_00519295 = '\x01';
    }
    pHVar1 = GetDlgItem(param_1,0x3ef);
    if (param_4 == pHVar1) {
      thunk_FUN_00451f50(param_1,0x3ee,&DAT_00581939,0.0,10000.0,0.25,5,(int)param_3,
                         (byte *)s__2_2f_004ff9a4);
      if (DAT_00581939 < (float)_DAT_004f2030) {
        DAT_00581939 = 0.0;
        thunk_FUN_00452210(param_1,0x3ee,0,(byte *)s__2_2f_004ff9a4);
      }
      DAT_0051926c = DAT_00581939;
      thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)DAT_00581939 >> 8),
                                                 (undefined1)DAT_00581900),DAT_00581939,DAT_005062b8
                        );
      thunk_FUN_0049f380(param_1);
    }
    pHVar1 = GetDlgItem(param_1,0x42f);
    if (param_4 == pHVar1) {
      thunk_FUN_00451f50(param_1,0x42e,&DAT_00519260,0.0,10000.0,0.25,5,(int)param_3,
                         (byte *)s__2_2f_004ff9a4);
      fVar10 = thunk_FUN_00482c30(DAT_00519260);
      DAT_00519260 = (float)fVar10;
      uVar19 = extraout_EDX_12;
      if (fVar10 < (float10)_DAT_004f2030) {
        DAT_00519260 = 0.0;
        thunk_FUN_00452210(param_1,0x42e,0,(byte *)s__2_2f_004ff9a4);
        uVar19 = extraout_EDX_13;
      }
      DAT_0051926c = DAT_00519260 * _DAT_004f278c;
      DAT_00581939 = DAT_0051926c;
      thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)uVar19 >> 8),(undefined1)DAT_00581900)
                         ,DAT_0051926c,DAT_005062b8);
      thunk_FUN_0049f380(param_1);
    }
    pHVar1 = GetDlgItem(param_1,0x3fd);
    if (param_4 == pHVar1) {
      thunk_FUN_00451f50(param_1,0x41e,&DAT_004f4a3c,1.0,2.0,0.001,6,(int)param_3,
                         (byte *)s__6_4f_005067e8);
      if (DAT_004f4a3c < (float)_DAT_004f2020) {
        DAT_004f4a3c = 1.0;
        thunk_FUN_00452210(param_1,0x41e,0x3f800000,(byte *)s__6_3f_004ff73c);
      }
      fVar10 = thunk_FUN_00442b90(DAT_004f4a3c);
      DAT_00519298 = (float)fVar10;
      thunk_FUN_00452210(param_1,0x41f,DAT_00519298,(byte *)s__6_2f_004ff69c);
    }
    pHVar1 = GetDlgItem(param_1,0x3fe);
    if (param_4 == pHVar1) {
      thunk_FUN_00451f50(param_1,0x41f,&DAT_00519298,1.0,100.0,0.1,6,(int)param_3,
                         (byte *)s__6_2f_004ff69c);
      if (DAT_00519298 < (float)_DAT_004f2020) {
        DAT_00519298 = 1.0;
        thunk_FUN_00452210(param_1,0x41f,0x3f800000,(byte *)s__6_2f_004ff69c);
      }
      fVar10 = thunk_FUN_00442bd0(DAT_00519298);
      DAT_004f4a3c = (float)fVar10;
      thunk_FUN_00452210(param_1,0x41e,DAT_004f4a3c,(byte *)s__6_3f_004ff73c);
    }
    pHVar1 = GetDlgItem(param_1,0xfcb);
    if (param_4 == pHVar1) {
      uVar19 = thunk_FUN_004520e0(param_1,0xfc5,&DAT_005134b0,0,0xdc,5,3,(int)param_3,&DAT_004ffa78)
      ;
      iVar13 = CONCAT31((int3)((uint)uVar19 >> 8),DAT_00517c97);
      if (DAT_00517c97 == '\0') {
        lVar11 = __ftol();
        iVar13 = (int)lVar11;
        DAT_005134b0 = iVar13;
      }
      if (DAT_005134b0 < 0) {
        DAT_005134b0 = 0;
        iVar13 = thunk_FUN_00452280(param_1,0xfc5,0,&DAT_004ffa78);
      }
      thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)iVar13 >> 8),(undefined1)DAT_00581900)
                         ,DAT_0051926c,DAT_005062b8);
      thunk_FUN_0049f380(param_1);
    }
    pHVar1 = GetDlgItem(param_1,0xfcc);
    if (param_4 == pHVar1) {
      uVar19 = thunk_FUN_004520e0(param_1,0xfc6,&DAT_005134b4,0,0xdc,5,3,(int)param_3,&DAT_004ffa78)
      ;
      iVar13 = CONCAT31((int3)((uint)uVar19 >> 8),DAT_00517c97);
      if (DAT_00517c97 == '\0') {
        lVar11 = __ftol();
        iVar13 = (int)lVar11;
        DAT_005134b4 = iVar13;
      }
      if (DAT_005134b4 < 0) {
        DAT_005134b4 = 0;
        iVar13 = thunk_FUN_00452280(param_1,0xfc6,0,&DAT_004ffa78);
      }
      thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)iVar13 >> 8),(undefined1)DAT_00581900)
                         ,DAT_0051926c,DAT_005062b8);
      thunk_FUN_0049f380(param_1);
    }
    pHVar1 = GetDlgItem(param_1,0xfcd);
    if (param_4 == pHVar1) {
      uVar19 = thunk_FUN_004520e0(param_1,0xfc7,&DAT_005134b8,0,0xdc,5,3,(int)param_3,&DAT_004ffa78)
      ;
      iVar13 = CONCAT31((int3)((uint)uVar19 >> 8),DAT_00517c97);
      if (DAT_00517c97 == '\0') {
        lVar11 = __ftol();
        iVar13 = (int)lVar11;
        DAT_005134b8 = iVar13;
      }
      if (DAT_005134b8 < 0) {
        DAT_005134b8 = 0;
        iVar13 = thunk_FUN_00452280(param_1,0xfc7,0,&DAT_004ffa78);
      }
      thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)iVar13 >> 8),(undefined1)DAT_00581900)
                         ,DAT_0051926c,DAT_005062b8);
      thunk_FUN_0049f380(param_1);
    }
    pHVar1 = GetDlgItem(param_1,0xfce);
    if (param_4 != pHVar1) {
      return 0;
    }
    uVar19 = thunk_FUN_004520e0(param_1,0xfc8,&DAT_005134bc,0,0xdc,5,3,(int)param_3,&DAT_004ffa78);
    iVar13 = CONCAT31((int3)((uint)uVar19 >> 8),DAT_00517c97);
    if (DAT_00517c97 == '\0') {
      lVar11 = __ftol();
      iVar13 = (int)lVar11;
      DAT_005134bc = iVar13;
    }
    if (DAT_005134bc < 0) {
      DAT_005134bc = 0;
      iVar13 = thunk_FUN_00452280(param_1,0xfc8,0,&DAT_004ffa78);
    }
    fVar5 = (float)CONCAT31((int3)((uint)iVar13 >> 8),(undefined1)DAT_00581900);
LAB_004a2bba:
    thunk_FUN_0049e730(param_1,fVar5,DAT_0051926c,DAT_005062b8);
    thunk_FUN_0049f380(param_1);
    return 0;
  }
  if (param_2 == 0x111) {
    uVar7 = (uint)param_3 & 0xffff;
    if (uVar7 < 0x400) {
      if (uVar7 == 0x3ff) {
        CheckDlgButton(param_1,0x3ff,1);
        CheckDlgButton(param_1,0x400,0);
        DAT_005134a9 = 0;
        thunk_FUN_0049e410(param_1,DAT_005192a4 & 0xff);
        thunk_FUN_0049f380(param_1);
        return 0;
      }
      if (uVar7 < 0x3ed) {
        if (uVar7 == 0x3ec) {
          DAT_00581900 = CONCAT31(DAT_00581900._1_3_,4);
          thunk_FUN_0049e410(param_1,1);
          DAT_005192a4 = CONCAT31(DAT_005192a4._1_3_,1);
          CheckDlgButton(param_1,1000,0);
          CheckDlgButton(param_1,0x3e9,0);
          CheckDlgButton(param_1,0x3ea,0);
          CheckDlgButton(param_1,0x3eb,0);
          CheckDlgButton(param_1,0x3ec,1);
          fVar5 = (float)CONCAT31((int3)((uint)extraout_EDX_00 >> 8),(undefined1)DAT_00581900);
          goto LAB_004a2bba;
        }
        if (uVar7 < 0x1a1) {
          if (uVar7 != 0x1a0) {
            if (0x19e < uVar7) {
              if (uVar7 != 0x19f) {
                return 0;
              }
              if (DAT_00519268 == '\0') {
                WinHelpA(param_1,&DAT_00584e80,1,0x2716);
                return 0;
              }
              WinHelpA(param_1,&DAT_00584e80,1,0x232b);
              return 0;
            }
            if (uVar7 == 0x19e) {
              thunk_FUN_0041b020(param_1,DAT_00519268);
              return 0;
            }
            if (uVar7 != 2) {
              if (uVar7 != 3) {
                return 0;
              }
              pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
              if (DAT_004f4a3c != (float)_DAT_004f2030) {
                DAT_00500864 = DAT_004f4a3c;
              }
              IVar4 = DialogBoxParamA(pHVar3,s_BATCHHYDROMETERDIALOG_00506818,param_1,
                                      (DLGPROC)&LAB_004018d9,0);
              if (IVar4 == 0) {
                return 0;
              }
              DAT_004f4a3c = DAT_00515b6c;
              fVar10 = thunk_FUN_00442b90(DAT_00515b6c);
              DAT_00519298 = (float)fVar10;
              thunk_FUN_00452210(param_1,0x41e,DAT_004f4a3c,(byte *)s__6_3f_004ff73c);
              thunk_FUN_00452210(param_1,0x41f,DAT_00519298,(byte *)s__6_2f_004ff69c);
              return 0;
            }
            DAT_005134b4 = DAT_0051923c;
            DAT_004f4a3c = DAT_00519214;
            DAT_005134b0 = DAT_00519244;
            DAT_005134c4 = DAT_0051921c;
            DAT_005134b8 = DAT_00519228;
            DAT_005134bc = DAT_00519264;
            DAT_005134d0 = DAT_00519210;
            DAT_005134c8 = DAT_00519258;
            DAT_005134cc = DAT_00519250;
            DAT_005062b4 = DAT_005062bc;
            DAT_004f4a30 = DAT_0051922c;
            DAT_00519218 = DAT_005192a8;
            DAT_0051926c = DAT_005192b0;
            DAT_005062b8 = DAT_005062c0;
            DAT_005192a0 = DAT_005192ac;
            DAT_00519274 = DAT_005192b4;
            DAT_00581939 = DAT_00519248;
            SendMessageA(param_1,0x10,0,0);
            return 0;
          }
LAB_004a04cd:
          if (DAT_0051929d != '\0') {
            SendMessageA(DAT_00582a7c,6,0,0);
            ShowWindow(DAT_00582a7c,1);
            SetFocus(DAT_00582a7c);
            return 0;
          }
          if (DAT_00519268 == '\0') {
            thunk_FUN_00452690(param_1,0x3fa,(int *)((int)&DAT_00581900 + 1),0,300,4);
            if ((DAT_00517c97 == '\0') &&
               (0 < CONCAT13((undefined1)DAT_00581904,DAT_00581900._1_3_))) {
              lVar11 = __ftol();
              DAT_00581900._1_3_ = (undefined3)lVar11;
              DAT_00581904._0_1_ = (undefined1)((ulonglong)lVar11 >> 0x18);
            }
            thunk_FUN_00452690(param_1,0xfb8,(int *)((int)&DAT_00581904 + 1),0,300,4);
          }
          thunk_FUN_00452690(param_1,0x3f0,&DAT_00581909,0,300,4);
          thunk_FUN_00452690(param_1,0x3f2,&DAT_00581911,0,300,4);
          thunk_FUN_00452690(param_1,0x3f4,&DAT_00581919,0,300,4);
          thunk_FUN_00452690(param_1,0x3f6,&DAT_00581921,0,300,4);
          thunk_FUN_00452690(param_1,0x3f8,&DAT_00581929,0,300,4);
          thunk_FUN_00452690(param_1,0xfb4,&DAT_00581931,0,300,4);
          if (DAT_00517c97 == '\0') {
            if (0 < DAT_00581909) {
              lVar11 = __ftol();
              DAT_00581909 = (int)lVar11;
            }
            if (0 < DAT_00581911) {
              lVar11 = __ftol();
              DAT_00581911 = (int)lVar11;
            }
            if (0 < DAT_00581919) {
              lVar11 = __ftol();
              DAT_00581919 = (int)lVar11;
            }
            if (0 < DAT_00581921) {
              lVar11 = __ftol();
              DAT_00581921 = (int)lVar11;
            }
            if (0 < DAT_00581929) {
              lVar11 = __ftol();
              DAT_00581929 = (int)lVar11;
            }
            if (0 < DAT_00581931) {
              lVar11 = __ftol();
              DAT_00581931 = (int)lVar11;
            }
            DAT_0050629c = 0;
          }
          else {
            DAT_0050629c = 1;
          }
          thunk_FUN_00452690(param_1,0xfb9,&DAT_0058190d,0,300,4);
          thunk_FUN_00452690(param_1,0xfb5,&DAT_00581915,0,300,4);
          thunk_FUN_00452690(param_1,0xfb7,&DAT_0058191d,0,300,4);
          thunk_FUN_00452690(param_1,0xfba,&DAT_00581925,0,300,4);
          thunk_FUN_00452690(param_1,0xfbb,&DAT_0058192d,0,300,4);
          thunk_FUN_00452690(param_1,0xfc2,&DAT_00581935,0,300,4);
          pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
          DAT_00582a7c = CreateDialogParamA(pHVar3,s_MASHGRAPHDIALOG_00506804,(HWND)0x0,
                                            (DLGPROC)&LAB_004014dd,0);
          DAT_0051929d = 1;
          return 0;
        }
        if (uVar7 < 0x3eb) {
          if (uVar7 == 0x3ea) {
            DAT_00581900 = CONCAT31(DAT_00581900._1_3_,2);
            DAT_005192a4 = (uint)DAT_005192a4._1_3_ << 8;
            thunk_FUN_0049e410(param_1,0);
            pcVar8 = CheckDlgButton_exref;
            CheckDlgButton(param_1,1000,0);
            CheckDlgButton(param_1,0x3e9,0);
            CheckDlgButton(param_1,0x3ea,1);
            uVar19 = 0;
          }
          else {
            if (uVar7 == 0x1a2) goto LAB_004a04cd;
            if (uVar7 != 0x3e9) {
              return 0;
            }
            DAT_00581900 = CONCAT31(DAT_00581900._1_3_,1);
            DAT_005192a4 = CONCAT31(DAT_005192a4._1_3_,1);
            CheckDlgButton(param_1,1000,0);
            CheckDlgButton(param_1,0x3e9,1);
            CheckDlgButton(param_1,0x3ea,0);
            uVar19 = 0;
          }
        }
        else {
          if (uVar7 != 0x3eb) {
            return 0;
          }
          DAT_00581900 = CONCAT31(DAT_00581900._1_3_,3);
          DAT_005192a4 = CONCAT31(DAT_005192a4._1_3_,1);
          thunk_FUN_0049e410(param_1,1);
          pcVar8 = CheckDlgButton_exref;
          CheckDlgButton(param_1,1000,0);
          CheckDlgButton(param_1,0x3e9,0);
          CheckDlgButton(param_1,0x3ea,0);
          uVar19 = 1;
        }
        (*pcVar8)(param_1,0x3eb,uVar19);
        (*pcVar8)(param_1,0x3ec,0);
        fVar5 = (float)CONCAT31((int3)((uint)extraout_EDX >> 8),(undefined1)DAT_00581900);
        goto LAB_004a2bba;
      }
      switch(uVar7) {
      case 0x3ed:
        pHVar3 = (HINSTANCE)GetWindowLongA(param_1,-6);
        IVar4 = DialogBoxParamA(pHVar3,s_WATERCALCDIALOG_005067f0,param_1,(DLGPROC)&LAB_00401127,0);
        if (IVar4 == 0) {
          return 0;
        }
        pbVar15 = &DAT_004ffa78;
        DAT_00581900._1_3_ = (undefined3)IVar4;
        DAT_00581904._0_1_ = (undefined1)((uint)IVar4 >> 0x18);
        thunk_FUN_00482e40();
        lVar11 = __ftol();
        thunk_FUN_00452280(param_1,0x3fa,(int)lVar11,pbVar15);
        return 0;
      case 0x3ee:
        if (((uint)param_3 >> 0x10 == 0x400) && (DAT_00519295 != '\0')) {
          DAT_00519295 = 0;
          thunk_FUN_004522d0(param_1,0x3ee,&DAT_00581939,0.0,10000.0,5);
          DAT_00519260 = DAT_00581939 * (float)_DAT_004f2050;
          DAT_0051926c = DAT_00581939;
          pcVar18 = s__2_2f_004ff9a4;
          fVar10 = thunk_FUN_00482be0(DAT_00519260);
          thunk_FUN_00452210(param_1,0x42e,(float)fVar10,(byte *)pcVar18);
LAB_004a109f:
          if ((DAT_0051b810 <= (float)_DAT_004f2030) || (DAT_0051926c <= (float)_DAT_004f2030)) {
            DAT_00519274 = 0.0;
          }
          else {
            DAT_00519274 = DAT_0051926c / DAT_0051b810;
          }
          fVar5 = DAT_00519274;
          if (DAT_00517c96 == '\0') {
            fVar5 = (DAT_0051926c * (float)_DAT_004f2050 * (float)_DAT_004f2150) /
                    (DAT_0051b810 * (float)_DAT_004f2130);
          }
          thunk_FUN_00452210(param_1,0x3fc,fVar5,(byte *)s__2_2f_004ff9a4);
          thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)extraout_ECX_00 >> 8),
                                                     (undefined1)DAT_00581900),DAT_0051926c,
                             DAT_005062b8);
          DAT_00519295 = 1;
          return 0;
        }
      default:
switchD_004a0915_caseD_3ef:
        return 0;
      case 0x3f0:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00519295 == '\0') {
          return 0;
        }
        DAT_00519295 = 0;
        thunk_FUN_00452690(param_1,0x3f0,&DAT_00581909,0,300,4);
        lVar11 = CONCAT44(extraout_EDX_01,DAT_00581909);
        if (DAT_00517c97 == '\0') {
          lVar11 = __ftol();
        }
        DAT_00581909 = (int)lVar11;
        if (DAT_00581909 < 1) {
          DAT_00581909 = 0;
          iVar13 = 0x3f0;
LAB_004a1419:
          thunk_FUN_00452280(param_1,iVar13,0,&DAT_004ffa78);
          lVar11 = CONCAT44(extraout_EDX_09,DAT_00581909);
        }
        break;
      case 0x3f2:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00519295 == '\0') {
          return 0;
        }
        DAT_00519295 = 0;
        thunk_FUN_00452690(param_1,0x3f2,&DAT_00581911,0,300,4);
        lVar11 = CONCAT44(extraout_EDX_02,DAT_00581911);
        if (DAT_00517c97 == '\0') {
          lVar11 = __ftol();
        }
        DAT_00581911 = (int)lVar11;
        lVar11 = CONCAT44((int)((ulonglong)lVar11 >> 0x20),DAT_00581909);
        if (DAT_00581911 < 1) {
          DAT_00581911 = 0;
          iVar13 = 0x3f2;
          goto LAB_004a1419;
        }
        break;
      case 0x3f4:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00519295 == '\0') {
          return 0;
        }
        DAT_00519295 = 0;
        thunk_FUN_00452690(param_1,0x3f4,&DAT_00581919,0,300,4);
        lVar11 = CONCAT44(extraout_EDX_03,DAT_00581919);
        if (DAT_00517c97 == '\0') {
          lVar11 = __ftol();
        }
        DAT_00581919 = (int)lVar11;
        lVar11 = CONCAT44((int)((ulonglong)lVar11 >> 0x20),DAT_00581909);
        if (DAT_00581919 < 1) {
          DAT_00581919 = 0;
          iVar13 = 0x3f4;
          goto LAB_004a1419;
        }
        break;
      case 0x3f6:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00519295 == '\0') {
          return 0;
        }
        DAT_00519295 = 0;
        thunk_FUN_00452690(param_1,0x3f6,&DAT_00581921,0,300,4);
        lVar11 = CONCAT44(extraout_EDX_04,DAT_00581921);
        if (DAT_00517c97 == '\0') {
          lVar11 = __ftol();
        }
        DAT_00581921 = (int)lVar11;
        lVar11 = CONCAT44((int)((ulonglong)lVar11 >> 0x20),DAT_00581909);
        if (DAT_00581921 < 1) {
          DAT_00581921 = 0;
          iVar13 = 0x3f6;
          goto LAB_004a1419;
        }
        break;
      case 0x3f8:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00519295 == '\0') {
          return 0;
        }
        DAT_00519295 = 0;
        thunk_FUN_00452690(param_1,0x3f8,&DAT_00581929,0,300,4);
        lVar11 = CONCAT44(extraout_EDX_05,DAT_00581929);
        if (DAT_00517c97 == '\0') {
          lVar11 = __ftol();
        }
        DAT_00581929 = (int)lVar11;
        lVar11 = CONCAT44((int)((ulonglong)lVar11 >> 0x20),DAT_00581909);
        if (DAT_00581929 < 1) {
          DAT_00581929 = 0;
          iVar13 = 0x3f8;
          goto LAB_004a1419;
        }
        break;
      case 0x3fc:
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00519295 == '\0') {
          return 0;
        }
        DAT_00519295 = 0;
        thunk_FUN_004522d0(param_1,0x3fc,&DAT_00519274,0.0,100.0,5);
        if (DAT_00519274 < (float)_DAT_004f2030) {
          DAT_00519274 = 0.0;
          thunk_FUN_00452210(param_1,0x3fc,0,(byte *)s__2_2f_004ff9a4);
        }
        if (DAT_00517c96 == '\0') {
          DAT_0051926c = DAT_0051b810 * (float)_DAT_004f2130 * DAT_00519274 * (float)_DAT_004f2a10;
        }
        else {
          DAT_0051926c = DAT_0051b810 * DAT_00519274;
        }
        DAT_00519260 = DAT_0051926c * (float)_DAT_004f2050;
        DAT_00581939 = DAT_0051926c;
        thunk_FUN_00452210(param_1,0x3ee,DAT_0051926c,(byte *)s__2_2f_004ff9a4);
        pcVar18 = s__2_2f_004ff9a4;
        fVar10 = thunk_FUN_00482be0(DAT_00519260);
        thunk_FUN_00452210(param_1,0x42e,(float)fVar10,(byte *)pcVar18);
        thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)extraout_ECX >> 8),
                                                   (undefined1)DAT_00581900),DAT_0051926c,
                           DAT_005062b8);
        DAT_00519295 = 1;
        return 0;
      }
LAB_004a1422:
      DAT_00581909 = (int)lVar11;
      fVar5 = (float)CONCAT31((int3)((ulonglong)lVar11 >> 0x28),(undefined1)DAT_00581900);
    }
    else {
      if (uVar7 < 0xfbb) {
        if (uVar7 == 0xfba) {
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_00519295 == '\0') {
            return 0;
          }
          DAT_00519295 = 0;
          thunk_FUN_004520e0(param_1,0xfba,&DAT_00581925,0,300,1,3,(int)param_3,&DAT_004ffa78);
          lVar11 = CONCAT44(extraout_EDX_07,DAT_00581909);
          if (DAT_00581925 < 0) {
            DAT_00581925 = 0;
            iVar13 = 0xfba;
            goto LAB_004a1419;
          }
          goto LAB_004a1422;
        }
        if (uVar7 < 0x4a8) {
          if (uVar7 == 0x4a7) {
            DAT_00513f84 = 1;
            thunk_FUN_00404180(unaff_DI);
            SendMessageA(param_1,0x111,0x274c,0);
            return 0;
          }
          switch(uVar7) {
          case 0x400:
            CheckDlgButton(param_1,0x3ff,0);
            CheckDlgButton(param_1,0x400,1);
            DAT_005134a9 = 1;
            thunk_FUN_0049e410(param_1,DAT_005192a4 & 0xff);
            thunk_FUN_0049f380(param_1);
            return 0;
          default:
            return 0;
          case 0x41e:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00519295 == '\0') {
              return 0;
            }
            DAT_00519295 = 0;
            thunk_FUN_004522d0(param_1,0x41e,&DAT_004f4a3c,1.0,2.0,6);
            if (DAT_004f4a3c < (float)_DAT_004f2020) {
              DAT_004f4a3c = 1.0;
              thunk_FUN_00452210(param_1,0x41e,0x3f800000,(byte *)s__6_3f_004ff73c);
            }
            fVar10 = thunk_FUN_00442b90(DAT_004f4a3c);
            DAT_00519298 = (float)fVar10;
            thunk_FUN_00452210(param_1,0x41f,DAT_00519298,(byte *)s__6_2f_004ff69c);
            DAT_00519295 = 1;
            return 0;
          case 0x41f:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00519295 == '\0') {
              return 0;
            }
            DAT_00519295 = 0;
            thunk_FUN_004522d0(param_1,0x41f,&DAT_00519298,1.0,100.0,6);
            if (DAT_00519298 < (float)_DAT_004f2020) {
              DAT_00519298 = 1.0;
              thunk_FUN_00452210(param_1,0x41f,0x3f800000,(byte *)s__6_2f_004ff69c);
            }
            fVar10 = thunk_FUN_00442bd0(DAT_00519298);
            DAT_004f4a3c = (float)fVar10;
            thunk_FUN_00452210(param_1,0x41e,DAT_004f4a3c,(byte *)s__6_3f_004ff73c);
            DAT_00519295 = 1;
            return 0;
          case 0x42e:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00519295 == '\0') {
              return 0;
            }
            DAT_00519295 = 0;
            thunk_FUN_004522d0(param_1,0x42e,&DAT_00519260,0.0,10000.0,5);
            fVar10 = thunk_FUN_00482c30(DAT_00519260);
            DAT_00519260 = (float)fVar10;
            DAT_0051926c = (float)(fVar10 * (float10)_DAT_004f2040);
            DAT_00581939 = (float)(fVar10 * (float10)_DAT_004f2040);
            thunk_FUN_00452210(param_1,0x3ee,DAT_0051926c,(byte *)s__2_2f_004ff9a4);
          }
          goto LAB_004a109f;
        }
        if (uVar7 == 0xfb5) {
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_00519295 == '\0') {
            return 0;
          }
          DAT_00519295 = 0;
          thunk_FUN_004520e0(param_1,0xfb5,&DAT_00581915,0,300,1,3,(int)param_3,&DAT_004ffa78);
          uVar19 = extraout_ECX_02;
          if (DAT_00581915 < 0) {
            DAT_00581915 = 0;
            iVar13 = 0xfb5;
            goto LAB_004a15d2;
          }
        }
        else {
          if (uVar7 == 0xfb7) {
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00519295 == '\0') {
              return 0;
            }
            DAT_00519295 = 0;
            thunk_FUN_004520e0(param_1,0xfb7,&DAT_0058191d,0,300,1,3,(int)param_3,&DAT_004ffa78);
            lVar11 = CONCAT44(extraout_EDX_06,DAT_00581909);
            if (DAT_0058191d < 0) {
              DAT_0058191d = 0;
              iVar13 = 0xfb7;
              goto LAB_004a1419;
            }
            goto LAB_004a1422;
          }
          if (uVar7 != 0xfb9) {
            return 0;
          }
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_00519295 == '\0') {
            return 0;
          }
          DAT_00519295 = 0;
          thunk_FUN_004520e0(param_1,0xfb9,&DAT_0058190d,0,300,1,3,(int)param_3,&DAT_004ffa78);
          uVar19 = extraout_ECX_01;
          if (DAT_0058190d < 0) {
            DAT_0058190d = 0;
            iVar13 = 0xfb9;
            goto LAB_004a15d2;
          }
        }
      }
      else {
        if (0xfc8 < uVar7) {
          if (uVar7 == 0x1b5a) {
            DAT_00519295 = 0;
            thunk_FUN_004aeef0();
            DAT_005062b8 = DAT_0051b810;
            DAT_00519260 = DAT_0051b810 * DAT_00519274 * (float)_DAT_004f2050;
            DAT_0051926c = DAT_00519260 * (float)_DAT_004f2040;
            if ((DAT_0051b810 <= (float)_DAT_004f2030) || (DAT_0051926c <= (float)_DAT_004f2030)) {
              DAT_00519274 = 0.0;
            }
            else {
              DAT_00519274 = DAT_0051926c / DAT_0051b810;
            }
            DAT_00581939 = DAT_0051926c;
            thunk_FUN_00452210(param_1,0x3ee,DAT_0051926c,(byte *)s__2_2f_004ff9a4);
            pcVar18 = s__2_2f_004ff9a4;
            fVar10 = thunk_FUN_00482be0(DAT_00519260);
            thunk_FUN_00452210(param_1,0x42e,(float)fVar10,(byte *)pcVar18);
            fVar5 = DAT_00519274;
            if (DAT_00517c96 == '\0') {
              if (DAT_0051b810 <= (float)_DAT_004f2030) {
                fVar5 = 0.0;
              }
              else {
                fVar5 = (DAT_00581939 * (float)_DAT_004f2050 * (float)_DAT_004f2150) /
                        (DAT_0051b810 * (float)_DAT_004f2130);
              }
            }
            thunk_FUN_00452210(param_1,0x3fc,fVar5,(byte *)s__2_2f_004ff9a4);
            DAT_005062b4 = DAT_0051926c;
            thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)DAT_0051926c >> 8),
                                                       (undefined1)DAT_00581900),DAT_0051926c,
                               DAT_005062b8);
            DAT_00519295 = 1;
            return 0;
          }
          if (uVar7 != 0x274c) {
            if (uVar7 != 0x2ee2) {
              return 0;
            }
            DAT_0051929d = 0;
            return 0;
          }
          if (DAT_00519268 == '\0') {
            thunk_FUN_00452690(param_1,0x3fa,(int *)((int)&DAT_00581900 + 1),0,300,4);
            if ((DAT_00517c97 == '\0') &&
               (0 < CONCAT13((undefined1)DAT_00581904,DAT_00581900._1_3_))) {
              lVar11 = __ftol();
              DAT_00581900._1_3_ = (undefined3)lVar11;
              DAT_00581904._0_1_ = (undefined1)((ulonglong)lVar11 >> 0x18);
            }
            thunk_FUN_00452690(param_1,0xfb8,(int *)((int)&DAT_00581904 + 1),0,300,4);
          }
          thunk_FUN_00452690(param_1,0x3f0,&DAT_00581909,0,300,4);
          thunk_FUN_00452690(param_1,0x3f2,&DAT_00581911,0,300,4);
          thunk_FUN_00452690(param_1,0x3f4,&DAT_00581919,0,300,4);
          thunk_FUN_00452690(param_1,0x3f6,&DAT_00581921,0,300,4);
          thunk_FUN_00452690(param_1,0x3f8,&DAT_00581929,0,300,4);
          thunk_FUN_00452690(param_1,0xfb4,&DAT_00581931,0,300,4);
          thunk_FUN_00452690(param_1,0xfc5,&DAT_005134b0,0,300,4);
          thunk_FUN_00452690(param_1,0xfc6,&DAT_005134b4,0,300,4);
          thunk_FUN_00452690(param_1,0xfc7,&DAT_005134b8,0,300,4);
          thunk_FUN_00452690(param_1,0xfc8,&DAT_005134bc,0,300,4);
          if (DAT_00517c97 == '\0') {
            if (0 < DAT_00581909) {
              lVar11 = __ftol();
              DAT_00581909 = (int)lVar11;
            }
            if (0 < DAT_00581911) {
              lVar11 = __ftol();
              DAT_00581911 = (int)lVar11;
            }
            if (0 < DAT_00581919) {
              lVar11 = __ftol();
              DAT_00581919 = (int)lVar11;
            }
            if (0 < DAT_00581921) {
              lVar11 = __ftol();
              DAT_00581921 = (int)lVar11;
            }
            if (0 < DAT_00581929) {
              lVar11 = __ftol();
              DAT_00581929 = (int)lVar11;
            }
            if (0 < DAT_00581931) {
              lVar11 = __ftol();
              DAT_00581931 = (int)lVar11;
            }
            if (0 < DAT_005134b0) {
              lVar11 = __ftol();
              DAT_005134b0 = (int)lVar11;
            }
            if (0 < DAT_005134b4) {
              lVar11 = __ftol();
              DAT_005134b4 = (int)lVar11;
            }
            if (0 < DAT_005134b8) {
              lVar11 = __ftol();
              DAT_005134b8 = (int)lVar11;
            }
            if (0 < DAT_005134bc) {
              lVar11 = __ftol();
              DAT_005134bc = (int)lVar11;
            }
          }
          thunk_FUN_00452690(param_1,0xfb9,&DAT_0058190d,0,300,4);
          thunk_FUN_00452690(param_1,0xfb5,&DAT_00581915,0,300,4);
          thunk_FUN_00452690(param_1,0xfb7,&DAT_0058191d,0,300,4);
          thunk_FUN_00452690(param_1,0xfba,&DAT_00581925,0,300,4);
          thunk_FUN_00452690(param_1,0xfbb,&DAT_0058192d,0,300,4);
          thunk_FUN_00452690(param_1,0xfc2,&DAT_00581935,0,300,4);
          thunk_FUN_004522d0(param_1,0x3ee,&DAT_00581939,0.0,10000.0,6);
          thunk_FUN_004522d0(param_1,0x420,&DAT_004f4a30,3.0,10.0,6);
          SendMessageA(DAT_005869fc,0x111,0x2329,0);
          SendMessageA(DAT_0058590c,0x111,0x2329,0);
          SendMessageA(param_1,0x10,0,0);
          return 0;
        }
        if (uVar7 != 0xfc8) {
          switch(uVar7) {
          case 0xfbb:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00519295 == '\0') {
              return 0;
            }
            DAT_00519295 = 0;
            thunk_FUN_004520e0(param_1,0xfbb,&DAT_0058192d,0,300,1,3,(int)param_3,&DAT_004ffa78);
            uVar19 = extraout_ECX_03;
            if (DAT_0058192d < 0) {
              DAT_0058192d = 0;
              iVar13 = 0xfbb;
              goto LAB_004a15d2;
            }
            goto LAB_004a15db;
          default:
            goto switchD_004a0915_caseD_3ef;
          case 0xfc5:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00519295 == '\0') {
              return 0;
            }
            DAT_00519295 = 0;
            thunk_FUN_00452690(param_1,0xfc5,&DAT_005134b0,0,300,4);
            lVar11 = CONCAT44(extraout_EDX_08,DAT_005134b0);
            if (DAT_00517c97 == '\0') {
              lVar11 = __ftol();
            }
            DAT_005134b0 = (int)lVar11;
            lVar11 = CONCAT44((int)((ulonglong)lVar11 >> 0x20),DAT_00581909);
            if (DAT_005134b0 < 0) {
              DAT_005134b0 = 0;
              iVar13 = 0xfc5;
              goto LAB_004a1419;
            }
            break;
          case 0xfc6:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00519295 == '\0') {
              return 0;
            }
            DAT_00519295 = 0;
            thunk_FUN_00452690(param_1,0xfc6,&DAT_005134b4,0,300,4);
            lVar11 = CONCAT44(extraout_EDX_10,DAT_005134b4);
            if (DAT_00517c97 == '\0') {
              lVar11 = __ftol();
            }
            DAT_005134b4 = (int)lVar11;
            lVar11 = CONCAT44((int)((ulonglong)lVar11 >> 0x20),DAT_00581909);
            if (DAT_005134b4 < 0) {
              DAT_005134b4 = 0;
              iVar13 = 0xfc6;
              goto LAB_004a1419;
            }
            break;
          case 0xfc7:
            if ((uint)param_3 >> 0x10 != 0x400) {
              return 0;
            }
            if (DAT_00519295 == '\0') {
              return 0;
            }
            DAT_00519295 = 0;
            thunk_FUN_00452690(param_1,0xfc7,&DAT_005134b8,0,300,4);
            lVar11 = CONCAT44(extraout_EDX_11,DAT_005134b8);
            if (DAT_00517c97 == '\0') {
              lVar11 = __ftol();
            }
            DAT_005134b8 = (int)lVar11;
            lVar11 = CONCAT44((int)((ulonglong)lVar11 >> 0x20),DAT_00581909);
            if (DAT_005134b8 < 0) {
              DAT_005134b8 = 0;
              iVar13 = 0xfc7;
              goto LAB_004a1419;
            }
          }
          goto LAB_004a1422;
        }
        if ((uint)param_3 >> 0x10 != 0x400) {
          return 0;
        }
        if (DAT_00519295 == '\0') {
          return 0;
        }
        DAT_00519295 = 0;
        thunk_FUN_00452690(param_1,0xfc8,&DAT_005134bc,0,300,4);
        uVar19 = extraout_ECX_05;
        if (DAT_00517c97 == '\0') {
          lVar11 = __ftol();
          DAT_005134bc = (int)lVar11;
          uVar19 = extraout_ECX_06;
        }
        if (DAT_005134bc < 0) {
          DAT_005134bc = 0;
          iVar13 = 0xfc8;
LAB_004a15d2:
          thunk_FUN_00452280(param_1,iVar13,0,&DAT_004ffa78);
          uVar19 = extraout_ECX_04;
        }
      }
LAB_004a15db:
      fVar5 = (float)CONCAT31((int3)((uint)uVar19 >> 8),(undefined1)DAT_00581900);
    }
    thunk_FUN_0049e730(param_1,fVar5,DAT_0051926c,DAT_005062b8);
    thunk_FUN_0049f380(param_1);
    DAT_00519295 = 1;
    return 0;
  }
  if (param_2 == 0xf) {
    BeginPaint(param_1,&tStack_40);
    if (tStack_40.fErase != 0) {
      h = CreateSolidBrush(1);
      h_00 = SelectObject(tStack_40.hdc,h);
      Rectangle(tStack_40.hdc,tStack_40.rcPaint.left,tStack_40.rcPaint.top,tStack_40.rcPaint.right,
                tStack_40.rcPaint.bottom);
      SelectObject(tStack_40.hdc,h_00);
      DeleteObject(h);
    }
    EndPaint(param_1,&tStack_40);
    return 0;
  }
  if (param_2 == 0x10) {
    uVar6 = 0;
    DAT_00519295 = 0;
    if (DAT_0051929c != '\0') {
      LVar2 = SendMessageA(DAT_00582a80,0x10,0,0);
      uVar6 = (int3)((uint)LVar2 >> 8);
    }
    DAT_0051929c = 0;
    DAT_0051929d = 0;
    DAT_005062b0 = 1;
    thunk_FUN_0049e730((HWND)0x0,(float)CONCAT31(uVar6,(undefined1)DAT_00581900),DAT_0051926c,
                       DAT_005062b8);
    thunk_FUN_0043ed10();
    thunk_FUN_00466cb0(param_1,(float *)&DAT_0059aa60,DAT_00517c96,'\0','\x01','\x01');
    SendMessageA(DAT_005993bc,0x111,0x1b59,0);
    SendMessageA(DAT_005869fc,0x111,9000,0);
    SendMessageA(DAT_0058590c,0x111,9000,0);
    DestroyWindow(DAT_00582a7c);
    DestroyWindow(param_1);
    return 0;
  }
  if (param_2 != 0x110) {
    return 0;
  }
  fVar10 = thunk_FUN_00442b90(DAT_004f4a3c);
  DAT_0051923c = DAT_005134b4;
  DAT_00519214 = DAT_004f4a3c;
  DAT_00519244 = DAT_005134b0;
  DAT_0051921c = DAT_005134c4;
  DAT_00519228 = DAT_005134b8;
  DAT_00519264 = DAT_005134bc;
  DAT_00519210 = DAT_005134d0;
  DAT_00519258 = DAT_005134c8;
  DAT_00519250 = DAT_005134cc;
  DAT_00519298 = (float)fVar10;
  DAT_0051925c = DAT_005134a9;
  DAT_0051922c = DAT_004f4a30;
  if (DAT_00517c97 == '\0') {
    SetDlgItemTextA(param_1,0x4ec,s__Degrees_Celsius__005069d0);
    pcVar18 = s__Celsius__005069c4;
  }
  else {
    SetDlgItemTextA(param_1,0x4ec,s__Degrees_Fahrenheit__005069f8);
    pcVar18 = s__Fahrenheit__005069e8;
  }
  SetDlgItemTextA(param_1,0x4f7,pcVar18);
  if (DAT_00517c96 == '\0') {
    if (DAT_00502350 == '\0') {
      SetDlgItemTextA(param_1,0x4ed,s_Mash_Liters_005037bc);
      SetDlgItemTextA(param_1,0x4f0,s_Liters_Added_005068f0);
      pcVar18 = s_Dough_In_Mash_Liters_005068d4;
    }
    else {
      SetDlgItemTextA(param_1,0x4ed,s_Mash_Hectoliters_00503788);
      SetDlgItemTextA(param_1,0x52d,s_Liters_Added_005068f0);
      SetDlgItemTextA(param_1,0x4f0,s_Hectoliters_Added_005068bc);
      pcVar18 = s_Dough_In_Mash_Hectoliters_0050689c;
    }
    SetDlgItemTextA(param_1,0x4f2,pcVar18);
    SetDlgItemTextA(param_1,0x4f3,s_Infusion_Water_Needed__Liters__00506874);
    SetDlgItemTextA(param_1,0x4ef,s_Liters_Water_kg_Grain_Ratio_00506850);
    pcVar18 = s_L_Water_kg_Grain_Ratio_00506834;
  }
  else {
    if (DAT_00502350 == '\0') {
      SetDlgItemTextA(param_1,0x4ed,s_Mash_Gallons_00503890);
      SetDlgItemTextA(param_1,0x52d,s_Qts_Added_005069b8);
      SetDlgItemTextA(param_1,0x4f0,s_Gal_Added_005069ac);
      SetDlgItemTextA(param_1,0x4f2,s_Dough_In_Mash_Gallons_00506990);
      pcVar18 = s_Infusion_Water_Needed__Qts__0050696c;
    }
    else {
      SetDlgItemTextA(param_1,0x4ed,s_Mash_Barrels_00503858);
      SetDlgItemTextA(param_1,0x52d,s_Gal_Added_005069ac);
      SetDlgItemTextA(param_1,0x4f0,s_bbl_Added_00506960);
      SetDlgItemTextA(param_1,0x4f2,s_Dough_In_Mash_Barrels_00506944);
      pcVar18 = s_Infusion_Water_Needed__Gal__00506920;
    }
    SetDlgItemTextA(param_1,0x4f3,pcVar18);
    SetDlgItemTextA(param_1,0x4ef,s_QTS_Water_LBS_Grain_Ratio_00506900);
    pcVar18 = s_QTS_Water_LBS_Grain_Ratio_00506900;
  }
  SetDlgItemTextA(param_1,0x4f1,pcVar18);
  switch(DAT_00581900 & 0xff) {
  case 1:
    iVar13 = 0x3e9;
    break;
  case 2:
    CheckDlgButton(param_1,0x3ea,1);
    DAT_005192a4 = DAT_005192a4 & 0xffffff00;
    thunk_FUN_0049e410(param_1,0);
    goto switchD_0049fa82_default;
  case 3:
    iVar13 = 0x3eb;
    break;
  case 4:
    iVar13 = 0x3ec;
    break;
  default:
    goto switchD_0049fa82_default;
  }
  CheckDlgButton(param_1,iVar13,1);
  DAT_005192a4 = CONCAT31(DAT_005192a4._1_3_,1);
switchD_0049fa82_default:
  if (DAT_00519268 == '\0') {
    pbVar15 = &DAT_004ffa78;
    thunk_FUN_00482e40();
    lVar11 = __ftol();
    thunk_FUN_00452280(param_1,0x3fa,(int)lVar11,pbVar15);
    thunk_FUN_00452280(param_1,0xfb8,ram0x00581905,&DAT_004ffa78);
  }
  pbVar15 = &DAT_004ffa78;
  thunk_FUN_00482e40();
  lVar11 = __ftol();
  thunk_FUN_00452280(param_1,0x3f0,(int)lVar11,pbVar15);
  pbVar15 = &DAT_004ffa78;
  thunk_FUN_00482e40();
  lVar11 = __ftol();
  thunk_FUN_00452280(param_1,0x3f2,(int)lVar11,pbVar15);
  pbVar15 = &DAT_004ffa78;
  thunk_FUN_00482e40();
  lVar11 = __ftol();
  thunk_FUN_00452280(param_1,0x3f4,(int)lVar11,pbVar15);
  pbVar15 = &DAT_004ffa78;
  thunk_FUN_00482e40();
  lVar11 = __ftol();
  thunk_FUN_00452280(param_1,0x3f6,(int)lVar11,pbVar15);
  pbVar15 = &DAT_004ffa78;
  thunk_FUN_00482e40();
  lVar11 = __ftol();
  thunk_FUN_00452280(param_1,0x3f8,(int)lVar11,pbVar15);
  pbVar15 = &DAT_004ffa78;
  thunk_FUN_00482e40();
  lVar11 = __ftol();
  thunk_FUN_00452280(param_1,0xfb4,(int)lVar11,pbVar15);
  thunk_FUN_00452280(param_1,0xfb9,DAT_0058190d,&DAT_004ffa78);
  thunk_FUN_00452280(param_1,0xfb5,DAT_00581915,&DAT_004ffa78);
  thunk_FUN_00452280(param_1,0xfb7,DAT_0058191d,&DAT_004ffa78);
  thunk_FUN_00452280(param_1,0xfba,DAT_00581925,&DAT_004ffa78);
  thunk_FUN_00452280(param_1,0xfbb,DAT_0058192d,&DAT_004ffa78);
  thunk_FUN_00452280(param_1,0xfc2,DAT_00581935,&DAT_004ffa78);
  thunk_FUN_00452210(param_1,0x41e,DAT_004f4a3c,(byte *)s__6_3f_004ff73c);
  thunk_FUN_00452210(param_1,0x41f,DAT_00519298,(byte *)s__6_2f_004ff69c);
  thunk_FUN_00452210(param_1,0x420,DAT_004f4a30,(byte *)s__4_2f_004ffc38);
  pbVar15 = &DAT_004ffa78;
  thunk_FUN_00482e40();
  lVar11 = __ftol();
  thunk_FUN_00452280(param_1,0xfc5,(int)lVar11,pbVar15);
  pbVar15 = &DAT_004ffa78;
  thunk_FUN_00482e40();
  lVar11 = __ftol();
  thunk_FUN_00452280(param_1,0xfc6,(int)lVar11,pbVar15);
  pbVar15 = &DAT_004ffa78;
  thunk_FUN_00482e40();
  lVar11 = __ftol();
  thunk_FUN_00452280(param_1,0xfc7,(int)lVar11,pbVar15);
  pbVar15 = &DAT_004ffa78;
  thunk_FUN_00482e40();
  lVar11 = __ftol();
  thunk_FUN_00452280(param_1,0xfc8,(int)lVar11,pbVar15);
  thunk_FUN_00452210(param_1,0xfd1,DAT_005134c4,(byte *)s__6_2f_004ff69c);
  thunk_FUN_00452210(param_1,0xfd2,DAT_005134c8,(byte *)s__6_2f_004ff69c);
  thunk_FUN_00452210(param_1,0xfd4,DAT_005134cc,(byte *)s__6_2f_004ff69c);
  thunk_FUN_00452210(param_1,0xfd3,DAT_005134d0,(byte *)s__6_2f_004ff69c);
  if ((float)_DAT_004f2030 < DAT_00519274) {
    DAT_00519260 = DAT_0051b810 * DAT_00519274 * (float)_DAT_004f2050;
    DAT_00581939 = DAT_00519260 * (float)_DAT_004f2040;
  }
  else {
    DAT_00519260 = DAT_00581939 * (float)_DAT_004f2050;
  }
  DAT_005062b8 = DAT_0051b810;
  if ((DAT_0051b810 <= (float)_DAT_004f2030) || (DAT_00581939 <= (float)_DAT_004f2030)) {
    DAT_00519274 = 0.0;
  }
  else {
    DAT_00519274 = DAT_00581939 / DAT_0051b810;
  }
  DAT_0051926c = DAT_00581939;
  thunk_FUN_00452210(param_1,0x3ee,DAT_00581939,(byte *)s__2_2f_004ff9a4);
  pcVar18 = s__2_2f_004ff9a4;
  fVar10 = thunk_FUN_00482be0(DAT_00519260);
  thunk_FUN_00452210(param_1,0x42e,(float)fVar10,(byte *)pcVar18);
  fVar5 = DAT_00519274;
  if (DAT_00517c96 == '\0') {
    if (DAT_0051b810 <= (float)_DAT_004f2030) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = (DAT_00581939 * (float)_DAT_004f2050 * (float)_DAT_004f2150) /
              (DAT_0051b810 * (float)_DAT_004f2130);
    }
  }
  thunk_FUN_00452210(param_1,0x3fc,fVar5,(byte *)s__2_2f_004ff9a4);
  SendMessageA(param_1,0x14,0,0);
  bVar9 = DAT_005134a9 != '\0';
  if (bVar9) {
    CheckDlgButton(param_1,0x3ff,0);
  }
  else {
    CheckDlgButton(param_1,0x3ff,1);
  }
  CheckDlgButton(param_1,0x400,(uint)bVar9);
  DAT_005062b4 = DAT_0051926c;
  thunk_FUN_0049e730(param_1,(float)CONCAT31((int3)((uint)DAT_0051926c >> 8),
                                             (undefined1)DAT_00581900),DAT_0051926c,DAT_005062b8);
  thunk_FUN_0049e410(param_1,DAT_005192a4 & 0xff);
  thunk_FUN_0049f380(param_1);
  if (DAT_00519268 == '\0') {
    if (DAT_0050237c != '\0') {
      LVar16 = 0x10000080;
      iVar13 = -0x10;
      pHVar1 = GetDlgItem(param_1,0x1a0);
      SetWindowLongA(pHVar1,iVar13,LVar16);
      WVar14 = 0;
      UVar12 = 0xf7;
      LVar17 = DAT_00585910;
      pHVar1 = GetDlgItem(param_1,0x1a0);
      SendMessageA(pHVar1,UVar12,WVar14,LVar17);
      DAT_005062bc = DAT_005062b4;
      DAT_005062c0 = DAT_005062b8;
      DAT_00519248 = DAT_00581939;
      DAT_00519295 = 1;
      DAT_005192a8 = DAT_00519218;
      DAT_005192ac = DAT_005192a0;
      DAT_005192b0 = DAT_0051926c;
      DAT_005192b4 = DAT_00519274;
      return 1;
    }
    iVar13 = 0x1a0;
  }
  else {
    if (DAT_0050237c != '\0') {
      LVar16 = 0x10000080;
      iVar13 = -0x10;
      pHVar1 = GetDlgItem(param_1,0x1a2);
      SetWindowLongA(pHVar1,iVar13,LVar16);
      WVar14 = 0;
      UVar12 = 0xf7;
      LVar17 = DAT_00585910;
      pHVar1 = GetDlgItem(param_1,0x1a2);
      SendMessageA(pHVar1,UVar12,WVar14,LVar17);
      DAT_005062bc = DAT_005062b4;
      DAT_005062c0 = DAT_005062b8;
      DAT_00519248 = DAT_00581939;
      DAT_00519295 = 1;
      DAT_005192a8 = DAT_00519218;
      DAT_005192ac = DAT_005192a0;
      DAT_005192b0 = DAT_0051926c;
      DAT_005192b4 = DAT_00519274;
      return 1;
    }
    iVar13 = 0x1a2;
  }
  LVar16 = 0x10000000;
  nIndex = -0x10;
  pHVar1 = GetDlgItem(param_1,iVar13);
  SetWindowLongA(pHVar1,nIndex,LVar16);
  DAT_005192a8 = DAT_00519218;
  DAT_005062bc = DAT_005062b4;
  DAT_005062c0 = DAT_005062b8;
  DAT_005192ac = DAT_005192a0;
  DAT_005192b0 = DAT_0051926c;
  DAT_005192b4 = DAT_00519274;
  DAT_00519248 = DAT_00581939;
  DAT_00519295 = 1;
  return 1;
}

