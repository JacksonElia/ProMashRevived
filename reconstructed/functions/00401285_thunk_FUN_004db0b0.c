/* Address: 00401285; Ghidra reconstructed reference code. */

void thunk_FUN_004db0b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00529860;
  for (iVar1 = 0xff5f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_0051c1f4 = 0;
  return;
}

