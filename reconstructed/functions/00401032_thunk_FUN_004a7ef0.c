/* Address: 00401032; Ghidra reconstructed reference code. */

void thunk_FUN_004a7ef0(void)

{
  if (DAT_005828a8 != (HGLOBAL)0x0) {
    GlobalFree(DAT_005828a8);
  }
  if (DAT_005828ac != (HGLOBAL)0x0) {
    GlobalFree(DAT_005828ac);
  }
  DeleteObject(DAT_00582198);
  DeleteObject(DAT_00582194);
  DeleteObject(DAT_00582184);
  DeleteObject(DAT_0058218c);
  DeleteDC(DAT_005828b0);
  DAT_005192e9 = 0;
  return;
}

