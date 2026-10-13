/* Address: 0040116d; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_0046e830(HWND param_1)

{
  float fVar1;
  
  DAT_00513ea3 = _DAT_005137a3 + DAT_00513a43 + DAT_00513963 + _DAT_00513883 + _DAT_005136c3 +
                 _DAT_005135e3 + DAT_00513503;
  DAT_00513ea7 = _DAT_005137a7 + _DAT_00513a47 + _DAT_00513967 + _DAT_00513887 + _DAT_005136c7 +
                 DAT_005135e7 + _DAT_00513507;
  DAT_00513eab = DAT_005137ab + _DAT_00513a4b + _DAT_0051396b + _DAT_0051388b + DAT_005136cb +
                 _DAT_005135eb + _DAT_0051350b;
  _DAT_00513eaf =
       _DAT_005137af + _DAT_00513a4f + _DAT_0051396f + _DAT_0051388f + _DAT_005136cf + _DAT_005135ef
       + _DAT_0051350f;
  DAT_00513eb3 = _DAT_005137b3 + _DAT_00513a53 + _DAT_00513973 + _DAT_00513893 + _DAT_005136d3 +
                 DAT_005135f3 + DAT_00513513;
  DAT_00513eb7 = _DAT_005137b7 + _DAT_00513a57 + DAT_00513977 + _DAT_00513897 + DAT_005136d7 +
                 _DAT_005135f7 + _DAT_00513517;
  DAT_00513ebb = DAT_005137bb + DAT_00513a5b + _DAT_0051397b + _DAT_0051389b + _DAT_005136db +
                 _DAT_005135fb + _DAT_0051351b;
  thunk_FUN_00452210(param_1,0x454,DAT_00513ea3,(byte *)s__4_1f_004ff6ac);
  thunk_FUN_00452210(param_1,0x455,DAT_00513ea7,(byte *)s__4_1f_004ff6ac);
  thunk_FUN_00452210(param_1,0x456,DAT_00513eab,(byte *)s__4_1f_004ff6ac);
  thunk_FUN_00452210(param_1,0x457,DAT_00513eb3,(byte *)s__4_1f_004ff6ac);
  thunk_FUN_00452210(param_1,0x458,DAT_00513eb7,(byte *)s__4_1f_004ff6ac);
  thunk_FUN_00452210(param_1,0x459,DAT_00513ebb,(byte *)s__4_1f_004ff6ac);
  fVar1 = 1.0 - DAT_00518754;
  DAT_00513c03 = DAT_00513b23 * fVar1 + DAT_00513ea3;
  DAT_00513c07 = DAT_00513b27 * fVar1 + DAT_00513ea7;
  DAT_00513c0b = DAT_00513b2b * fVar1 + DAT_00513eab;
  DAT_00513c0f = DAT_00513b2f * fVar1 + _DAT_00513eaf;
  DAT_00513c13 = DAT_00513b33 * fVar1 + DAT_00513eb3;
  DAT_00513c17 = DAT_00513b37 * fVar1 + DAT_00513eb7;
  DAT_00513c1b = DAT_00513b3b * fVar1 + DAT_00513ebb;
  return;
}

