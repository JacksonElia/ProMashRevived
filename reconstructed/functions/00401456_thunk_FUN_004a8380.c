/* Address: 00401456; Ghidra reconstructed reference code. */

undefined4 __cdecl thunk_FUN_004a8380(int param_1)

{
  undefined4 uVar1;
  
  if ((int)(DAT_00506d80 * DAT_00506d78) < (int)(DAT_00506d78 * param_1 + DAT_005192e0)) {
    uVar1 = thunk_FUN_004a80f0();
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return DAT_00506d78 & 0xffffff00;
}

