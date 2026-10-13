/* Address: 004e4c64; Ghidra reconstructed reference code. */

int __cdecl FUN_004e4c64(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_004e4c9f(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_004e9a55(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}

