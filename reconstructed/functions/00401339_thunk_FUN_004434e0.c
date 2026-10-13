/* Address: 00401339; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004434e0(HWND param_1)

{
  float10 fVar1;
  float10 extraout_ST1;
  
  FUN_004e2000();
  fVar1 = (float10)FUN_004e2000();
  fVar1 = (extraout_ST1 - (float10)DAT_00500850 * (float10)DAT_00500850 * fVar1 * (float10)2.6555) *
          (float10)DAT_0050084c * (float10)15.195;
  DAT_00589898 = (float)fVar1;
  fVar1 = fVar1 * (float10)0.03527399072294044;
  DAT_005898a0 = (float)fVar1;
  DAT_00589880 = (float)(fVar1 * (float10)0.0625);
  DAT_005898a4 = DAT_00589898 * 0.001;
  if (DAT_00500880 == '\x01') {
    thunk_FUN_00452210(param_1,0xd5a,DAT_00589898,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x454,DAT_005898a0,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0xd5f,DAT_00589880,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0xd60,DAT_005898a4,(byte *)s__6_2f_004ff69c);
  }
  else {
    thunk_FUN_00452210(param_1,0xd5a,DAT_00589898 + DAT_00589898,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x454,DAT_005898a0 + DAT_005898a0,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0xd5f,DAT_00589880 + DAT_00589880,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0xd60,DAT_005898a4 + DAT_005898a4,(byte *)s__6_2f_004ff69c);
  }
  DAT_00515b64 = (DAT_00500860 * DAT_00500860 * 0.00116512 +
                 ((DAT_00500860 * 0.173354 + 4.24267) * DAT_00500858 -
                 (DAT_00500860 * 0.0101059 + 16.699))) - DAT_00500858 * DAT_00500858 * 0.0684226;
  DAT_00515b68 = DAT_00515b64 * 6.8948;
  thunk_FUN_00452210(param_1,0x455,DAT_00515b64,(byte *)s__6_2f_004ff69c);
  thunk_FUN_00452210(param_1,0x456,DAT_00515b68,(byte *)s__6_2f_004ff69c);
  return;
}

