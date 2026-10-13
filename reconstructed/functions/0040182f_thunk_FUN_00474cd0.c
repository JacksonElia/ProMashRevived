/* Address: 0040182f; Ghidra reconstructed reference code. */

void thunk_FUN_00474cd0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  DAT_0058464c = DAT_00517c8c;
  iVar1 = 0;
  do {
    puVar3 = (undefined4 *)(iVar1 + DAT_00587680);
    puVar4 = (undefined4 *)(iVar1 + DAT_00583cc8);
    iVar1 = iVar1 + 0x266;
    for (iVar2 = 0x99; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined2 *)puVar4 = *(undefined2 *)puVar3;
  } while (iVar1 < 0x95e70);
  return;
}

