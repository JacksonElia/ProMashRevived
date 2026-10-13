/* Address: 00401a0a; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0049a2a0(void)

{
  float fVar1;
  float fVar2;
  
  DAT_00582a5c = 0;
  fVar1 = 10000.0;
  _DAT_00519278 = 0.0;
  _DAT_0051927c = 0.0;
  if ((ram0x00581901 != 0) && (ram0x00581905 != 0)) {
    _DAT_00519278 = (float)ram0x00581905;
    DAT_00582a5c = 1;
    fVar2 = (float)ram0x00581901;
    if (0.0 < fVar2) {
      _DAT_0051927c = fVar2;
    }
    if (fVar2 < 10000.0) {
      fVar1 = fVar2;
    }
  }
  if ((char)DAT_00581900 != '\x02') {
    if ((DAT_00581909 != 0) && (DAT_0058190d != 0)) {
      DAT_00582a5c = DAT_00582a5c + 1;
      _DAT_00519278 = (float)DAT_0058190d + _DAT_00519278;
      fVar2 = (float)DAT_00581909;
      if (_DAT_0051927c < fVar2) {
        _DAT_0051927c = fVar2;
      }
      if (fVar2 < fVar1) {
        fVar1 = fVar2;
      }
    }
    if ((DAT_00581911 != 0) && (DAT_00581915 != 0)) {
      DAT_00582a5c = DAT_00582a5c + 1;
      _DAT_00519278 = (float)DAT_00581915 + _DAT_00519278;
      fVar2 = (float)DAT_00581911;
      if (_DAT_0051927c < fVar2) {
        _DAT_0051927c = fVar2;
      }
      if (fVar2 < fVar1) {
        fVar1 = fVar2;
      }
    }
    if ((DAT_00581919 != 0) && (DAT_0058191d != 0)) {
      DAT_00582a5c = DAT_00582a5c + 1;
      _DAT_00519278 = (float)DAT_0058191d + _DAT_00519278;
      fVar2 = (float)DAT_00581919;
      if (_DAT_0051927c < fVar2) {
        _DAT_0051927c = fVar2;
      }
      if (fVar2 < fVar1) {
        fVar1 = fVar2;
      }
    }
  }
  if ((DAT_00581921 != 0) && (DAT_00581925 != 0)) {
    DAT_00582a5c = DAT_00582a5c + 1;
    _DAT_00519278 = (float)DAT_00581925 + _DAT_00519278;
    fVar2 = (float)DAT_00581921;
    if (_DAT_0051927c < fVar2) {
      _DAT_0051927c = fVar2;
    }
    if (fVar2 < fVar1) {
      fVar1 = fVar2;
    }
  }
  if ((DAT_00581929 != 0) && (DAT_0058192d != 0)) {
    DAT_00582a5c = DAT_00582a5c + 1;
    _DAT_00519278 = (float)DAT_0058192d + _DAT_00519278;
    fVar2 = (float)DAT_00581929;
    if (_DAT_0051927c < fVar2) {
      _DAT_0051927c = fVar2;
    }
    if (fVar2 < fVar1) {
      fVar1 = fVar2;
    }
  }
  if ((DAT_00581931 != 0) && (DAT_00581935 != 0)) {
    DAT_00582a5c = DAT_00582a5c + 1;
    _DAT_00519278 = (float)DAT_00581935 + _DAT_00519278;
    fVar2 = (float)DAT_00581931;
    if (_DAT_0051927c < fVar2) {
      _DAT_0051927c = fVar2;
    }
    if (fVar2 < fVar1) {
      fVar1 = fVar2;
    }
  }
  if (_DAT_00519278 == 0.0) {
    _DAT_00519280 = 0.0;
  }
  else {
    _DAT_00519280 = _DAT_00582a6c / _DAT_00519278;
  }
  _DAT_0051927c = _DAT_0051927c + 10.0;
  _DAT_00506264 = fVar1 - 10.0;
  _DAT_00519284 = _DAT_00582a70 / (_DAT_0051927c - (fVar1 - 10.0));
  return;
}

