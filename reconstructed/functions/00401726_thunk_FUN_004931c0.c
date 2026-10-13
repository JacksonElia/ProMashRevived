/* Address: 00401726; Ghidra reconstructed reference code. */

void thunk_FUN_004931c0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  DAT_00582a98 = DAT_00517c88;
  iVar1 = 0;
  do {
    puVar3 = (undefined4 *)(iVar1 + DAT_00584548);
    puVar4 = (undefined4 *)(iVar1 + DAT_00582a9c);
    iVar1 = iVar1 + 0x209;
    for (iVar2 = 0x82; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
  } while (iVar1 < 0x7f328);
  return;
}

