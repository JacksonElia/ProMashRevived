/* Address: 004e978e; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004e978e(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_0051c290 = param_1;
  puVar1 = &DAT_0050a870;
  do {
    if (param_1 == *puVar1) {
      _DAT_0051c28c = *(undefined4 *)(iVar2 * 8 + 0x50a874);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x50a9d8);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_0051c28c = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_0051c28c = 8, 0xca < param_1)) {
    _DAT_0051c28c = 0x16;
  }
  return;
}

