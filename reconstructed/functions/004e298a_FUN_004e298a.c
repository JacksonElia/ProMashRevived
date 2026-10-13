/* Address: 004e298a; Ghidra reconstructed reference code. */

void __cdecl FUN_004e298a(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_00509f74) && (piVar1 = FUN_004e3fdb(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_0059c224,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}

