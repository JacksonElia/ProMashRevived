/* Address: 004017ee; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004a8d70(char *param_1)

{
  int iVar1;
  
  iVar1 = thunk_FUN_004a8c90(param_1);
  if ((double)(DAT_00506d80 * DAT_00506d78) <
      (double)DAT_00506d78 * 4.0 + (double)(iVar1 + DAT_005192e0)) {
    DAT_005192e0 = 0;
    thunk_FUN_004a80f0();
    return;
  }
  return;
}

