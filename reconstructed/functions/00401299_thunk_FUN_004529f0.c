/* Address: 00401299; Ghidra reconstructed reference code. */

void thunk_FUN_004529f0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_00586a08 = _malloc(0x8cde8);
  puVar2 = DAT_00586a08;
  for (iVar1 = 0x2337a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00589874 = _malloc(0x8cde8);
  puVar2 = DAT_00589874;
  for (iVar1 = 0x2337a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}

