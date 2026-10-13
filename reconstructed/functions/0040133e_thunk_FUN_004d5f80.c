/* Address: 0040133e; Ghidra reconstructed reference code. */

void thunk_FUN_004d5f80(void)

{
  int iVar1;
  int *piVar2;
  
  DAT_00584544 = FUN_004e1ca7(1000,0x407);
  piVar2 = DAT_00584544;
  for (iVar1 = 0x3eed6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  DAT_005696f8 = FUN_004e1ca7(1000,0x407);
  piVar2 = DAT_005696f8;
  for (iVar1 = 0x3eed6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  return;
}

