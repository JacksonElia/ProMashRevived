/* Address: 00401848; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_0045a6d0(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  fVar3 = param_1;
  if (*(float *)((int)param_1 + 0x33) != 0.0) {
    fVar2 = *(float *)((int)param_1 + 0x33) * 1.6388849e-05;
    param_1 = 7.0;
    uStack_c = 8.35;
    uStack_8 = 7.0;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      fVar5 = (float10)FUN_004e2000();
      fVar1 = (float)fVar5;
      fVar5 = (float10)FUN_004e2000();
      fVar1 = (fVar2 / ((float)fVar5 * fVar1 + fVar1 + 1.0)) * fVar1;
      fVar6 = (float10)FUN_004e2000();
      fVar7 = (float10)FUN_004e2000();
      fVar5 = (float10)fVar1 * (float10)(float)fVar5;
      fVar5 = (float10)(float)(fVar6 + (float10)fVar2) - (fVar5 + fVar5 + (float10)fVar1 + fVar7);
      if (fVar5 < (float10)0.0) {
        uStack_c = param_1;
        param_1 = param_1 - (param_1 - uStack_8) * 0.5;
      }
      else {
        uStack_8 = param_1;
        param_1 = (uStack_c - param_1) * 0.5 + param_1;
      }
    } while (((float10)1e-10 < ABS(fVar5)) && (iVar4 < 200));
    if (200 < iVar4) {
      param_1 = 7.0;
    }
    *(float *)((int)fVar3 + 0x37) = param_1;
    return (float10)*(float *)((int)fVar3 + 0x37);
  }
  *(undefined4 *)((int)param_1 + 0x37) = 0x40e00000;
  return (float10)*(float *)((int)param_1 + 0x37);
}

