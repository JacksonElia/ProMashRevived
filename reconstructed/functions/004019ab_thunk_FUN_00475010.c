/* Address: 004019ab; Ghidra reconstructed reference code. */

uint thunk_FUN_00475010(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = DAT_0058464c;
  if (DAT_0058464c == DAT_00517c8c) {
    iVar2 = 0;
    while( true ) {
      uVar1 = thunk_FUN_00474d20((byte *)(iVar2 + DAT_00583cc8),(byte *)(iVar2 + DAT_00587680));
      if ((char)uVar1 == '\0') break;
      iVar2 = iVar2 + 0x266;
      if (0x95e6f < iVar2) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}

