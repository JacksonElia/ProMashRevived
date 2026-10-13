/* Address: 00401843; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004798f0(void)

{
  float fVar1;
  float fVar2;
  
  if (DAT_00502370 <= 0.0) {
    DAT_00502370 = 1.0;
  }
  if (DAT_0050236c <= 0.0) {
    DAT_0050236c = 1.0;
  }
  DAT_005187d8 = DAT_0050236c / DAT_00502370;
  _DAT_005869f0 = (DAT_00502454 - 1.0) * DAT_005187d8 + 1.0;
  if (1.05 < _DAT_005869f0) {
    DAT_005187e0 = (_DAT_005869f0 - 1.05) * 5.0 + 1.0;
  }
  else {
    DAT_005187e0 = 1.0;
  }
  _DAT_005187dc = DAT_00502458 * DAT_005187d8 * 0.0038461538 + 1.0;
  if (DAT_005187ec == 0) {
    DAT_005187e4 = 1.0;
  }
  else {
    DAT_005187e4 = (float)(int)DAT_005187ec * 0.0018181818 * 0.02 + 1.0;
  }
  _DAT_00502448 = 1.01;
  if (DAT_005187f8 == 0) {
    _DAT_00502448 = 1.0;
  }
  _DAT_0050244c = 1.02;
  if (DAT_005187fa == 0) {
    _DAT_0050244c = 1.0;
  }
  _DAT_005187e8 = _DAT_0050244c * _DAT_00502448 * DAT_005187e4 * DAT_005187e0;
  fVar1 = _DAT_00502460;
  if ((((((5 < DAT_0050245c) && (fVar1 = _DAT_00502464, 10 < DAT_0050245c)) &&
        (fVar1 = _DAT_00502468, 0xf < DAT_0050245c)) &&
       ((fVar1 = _DAT_0050246c, 0x14 < DAT_0050245c && (fVar1 = _DAT_00502470, 0x19 < DAT_0050245c))
       )) && ((fVar1 = _DAT_00502474, 0x1e < DAT_0050245c &&
              ((fVar1 = _DAT_00502478, 0x23 < DAT_0050245c &&
               (fVar1 = _DAT_0050247c, 0x28 < DAT_0050245c)))))) &&
     ((fVar1 = _DAT_00502480, 0x2d < DAT_0050245c &&
      ((((fVar1 = _DAT_00502484, 0x32 < DAT_0050245c && (fVar1 = _DAT_00502488, 0x3c < DAT_0050245c)
         ) && (fVar1 = _DAT_0050248c, 0x46 < DAT_0050245c)) &&
       (fVar1 = _DAT_00502494, DAT_0050245c < 0x51)))))) {
    fVar1 = _DAT_00502490;
  }
  if ((DAT_00502664 != '\0') &&
     ((fVar2 = _DAT_00502668, DAT_00518887 == '\x01' ||
      (fVar2 = _DAT_0050266c, DAT_00518887 == '\x02')))) {
    fVar1 = fVar2 * fVar1 + fVar1;
  }
  DAT_00502450 = fVar1 * 0.01 * _DAT_0050235c;
  if ((DAT_00518804 != '\0') && (DAT_00506df2 != 0)) {
    DAT_00502450 = (float)(int)DAT_00506df2 * 0.01 * DAT_00502450 + DAT_00502450;
  }
  if (DAT_00502450 != 0.0) {
    DAT_005187f0 = (_DAT_005187e8 * DAT_00502458 * DAT_0050236c) /
                   (DAT_00502450 * 100.0 * DAT_00585b8c * 0.749);
  }
  return;
}

