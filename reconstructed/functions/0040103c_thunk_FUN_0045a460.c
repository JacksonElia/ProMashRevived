/* Address: 0040103c; Ghidra reconstructed reference code. */

void thunk_FUN_0045a460(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  DAT_005865ec = DAT_00517c80;
  iVar1 = 0;
  do {
    puVar3 = (undefined4 *)(iVar1 + DAT_005885a0);
    puVar4 = (undefined4 *)(iVar1 + DAT_00587878);
    iVar1 = iVar1 + 0xde;
    for (iVar2 = 0x37; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined2 *)puVar4 = *(undefined2 *)puVar3;
  } while (iVar1 < 0x36330);
  return;
}

