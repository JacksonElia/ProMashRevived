/* Address: 004010a5; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl thunk_FUN_0047d450(float param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  float10 extraout_ST0;
  float10 fVar2;
  float10 fVar3;
  longlong lVar4;
  
  lVar4 = __ftol();
  iVar1 = 0x23 - (int)lVar4;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0x41 < iVar1) {
    iVar1 = 0x41;
  }
  if ((float10)100.0 - (float10)param_3 <= (float10)0.0) {
    fVar2 = (float10)0.001;
  }
  else {
    fVar2 = ((float10)100.0 - (float10)param_3) * (float10)0.01;
  }
  fVar2 = (float10)log2((float10)500.0 / (fVar2 * (float10)100.0));
  fVar3 = (float10)log2((float10)5.0);
  fVar3 = (float10)1.4426950408889634 *
          ((float10)0.6931471805599453 * fVar2 - (float10)0.6931471805599453 * fVar3) *
          (float10)0.005555555555555556 * (float10)_DAT_00502620 *
          (float10)(float)(&DAT_00502504)[iVar1] * extraout_ST0;
  fVar2 = ROUND(fVar3);
  fVar3 = (float10)f2xm1(fVar3 - fVar2);
  fVar2 = (float10)fscale((float10)1 + fVar3,fVar2);
  return ((float10)1.0 / fVar2) * (float10)param_1;
}

