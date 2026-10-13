/* Address: 004e882b; Ghidra reconstructed reference code. */

byte __cdecl FUN_004e882b(uint param_1)

{
  if (DAT_0059c1fc <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_0059c0c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}

