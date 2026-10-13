/* Address: 004e997b; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004e997b(uint param_1)

{
  if ((param_1 < DAT_0059c1fc) &&
     ((*(byte *)((&DAT_0059c0c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_0059c0c0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_0051c290 = 0;
  _DAT_0051c28c = 9;
  return 0xffffffff;
}

