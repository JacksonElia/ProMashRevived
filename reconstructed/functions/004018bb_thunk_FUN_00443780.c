/* Address: 004018bb; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00443780(HWND param_1,int param_2)

{
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  
  if (DAT_0050084c == 0.0) {
    DAT_00515b54 = 0.0;
  }
  else {
    fVar1 = (float10)FUN_004e2000();
    fVar2 = (float10)FUN_004e2000();
    DAT_00515b54 = (float)(((float10)DAT_00515b5c / (float10)DAT_0050084c) * (float10)(double)fVar1
                           * (float10)6.5811 +
                          ((float10)3.0378 -
                          (float10)DAT_00500850 * (float10)(double)fVar1 * (float10)5.0062) +
                          (float10)DAT_00500850 * (float10)DAT_00500850 * fVar2 * (float10)2.6555);
  }
  if (DAT_00500880 == '\x01') {
    if (param_2 != 0) {
      thunk_FUN_00452210(param_1,0xd71,DAT_00515b5c,(byte *)s__6_2f_004ff69c);
    }
    if (param_2 != 1) {
      thunk_FUN_00452210(param_1,0xd63,DAT_0050085c,(byte *)s__6_2f_004ff69c);
    }
    if (param_2 != 2) {
      thunk_FUN_00452210(param_1,0xd6f,DAT_00515b58,(byte *)s__6_2f_004ff69c);
    }
    fVar3 = DAT_00515b60;
    if (param_2 == 3) goto LAB_0044392c;
  }
  else {
    if (param_2 != 0) {
      thunk_FUN_00452210(param_1,0xd71,DAT_00515b5c + DAT_00515b5c,(byte *)s__6_2f_004ff69c);
    }
    if (param_2 != 1) {
      thunk_FUN_00452210(param_1,0xd63,DAT_0050085c + DAT_0050085c,(byte *)s__6_2f_004ff69c);
    }
    if (param_2 != 2) {
      thunk_FUN_00452210(param_1,0xd6f,DAT_00515b58 + DAT_00515b58,(byte *)s__6_2f_004ff69c);
    }
    if (param_2 == 3) goto LAB_0044392c;
    fVar3 = DAT_00515b60 + DAT_00515b60;
  }
  thunk_FUN_00452210(param_1,0xd73,fVar3,(byte *)s__6_2f_004ff69c);
LAB_0044392c:
  thunk_FUN_00452210(param_1,0xd65,DAT_00515b54,(byte *)s__6_2f_004ff69c);
  return;
}

