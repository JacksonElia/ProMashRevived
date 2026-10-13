/* Address: 004011fe; Ghidra reconstructed reference code. */

void thunk_FUN_004d5ae0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  DAT_005696e0 = DAT_00517c84;
  iVar1 = 0;
  do {
    puVar3 = (undefined4 *)(iVar1 + DAT_00584544);
    puVar4 = (undefined4 *)(iVar1 + DAT_005696f8);
    iVar1 = iVar1 + 0x407;
    for (iVar2 = 0x101; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined2 *)puVar4 = *(undefined2 *)puVar3;
    *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
  } while (iVar1 < 0xfbb58);
  return;
}

