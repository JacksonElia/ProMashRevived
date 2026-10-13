/* Address: 004017f8; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_004b0620(undefined4 param_1,int param_2,undefined4 param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  
  DAT_005187d8 = DAT_00506e00 / DAT_00506dfc;
  if ((DAT_005187d8 != 1.0) || (1.05 < param_4)) {
    _DAT_005869f0 = (param_4 - 1.0) * 1000.0 * DAT_005187d8 * 0.001 + 1.0;
  }
  else {
    _DAT_005869f0 = param_4;
  }
  if (1.05 < _DAT_005869f0) {
    DAT_005187e0 = ((_DAT_005869f0 - 1.0) - 0.05) * 5.0;
  }
  else {
    DAT_005187e0 = 0.0;
  }
  iVar1 = DAT_0057c44c + param_2 * 0x27b;
  iVar5 = (int)*(short *)(iVar1 + 0x275);
  if (DAT_00506e08 < *(short *)(iVar1 + 0x275)) {
    iVar5 = DAT_00506e08;
  }
  fVar2 = _DAT_005024b0;
  if ((((((0 < iVar5) && (fVar2 = _DAT_005024b4, 5 < iVar5)) && (fVar2 = _DAT_005024b8, 10 < iVar5))
       && ((fVar2 = _DAT_005024bc, 0xf < iVar5 && (fVar2 = _DAT_005024c0, 0x14 < iVar5)))) &&
      ((fVar2 = _DAT_005024c4, 0x19 < iVar5 &&
       ((fVar2 = _DAT_005024c8, 0x1e < iVar5 && (fVar2 = _DAT_005024cc, 0x23 < iVar5)))))) &&
     ((fVar2 = _DAT_005024d0, 0x28 < iVar5 &&
      ((((fVar2 = _DAT_005024d4, 0x2d < iVar5 && (fVar2 = _DAT_005024d8, 0x32 < iVar5)) &&
        (fVar2 = _DAT_005024dc, 0x3c < iVar5)) &&
       ((fVar2 = _DAT_005024e0, 0x46 < iVar5 && (fVar2 = _DAT_005024e8, iVar5 < 0x51)))))))) {
    fVar2 = _DAT_005024e4;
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
       (DAT_00502450 * *(float *)(iVar1 + 0x271) * *(float *)(iVar1 + 0x26c) * 0.01 * 7462.0) /
       ((DAT_005187e0 + 1.0) * DAT_00506e00);
  return;
}

