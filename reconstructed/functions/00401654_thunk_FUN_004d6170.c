/* Address: 00401654; Ghidra reconstructed reference code. */

void thunk_FUN_004d6170(void)

{
  int iVar1;
  int *piVar2;
  
  DAT_005696f4 = FUN_004e1ca7(1000,0x407);
  piVar2 = DAT_005696f4;
  for (iVar1 = 0x3eed6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  return;
}

