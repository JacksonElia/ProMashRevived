/* Address: 004926a0; Ghidra reconstructed reference code. */

undefined4 FUN_004926a0(HWND param_1,int param_2,HDC param_3,HWND param_4)

{
  HINSTANCE hInstance;
  int iVar1;
  int iVar2;
  int *piVar3;
  HWND pHVar4;
  uint uVar5;
  longlong lVar6;
  HWND pHVar7;
  int iVar8;
  HDC pHVar9;
  undefined1 *Y;
  int iVar10;
  LONG LVar11;
  int iVar12;
  LONG LVar13;
  UINT UVar14;
  tagRECT *ptVar15;
  tagRECT local_50;
  tagRECT local_40;
  undefined1 local_30 [8];
  int local_28;
  int local_24;
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  tagRECT local_10;
  
  switch(param_2) {
  case 0x4e:
    if (param_4[2].unused == -0x2ed) {
      SendMessageA(DAT_00517c68,0x1001,0,0x516f08);
      SendMessageA(DAT_00517748,0x1001,0,0x516a28);
      DAT_00517754 = thunk_FUN_00492590(param_1,DAT_00516f08,CONCAT44(DAT_00516f10,DAT_00516f0c),
                                        DAT_00516f14,DAT_00516a28,
                                        CONCAT44(DAT_00516a30,DAT_00516a2c));
      DAT_005188c1 = 0;
      thunk_FUN_00452280(param_1,0x60e,DAT_00517754,&DAT_004ff0d0);
      DAT_005188c1 = 1;
      return 0;
    }
    break;
  case 0x110:
    DAT_005188c1 = 0;
    hInstance = (HINSTANCE)GetWindowLongA(param_1,-6);
    DAT_00517c68 = CreateWindowExA(0,s_SysMonthCal32_004ff1b4,s_Month_Calender_004ff1c4,0x50800000,0
                                   ,0,0,0,param_1,(HMENU)0x0,hInstance,(LPVOID)0x0);
    DAT_00517748 = CreateWindowExA(0,s_SysMonthCal32_004ff1b4,s_Month_Calender_004ff1c4,0x50800000,0
                                   ,0,0,0,param_1,(HMENU)0x0,hInstance,(LPVOID)0x0);
    SendMessageA(DAT_00517c68,0x1009,0,(LPARAM)local_30);
    SendMessageA(DAT_00517748,0x1009,0,(LPARAM)local_20);
    GetSystemMetrics(0x1f);
    UVar14 = 0x40;
    iVar1 = GetSystemMetrics(4);
    SetWindowPos(param_1,(HWND)0x0,DAT_00502680,DAT_00502684,local_28 * 2 + 0x28,
                 iVar1 + 0x9a + local_24,UVar14);
    GetWindowRect(param_1,(LPRECT)&DAT_00502680);
    MoveWindow(DAT_00517c68,0,0x14,local_28 + 10,local_24,1);
    MoveWindow(DAT_00517748,local_28 + 0x14,0x14,local_18 + 10,local_14,1);
    GetClientRect(param_1,&local_10);
    iVar1 = (local_10.right - local_10.left) / 2;
    GetClientRect(DAT_00517c68,&local_50);
    ptVar15 = &local_40;
    pHVar4 = GetDlgItem(param_1,0x60f);
    GetWindowRect(pHVar4,ptVar15);
    param_3 = (HDC)(local_40.right - local_40.left);
    lVar6 = __ftol();
    iVar2 = (int)lVar6;
    UVar14 = 0x41;
    iVar12 = 0;
    iVar10 = 0;
    iVar8 = 2;
    pHVar7 = (HWND)0x0;
    local_50.left = iVar2;
    pHVar4 = GetDlgItem(param_1,0x60f);
    SetWindowPos(pHVar4,pHVar7,iVar2,iVar8,iVar10,iVar12,UVar14);
    GetClientRect(DAT_00517748,&local_50);
    ptVar15 = &local_40;
    pHVar4 = GetDlgItem(param_1,0x610);
    GetWindowRect(pHVar4,ptVar15);
    param_3 = (HDC)(local_40.right - local_40.left);
    lVar6 = __ftol();
    iVar2 = (int)lVar6;
    UVar14 = 0x41;
    iVar12 = 0;
    iVar10 = 0;
    iVar8 = 2;
    pHVar7 = (HWND)0x0;
    local_50.left = iVar2;
    pHVar4 = GetDlgItem(param_1,0x610);
    SetWindowPos(pHVar4,pHVar7,iVar2,iVar8,iVar10,iVar12,UVar14);
    GetClientRect(DAT_00517748,&local_50);
    ptVar15 = &local_40;
    param_3 = (HDC)(local_50.bottom + 0x30);
    pHVar4 = GetDlgItem(param_1,0x611);
    GetWindowRect(pHVar4,ptVar15);
    ptVar15 = &local_50;
    pHVar4 = GetDlgItem(param_1,0x611);
    GetClientRect(pHVar4,ptVar15);
    UVar14 = 0x41;
    iVar2 = iVar1 - (local_50.right - local_50.left) / 2;
    local_50.top = (LONG)param_3;
    pHVar7 = (HWND)0x0;
    pHVar9 = param_3;
    LVar11 = local_50.right;
    LVar13 = local_50.bottom;
    local_50.left = iVar2;
    pHVar4 = GetDlgItem(param_1,0x611);
    SetWindowPos(pHVar4,pHVar7,iVar2,(int)pHVar9,LVar11,LVar13,UVar14);
    ptVar15 = &local_50;
    pHVar4 = GetDlgItem(param_1,0x60e);
    GetClientRect(pHVar4,ptVar15);
    ptVar15 = &local_40;
    pHVar4 = GetDlgItem(param_1,0x60e);
    GetWindowRect(pHVar4,ptVar15);
    UVar14 = 0x41;
    iVar2 = iVar1 - (local_50.right - local_50.left) / 2;
    Y = (undefined1 *)((int)&param_3[4].unused + 2);
    pHVar7 = (HWND)0x0;
    LVar11 = local_50.right;
    LVar13 = local_50.bottom;
    local_50.left = iVar2;
    local_50.top = (LONG)Y;
    pHVar4 = GetDlgItem(param_1,0x60e);
    SetWindowPos(pHVar4,pHVar7,iVar2,(int)Y,LVar11,LVar13,UVar14);
    ptVar15 = &local_50;
    pHVar4 = GetDlgItem(param_1,0x19f);
    GetClientRect(pHVar4,ptVar15);
    GetClientRect(param_1,&local_40);
    UVar14 = 0x41;
    iVar8 = (local_40.bottom - local_50.bottom) + -4;
    iVar2 = iVar1 + ((local_50.right - local_50.left) / 2) * -2 + -3;
    pHVar7 = (HWND)0x0;
    LVar11 = local_50.right;
    LVar13 = local_50.bottom;
    local_50.left = iVar2;
    local_50.top = iVar8;
    pHVar4 = GetDlgItem(param_1,0x19f);
    SetWindowPos(pHVar4,pHVar7,iVar2,iVar8,LVar11,LVar13,UVar14);
    ptVar15 = &local_50;
    pHVar4 = GetDlgItem(param_1,1);
    GetClientRect(pHVar4,ptVar15);
    GetClientRect(param_1,&local_40);
    UVar14 = 0x41;
    iVar1 = iVar1 + 3;
    iVar2 = (local_40.bottom - local_50.bottom) + -4;
    pHVar7 = (HWND)0x0;
    local_50.left = iVar1;
    local_50.top = iVar2;
    pHVar4 = GetDlgItem(param_1,1);
    SetWindowPos(pHVar4,pHVar7,iVar1,iVar2,local_50.right,local_50.bottom,UVar14);
    FUN_004e269d(&param_2);
    piVar3 = FUN_004e253d(&param_2);
    iVar1 = piVar3[5];
    if (iVar1 < 0x5b) {
      iVar1 = iVar1 + 2000;
    }
    else {
      iVar1 = iVar1 + 0x76c;
    }
    piVar3[5] = iVar1;
    DAT_00516f0c = CONCAT22((short)piVar3[3],(undefined2)DAT_00516f0c);
    DAT_00516f08 = CONCAT22((short)piVar3[4] + 1,(short)piVar3[5]);
    DAT_00516a2c = CONCAT22((short)piVar3[3],(undefined2)DAT_00516a2c);
    DAT_00516a28 = CONCAT22((short)piVar3[4] + 1,(short)piVar3[5]);
    SendMessageA(DAT_00517c68,0x1002,0,0x516f08);
    SendMessageA(DAT_00517748,0x1002,0,0x516a28);
    SendMessageA(DAT_00517c68,0x1014,1,0);
    SendMessageA(DAT_00517748,0x1014,1,0);
    DAT_00517754 = thunk_FUN_00492590(param_1,DAT_00516f08,CONCAT44(DAT_00516f10,DAT_00516f0c),
                                      DAT_00516f14,DAT_00516a28,CONCAT44(DAT_00516a30,DAT_00516a2c))
    ;
    thunk_FUN_00452280(param_1,0x60e,DAT_00517754,&DAT_004ff0d0);
    DAT_005188c1 = 1;
    return 1;
  case 0x111:
    uVar5 = (uint)param_3 & 0xffff;
    if (uVar5 < 0x1a0) {
      if (uVar5 == 0x19f) {
        WinHelpA(param_1,&DAT_00584e80,1,0x2b65);
        return 0;
      }
      if (uVar5 == 1) {
        DAT_005188c1 = 0;
        GetWindowRect(param_1,(LPRECT)&DAT_00502680);
        SendMessageA(DAT_00588198,0x111,0x1782,0);
        EndDialog(param_1,0);
        return 0;
      }
      if (uVar5 == 2) {
        DAT_005188c1 = 0;
        GetWindowRect(param_1,(LPRECT)&DAT_00502680);
        SendMessageA(DAT_00588198,0x111,0x1782,0);
        EndDialog(param_1,0);
        return 0;
      }
    }
    else if (((uVar5 == 0x60e) && ((uint)param_3 >> 0x10 == 0x400)) && (DAT_005188c1 != '\0')) {
      DAT_005188c1 = 0;
      thunk_FUN_00452280(param_1,0x60e,DAT_00517754,&DAT_004ff0d0);
      DAT_005188c1 = '\x01';
    }
    break;
  case 0x133:
    pHVar4 = GetDlgItem(param_1,0x60e);
    pHVar9 = param_3;
    if (param_4 == pHVar4) {
      SetTextColor(param_3,DAT_0050238c);
      SetBkColor(pHVar9,DAT_00502388);
      return DAT_00585908;
    }
    SetTextColor(param_3,DAT_005023ac);
    SetBkColor(pHVar9,DAT_005023a8);
    return DAT_0058454c;
  }
  return 0;
}

