/* Address: 00461200; Ghidra reconstructed reference code. */

undefined4 FUN_00461200(HWND param_1,undefined4 param_2,HDC param_3,HWND param_4)

{
  HWND pHVar1;
  uint uVar2;
  
  switch(param_2) {
  case 0x110:
    DAT_0051878d = 0;
    DAT_00516a5c = 0.0;
    DAT_00516d88 = 0.0;
    thunk_FUN_00452210(param_1,0x5e2,0,(byte *)s__0_2f_004ffc54);
    thunk_FUN_00452210(param_1,0x5db,DAT_00516a5c,(byte *)s__7_2f_00501dc8);
    DAT_0051878d = 1;
    return 1;
  case 0x111:
    uVar2 = (uint)param_3 & 0xffff;
    if (uVar2 < 0x5dc) {
      if (uVar2 != 0x5db) {
        if (uVar2 == 2) {
          DAT_0051878d = 0;
          EndDialog(param_1,0);
          return 0;
        }
        if (uVar2 != 0x19f) {
          return 0;
        }
        WinHelpA(param_1,&DAT_00584e80,1,0x2b00);
        return 0;
      }
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_0051878d == '\0') {
        return 0;
      }
      DAT_0051878d = 0;
      thunk_FUN_004522d0(param_1,0x5db,&DAT_00516a5c,0.0,5000.0,7);
      goto LAB_004613b1;
    }
    if (uVar2 != 0x5e2) {
      if (uVar2 != 0x274c) {
        return 0;
      }
      DAT_00518784 = DAT_00516d88;
      DAT_0051878d = 0;
      EndDialog(param_1,1);
      return 0;
    }
    if ((uint)param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_0051878d == '\0') {
      return 0;
    }
    DAT_0051878d = 0;
    break;
  default:
    goto switchD_0046121b_caseD_112;
  case 0x115:
    pHVar1 = GetDlgItem(param_1,0x5dc);
    if (param_4 != pHVar1) {
      return 0;
    }
    DAT_0051878d = 0;
    thunk_FUN_00451f50(param_1,0x5db,&DAT_00516a5c,0.0,5000.0,1.0,7,(int)param_3,
                       (byte *)s__7_2f_00501dc8);
LAB_004613b1:
    if (DAT_00516a5c < 0.0) {
      DAT_00516a5c = 0.0;
      thunk_FUN_00452210(param_1,0x5db,0,(byte *)s__7_2f_00501dc8);
    }
    DAT_00516d88 = DAT_00516a5c * 0.4;
    break;
  case 0x133:
    pHVar1 = GetDlgItem(param_1,0x5e2);
    if (param_4 == pHVar1) {
      SetTextColor(param_3,DAT_0050238c);
      SetBkColor(param_3,DAT_00502388);
      return DAT_00585908;
    }
    goto switchD_0046121b_caseD_112;
  }
  thunk_FUN_00452210(param_1,0x5e2,DAT_00516d88,(byte *)s__0_2f_004ffc54);
  DAT_0051878d = '\x01';
switchD_0046121b_caseD_112:
  return 0;
}

