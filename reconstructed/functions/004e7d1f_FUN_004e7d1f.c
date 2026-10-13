/* Address: 004e7d1f; Ghidra reconstructed reference code. */

int * __cdecl FUN_004e7d1f(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0050a488;
  if (DAT_0050a488 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_0050a488 + DAT_0050a508 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0050a488 + DAT_0050a508 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}

