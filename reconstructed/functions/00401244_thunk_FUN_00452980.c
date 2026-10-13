/* Address: 00401244; Ghidra reconstructed reference code. */

uint thunk_FUN_00452980(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = DAT_0058987c;
  if (DAT_0058987c == DAT_00517c78) {
    iVar2 = 0;
    while( true ) {
      uVar1 = thunk_FUN_004527f0((byte *)(iVar2 + DAT_00589874),(byte *)(iVar2 + DAT_00586a08));
      if ((char)uVar1 == '\0') break;
      iVar2 = iVar2 + 0x241;
      if (0x8cde7 < iVar2) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}

