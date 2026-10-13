/* Address: 004e3b79; Ghidra reconstructed reference code. */

undefined4 __cdecl FUN_004e3b79(int param_1)

{
  int iVar1;
  
  DAT_0059c224 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_0059c224 != (HANDLE)0x0) {
    iVar1 = FUN_004e3c47();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_0059c224);
  }
  return 0;
}

