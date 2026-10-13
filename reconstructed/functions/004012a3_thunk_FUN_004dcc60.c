/* Address: 004012a3; Ghidra reconstructed reference code. */

void thunk_FUN_004dcc60(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_005863c0 = _malloc(0x72420);
  puVar2 = DAT_005863c0;
  for (iVar1 = 0x1c908; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_0051c5b4 = _malloc(0x72420);
  puVar2 = DAT_0051c5b4;
  for (iVar1 = 0x1c908; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}

