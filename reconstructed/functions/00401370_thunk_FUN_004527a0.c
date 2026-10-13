/* Address: 00401370; Ghidra reconstructed reference code. */

void thunk_FUN_004527a0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  DAT_0058987c = DAT_00517c78;
  iVar1 = 0;
  do {
    puVar3 = (undefined4 *)(iVar1 + DAT_00586a08);
    puVar4 = (undefined4 *)(iVar1 + DAT_00589874);
    iVar1 = iVar1 + 0x241;
    for (iVar2 = 0x90; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
  } while (iVar1 < 0x8cde8);
  return;
}

