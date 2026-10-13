/* Address: 0040136b; Ghidra reconstructed reference code. */

uint thunk_FUN_00493550(void)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  
  uVar1 = DAT_00582a98;
  if (DAT_00582a98 == DAT_00517c88) {
    iVar2 = 0;
    while( true ) {
      uVar3 = thunk_FUN_00493210((byte *)(iVar2 + DAT_00582a9c),(byte *)(iVar2 + DAT_00584548));
      uVar1 = (uint)uVar3;
      if ((char)uVar3 == '\0') break;
      iVar2 = iVar2 + 0x209;
      if (0x7f327 < iVar2) {
        return CONCAT31((int3)(uVar3 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}

