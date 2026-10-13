/* Address: 00401393; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004ce740(void)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  
  DAT_00582a5c = 0;
  fVar2 = 10000.0;
  _DAT_00519278 = 0.0;
  _DAT_0051927c = 0.0;
  if (0 < DAT_0051c030) {
    DAT_00582a5c = DAT_0051c030 * 2;
    piVar3 = &DAT_00569800;
    iVar4 = DAT_0051c030;
    do {
      _DAT_00519278 = (float)piVar3[4] + _DAT_00519278 + (float)piVar3[3];
      iVar1 = *piVar3;
      if (_DAT_0051927c < (float)iVar1) {
        _DAT_0051927c = (float)iVar1;
      }
      if ((float)iVar1 < fVar2) {
        fVar2 = (float)iVar1;
      }
      iVar1 = piVar3[1];
      if (_DAT_0051927c < (float)iVar1) {
        _DAT_0051927c = (float)iVar1;
      }
      if ((float)iVar1 < fVar2) {
        fVar2 = (float)iVar1;
      }
      piVar3 = piVar3 + 0x49;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (_DAT_00519278 == 0.0) {
    _DAT_00519280 = 0.0;
  }
  else {
    _DAT_00519280 = _DAT_00582a6c / _DAT_00519278;
  }
  _DAT_0051927c = _DAT_0051927c + 10.0;
  _DAT_00506264 = fVar2 - 10.0;
  _DAT_00519284 = _DAT_00582a70 / (_DAT_0051927c - (fVar2 - 10.0));
  return;
}

