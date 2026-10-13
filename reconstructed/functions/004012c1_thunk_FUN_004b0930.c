/* Address: 004012c1; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_004b0930(undefined4 param_1,int param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  
  iVar4 = DAT_0057c44c;
  iVar3 = DAT_00506e08;
  iVar1 = param_2 * 0x27b;
  iVar6 = (int)*(short *)(iVar1 + 0x275 + DAT_0057c44c);
  if (DAT_00506e08 < iVar6) {
    iVar6 = DAT_00506e08;
  }
  fVar7 = (float10)FUN_004e2000();
  DAT_005187e0 = (float)(fVar7 * (float10)1.65);
  fVar8 = (float10)1.4426950408889634 * (float10)iVar6 * (float10)-0.04;
  fVar7 = ROUND(fVar8);
  fVar8 = (float10)f2xm1(fVar8 - fVar7);
  fVar7 = (float10)fscale((float10)1 + fVar8,fVar7);
  fVar7 = (((float10)1.0 - fVar7) / (float10)_DAT_00502500) * (float10)DAT_005187e0;
  if ((DAT_00502664 != '\0') &&
     ((bVar5 = *(byte *)(iVar1 + 0x51 + iVar4) & 0xf0, fVar2 = _DAT_00502668, bVar5 == 0x10 ||
      (fVar2 = _DAT_0050266c, bVar5 == 0x20)))) {
    fVar7 = (float10)fVar2 * fVar7 + fVar7;
  }
  DAT_00502450 = (float)((float10)_DAT_0050235c * fVar7);
  if ((iVar3 < *(short *)(iVar1 + 0x275 + iVar4)) && (DAT_00506df2 != 0)) {
    DAT_00502450 = (float)(int)DAT_00506df2 * 0.01 * DAT_00502450 + DAT_00502450;
  }
  if (iVar6 < 1) {
    *(undefined4 *)(iVar1 + 0x277 + iVar4) = 0;
    return;
  }
  *(float *)(iVar1 + 0x277 + iVar4) =
       (*(float *)(iVar1 + 0x26c + iVar4) * 0.01 * *(float *)(iVar1 + 0x271 + iVar4) * 7490.0) /
       DAT_00506e00;
  *(float *)(iVar1 + 0x277 + DAT_0057c44c) = DAT_00502450 * *(float *)(iVar1 + 0x277 + DAT_0057c44c)
  ;
  return;
}

