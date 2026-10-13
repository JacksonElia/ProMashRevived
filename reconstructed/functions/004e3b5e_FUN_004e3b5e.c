/* Address: 004e3b5e; Ghidra reconstructed reference code. */

undefined4 __cdecl FUN_004e3b5e(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0051c330 != (code *)0x0) {
    iVar1 = (*DAT_0051c330)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

