/* Address: 004015e6; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_004b02b0(undefined4 param_1,int param_2,int param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  
  DAT_005187d8 = DAT_00506e00 / DAT_00506dfc;
  _DAT_005869f0 = (param_4 - 1.0) * DAT_005187d8 + 1.0;
  if (1.05 < _DAT_005869f0) {
    DAT_005187e0 = (_DAT_005869f0 - 1.05) * 5.0 + 1.0;
  }
  else {
    DAT_005187e0 = 1.0;
  }
  _DAT_005187dc = (float)DAT_00506e0c * DAT_005187d8 * 0.0038461538 + 1.0;
  if (param_3 == 0) {
    DAT_005187e4 = 1.0;
  }
  else {
    DAT_005187e4 = (float)param_3 * 0.0018181818 * 0.02 + 1.0;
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
  iVar1 = DAT_0057c44c + param_2 * 0x27b;
  iVar5 = (int)*(short *)(iVar1 + 0x275);
  if (DAT_00506e08 < *(short *)(iVar1 + 0x275)) {
    iVar5 = DAT_00506e08;
  }
  fVar2 = _DAT_00502460;
  if ((((((5 < iVar5) && (fVar2 = _DAT_00502464, 10 < iVar5)) &&
        (fVar2 = _DAT_00502468, 0xf < iVar5)) &&
       ((fVar2 = _DAT_0050246c, 0x14 < iVar5 && (fVar2 = _DAT_00502470, 0x19 < iVar5)))) &&
      ((fVar2 = _DAT_00502474, 0x1e < iVar5 &&
       ((fVar2 = _DAT_00502478, 0x23 < iVar5 && (fVar2 = _DAT_0050247c, 0x28 < iVar5)))))) &&
     ((fVar2 = _DAT_00502480, 0x2d < iVar5 &&
      ((((fVar2 = _DAT_00502484, 0x32 < iVar5 && (fVar2 = _DAT_00502488, 0x3c < iVar5)) &&
        (fVar2 = _DAT_0050248c, 0x46 < iVar5)) && (fVar2 = _DAT_00502494, iVar5 < 0x51)))))) {
    fVar2 = _DAT_00502490;
  }
  if ((DAT_00502664 != '\0') &&
     ((bVar4 = *(byte *)(iVar1 + 0x51) & 0xf0, fVar3 = _DAT_00502668, bVar4 == 0x10 ||
      (fVar3 = _DAT_0050266c, bVar4 == 0x20)))) {
    fVar2 = fVar3 * fVar2 + fVar2;
  }
  DAT_00502450 = _DAT_0050235c * fVar2;
  if ((DAT_00506e08 < *(short *)(iVar1 + 0x275)) && (DAT_00506df2 != 0)) {
    DAT_00502450 = (float)(int)DAT_00506df2 * 0.01 * DAT_00502450 + DAT_00502450;
  }
  if (DAT_00502450 == 0.0) {
    *(undefined4 *)(iVar1 + 0x277) = 0;
    return;
  }
  *(float *)(iVar1 + 0x277) =
       (*(float *)(iVar1 + 0x271) * *(float *)(iVar1 + 0x26c) * DAT_00502450 * 0.749) /
       (_DAT_005187e8 * DAT_00506e00);
  return;
}

