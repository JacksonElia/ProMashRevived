/* Address: 004e1d24; Ghidra reconstructed reference code. */

void __cdecl FUN_004e1d24(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_004e3c85((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_004e3cb0(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_0059c224,0,param_1);
  }
  return;
}

