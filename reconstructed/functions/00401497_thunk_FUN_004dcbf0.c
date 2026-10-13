/* Address: 00401497; Ghidra reconstructed reference code. */

uint thunk_FUN_004dcbf0(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = DAT_0051c5a4;
  if (DAT_0051c5a4 == DAT_00517c7c) {
    iVar2 = 0;
    while( true ) {
      uVar1 = thunk_FUN_004dc950((byte *)(iVar2 + DAT_0051c5b4),(byte *)(iVar2 + DAT_005863c0));
      if ((char)uVar1 == '\0') break;
      iVar2 = iVar2 + 0x1d4;
      if (0x7241f < iVar2) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}

