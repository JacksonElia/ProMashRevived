/* Address: 004abda0; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004abda0(HWND param_1,int param_2,HDC param_3)

{
  uint uVar1;
  float10 fVar2;
  int iVar3;
  float fVar4;
  char *pcVar5;
  
  if (param_2 == 0x110) {
    DAT_0051b822 = 0;
    if (DAT_00517c90._1_1_ == '\0') {
      DAT_0051b82c = DAT_00506dfc;
      fVar2 = thunk_FUN_004af0e0(DAT_0051b804);
      _DAT_0051b830 = (float)fVar2;
    }
    else {
      _DAT_0051b830 = DAT_0051b818;
      DAT_0051b82c = DAT_00506e00;
    }
    if (DAT_0051875c == '\0') {
      pcVar5 = s___Per_Hour_004ffe08;
    }
    else if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar5 = s_L_Per_Hour_004ffdd8;
      }
      else {
        pcVar5 = s_hl_Per_Hour_00506fb4;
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
        fVar4 = DAT_0051b82c * 3.7853;
      }
      else {
        SetDlgItemTextA(param_1,0x544,&DAT_00505360);
        SetDlgItemTextA(param_1,0x545,&DAT_00505360);
        fVar4 = DAT_0051b82c * 0.037853;
      }
    }
    else if (DAT_00502350 == '\0') {
      SetDlgItemTextA(param_1,0x544,&DAT_004ffdc4);
      SetDlgItemTextA(param_1,0x545,&DAT_004ffdc4);
      fVar4 = DAT_0051b82c;
    }
    else {
      SetDlgItemTextA(param_1,0x544,&DAT_004ffdc0);
      SetDlgItemTextA(param_1,0x545,&DAT_004ffdc0);
      fVar4 = DAT_0051b82c * 0.032258064;
    }
    thunk_FUN_00452210(param_1,0x546,fVar4,(byte *)s__0_1f_004ffc5c);
    thunk_FUN_00452210(param_1,0x547,_DAT_0051b830 * 0.001 + 1.0,(byte *)s__0_3f_004ffca0);
    thunk_FUN_00452280(param_1,0x548,DAT_00506e08,&DAT_004ff0d0);
    pcVar5 = s__0_2f_004ffc54;
    if (DAT_0051875c == '\0') {
      thunk_FUN_00452210(param_1,0x493,DAT_00584528,(byte *)s__0_2f_004ffc54);
      DAT_0051b824 = (1.0 / (1.0 - (float)DAT_00506e08 * 0.016666668 * DAT_00584528 * 0.01)) *
                     DAT_0051b82c;
    }
    else {
      fVar2 = thunk_FUN_00482be0(DAT_00584528);
      thunk_FUN_00452210(param_1,0x493,(float)fVar2,(byte *)pcVar5);
      DAT_0051b824 = (float)DAT_00506e08 * 0.016666668 * DAT_00584528 + DAT_0051b82c;
    }
    pcVar5 = s__0_2f_004ffc54;
    _DAT_0051b828 = (DAT_0051b82c * _DAT_0051b830) / DAT_0051b824;
    fVar2 = thunk_FUN_00482be0(DAT_0051b824);
    thunk_FUN_00452210(param_1,0x491,(float)fVar2,(byte *)pcVar5);
    thunk_FUN_00452210(param_1,0x496,_DAT_0051b828 * 0.001 + 1.0,(byte *)s__0_3f_004ffca0);
    pcVar5 = s__0_2f_004ffc54;
    fVar2 = thunk_FUN_00442b90(_DAT_0051b830 * 0.001 + 1.0);
    thunk_FUN_00452210(param_1,0x54a,(float)fVar2,(byte *)pcVar5);
    pcVar5 = s__0_2f_004ffc54;
    fVar2 = thunk_FUN_00442b90(_DAT_0051b828 * 0.001 + 1.0);
    thunk_FUN_00452210(param_1,0x497,(float)fVar2,(byte *)pcVar5);
    DAT_0051b822 = 1;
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
  if (uVar1 < 0x498) {
    if (uVar1 == 0x497) {
      if (DAT_0051b822 == '\0') {
        return 0;
      }
      pcVar5 = s__0_2f_004ffc54;
      DAT_0051b822 = 0;
      fVar2 = thunk_FUN_00442b90(_DAT_0051b828 * 0.001 + 1.0);
      fVar4 = (float)fVar2;
      iVar3 = 0x497;
    }
    else if (uVar1 < 0x492) {
      if (uVar1 != 0x491) {
        if (uVar1 == 2) {
          EndDialog(param_1,0);
          return 0;
        }
        if (uVar1 != 0x19e) {
          if (uVar1 != 0x19f) {
            return 0;
          }
          WinHelpA(param_1,&DAT_00584e80,1,0x232c);
          return 0;
        }
        thunk_FUN_004ab800(param_1);
        return 0;
      }
      if (DAT_0051b822 == '\0') {
        return 0;
      }
      pcVar5 = s__0_2f_004ffc54;
      DAT_0051b822 = 0;
      fVar2 = thunk_FUN_00482be0(DAT_0051b824);
      iVar3 = 0x491;
      fVar4 = (float)fVar2;
    }
    else if (uVar1 == 0x493) {
      if (DAT_0051b822 == '\0') {
        return 0;
      }
      pcVar5 = s__0_2f_004ffc54;
      iVar3 = 0x493;
      DAT_0051b822 = 0;
      fVar4 = DAT_00584528;
    }
    else {
      if (uVar1 != 0x496) {
        return 0;
      }
      if (DAT_0051b822 == '\0') {
        return 0;
      }
      pcVar5 = s__0_3f_004ffca0;
      DAT_0051b822 = 0;
      iVar3 = 0x496;
      fVar4 = _DAT_0051b828 * 0.001 + 1.0;
    }
  }
  else if (uVar1 < 0x549) {
    if (uVar1 == 0x548) {
      if (DAT_0051b822 == '\0') {
        return 0;
      }
      DAT_0051b822 = 0;
      thunk_FUN_00452280(param_1,0x548,DAT_00506e08,&DAT_004ff0d0);
      DAT_0051b822 = 1;
      return 0;
    }
    if (uVar1 == 0x546) {
      if (DAT_0051b822 == '\0') {
        return 0;
      }
      pcVar5 = s__0_1f_004ffc5c;
      DAT_0051b822 = 0;
      fVar2 = thunk_FUN_00482be0(DAT_0051b82c);
      fVar4 = (float)fVar2;
      iVar3 = 0x546;
    }
    else {
      if (uVar1 != 0x547) {
        return 0;
      }
      if (DAT_0051b822 == '\0') {
        return 0;
      }
      pcVar5 = s__0_3f_004ffca0;
      DAT_0051b822 = 0;
      fVar4 = _DAT_0051b830 * 0.001 + 1.0;
      iVar3 = 0x547;
    }
  }
  else {
    if (uVar1 != 0x54a) {
      if (uVar1 != 0x274c) {
        return 0;
      }
      EndDialog(param_1,1);
      return 0;
    }
    if (DAT_0051b822 == '\0') {
      return 0;
    }
    pcVar5 = s__0_2f_004ffc54;
    DAT_0051b822 = 0;
    fVar2 = thunk_FUN_00442b90(_DAT_0051b830 * 0.001 + 1.0);
    fVar4 = (float)fVar2;
    iVar3 = 0x54a;
  }
  thunk_FUN_00452210(param_1,iVar3,fVar4,(byte *)pcVar5);
  DAT_0051b822 = 1;
  return 0;
}

