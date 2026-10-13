/* Address: 004e42e4; Ghidra reconstructed reference code. */

undefined4 * FUN_004e42e4(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_0059c21c == DAT_0059c200) {
    pvVar2 = HeapReAlloc(DAT_0059c224,0,DAT_0059c220,(DAT_0059c200 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_0059c200 = DAT_0059c200 + 0x10;
    DAT_0059c220 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_0059c220 + DAT_0059c21c * 0x14);
  pvVar2 = HeapAlloc(DAT_0059c224,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_0059c21c = DAT_0059c21c + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_0059c224,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}

