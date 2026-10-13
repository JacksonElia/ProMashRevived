/* Address: 004ebfd4; Ghidra reconstructed reference code. */

void FUN_004ebfd4(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0059ac40;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0059aa9c = 0;
  DAT_0059ab2c = 0;
  DAT_0059ad44 = 0;
  DAT_0059ab20 = 0;
  DAT_0059ab24 = 0;
  DAT_0059ab28 = 0;
  return;
}

