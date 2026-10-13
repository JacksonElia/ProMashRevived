/* Address: 004016e0; Ghidra reconstructed reference code. */

void thunk_FUN_004a7f70(void)

{
  int iVar1;
  
  iVar1 = StartDocA(DAT_005828b0,(DOCINFOA *)&DAT_00506d90);
  if (0 < iVar1) {
    iVar1 = StartPage(DAT_005828b0);
    if (0 < iVar1) {
      SelectObject(DAT_005828b0,DAT_00582198);
      DAT_00506d88 = 1;
      return;
    }
  }
  DAT_005192e8 = 1;
  DAT_00506d88 = 1;
  return;
}

