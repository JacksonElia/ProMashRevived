/* Address: 004385d0; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004385d0(HWND param_1,int param_2,HDC param_3)

{
  uint uVar1;
  float10 fVar2;
  int iVar3;
  float fVar4;
  LPCSTR lpString;
  char *pcVar5;
  
  if (param_2 == 0x110) {
    DAT_00514016 = 0;
    DAT_005134d4 = param_1;
    if (DAT_00517c90._1_1_ == '\0') {
      DAT_00514020 = DAT_00506dfc;
      fVar2 = thunk_FUN_004af0e0(DAT_0051b804);
      _DAT_00514024 = (float)fVar2;
    }
    else {
      _DAT_00514024 = DAT_0051b818;
      DAT_00514020 = DAT_00506e00;
    }
    if (DAT_0051875c == '\0') {
      pcVar5 = s___Per_Hour_004ffe08;
    }
    else if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar5 = s_L_Per_Hour_004ffdd8;
      }
      else {
        pcVar5 = s_hL_Per_Hour_004ffdc8;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar5 = s_Gal_Per_Hour_004ffdf8;
    }
    else {
      pcVar5 = s_bbl_Per_Hour_004ffde8;
    }
    SetDlgItemTextA(param_1,0x549,pcVar5);
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        SetDlgItemTextA(param_1,0x544,&DAT_004ffc94);
        SetDlgItemTextA(param_1,0x545,&DAT_004ffc94);
        lpString = &DAT_004ffc94;
      }
      else {
        SetDlgItemTextA(param_1,0x544,&DAT_004ffdbc);
        SetDlgItemTextA(param_1,0x545,&DAT_004ffdbc);
        lpString = &DAT_004ffdbc;
      }
    }
    else if (DAT_00502350 == '\0') {
      SetDlgItemTextA(param_1,0x544,&DAT_004ffdc4);
      SetDlgItemTextA(param_1,0x545,&DAT_004ffdc4);
      lpString = &DAT_004ffdc4;
    }
    else {
      SetDlgItemTextA(param_1,0x544,&DAT_004ffdc0);
      SetDlgItemTextA(param_1,0x545,&DAT_004ffdc0);
      lpString = &DAT_004ffdc0;
    }
    SetDlgItemTextA(param_1,0x54b,lpString);
    pcVar5 = s__0_1f_004ffc5c;
    fVar2 = thunk_FUN_00482be0(DAT_00514020);
    thunk_FUN_00452210(param_1,0x546,(float)fVar2,(byte *)pcVar5);
    thunk_FUN_00452210(param_1,0x547,_DAT_00514024 * 0.001 + 1.0,(byte *)s__0_3f_004ffca0);
    pcVar5 = s__0_2f_004ffc54;
    fVar4 = DAT_0059aa88;
    if (DAT_0051875c != '\0') {
      fVar2 = thunk_FUN_00482be0(DAT_0059aa88);
      fVar4 = (float)fVar2;
    }
    thunk_FUN_00452210(param_1,0x493,fVar4,(byte *)pcVar5);
    thunk_FUN_00452280(param_1,0x548,DAT_00506e08,&DAT_004ff0d0);
    if (DAT_0051875c == '\0') {
      DAT_00514018 = (1.0 / (1.0 - (float)DAT_00506e08 * 0.016666668 * DAT_0059aa88 * 0.01)) *
                     DAT_00514020;
    }
    else {
      DAT_00514018 = (float)DAT_00506e08 * 0.016666668 * DAT_0059aa88 + DAT_00514020;
    }
    pcVar5 = s__0_2f_004ffc54;
    _DAT_0051401c = (DAT_00514020 * _DAT_00514024) / DAT_00514018;
    fVar2 = thunk_FUN_00482be0(DAT_00514018);
    thunk_FUN_00452210(param_1,0x491,(float)fVar2,(byte *)pcVar5);
    thunk_FUN_00452210(param_1,0x496,_DAT_0051401c * 0.001 + 1.0,(byte *)s__0_3f_004ffca0);
    pcVar5 = s__0_2f_004ffc54;
    fVar2 = thunk_FUN_00442b90(_DAT_00514024 * 0.001 + 1.0);
    thunk_FUN_00452210(param_1,0x54a,(float)fVar2,(byte *)pcVar5);
    pcVar5 = s__0_2f_004ffc54;
    fVar2 = thunk_FUN_00442b90(_DAT_0051401c * 0.001 + 1.0);
    thunk_FUN_00452210(param_1,0x497,(float)fVar2,(byte *)pcVar5);
    DAT_00518794 = DAT_0059aa7c + DAT_0059aa70 + DAT_0059aa60;
    DAT_0059aa68 = DAT_0059aa60 - DAT_0059aa64;
    fVar2 = thunk_FUN_00466c90(0x59aa60);
    _DAT_0059aa78 = (float)fVar2;
    pcVar5 = s__0_2f_004ffc54;
    DAT_0050b948 = (float)((((float10)DAT_0059aa70 - fVar2) + (float10)DAT_0059aa68 +
                           (float10)DAT_0059aa7c) - (float10)DAT_0059aa80);
    _DAT_0050bd54 = (DAT_00514020 * _DAT_00514024) / DAT_0050b948;
    fVar2 = thunk_FUN_00482be0(DAT_0050b948);
    thunk_FUN_00452210(param_1,0x492,(float)fVar2,(byte *)pcVar5);
    thunk_FUN_00452210(param_1,0x498,_DAT_0050bd54 * 0.001 + 1.0,(byte *)s__0_3f_004ffca0);
    pcVar5 = s__0_2f_004ffc54;
    fVar2 = thunk_FUN_00442b90(_DAT_0050bd54 * 0.001 + 1.0);
    thunk_FUN_00452210(param_1,0x499,(float)fVar2,(byte *)pcVar5);
    DAT_00514016 = 1;
    return 1;
  }
  if (param_2 != 0x111) {
    if (param_2 != 0x133) {
      return 0;
    }
    SetTextColor(param_3,DAT_0050238c);
    SetBkColor(param_3,DAT_00502388);
    return DAT_00585908;
  }
  uVar1 = (uint)param_3 & 0xffff;
  if (uVar1 < 0x499) {
    if (uVar1 == 0x498) {
      if (DAT_00514016 == '\0') {
        return 0;
      }
      pcVar5 = s__0_3f_004ffca0;
      DAT_00514016 = 0;
      fVar4 = _DAT_0050bd54 * 0.001 + 1.0;
      iVar3 = 0x498;
    }
    else if (uVar1 < 0x493) {
      if (uVar1 == 0x492) {
        if (DAT_00514016 == '\0') {
          return 0;
        }
        pcVar5 = s__0_2f_004ffc54;
        DAT_00514016 = 0;
        fVar2 = thunk_FUN_00482be0(DAT_0050b948);
        iVar3 = 0x492;
        fVar4 = (float)fVar2;
      }
      else {
        if (uVar1 < 0x1a0) {
          if (uVar1 == 0x19f) {
            WinHelpA(param_1,&DAT_00584e80,1,0x2b66);
            return 0;
          }
          if (uVar1 != 2) {
            if (uVar1 != 0x19e) {
              return 0;
            }
            thunk_FUN_00437c40(param_1);
            return 0;
          }
          DAT_005134d4 = (HWND)0x0;
          EndDialog(param_1,0);
          return 0;
        }
        if (uVar1 != 0x491) {
          return 0;
        }
        if (DAT_00514016 == '\0') {
          return 0;
        }
        pcVar5 = s__0_2f_004ffc54;
        DAT_00514016 = 0;
        fVar2 = thunk_FUN_00482be0(DAT_00514018);
        iVar3 = 0x491;
        fVar4 = (float)fVar2;
      }
    }
    else if (uVar1 == 0x493) {
      if (DAT_00514016 == '\0') {
        return 0;
      }
      DAT_00514016 = 0;
      pcVar5 = s__0_2f_004ffc54;
      if (DAT_0051875c == '\0') {
        iVar3 = 0x493;
        fVar4 = DAT_0059aa88;
      }
      else {
        fVar2 = thunk_FUN_00482be0(DAT_0059aa88);
        fVar4 = (float)fVar2;
        iVar3 = 0x493;
      }
    }
    else if (uVar1 == 0x496) {
      if (DAT_00514016 == '\0') {
        return 0;
      }
      pcVar5 = s__0_3f_004ffca0;
      DAT_00514016 = 0;
      fVar4 = _DAT_0051401c * 0.001 + 1.0;
      iVar3 = 0x496;
    }
    else {
      if (uVar1 != 0x497) {
        return 0;
      }
      if (DAT_00514016 == '\0') {
        return 0;
      }
      pcVar5 = s__0_2f_004ffc54;
      DAT_00514016 = 0;
      fVar2 = thunk_FUN_00442b90(_DAT_0051401c * 0.001 + 1.0);
      iVar3 = 0x497;
      fVar4 = (float)fVar2;
    }
  }
  else if (uVar1 < 0x549) {
    if (uVar1 == 0x548) {
      if (DAT_00514016 == '\0') {
        return 0;
      }
      DAT_00514016 = 0;
      thunk_FUN_00452280(param_1,0x548,DAT_00506e08,&DAT_004ff0d0);
      DAT_00514016 = 1;
      return 0;
    }
    if (uVar1 == 0x499) {
      if (DAT_00514016 == '\0') {
        return 0;
      }
      pcVar5 = s__0_2f_004ffc54;
      DAT_00514016 = 0;
      fVar2 = thunk_FUN_00442b90(_DAT_0050bd54 * 0.001 + 1.0);
      fVar4 = (float)fVar2;
      iVar3 = 0x499;
    }
    else if (uVar1 == 0x546) {
      if (DAT_00514016 == '\0') {
        return 0;
      }
      pcVar5 = s__0_1f_004ffc5c;
      DAT_00514016 = 0;
      fVar2 = thunk_FUN_00482be0(DAT_00514020);
      fVar4 = (float)fVar2;
      iVar3 = 0x546;
    }
    else {
      if (uVar1 != 0x547) {
        return 0;
      }
      if (DAT_00514016 == '\0') {
        return 0;
      }
      pcVar5 = s__0_3f_004ffca0;
      DAT_00514016 = 0;
      fVar4 = _DAT_00514024 * 0.001 + 1.0;
      iVar3 = 0x547;
    }
  }
  else if (uVar1 == 0x54a) {
    if (DAT_00514016 == '\0') {
      return 0;
    }
    pcVar5 = s__0_2f_004ffc54;
    DAT_00514016 = 0;
    fVar2 = thunk_FUN_00442b90(_DAT_00514024 * 0.001 + 1.0);
    fVar4 = (float)fVar2;
    iVar3 = 0x54a;
  }
  else {
    if (uVar1 != 0x1b5a) {
      if (uVar1 != 0x274c) {
        return 0;
      }
      DAT_005134d4 = (HWND)0x0;
      EndDialog(param_1,1);
      return 0;
    }
    DAT_00514016 = 0;
    if (DAT_00517c90._1_1_ == '\0') {
      DAT_00514020 = DAT_00506dfc;
      fVar2 = thunk_FUN_004af0e0(DAT_0051b804);
      _DAT_00514024 = (float)fVar2;
    }
    else {
      _DAT_00514024 = DAT_0051b818;
      DAT_00514020 = DAT_00506e00;
    }
    if (DAT_0051875c == '\0') {
      pcVar5 = s___Per_Hour_004ffe08;
    }
    else if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar5 = s_L_Per_Hour_004ffdd8;
      }
      else {
        pcVar5 = s_hL_Per_Hour_004ffdc8;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar5 = s_Gal_Per_Hour_004ffdf8;
    }
    else {
      pcVar5 = s_bbl_Per_Hour_004ffde8;
    }
    SetDlgItemTextA(param_1,0x549,pcVar5);
    pcVar5 = s__0_1f_004ffc5c;
    fVar2 = thunk_FUN_00482be0(DAT_00514020);
    thunk_FUN_00452210(param_1,0x546,(float)fVar2,(byte *)pcVar5);
    thunk_FUN_00452210(param_1,0x547,_DAT_00514024 * 0.001 + 1.0,(byte *)s__0_3f_004ffca0);
    pcVar5 = s__0_2f_004ffc54;
    fVar4 = DAT_0059aa88;
    if (DAT_0051875c != '\0') {
      fVar2 = thunk_FUN_00482be0(DAT_0059aa88);
      fVar4 = (float)fVar2;
    }
    thunk_FUN_00452210(param_1,0x493,fVar4,(byte *)pcVar5);
    thunk_FUN_00452280(param_1,0x548,DAT_00506e08,&DAT_004ff0d0);
    if (DAT_0051875c == '\0') {
      DAT_00514018 = (1.0 / (1.0 - (float)DAT_00506e08 * 0.016666668 * DAT_0059aa88 * 0.01)) *
                     DAT_00514020;
    }
    else {
      DAT_00514018 = (float)DAT_00506e08 * 0.016666668 * DAT_0059aa88 + DAT_00514020;
    }
    pcVar5 = s__0_2f_004ffc54;
    _DAT_0051401c = (DAT_00514020 * _DAT_00514024) / DAT_00514018;
    fVar2 = thunk_FUN_00482be0(DAT_00514018);
    thunk_FUN_00452210(param_1,0x491,(float)fVar2,(byte *)pcVar5);
    thunk_FUN_00452210(param_1,0x496,_DAT_0051401c * 0.001 + 1.0,(byte *)s__0_3f_004ffca0);
    pcVar5 = s__0_2f_004ffc54;
    fVar2 = thunk_FUN_00442b90(_DAT_00514024 * 0.001 + 1.0);
    thunk_FUN_00452210(param_1,0x54a,(float)fVar2,(byte *)pcVar5);
    pcVar5 = s__0_2f_004ffc54;
    fVar2 = thunk_FUN_00442b90(_DAT_0051401c * 0.001 + 1.0);
    thunk_FUN_00452210(param_1,0x497,(float)fVar2,(byte *)pcVar5);
    DAT_00518794 = DAT_0059aa7c + DAT_0059aa70 + DAT_0059aa60;
    DAT_0059aa68 = DAT_0059aa60 - DAT_0059aa64;
    fVar2 = thunk_FUN_00466c90(0x59aa60);
    _DAT_0059aa78 = (float)fVar2;
    pcVar5 = s__0_2f_004ffc54;
    DAT_0050b948 = (float)((((float10)DAT_0059aa70 - fVar2) + (float10)DAT_0059aa68 +
                           (float10)DAT_0059aa7c) - (float10)DAT_0059aa80);
    _DAT_0050bd54 = (DAT_00514020 * _DAT_00514024) / DAT_0050b948;
    fVar2 = thunk_FUN_00482be0(DAT_0050b948);
    thunk_FUN_00452210(param_1,0x492,(float)fVar2,(byte *)pcVar5);
    thunk_FUN_00452210(param_1,0x498,_DAT_0050bd54 * 0.001 + 1.0,(byte *)s__0_3f_004ffca0);
    pcVar5 = s__0_2f_004ffc54;
    fVar2 = thunk_FUN_00442b90(_DAT_0050bd54 * 0.001 + 1.0);
    fVar4 = (float)fVar2;
    iVar3 = 0x499;
  }
  thunk_FUN_00452210(param_1,iVar3,fVar4,(byte *)pcVar5);
  DAT_00514016 = 1;
  return 0;
}

