/* Address: 004013c0; Ghidra reconstructed reference code. */

int thunk_FUN_00482a00(void)

{
  float10 fVar1;
  uint3 uVar2;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar3;
  longlong lVar4;
  float fStack00000008;
  
  __ftol();
  fStack00000008 = (float)(extraout_ST0 * (float10)100.0 * (float10)0.1);
  lVar4 = __ftol();
  fVar3 = ABS(extraout_ST0_00 - (float10)(int)lVar4);
  fVar1 = (float10)10.0;
  uVar2 = (uint3)(CONCAT22((short)((ulonglong)lVar4 >> 0x10),
                           (ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                           (ushort)(fVar3 == fVar1) << 0xe) >> 8);
  if (fVar3 < fVar1) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

