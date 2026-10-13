/* Address: 004010b9; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00479f80(void)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  
  DAT_005187e4 = 0;
  _DAT_005187dc = 0;
  DAT_005187d8 = 0;
  fVar2 = (float10)FUN_004e2000();
  DAT_005187e0 = (float)(fVar2 * (float10)1.65);
  fVar3 = (float10)1.4426950408889634 * (float10)(int)DAT_0050245c * (float10)-0.04;
  fVar2 = ROUND(fVar3);
  fVar3 = (float10)f2xm1(fVar3 - fVar2);
  fVar2 = (float10)fscale((float10)1 + fVar3,fVar2);
  fVar2 = (((float10)1.0 - fVar2) / (float10)_DAT_00502500) * (float10)DAT_005187e0;
  if ((DAT_00502664 != '\0') &&
     ((fVar1 = _DAT_00502668, DAT_00518887 == '\x01' ||
      (fVar1 = _DAT_0050266c, DAT_00518887 == '\x02')))) {
    fVar2 = (float10)fVar1 * fVar2 + fVar2;
  }
  DAT_00502450 = (float)((float10)_DAT_0050235c * fVar2);
  if ((DAT_00518804 != '\0') && (DAT_00506df2 != 0)) {
    DAT_00502450 = (float)(int)DAT_00506df2 * 0.01 * DAT_00502450 + DAT_00502450;
  }
  fVar1 = DAT_00585b8c * 0.01 * 7490.0 * DAT_00502450;
  if (fVar1 == 0.0) {
    DAT_005187f0 = 0.0;
    return;
  }
  DAT_005187f0 = (_DAT_00502658 * DAT_0050236c * DAT_00502458) / fVar1;
  return;
}

