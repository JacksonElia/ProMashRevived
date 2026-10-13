/* Address: 004013f2; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_0049f380(HWND param_1)

{
  HWND pHVar1;
  code *pcVar2;
  BOOL BVar3;
  undefined4 uVar4;
  
  if (DAT_005134a9 == '\0') {
    return;
  }
  if ((char)DAT_00581900 == '\x02') {
    if ((((DAT_00581929 != 0) && (DAT_0058192d != 0)) && (DAT_00581921 != 0)) && (DAT_00581925 != 0)
       ) {
      uVar4 = 1;
      pHVar1 = GetDlgItem(param_1,0xfc8);
      pcVar2 = EnableWindow_exref;
      goto LAB_0049f65d;
    }
    uVar4 = 0;
    pHVar1 = GetDlgItem(param_1,0xfc8);
    pcVar2 = EnableWindow_exref;
    goto LAB_0049f699;
  }
  if (((DAT_00581911 == 0) || (DAT_00581915 == 0)) || ((DAT_00581909 == 0 || (DAT_0058190d == 0))))
  {
    BVar3 = 0;
    pHVar1 = GetDlgItem(param_1,0xfc5);
    pcVar2 = EnableWindow_exref;
    EnableWindow(pHVar1,BVar3);
    BVar3 = 0;
    pHVar1 = GetDlgItem(param_1,0xfcb);
    EnableWindow(pHVar1,BVar3);
    uVar4 = 0;
  }
  else {
    BVar3 = 1;
    pHVar1 = GetDlgItem(param_1,0xfc5);
    pcVar2 = EnableWindow_exref;
    EnableWindow(pHVar1,BVar3);
    BVar3 = 1;
    pHVar1 = GetDlgItem(param_1,0xfcb);
    EnableWindow(pHVar1,BVar3);
    uVar4 = 1;
  }
  pHVar1 = GetDlgItem(param_1,0xfd1);
  (*pcVar2)(pHVar1);
  if (((DAT_00581919 == 0) || (DAT_0058191d == 0)) ||
     (((DAT_00581911 == 0 || (DAT_00581915 == 0)) && ((DAT_00581909 == 0 || (DAT_0058190d == 0))))))
  {
    pHVar1 = GetDlgItem(param_1,0xfc6);
    (*pcVar2)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0xfcc);
    (*pcVar2)(pHVar1);
LAB_0049f4aa:
    pHVar1 = GetDlgItem(param_1,0xfd2);
    (*pcVar2)(pHVar1);
  }
  else if (((DAT_00581911 != 0) && (DAT_00581915 != 0)) ||
          ((DAT_00581909 != 0 && (DAT_0058190d != 0)))) {
    pHVar1 = GetDlgItem(param_1,0xfc6);
    (*pcVar2)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0xfcc);
    (*pcVar2)(pHVar1);
    goto LAB_0049f4aa;
  }
  if (((DAT_00581921 == 0) || (DAT_00581925 == 0)) ||
     (((DAT_00581919 == 0 || (DAT_0058191d == 0)) &&
      (((DAT_00581911 == 0 || (DAT_00581915 == 0)) && ((DAT_00581909 == 0 || (DAT_0058190d == 0)))))
      ))) {
    pHVar1 = GetDlgItem(param_1,0xfc7);
    (*pcVar2)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0xfcd);
    (*pcVar2)(pHVar1);
LAB_0049f55c:
    pHVar1 = GetDlgItem(param_1,0xfd4);
    (*pcVar2)(pHVar1);
  }
  else if ((((DAT_00581919 != 0) && (DAT_0058191d != 0)) ||
           ((DAT_00581911 != 0 && (DAT_00581915 != 0)))) ||
          ((DAT_00581909 != 0 && (DAT_0058190d != 0)))) {
    pHVar1 = GetDlgItem(param_1,0xfc7);
    (*pcVar2)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0xfcd);
    (*pcVar2)(pHVar1);
    goto LAB_0049f55c;
  }
  if (((DAT_00581929 != 0) && (DAT_0058192d != 0)) &&
     (((DAT_00581921 != 0 && (DAT_00581925 != 0)) ||
      ((((DAT_00581919 != 0 && (DAT_0058191d != 0)) || ((DAT_00581911 != 0 && (DAT_00581915 != 0))))
       || ((DAT_00581909 != 0 && (DAT_0058190d != 0)))))))) {
    if ((((DAT_00581921 == 0) || (DAT_00581925 == 0)) &&
        ((DAT_00581919 == 0 || (DAT_0058191d == 0)))) &&
       ((DAT_00581911 == 0 || (DAT_00581915 == 0)))) {
      if (DAT_00581909 == 0) {
        return;
      }
      if (DAT_0058190d == 0) {
        return;
      }
    }
    pHVar1 = GetDlgItem(param_1,0xfc8);
LAB_0049f65d:
    (*pcVar2)(pHVar1,uVar4);
    pHVar1 = GetDlgItem(param_1,0xfce);
    (*pcVar2)(pHVar1);
    pHVar1 = GetDlgItem(param_1,0xfd3);
    (*pcVar2)(pHVar1);
    return;
  }
  pHVar1 = GetDlgItem(param_1,0xfc8);
LAB_0049f699:
  (*pcVar2)(pHVar1,uVar4);
  pHVar1 = GetDlgItem(param_1,0xfce);
  (*pcVar2)(pHVar1);
  pHVar1 = GetDlgItem(param_1,0xfd3);
  (*pcVar2)(pHVar1);
  return;
}

