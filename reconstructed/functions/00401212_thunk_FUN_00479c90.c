/* Address: 00401212; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00479c90(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  DAT_005187d8 = DAT_0050236c / DAT_00502370;
  DAT_005187e4 = 0;
  _DAT_005187dc = 0;
  if ((DAT_005187d8 != 1.0) || (1.05 < DAT_00502454)) {
    _DAT_005869f0 = (DAT_00502454 - 1.0) * 1000.0 * DAT_005187d8 * 0.001 + 1.0;
  }
  else {
    _DAT_005869f0 = DAT_00502454;
  }
  if (1.05 < _DAT_005869f0) {
    fVar1 = ((_DAT_005869f0 - 1.0) - 0.05) * 5.0;
  }
  else {
    fVar1 = 0.0;
  }
  fVar2 = _DAT_005024b0;
  if ((((((0 < DAT_0050245c) && (fVar2 = _DAT_005024b4, 5 < DAT_0050245c)) &&
        (fVar2 = _DAT_005024b8, 10 < DAT_0050245c)) &&
       ((fVar2 = _DAT_005024bc, 0xf < DAT_0050245c && (fVar2 = _DAT_005024c0, 0x14 < DAT_0050245c)))
       ) && ((fVar2 = _DAT_005024c4, 0x19 < DAT_0050245c &&
             ((fVar2 = _DAT_005024c8, 0x1e < DAT_0050245c &&
              (fVar2 = _DAT_005024cc, 0x23 < DAT_0050245c)))))) &&
     ((fVar2 = _DAT_005024d0, 0x28 < DAT_0050245c &&
      ((((fVar2 = _DAT_005024d4, 0x2d < DAT_0050245c && (fVar2 = _DAT_005024d8, 0x32 < DAT_0050245c)
         ) && (fVar2 = _DAT_005024dc, 0x3c < DAT_0050245c)) &&
       ((fVar2 = _DAT_005024e0, 0x46 < DAT_0050245c && (fVar2 = _DAT_005024e8, DAT_0050245c < 0x51))
       )))))) {
    fVar2 = _DAT_005024e4;
  }
  if ((DAT_00502664 != '\0') &&
     ((fVar3 = _DAT_00502668, DAT_00518887 == '\x01' ||
      (fVar3 = _DAT_0050266c, DAT_00518887 == '\x02')))) {
    fVar2 = fVar3 * fVar2 + fVar2;
  }
  DAT_00502450 = _DAT_0050235c * fVar2;
  if ((DAT_00518804 != '\0') && (DAT_00506df2 != 0)) {
    DAT_00502450 = (float)(int)DAT_00506df2 * 0.01 * DAT_00502450 + DAT_00502450;
  }
  DAT_005187e0 = fVar1 + 1.0;
  if (DAT_00502450 != 0.0) {
    DAT_005187f0 = (DAT_00502458 * DAT_0050236c * (fVar1 + 1.0)) /
                   (DAT_00585b8c * 0.01 * DAT_00502450 * 7462.0);
  }
  return;
}

