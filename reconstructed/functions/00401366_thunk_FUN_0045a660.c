/* Address: 00401366; Ghidra reconstructed reference code. */

uint thunk_FUN_0045a660(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = DAT_005865ec;
  if (DAT_005865ec == DAT_00517c80) {
    iVar2 = 0;
    while( true ) {
      uVar1 = thunk_FUN_0045a4b0((byte *)(iVar2 + DAT_00587878),(byte *)(iVar2 + DAT_005885a0));
      if ((char)uVar1 == '\0') break;
      iVar2 = iVar2 + 0xde;
      if (0x3632f < iVar2) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}

