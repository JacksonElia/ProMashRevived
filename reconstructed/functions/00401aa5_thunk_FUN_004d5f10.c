/* Address: 00401aa5; Ghidra reconstructed reference code. */

uint thunk_FUN_004d5f10(void)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  
  uVar1 = DAT_005696e0;
  if (DAT_005696e0 == DAT_00517c84) {
    iVar2 = 0;
    while( true ) {
      uVar3 = thunk_FUN_004d5b30(iVar2 + DAT_005696f8,iVar2 + DAT_00584544,
                                 (byte *)(iVar2 + DAT_005696f8),(byte *)(iVar2 + DAT_00584544));
      uVar1 = (uint)uVar3;
      if ((char)uVar3 == '\0') break;
      iVar2 = iVar2 + 0x407;
      if (0xfbb57 < iVar2) {
        return CONCAT31((int3)(uVar3 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}

