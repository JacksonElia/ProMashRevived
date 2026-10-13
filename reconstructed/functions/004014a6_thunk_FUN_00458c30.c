/* Address: 004014a6; Ghidra reconstructed reference code. */

void thunk_FUN_00458c30(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_00586720;
  do {
    if (puVar1 != (undefined4 *)&DAT_00586728) {
      thunk_FUN_00457bc0((LPVOID)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x586754);
  return;
}

