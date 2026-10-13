/* Address: 0040183e; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004c7bb0(void)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  
  _DAT_00576c8c = 0;
  fVar2 = 10000.0;
  _DAT_00573360 = 0.0;
  _DAT_0056f7f0 = 0.0;
  if (0 < DAT_0051bfec) {
    _DAT_00576c8c = DAT_0051bfec * 2;
    piVar3 = &DAT_0056fa40;
    iVar4 = DAT_0051bfec;
    do {
      _DAT_00573360 = (float)piVar3[4] + _DAT_00573360 + (float)piVar3[3];
      iVar1 = *piVar3;
      if (_DAT_0056f7f0 < (float)iVar1) {
        _DAT_0056f7f0 = (float)iVar1;
      }
      if ((float)iVar1 < fVar2) {
        fVar2 = (float)iVar1;
      }
      iVar1 = piVar3[1];
      if (_DAT_0056f7f0 < (float)iVar1) {
        _DAT_0056f7f0 = (float)iVar1;
      }
      if ((float)iVar1 < fVar2) {
        fVar2 = (float)iVar1;
      }
      piVar3 = piVar3 + 0x49;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (_DAT_00573360 == 0.0) {
    DAT_0056f924 = 0.0;
  }
  else {
    DAT_0056f924 = _DAT_0056f80c / _DAT_00573360;
  }
  _DAT_0056f7f0 = _DAT_0056f7f0 + 10.0;
  _DAT_0056f800 = fVar2 - 10.0;
  _DAT_0056f7f4 = _DAT_0056f810 / (_DAT_0056f7f0 - (fVar2 - 10.0));
  return;
}

