/* Address: 00460b70; Ghidra reconstructed reference code. */

undefined4 FUN_00460b70(HWND param_1,undefined4 param_2,HDC param_3,HWND param_4)

{
  HWND pHVar1;
  uint uVar2;
  float10 fVar3;
  int iVar4;
  undefined4 uVar5;
  
  switch(param_2) {
  case 0x110:
    DAT_0051878c = 0;
    DAT_00516ddc = DAT_00518780;
    DAT_00516a60 = 0.0;
    fVar3 = thunk_FUN_00460a90(DAT_00518780,0.0,(float *)&DAT_00516f38,(float *)&DAT_00516ef8,
                               (float *)&DAT_005175e4);
    DAT_00515c8c = (float)fVar3;
    thunk_FUN_00452210(param_1,0x5e3,DAT_00516ef8,(byte *)s__0_2f_004ffc54);
    thunk_FUN_00452210(param_1,0x5db,DAT_00516a60,(byte *)s__7_2f_00501dc8);
    thunk_FUN_00452210(param_1,0x5e0,DAT_00516ddc,(byte *)s__7_2f_00501dc8);
    DAT_0051878c = 1;
    return 1;
  case 0x111:
    uVar2 = (uint)param_3 & 0xffff;
    if (0x5e0 < uVar2) {
      if (uVar2 != 0x5e3) {
        if (uVar2 != 0x274c) {
          return 0;
        }
        DAT_00518780 = DAT_00516ddc;
        DAT_0051877c = DAT_00515c8c;
        DAT_0051878c = 0;
        EndDialog(param_1,1);
        return 0;
      }
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_0051878c == '\0') {
        return 0;
      }
      DAT_0051878c = 0;
      thunk_FUN_00452210(param_1,0x5e3,DAT_00516ef8,(byte *)s__0_2f_004ffc54);
      DAT_0051878c = 1;
      return 0;
    }
    if (uVar2 == 0x5e0) {
      if ((uint)param_3 >> 0x10 != 0x400) {
        return 0;
      }
      if (DAT_0051878c == '\0') {
        return 0;
      }
      DAT_0051878c = 0;
      thunk_FUN_004522d0(param_1,0x5e0,&DAT_00516ddc,4.0,12.0,7);
      if (DAT_00516ddc < 4.0) {
        DAT_00516ddc = 4.0;
        thunk_FUN_00452210(param_1,0x5e0,0x40800000,(byte *)s__7_2f_00501dc8);
      }
      fVar3 = thunk_FUN_00460a90(DAT_00516ddc,DAT_00516a60,(float *)&DAT_00516f38,
                                 (float *)&DAT_00516ef8,(float *)&DAT_005175e4);
      DAT_00515c8c = (float)fVar3;
      thunk_FUN_00452210(param_1,0x5e3,DAT_00516ef8,(byte *)s__0_2f_004ffc54);
      DAT_0051878c = 1;
      return 0;
    }
    if (uVar2 == 2) {
      DAT_0051878c = 0;
      EndDialog(param_1,0);
      return 0;
    }
    if (uVar2 == 0x19f) {
      WinHelpA(param_1,&DAT_00584e80,1,0x2afd);
      return 0;
    }
    if (uVar2 != 0x5db) {
      return 0;
    }
    if ((uint)param_3 >> 0x10 != 0x400) {
      return 0;
    }
    if (DAT_0051878c == '\0') {
      return 0;
    }
    DAT_0051878c = 0;
    thunk_FUN_004522d0(param_1,0x5db,&DAT_00516a60,0.0,5000.0,7);
    if (0.0 <= DAT_00516a60) goto LAB_00460e84;
    uVar5 = 0;
    DAT_00516a60 = 0.0;
    iVar4 = 0x5db;
    break;
  default:
    return 0;
  case 0x115:
    pHVar1 = GetDlgItem(param_1,0x5dc);
    if (param_4 == pHVar1) {
      DAT_0051878c = 0;
      thunk_FUN_00451f50(param_1,0x5db,&DAT_00516a60,0.0,5000.0,1.0,7,(int)param_3,
                         (byte *)s__7_2f_00501dc8);
      if (DAT_00516a60 < 0.0) {
        DAT_00516a60 = 0.0;
        thunk_FUN_00452210(param_1,0x5db,0,(byte *)s__7_2f_00501dc8);
      }
      fVar3 = thunk_FUN_00460a90(DAT_00516ddc,DAT_00516a60,(float *)&DAT_00516f38,
                                 (float *)&DAT_00516ef8,(float *)&DAT_005175e4);
      DAT_00515c8c = (float)fVar3;
      thunk_FUN_00452210(param_1,0x5e3,DAT_00516ef8,(byte *)s__0_2f_004ffc54);
      DAT_0051878c = '\x01';
    }
    pHVar1 = GetDlgItem(param_1,0x71d);
    if (param_4 != pHVar1) {
      return 0;
    }
    DAT_0051878c = 0;
    thunk_FUN_00451f50(param_1,0x5e0,&DAT_00516ddc,4.0,12.0,0.25,7,(int)param_3,
                       (byte *)s__7_2f_00501dc8);
    if (4.0 <= DAT_00516ddc) goto LAB_00460e84;
    uVar5 = 0x40800000;
    DAT_00516ddc = 4.0;
    iVar4 = 0x5e0;
    break;
  case 0x133:
    pHVar1 = GetDlgItem(param_1,0x5e3);
    if (param_4 != pHVar1) {
      return 0;
    }
    SetTextColor(param_3,DAT_0050238c);
    SetBkColor(param_3,DAT_00502388);
    return DAT_00585908;
  }
  thunk_FUN_00452210(param_1,iVar4,uVar5,(byte *)s__7_2f_00501dc8);
LAB_00460e84:
  fVar3 = thunk_FUN_00460a90(DAT_00516ddc,DAT_00516a60,(float *)&DAT_00516f38,(float *)&DAT_00516ef8
                             ,(float *)&DAT_005175e4);
  DAT_00515c8c = (float)fVar3;
  thunk_FUN_00452210(param_1,0x5e3,DAT_00516ef8,(byte *)s__0_2f_004ffc54);
  DAT_0051878c = 1;
  return 0;
}

