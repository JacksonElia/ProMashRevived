/* Address: 004012b7; Ghidra reconstructed reference code. */

void thunk_FUN_004dc900(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  DAT_0051c5a4 = DAT_00517c7c;
  iVar1 = 0;
  do {
    puVar3 = (undefined4 *)(iVar1 + DAT_005863c0);
    puVar4 = (undefined4 *)(iVar1 + DAT_0051c5b4);
    iVar1 = iVar1 + 0x1d4;
    for (iVar2 = 0x75; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  } while (iVar1 < 0x72420);
  return;
}

