/* Address: 00429480; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00429480(HWND param_1,int param_2,uint param_3)

{
  HINSTANCE hInstance;
  int iVar1;
  int iVar2;
  HWND pHVar3;
  HWND pHVar4;
  int iVar5;
  int iVar6;
  UINT UVar7;
  int local_14;
  undefined1 local_10 [8];
  int local_8;
  int local_4;
  
  if (param_2 == 0x110) {
    hInstance = (HINSTANCE)GetWindowLongA(param_1,-6);
    DAT_0050d15c = CreateWindowExA(0,s_SysMonthCal32_004ff1b4,s_Month_Calender_004ff1c4,0x50800000,0
                                   ,0,0,0,param_1,(HMENU)0x0,hInstance,(LPVOID)0x0);
    SendMessageA(DAT_0050d15c,0x1009,0,(LPARAM)local_10);
    GetSystemMetrics(0x1f);
    UVar7 = 0x40;
    iVar1 = GetSystemMetrics(4);
    SetWindowPos(param_1,(HWND)0x0,DAT_00592808 + 5,DAT_00592804,local_8 + 0x4d,iVar1 + 10 + local_4
                 ,UVar7);
    MoveWindow(DAT_0050d15c,0,0,local_8 + 10,local_4,1);
    SendMessageA(DAT_0050d15c,0x1002,0,0x592050);
    SendMessageA(DAT_0050d15c,0x1014,1,0);
    UVar7 = 1;
    iVar6 = 0;
    iVar1 = 0;
    if (DAT_00513fa0 == '\0') {
      iVar2 = local_8 + 0xc;
      iVar5 = 0x5a;
      pHVar4 = (HWND)0x0;
      pHVar3 = GetDlgItem(param_1,3);
      SetWindowPos(pHVar3,pHVar4,iVar2,iVar5,iVar1,iVar6,UVar7);
      UVar7 = 1;
      iVar5 = 0;
      iVar2 = 0;
      iVar1 = local_8 + 0xc;
      iVar6 = 0x3c;
      pHVar4 = (HWND)0x0;
      pHVar3 = GetDlgItem(param_1,2);
      SetWindowPos(pHVar3,pHVar4,iVar1,iVar6,iVar2,iVar5,UVar7);
      iVar1 = 0x1e;
    }
    else {
      iVar2 = local_8 + 0xc;
      iVar5 = 0x69;
      pHVar4 = (HWND)0x0;
      pHVar3 = GetDlgItem(param_1,3);
      SetWindowPos(pHVar3,pHVar4,iVar2,iVar5,iVar1,iVar6,UVar7);
      UVar7 = 1;
      iVar5 = 0;
      iVar2 = 0;
      iVar1 = local_8 + 0xc;
      iVar6 = 0x4b;
      pHVar4 = (HWND)0x0;
      pHVar3 = GetDlgItem(param_1,5);
      SetWindowPos(pHVar3,pHVar4,iVar1,iVar6,iVar2,iVar5,UVar7);
      UVar7 = 1;
      iVar5 = 0;
      iVar2 = 0;
      iVar1 = local_8 + 0xc;
      iVar6 = 0x2d;
      pHVar4 = (HWND)0x0;
      pHVar3 = GetDlgItem(param_1,2);
      SetWindowPos(pHVar3,pHVar4,iVar1,iVar6,iVar2,iVar5,UVar7);
      iVar1 = 0xf;
    }
    UVar7 = 1;
    iVar5 = 0;
    iVar2 = 0;
    iVar6 = local_8 + 0xc;
    pHVar4 = (HWND)0x0;
    pHVar3 = GetDlgItem(param_1,1);
    SetWindowPos(pHVar3,pHVar4,iVar6,iVar1,iVar2,iVar5,UVar7);
    DAT_00513fa1 = '\0';
    return 1;
  }
  if (param_2 == 0x111) {
    switch(param_3 & 0xffff) {
    case 1:
      SendMessageA(DAT_0050d15c,0x1001,0,0x592050);
      EndDialog(param_1,1);
      return 0;
    case 2:
      EndDialog(param_1,0);
      break;
    case 3:
      SendMessageA(DAT_0050d15c,0x1009,0,(LPARAM)local_10);
      GetSystemMetrics(0x1f);
      UVar7 = 2;
      if (DAT_00513fa1 == '\0') {
        iVar1 = GetSystemMetrics(4);
        SetWindowPos(param_1,(HWND)0x0,0,0,local_8 * 2 + 0x4d,iVar1 + 10 + local_4,UVar7);
        MoveWindow(DAT_0050d15c,0,0,local_8 * 2 + 10,local_4,1);
        SendMessageA(DAT_0050d15c,0x1002,0,0x592050);
        UVar7 = 1;
        iVar6 = 0;
        iVar1 = 0;
        if (DAT_00513fa0 == '\0') {
          iVar5 = 0x5a;
          iVar2 = local_8 * 2 + 0xc;
          pHVar4 = (HWND)0x0;
          pHVar3 = GetDlgItem(param_1,3);
          SetWindowPos(pHVar3,pHVar4,iVar2,iVar5,iVar1,iVar6,UVar7);
          UVar7 = 1;
          iVar5 = 0;
          iVar2 = 0;
          iVar6 = 0x3c;
          iVar1 = local_8 * 2 + 0xc;
          pHVar4 = (HWND)0x0;
          pHVar3 = GetDlgItem(param_1,2);
          SetWindowPos(pHVar3,pHVar4,iVar1,iVar6,iVar2,iVar5,UVar7);
          iVar1 = 0x1e;
        }
        else {
          iVar5 = 0x69;
          iVar2 = local_8 * 2 + 0xc;
          pHVar4 = (HWND)0x0;
          pHVar3 = GetDlgItem(param_1,3);
          SetWindowPos(pHVar3,pHVar4,iVar2,iVar5,iVar1,iVar6,UVar7);
          UVar7 = 1;
          iVar5 = 0;
          iVar2 = 0;
          iVar6 = 0x4b;
          iVar1 = local_8 * 2 + 0xc;
          pHVar4 = (HWND)0x0;
          pHVar3 = GetDlgItem(param_1,5);
          SetWindowPos(pHVar3,pHVar4,iVar1,iVar6,iVar2,iVar5,UVar7);
          UVar7 = 1;
          iVar5 = 0;
          iVar2 = 0;
          iVar6 = 0x2d;
          iVar1 = local_8 * 2 + 0xc;
          pHVar4 = (HWND)0x0;
          pHVar3 = GetDlgItem(param_1,2);
          SetWindowPos(pHVar3,pHVar4,iVar1,iVar6,iVar2,iVar5,UVar7);
          iVar1 = 0xf;
        }
        UVar7 = 1;
        iVar5 = 0;
        iVar2 = 0;
        iVar6 = local_8 * 2 + 0xc;
        pHVar4 = (HWND)0x0;
        pHVar3 = GetDlgItem(param_1,1);
        SetWindowPos(pHVar3,pHVar4,iVar6,iVar1,iVar2,iVar5,UVar7);
        SetDlgItemTextA(param_1,3,s_Shrink_004ff1e0);
        DAT_00513fa1 = '\x01';
        return 0;
      }
      iVar1 = GetSystemMetrics(4);
      SetWindowPos(param_1,(HWND)0x0,0,0,local_8 + 0x4d,iVar1 + 10 + local_4,UVar7);
      MoveWindow(DAT_0050d15c,0,0,local_8 + 10,local_4,1);
      SendMessageA(DAT_0050d15c,0x1002,0,0x592050);
      UVar7 = 1;
      iVar6 = 0;
      iVar1 = 0;
      if (DAT_00513fa0 == '\0') {
        iVar2 = local_8 + 0xc;
        iVar5 = 0x5a;
        pHVar4 = (HWND)0x0;
        pHVar3 = GetDlgItem(param_1,3);
        SetWindowPos(pHVar3,pHVar4,iVar2,iVar5,iVar1,iVar6,UVar7);
        UVar7 = 1;
        iVar5 = 0;
        iVar2 = 0;
        iVar1 = local_8 + 0xc;
        iVar6 = 0x3c;
        pHVar4 = (HWND)0x0;
        pHVar3 = GetDlgItem(param_1,2);
        SetWindowPos(pHVar3,pHVar4,iVar1,iVar6,iVar2,iVar5,UVar7);
        iVar1 = 0x1e;
      }
      else {
        iVar2 = local_8 + 0xc;
        iVar5 = 0x69;
        pHVar4 = (HWND)0x0;
        pHVar3 = GetDlgItem(param_1,3);
        SetWindowPos(pHVar3,pHVar4,iVar2,iVar5,iVar1,iVar6,UVar7);
        UVar7 = 1;
        iVar5 = 0;
        iVar2 = 0;
        iVar1 = local_8 + 0xc;
        iVar6 = 0x4b;
        pHVar4 = (HWND)0x0;
        pHVar3 = GetDlgItem(param_1,5);
        SetWindowPos(pHVar3,pHVar4,iVar1,iVar6,iVar2,iVar5,UVar7);
        UVar7 = 1;
        iVar5 = 0;
        iVar2 = 0;
        iVar1 = local_8 + 0xc;
        iVar6 = 0x2d;
        pHVar4 = (HWND)0x0;
        pHVar3 = GetDlgItem(param_1,2);
        SetWindowPos(pHVar3,pHVar4,iVar1,iVar6,iVar2,iVar5,UVar7);
        iVar1 = 0xf;
      }
      UVar7 = 1;
      iVar5 = 0;
      iVar2 = 0;
      iVar6 = local_8 + 0xc;
      pHVar4 = (HWND)0x0;
      pHVar3 = GetDlgItem(param_1,1);
      SetWindowPos(pHVar3,pHVar4,iVar6,iVar1,iVar2,iVar5,UVar7);
      SetDlgItemTextA(param_1,3,&DAT_004ff1d8);
      DAT_00513fa1 = '\0';
      return 0;
    case 5:
      if (ram0x00592bee != 0) {
        param_2 = (int)DAT_00597e20;
        param_3 = (uint)DAT_00592680;
        local_14 = (int)DAT_00592c98;
        thunk_FUN_00429080(&param_2,(int *)&param_3,&local_14,DAT_00592bf2 + ram0x00592bee);
        DAT_00592056 = (undefined2)param_2;
        DAT_00592050._2_2_ = (undefined2)param_3;
        DAT_00592050._0_2_ = (undefined2)local_14;
        SendMessageA(DAT_0050d15c,0x1002,0,0x592050);
        return 0;
      }
      MessageBoxA(param_1,s_This_function_calculates_the_bot_004ff1e8,s_ProMash_004f4b24,0x30);
      return 0;
    }
  }
  return 0;
}

