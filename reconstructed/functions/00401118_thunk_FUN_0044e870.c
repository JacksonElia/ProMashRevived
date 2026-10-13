/* Address: 00401118; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_0044e870(HWND param_1)

{
  float10 fVar1;
  float fVar2;
  
  if (DAT_005008c0 == '\0') {
    fVar2 = -DAT_005008b4;
  }
  else {
    fVar2 = -DAT_00515c10 * (float)DAT_005008bc * 0.016666668;
  }
  fVar1 = thunk_FUN_0044b120(DAT_005008b0,DAT_005008ac,fVar2);
  DAT_00515bf8 = (float)fVar1;
  if (fVar1 < (float10)1.0) {
    DAT_00515bf8 = 0.0;
  }
  fVar1 = thunk_FUN_00442b90(DAT_00515bf8);
  DAT_00515bfc = (float)fVar1;
  if (DAT_005008c0 != '\0') {
    DAT_005008b4 = (float)DAT_005008bc * 0.016666668 * DAT_00515c10;
    DAT_00515bf4 = DAT_005008b4 * 3.7853;
  }
  DAT_005008b8 = DAT_005008ac - DAT_005008b4;
  DAT_00515c00 = DAT_00515bec - DAT_00515bf4;
  if (DAT_005008b8 < 0.0) {
    DAT_005008b8 = 0.0;
  }
  if (DAT_00515c00 < 0.0) {
    DAT_00515c00 = 0.0;
  }
  if (DAT_00502350 == '\0') {
    thunk_FUN_00452210(param_1,0x49a,DAT_005008b4,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x4a4,DAT_00515bf4,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x4aa,DAT_005008b8,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x4ab,DAT_00515c00,(byte *)s__6_2f_004ff69c);
  }
  else {
    thunk_FUN_00452210(param_1,0x49a,DAT_005008b4 * 0.032258064,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x4a4,DAT_00515bf4 * 0.01,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x4aa,DAT_005008b8 * 0.032258064,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x4ab,DAT_00515c00 * 0.01,(byte *)s__6_2f_004ff69c);
  }
  thunk_FUN_00452210(param_1,0x49c,DAT_00515bf8,(byte *)s__5_3f_004ff6a4);
  thunk_FUN_00452210(param_1,0x49d,DAT_00515bfc,(byte *)s__6_2f_004ff69c);
  return;
}

