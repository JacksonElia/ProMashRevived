/* Address: 0040187f; Ghidra reconstructed reference code. */

void thunk_FUN_004cab30(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar2 = &DAT_0056f820;
  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  DAT_0051bfec = 0;
  DAT_0051b810 = 0x41200000;
  DAT_00576c88 = 0x40200000;
  DAT_00581939 = 0x41200000;
  DAT_00508128 = 0x50;
  DAT_0051bff0 = 0;
  *(undefined1 *)((int)puVar2 + 2) = 0;
  puVar2 = &DAT_0056fa5c;
  do {
    puVar3 = puVar2 + 0x49;
    puVar4 = puVar2 + -0x47;
    for (iVar1 = 0x49; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *puVar2 = 0xff;
    puVar2[1] = 0xffff;
    puVar2 = puVar3;
  } while ((int)puVar3 < 0x573364);
  return;
}

