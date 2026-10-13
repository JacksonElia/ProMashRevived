/* Address: 004674e0; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004674e0(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  char cVar1;
  float fVar2;
  long lVar3;
  uint uVar4;
  HDC pHVar5;
  HWND pHVar6;
  HBRUSH h;
  HGDIOBJ h_00;
  undefined4 uVar7;
  HINSTANCE pHVar8;
  INT_PTR IVar9;
  uint uVar10;
  undefined4 *puVar11;
  char *pcVar12;
  undefined4 *puVar13;
  float10 fVar14;
  longlong lVar15;
  UINT Msg;
  int iVar16;
  WPARAM wParam;
  float fVar17;
  LONG LVar18;
  LPARAM lParam;
  LPPOINT ptVar19;
  char *pcVar20;
  tagPAINTSTRUCT local_14c;
  undefined8 local_10c;
  CHAR local_100 [256];
  
  if (0x111 < param_2) {
    if (param_2 != 0x115) {
      if (param_2 != 0x133) {
        return 0;
      }
      pHVar6 = GetDlgItem(param_1,0x70a);
      if (param_4 != pHVar6) {
        SetTextColor(param_3,DAT_005023ac);
        SetBkColor(param_3,DAT_005023a8);
        return DAT_0058454c;
      }
      SetTextColor(param_3,DAT_00502394);
      SetBkColor(param_3,DAT_00502390);
      return DAT_005885c4;
    }
    pHVar6 = GetDlgItem(param_1,0x71d);
    if ((param_4 == pHVar6) &&
       (thunk_FUN_00451f50(param_1,0x46f,&DAT_00518597,0.0,14.0,1.0,4,(int)param_3,
                           (byte *)s__4_2f_004ffc38), DAT_00518597 < 0.0)) {
      DAT_00518597 = 0.0;
      thunk_FUN_00452210(param_1,0x46f,0,(byte *)s__4_2f_004ffc38);
    }
    pHVar6 = GetDlgItem(param_1,0x71f);
    if ((param_4 == pHVar6) &&
       (thunk_FUN_00451f50(param_1,0x71e,&DAT_00518750,0.0,1.0,0.1,4,(int)param_3,
                           (byte *)s__4_2f_004ffc38), DAT_00518750 < 0.0)) {
      DAT_00518750 = 0.0;
      thunk_FUN_00452210(param_1,0x71e,0,(byte *)s__4_2f_004ffc38);
    }
    pHVar6 = GetDlgItem(param_1,0x716);
    if (param_4 == pHVar6) {
      thunk_FUN_00451f50(param_1,0x717,&DAT_00518720,0.0,200.0,0.1,4,(int)param_3,
                         (byte *)s__4_2f_004ffc38);
      if (DAT_005023fc == 0) {
        DAT_00518720 = DAT_00518720 * 28.35;
      }
      if (DAT_00518720 < 0.0) {
        DAT_00518720 = 0.0;
        thunk_FUN_00452210(param_1,0x717,0,(byte *)s__4_2f_004ffc38);
      }
    }
    pHVar6 = GetDlgItem(param_1,0x714);
    if (param_4 == pHVar6) {
      thunk_FUN_00451f50(param_1,0x715,&DAT_00518724,0.0,200.0,0.1,4,(int)param_3,
                         (byte *)s__4_2f_004ffc38);
      if (DAT_005023fc == 0) {
        DAT_00518724 = DAT_00518724 * 28.35;
      }
      if (DAT_00518724 < 0.0) {
        DAT_00518724 = 0.0;
        thunk_FUN_00452210(param_1,0x715,0,(byte *)s__4_2f_004ffc38);
      }
    }
    pHVar6 = GetDlgItem(param_1,0x712);
    if (param_4 == pHVar6) {
      thunk_FUN_00451f50(param_1,0x713,&DAT_00518728,0.0,200.0,0.1,4,(int)param_3,
                         (byte *)s__4_2f_004ffc38);
      if (DAT_005023fc == 0) {
        DAT_00518728 = DAT_00518728 * 28.35;
      }
      if (DAT_00518728 < 0.0) {
        DAT_00518728 = 0.0;
        thunk_FUN_00452210(param_1,0x713,0,(byte *)s__4_2f_004ffc38);
      }
    }
    pHVar6 = GetDlgItem(param_1,0x70e);
    if (param_4 == pHVar6) {
      thunk_FUN_00451f50(param_1,0x70f,&DAT_00518730,0.0,200.0,0.1,4,(int)param_3,
                         (byte *)s__4_2f_004ffc38);
      if (DAT_005023fc == 0) {
        DAT_00518730 = DAT_00518730 * 28.35;
      }
      if (DAT_00518730 < 0.0) {
        DAT_00518730 = 0.0;
        thunk_FUN_00452210(param_1,0x70f,0,(byte *)s__4_2f_004ffc38);
      }
    }
    pHVar6 = GetDlgItem(param_1,0x71c);
    if (param_4 == pHVar6) {
      thunk_FUN_00451f50(param_1,0x711,&DAT_00518738,0.0,200.0,0.1,4,(int)param_3,
                         (byte *)s__4_2f_004ffc38);
      if (DAT_005023fc == 0) {
        DAT_00518738 = DAT_00518738 * 28.35;
      }
      if (DAT_00518738 < 0.0) {
        DAT_00518738 = 0.0;
        thunk_FUN_00452210(param_1,0x711,0,(byte *)s__4_2f_004ffc38);
      }
    }
    pHVar6 = GetDlgItem(param_1,0x719);
    if (param_4 != pHVar6) {
      return 0;
    }
    thunk_FUN_00451f50(param_1,0x71a,&DAT_00518734,0.0,200.0,0.1,4,(int)param_3,
                       (byte *)s__4_2f_004ffc38);
    if (DAT_005023fc == 0) {
      DAT_00518734 = DAT_00518734 * 28.35;
    }
    if (0.0 <= DAT_00518734) {
      return 0;
    }
    DAT_00518734 = 0.0;
    fVar17 = 0.0;
LAB_0046a1c6:
    thunk_FUN_00452210(param_1,0x71a,fVar17,(byte *)s__4_2f_004ffc38);
    return 0;
  }
  if (param_2 != 0x111) {
    if (param_2 == 0xf) {
      BeginPaint(param_1,&local_14c);
      if (local_14c.fErase == 0) {
        DAT_005023f8 = 0;
        thunk_FUN_00452210(param_1,0x431,DAT_005182db,(byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,0x432,DAT_005182df,(byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,0x433,DAT_005182e3,(byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,0x434,DAT_005182eb,(byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,0x435,DAT_005182ef,(byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,0x436,DAT_005182f3,(byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,0x437,(1.0 - DAT_00518750) * DAT_005183bb,
                           (byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,0x438,(1.0 - DAT_00518750) * DAT_005183bf,
                           (byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,0x439,(1.0 - DAT_00518750) * DAT_005183c3,
                           (byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,1099,(1.0 - DAT_00518750) * DAT_005183cb,(byte *)s__4_1f_004ff6ac
                          );
        thunk_FUN_00452210(param_1,0x43b,(1.0 - DAT_00518750) * DAT_005183cf,
                           (byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,0x44d,(1.0 - DAT_00518750) * DAT_005183d3,
                           (byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,0x43d,DAT_0051849b,(byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,0x43e,DAT_0051849f,(byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,0x43f,DAT_005184a3,(byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,0x451,DAT_005184ab,(byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,0x441,DAT_005184af,(byte *)s__4_1f_004ff6ac);
        thunk_FUN_00452210(param_1,0x453,DAT_005184b3,(byte *)s__4_1f_004ff6ac);
        if (DAT_005023fc == 0) {
          thunk_FUN_00452210(param_1,0x717,DAT_00518720 * 0.03527337,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(param_1,0x715,DAT_00518724 * 0.03527337,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(param_1,0x713,DAT_00518728 * 0.03527337,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(param_1,0x70f,DAT_00518730 * 0.03527337,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(param_1,0x711,DAT_00518738 * 0.03527337,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(param_1,0x71a,DAT_00518734 * 0.03527337,(byte *)s__4_2f_004ffc38);
        }
        else {
          thunk_FUN_00452210(param_1,0x717,DAT_00518720,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(param_1,0x715,DAT_00518724,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(param_1,0x713,DAT_00518728,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(param_1,0x70f,DAT_00518730,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(param_1,0x711,DAT_00518738,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(param_1,0x71a,DAT_00518734,(byte *)s__4_2f_004ffc38);
        }
        if ((((DAT_00518720 != 0.0) || (DAT_00518724 != 0.0)) || (DAT_00518728 != 0.0)) ||
           (((_DAT_0051872c != 0.0 || (DAT_00518730 != 0.0)) ||
            ((DAT_00518734 != 0.0 || (DAT_00518738 != 0.0)))))) {
          DAT_0051857b = _DAT_005181fb + DAT_0051811b + DAT_0051803b + _DAT_00517f5b + _DAT_00517e7b
                         + _DAT_00517d9b + DAT_00517cbb;
          DAT_0051857f = _DAT_005181ff + _DAT_0051811f + _DAT_0051803f + _DAT_00517f5f +
                         _DAT_00517e7f + DAT_00517d9f + _DAT_00517cbf;
          DAT_00518583 = DAT_00518203 + _DAT_00518123 + _DAT_00518043 + _DAT_00517f63 + DAT_00517e83
                         + _DAT_00517da3 + _DAT_00517cc3;
          _DAT_00518587 =
               _DAT_00518207 + _DAT_00518127 + _DAT_00518047 + _DAT_00517f67 + _DAT_00517e87 +
               _DAT_00517da7 + _DAT_00517cc7;
          DAT_0051858b = _DAT_0051820b + _DAT_0051812b + _DAT_0051804b + _DAT_00517f6b +
                         _DAT_00517e8b + DAT_00517dab + DAT_00517ccb;
          DAT_0051858f = _DAT_0051820f + _DAT_0051812f + DAT_0051804f + _DAT_00517f6f + DAT_00517e8f
                         + _DAT_00517daf + _DAT_00517ccf;
          DAT_00518593 = DAT_00518213 + DAT_00518133 + _DAT_00518053 + _DAT_00517f73 + _DAT_00517e93
                         + _DAT_00517db3 + _DAT_00517cd3;
          thunk_FUN_00452210(param_1,0x454,DAT_0051857b,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x455,DAT_0051857f,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x456,DAT_00518583,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x457,DAT_0051858b,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x458,DAT_0051858f,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x459,DAT_00518593,(byte *)s__4_1f_004ff6ac);
        }
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        ptVar19 = (LPPOINT)0x0;
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        MoveToEx(local_14c.hdc,(int)lVar15,iVar16,ptVar19);
        lVar15 = __ftol();
        iVar16 = (int)lVar15;
        lVar15 = __ftol();
        LineTo(local_14c.hdc,(int)lVar15,iVar16);
        EndPaint(param_1,&local_14c);
        return 0;
      }
      h = CreateSolidBrush(1);
      h_00 = SelectObject(local_14c.hdc,h);
      Rectangle(local_14c.hdc,local_14c.rcPaint.left,local_14c.rcPaint.top,local_14c.rcPaint.right,
                local_14c.rcPaint.bottom);
      SelectObject(local_14c.hdc,h_00);
      DeleteObject(h);
      EndPaint(param_1,&local_14c);
      return 0;
    }
    if (param_2 == 0x10) {
      DAT_005187b4 = 0;
      DAT_005023f8 = 1;
      DAT_00518768 = 0;
      SendMessageA(DAT_00588198,0x111,0x1773,0);
      DestroyWindow(param_1);
      return 0;
    }
    if (param_2 != 0x110) {
      return 0;
    }
    DAT_005175f4 = 0xffffffff;
    DAT_00586600._0_1_ = 0;
    lVar3 = GetDialogBaseUnits();
    local_10c = (double)(CONCAT44(local_10c._4_4_,lVar3) & 0xffffffff0000ffff);
    _DAT_00515cac = (float)(int)local_10c;
    uVar4 = GetDialogBaseUnits();
    local_10c = (double)CONCAT44(local_10c._4_4_,uVar4 >> 0x10);
    if (_DAT_00515cac <= 8.0) {
      _DAT_00515cac = _DAT_00515cac * 0.125;
    }
    else {
      _DAT_00515cac = 1.33;
    }
    _DAT_00516f18 = (float)(uVar4 >> 0x10) * 0.0625;
    pHVar5 = GetDC(param_1);
    thunk_FUN_00452210(param_1,0x431,DAT_005182db,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x432,DAT_005182df,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x433,DAT_005182e3,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x434,DAT_005182eb,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x435,DAT_005182ef,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x436,DAT_005182f3,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x437,(1.0 - DAT_00518750) * DAT_005183bb,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x438,(1.0 - DAT_00518750) * DAT_005183bf,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x439,(1.0 - DAT_00518750) * DAT_005183c3,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,1099,(1.0 - DAT_00518750) * DAT_005183cb,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x43b,(1.0 - DAT_00518750) * DAT_005183cf,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x44d,(1.0 - DAT_00518750) * DAT_005183d3,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x43d,DAT_0051849b,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x43e,DAT_0051849f,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x43f,DAT_005184a3,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x451,DAT_005184ab,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x441,DAT_005184af,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x453,DAT_005184b3,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x454,DAT_0051857b,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x455,DAT_0051857f,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x456,DAT_00518583,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x457,DAT_0051858b,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x458,DAT_0051858f,(byte *)s__4_1f_004ff6ac);
    thunk_FUN_00452210(param_1,0x459,DAT_00518593,(byte *)s__4_1f_004ff6ac);
    SetDlgItemTextA(param_1,0x70a,(LPCSTR)&DAT_005182c0);
    thunk_FUN_00452210(param_1,0x71e,DAT_00518750,(byte *)s__4_2f_004ffc38);
    thunk_FUN_00452210(param_1,0x46f,DAT_00518597,(byte *)s__4_2f_004ffc38);
    CheckDlgButton(param_1,0x4af,DAT_005023fc);
    CheckDlgButton(param_1,0x4b0,(uint)(DAT_005023fc == 0));
    ReleaseDC(param_1,pHVar5);
    DAT_005187b4 = 1;
    DAT_00518768 = 0;
    _DAT_00518760 = param_1;
    if (DAT_0050237c == '\0') {
      LVar18 = 0x10000000;
      iVar16 = -0x10;
      pHVar6 = GetDlgItem(param_1,0x71b);
      SetWindowLongA(pHVar6,iVar16,LVar18);
      return 1;
    }
    LVar18 = 0x10000080;
    iVar16 = -0x10;
    pHVar6 = GetDlgItem(param_1,0x71b);
    SetWindowLongA(pHVar6,iVar16,LVar18);
    wParam = 0;
    Msg = 0xf7;
    lParam = DAT_005869c4;
    pHVar6 = GetDlgItem(param_1,0x71b);
    SendMessageA(pHVar6,Msg,wParam,lParam);
    return 1;
  }
  uVar4 = (uint)param_3 & 0xffff;
  if (uVar4 < 0x710) {
    if (uVar4 != 0x70f) {
      if (0x5df < uVar4) {
        switch(uVar4) {
        case 0x708:
          pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
          IVar9 = DialogBoxParamA(pHVar8,s_WATERPICKDIALOG_004ffc24,param_1,(DLGPROC)&LAB_00401631,0
                                 );
          if (IVar9 == -1) {
            return 0;
          }
          pHVar5 = GetDC(param_1);
          fVar17 = 1.0 - DAT_00518750;
          puVar11 = (undefined4 *)(DAT_005885a0 + IVar9 * 0xde);
          puVar13 = &DAT_005183a0;
          for (iVar16 = 0x37; iVar16 != 0; iVar16 = iVar16 + -1) {
            *puVar13 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar13 = puVar13 + 1;
          }
          *(undefined2 *)puVar13 = *(undefined2 *)puVar11;
          fVar2 = DAT_005183bb * fVar17;
          local_10c = (double)fVar2;
          DAT_0051849b = DAT_005182db - fVar2;
          DAT_0051849f = DAT_005182df - DAT_005183bf * fVar17;
          DAT_005184a3 = DAT_005182e3 - DAT_005183c3 * fVar17;
          DAT_005184ab = DAT_005182eb - DAT_005183cb * fVar17;
          DAT_005184af = DAT_005182ef - DAT_005183cf * fVar17;
          DAT_005184b3 = DAT_005182f3 - DAT_005183d3 * fVar17;
          thunk_FUN_00452210(param_1,0x437,fVar2,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x438,(1.0 - DAT_00518750) * DAT_005183bf,
                             (byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x439,(1.0 - DAT_00518750) * DAT_005183c3,
                             (byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,1099,(1.0 - DAT_00518750) * DAT_005183cb,
                             (byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x43b,(1.0 - DAT_00518750) * DAT_005183cf,
                             (byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x44d,(1.0 - DAT_00518750) * DAT_005183d3,
                             (byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x43d,DAT_0051849b,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x43e,DAT_0051849f,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x43f,DAT_005184a3,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x451,DAT_005184ab,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x441,DAT_005184af,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x453,DAT_005184b3,(byte *)s__4_1f_004ff6ac);
          break;
        case 0x709:
          pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
          DAT_005175f4 = DialogBoxParamA(pHVar8,s_WATERTOTALSDIALOG_005036c4,param_1,
                                         (DLGPROC)&LAB_004011bd,0);
          return 0;
        case 0x70a:
          if (DAT_005187b4 == '\0') {
            return 0;
          }
          DAT_005187b4 = 0;
          SetDlgItemTextA(param_1,0x70a,(LPCSTR)&DAT_005182c0);
          DAT_005187b4 = 1;
          return 0;
        case 0x70b:
          puVar11 = &DAT_00518560;
          for (iVar16 = 0x37; iVar16 != 0; iVar16 = iVar16 + -1) {
            *puVar11 = 0;
            puVar11 = puVar11 + 1;
          }
          *(undefined2 *)puVar11 = 0;
          puVar11 = &DAT_00517ca0;
          for (iVar16 = 0x37; iVar16 != 0; iVar16 = iVar16 + -1) {
            *puVar11 = 0;
            puVar11 = puVar11 + 1;
          }
          *(undefined2 *)puVar11 = 0;
          DAT_00518720 = 0.0;
          puVar11 = &DAT_00517d80;
          for (iVar16 = 0x37; iVar16 != 0; iVar16 = iVar16 + -1) {
            *puVar11 = 0;
            puVar11 = puVar11 + 1;
          }
          *(undefined2 *)puVar11 = 0;
          DAT_00518724 = 0.0;
          puVar11 = &DAT_005181e0;
          for (iVar16 = 0x37; iVar16 != 0; iVar16 = iVar16 + -1) {
            *puVar11 = 0;
            puVar11 = puVar11 + 1;
          }
          *(undefined2 *)puVar11 = 0;
          DAT_00518728 = 0.0;
          puVar11 = &DAT_00517e60;
          for (iVar16 = 0x37; iVar16 != 0; iVar16 = iVar16 + -1) {
            *puVar11 = 0;
            puVar11 = puVar11 + 1;
          }
          *(undefined2 *)puVar11 = 0;
          _DAT_0051872c = 0.0;
          puVar11 = &DAT_00518020;
          for (iVar16 = 0x37; iVar16 != 0; iVar16 = iVar16 + -1) {
            *puVar11 = 0;
            puVar11 = puVar11 + 1;
          }
          *(undefined2 *)puVar11 = 0;
          DAT_00518730 = 0.0;
          puVar11 = &DAT_00518100;
          for (iVar16 = 0x37; iVar16 != 0; iVar16 = iVar16 + -1) {
            *puVar11 = 0;
            puVar11 = puVar11 + 1;
          }
          *(undefined2 *)puVar11 = 0;
          DAT_00518734 = 0.0;
          DAT_00518738 = 0.0;
          thunk_FUN_00452210(param_1,0x45a,DAT_00517cbb,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x45b,DAT_00517ccb,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x45c,DAT_00517d9f,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x45d,DAT_00517dab,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x45e,DAT_00517e83,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x45f,DAT_00517e8f,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x463,DAT_00518203,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x464,DAT_00518213,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x460,DAT_0051803b,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x461,DAT_0051804f,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x462,DAT_00518133,(byte *)s__4_1f_004ff6ac);
          thunk_FUN_00452210(param_1,0x717,DAT_00518720,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(param_1,0x715,DAT_00518724,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(param_1,0x713,DAT_00518728,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(param_1,0x711,DAT_00518738,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(param_1,0x70f,DAT_00518730,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(param_1,0x71a,DAT_00518734,(byte *)s__4_2f_004ffc38);
          DAT_00518597 = 7.0;
          thunk_FUN_00452210(param_1,0x46f,0x40e00000,(byte *)s__4_2f_004ffc38);
          SendMessageA(param_1,0x110,0,0);
          return 0;
        case 0x70c:
          local_100[0] = '\0';
          uVar4 = thunk_FUN_00459d90(param_1,(undefined4 *)local_100);
          if ((char)uVar4 == '\0') {
            return 0;
          }
          if (local_100[0] == '\0') {
            return 0;
          }
          uVar7 = thunk_FUN_0045e950(local_100);
          if ((char)uVar7 == '\0') {
            MessageBoxA(param_1,s_File_Not_Found__00500274,s_ProMash_004f4b24,0x30);
            return 0;
          }
          uVar4 = 0xffffffff;
          pcVar20 = local_100;
          do {
            pcVar12 = pcVar20;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar12 = pcVar20 + 1;
            cVar1 = *pcVar20;
            pcVar20 = pcVar12;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          pcVar20 = pcVar12 + -uVar4;
          pcVar12 = (char *)&DAT_00586600;
          for (uVar10 = uVar4 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar12 = *(undefined4 *)pcVar20;
            pcVar20 = pcVar20 + 4;
            pcVar12 = pcVar12 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar12 = *pcVar20;
            pcVar20 = pcVar20 + 1;
            pcVar12 = pcVar12 + 1;
          }
          SetDlgItemTextA(param_1,0x70a,(LPCSTR)&DAT_005182c0);
          thunk_FUN_00452210(param_1,0x46f,DAT_00518597,(byte *)s__4_2f_004ffc38);
          thunk_FUN_00452210(param_1,0x71e,DAT_00518750,(byte *)s__4_2f_004ffc38);
          SendMessageA(param_1,0xf,0,0);
          return 0;
        default:
          return 0;
        }
LAB_00469ce4:
        SetDlgItemTextA(param_1,0x70a,(LPCSTR)&DAT_005182c0);
        ReleaseDC(param_1,pHVar5);
        return 0;
      }
      if (uVar4 == 0x5df) {
        pcVar20 = s__4_2f_004ffc38;
        DAT_005187b4 = 0;
        fVar14 = thunk_FUN_0045a6d0(7.486521e-39);
        thunk_FUN_00452210(param_1,0x46f,(float)fVar14,(byte *)pcVar20);
        DAT_005187b4 = 1;
        return 0;
      }
      if (uVar4 < 0x470) {
        if (uVar4 == 0x46f) {
          if ((uint)param_3 >> 0x10 != 0x400) {
            return 0;
          }
          if (DAT_005187b4 == '\0') {
            return 0;
          }
          DAT_005187b4 = 0;
          thunk_FUN_004522d0(param_1,0x46f,&DAT_00518597,0.0,14.0,4);
          if (DAT_00518597 < 0.0) {
            DAT_00518597 = 0.0;
            thunk_FUN_00452210(param_1,0x46f,0,(byte *)s__4_2f_004ffc38);
          }
          DAT_005187b4 = 1;
          return 0;
        }
        if (uVar4 != 2) {
          if (uVar4 == 0x19e) {
            thunk_FUN_00462da0(param_1);
            return 0;
          }
          if (uVar4 != 0x19f) {
            return 0;
          }
          WinHelpA(param_1,&DAT_00584e80,1,0x7d4);
          return 0;
        }
        goto LAB_00469d0c;
      }
      if (uVar4 == 0x4af) {
        DAT_005023fc = 1;
        CheckDlgButton(param_1,0x4af,1);
        CheckDlgButton(param_1,0x4b0,(uint)(DAT_005023fc == 0));
        thunk_FUN_00452210(param_1,0x717,DAT_00518720,(byte *)s__4_2f_004ffc38);
        thunk_FUN_00452210(param_1,0x715,DAT_00518724,(byte *)s__4_2f_004ffc38);
        thunk_FUN_00452210(param_1,0x713,DAT_00518728,(byte *)s__4_2f_004ffc38);
        thunk_FUN_00452210(param_1,0x70f,DAT_00518730,(byte *)s__4_2f_004ffc38);
        thunk_FUN_00452210(param_1,0x711,DAT_00518738,(byte *)s__4_2f_004ffc38);
        thunk_FUN_00452210(param_1,0x71a,DAT_00518734,(byte *)s__4_2f_004ffc38);
        return 0;
      }
      if (uVar4 != 0x4b0) {
        return 0;
      }
      DAT_005023fc = 0;
      CheckDlgButton(param_1,0x4af,0);
      CheckDlgButton(param_1,0x4b0,(uint)(DAT_005023fc == 0));
      thunk_FUN_00452210(param_1,0x717,DAT_00518720 * 0.03527337,(byte *)s__4_2f_004ffc38);
      thunk_FUN_00452210(param_1,0x715,DAT_00518724 * 0.03527337,(byte *)s__4_2f_004ffc38);
      thunk_FUN_00452210(param_1,0x713,DAT_00518728 * 0.03527337,(byte *)s__4_2f_004ffc38);
      thunk_FUN_00452210(param_1,0x70f,DAT_00518730 * 0.03527337,(byte *)s__4_2f_004ffc38);
      thunk_FUN_00452210(param_1,0x711,DAT_00518738 * 0.03527337,(byte *)s__4_2f_004ffc38);
      fVar17 = DAT_00518734 * 0.03527337;
      goto LAB_0046a1c6;
    }
    if ((uint)param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_005187b4 == '\0') {
      return 0;
    }
    DAT_005187b4 = 0;
    thunk_FUN_004522d0(param_1,0x70f,&DAT_00518730,0.0,200.0,4);
    if (DAT_005023fc == 0) {
      DAT_00518730 = DAT_00518730 * 28.35;
    }
    DAT_0051803b = DAT_00518730 * 72.0;
    DAT_0051804f = DAT_00518730 * 127.4;
    thunk_FUN_00452210(param_1,0x460,DAT_0051803b,(byte *)s__4_1f_004ff6ac);
    iVar16 = 0x461;
    fVar17 = DAT_0051804f;
  }
  else {
    if (0x274c < uVar4) {
      if (uVar4 != 0x2afc) {
        return 0;
      }
      DAT_00518768 = 0;
      return 0;
    }
    if (uVar4 == 0x274c) {
LAB_00469d0c:
      DAT_005187b4 = 0;
      SendMessageA(param_1,0x10,0,0);
      return 0;
    }
    switch(uVar4) {
    case 0x710:
      uVar4 = 0xffffffff;
      pcVar20 = (char *)&DAT_00586600;
      do {
        pcVar12 = pcVar20;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar12 = pcVar20 + 1;
        cVar1 = *pcVar20;
        pcVar20 = pcVar12;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      local_100[0] = '\0';
      pcVar20 = pcVar12 + -uVar4;
      pcVar12 = local_100;
      for (uVar10 = uVar4 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar20;
        pcVar20 = pcVar20 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar12 = *pcVar20;
        pcVar20 = pcVar20 + 1;
        pcVar12 = pcVar12 + 1;
      }
      uVar7 = thunk_FUN_00459bb0(param_1,local_100);
      if ((char)uVar7 == '\0') {
        return 0;
      }
      if (local_100[0] == '\0') {
        return 0;
      }
      thunk_FUN_0045e6f0(local_100);
      uVar4 = 0xffffffff;
      pcVar20 = local_100;
      do {
        pcVar12 = pcVar20;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar12 = pcVar20 + 1;
        cVar1 = *pcVar20;
        pcVar20 = pcVar12;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar20 = pcVar12 + -uVar4;
      pcVar12 = (char *)&DAT_00586600;
      for (uVar10 = uVar4 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar20;
        pcVar20 = pcVar20 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar12 = *pcVar20;
        pcVar20 = pcVar20 + 1;
        pcVar12 = pcVar12 + 1;
      }
      return 0;
    case 0x711:
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_005187b4 == '\0') {
        return 0;
      }
      DAT_005187b4 = 0;
      thunk_FUN_004522d0(param_1,0x711,&DAT_00518738,0.0,200.0,4);
      if (DAT_005023fc == 0) {
        DAT_00518738 = DAT_00518738 * 28.35;
      }
      DAT_00518203 = DAT_00518738 * 72.0;
      DAT_00518213 = DAT_00518738 * 189.0;
      thunk_FUN_00452210(param_1,0x463,DAT_00518203,(byte *)s__4_1f_004ff6ac);
      iVar16 = 0x464;
      fVar17 = DAT_00518213;
      break;
    default:
      return 0;
    case 0x713:
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_005187b4 == '\0') {
        return 0;
      }
      DAT_005187b4 = 0;
      thunk_FUN_004522d0(param_1,0x713,&DAT_00518728,0.0,200.0,4);
      if (DAT_005023fc == 0) {
        DAT_00518728 = DAT_00518728 * 28.35;
      }
      DAT_00517e83 = DAT_00518728 * 103.9;
      DAT_00517e8f = DAT_00518728 * 160.3;
      thunk_FUN_00452210(param_1,0x45e,DAT_00517e83,(byte *)s__4_1f_004ff6ac);
      iVar16 = 0x45f;
      fVar17 = DAT_00517e8f;
      break;
    case 0x715:
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_005187b4 == '\0') {
        return 0;
      }
      DAT_005187b4 = 0;
      thunk_FUN_004522d0(param_1,0x715,&DAT_00518724,0.0,200.0,4);
      if (DAT_005023fc == 0) {
        DAT_00518724 = DAT_00518724 * 28.35;
      }
      DAT_00517d9f = DAT_00518724 * 26.1;
      DAT_00517dab = DAT_00518724 * 103.0;
      thunk_FUN_00452210(param_1,0x45c,DAT_00517d9f,(byte *)s__4_1f_004ff6ac);
      iVar16 = 0x45d;
      fVar17 = DAT_00517dab;
      break;
    case 0x717:
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_005187b4 == '\0') {
        return 0;
      }
      DAT_005187b4 = 0;
      thunk_FUN_004522d0(param_1,0x717,&DAT_00518720,0.0,200.0,4);
      if (DAT_005023fc == 0) {
        DAT_00518720 = DAT_00518720 * 28.35;
      }
      DAT_00517cbb = DAT_00518720 * 61.5;
      DAT_00517ccb = DAT_00518720 * 147.4;
      thunk_FUN_00452210(param_1,0x45a,DAT_00517cbb,(byte *)s__4_1f_004ff6ac);
      iVar16 = 0x45b;
      fVar17 = DAT_00517ccb;
      break;
    case 0x718:
      pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
      DAT_005175f4 = DialogBoxParamA(pHVar8,s_WATERPICKDIALOG_004ffc24,param_1,
                                     (DLGPROC)&LAB_00401631,0);
      if (DAT_005175f4 == -1) {
        return 0;
      }
      pHVar5 = GetDC(param_1);
      puVar11 = (undefined4 *)(DAT_005885a0 + DAT_005175f4 * 0xde);
      puVar13 = &DAT_005182c0;
      for (iVar16 = 0x37; iVar16 != 0; iVar16 = iVar16 + -1) {
        *puVar13 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar13 = puVar13 + 1;
      }
      *(undefined2 *)puVar13 = *(undefined2 *)puVar11;
      thunk_FUN_00452210(param_1,0x431,DAT_005182db,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452210(param_1,0x432,DAT_005182df,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452210(param_1,0x433,DAT_005182e3,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452210(param_1,0x434,DAT_005182eb,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452210(param_1,0x435,DAT_005182ef,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452210(param_1,0x436,DAT_005182f3,(byte *)s__4_1f_004ff6ac);
      fVar17 = 1.0 - DAT_00518750;
      DAT_0051849b = DAT_005182db - DAT_005183bb * fVar17;
      DAT_0051849f = DAT_005182df - DAT_005183bf * fVar17;
      DAT_005184a3 = DAT_005182e3 - DAT_005183c3 * fVar17;
      DAT_005184ab = DAT_005182eb - DAT_005183cb * fVar17;
      DAT_005184af = DAT_005182ef - DAT_005183cf * fVar17;
      DAT_005184b3 = DAT_005182f3 - DAT_005183d3 * fVar17;
      thunk_FUN_00452210(param_1,0x43d,DAT_0051849b,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452210(param_1,0x43e,DAT_0051849f,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452210(param_1,0x43f,DAT_005184a3,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452210(param_1,0x451,DAT_005184ab,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452210(param_1,0x441,DAT_005184af,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452210(param_1,0x453,DAT_005184b3,(byte *)s__4_1f_004ff6ac);
      goto LAB_00469ce4;
    case 0x71a:
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_005187b4 == '\0') {
        return 0;
      }
      DAT_005187b4 = 0;
      thunk_FUN_004522d0(param_1,0x71a,&DAT_00518734,0.0,200.0,4);
      if (DAT_005023fc == 0) {
        DAT_00518734 = DAT_00518734 * 28.35;
      }
      DAT_0051811b = DAT_00518734 * 105.8;
      DAT_00518133 = DAT_00518734 * 158.4;
      thunk_FUN_00452210(param_1,0x462,DAT_00518133,(byte *)s__4_1f_004ff6ac);
      iVar16 = 0x465;
      fVar17 = DAT_0051811b;
      break;
    case 0x71b:
      if (DAT_00518768 != '\0') {
        SetFocus(DAT_00586e44);
        return 0;
      }
      DAT_00518768 = 1;
      pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
      DAT_00586e44 = CreateDialogParamA(pHVar8,s_WATERGRAPHDIALOG_005036b0,(HWND)0x0,
                                        (DLGPROC)&DAT_0040191f,0);
      return 0;
    case 0x71e:
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_005187b4 == '\0') {
        return 0;
      }
      DAT_005187b4 = 0;
      thunk_FUN_004522d0(param_1,0x71e,&DAT_00518750,0.0,1.0,4);
      if (DAT_00518750 < 0.0) {
        DAT_00518750 = 0.0;
        thunk_FUN_00452210(param_1,0x71e,0,(byte *)s__4_2f_004ffc38);
      }
      thunk_FUN_00452210(param_1,0x437,(1.0 - DAT_00518750) * DAT_005183bb,(byte *)s__4_1f_004ff6ac)
      ;
      thunk_FUN_00452210(param_1,0x438,(1.0 - DAT_00518750) * DAT_005183bf,(byte *)s__4_1f_004ff6ac)
      ;
      thunk_FUN_00452210(param_1,0x439,(1.0 - DAT_00518750) * DAT_005183c3,(byte *)s__4_1f_004ff6ac)
      ;
      thunk_FUN_00452210(param_1,1099,(1.0 - DAT_00518750) * DAT_005183cb,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452210(param_1,0x43b,(1.0 - DAT_00518750) * DAT_005183cf,(byte *)s__4_1f_004ff6ac)
      ;
      thunk_FUN_00452210(param_1,0x44d,(1.0 - DAT_00518750) * DAT_005183d3,(byte *)s__4_1f_004ff6ac)
      ;
      fVar17 = 1.0 - DAT_00518750;
      DAT_0051849b = DAT_005182db - DAT_005183bb * fVar17;
      DAT_0051849f = DAT_005182df - DAT_005183bf * fVar17;
      DAT_005184a3 = DAT_005182e3 - DAT_005183c3 * fVar17;
      DAT_005184ab = DAT_005182eb - DAT_005183cb * fVar17;
      DAT_005184af = DAT_005182ef - DAT_005183cf * fVar17;
      DAT_005184b3 = DAT_005182f3 - DAT_005183d3 * fVar17;
      thunk_FUN_00452210(param_1,0x43d,DAT_0051849b,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452210(param_1,0x43e,DAT_0051849f,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452210(param_1,0x43f,DAT_005184a3,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452210(param_1,0x451,DAT_005184ab,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452210(param_1,0x441,DAT_005184af,(byte *)s__4_1f_004ff6ac);
      thunk_FUN_00452210(param_1,0x453,DAT_005184b3,(byte *)s__4_1f_004ff6ac);
      DAT_005187b4 = 1;
      return 0;
    }
  }
  thunk_FUN_00452210(param_1,iVar16,fVar17,(byte *)s__4_1f_004ff6ac);
  thunk_FUN_0045f840(param_1);
  DAT_005187b4 = 1;
  return 0;
}

