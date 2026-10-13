/* Address: 004e7e73; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e7e73(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_0059c24c == 0) {
    FUN_004ec192();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_0051c41c,0x104);
  _DAT_0051c2c4 = &DAT_0051c41c;
  pbVar2 = &DAT_0051c41c;
  if (*DAT_0059c230 != 0) {
    pbVar2 = DAT_0059c230;
  }
  FUN_004e7f0c(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_004e7f0c(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_0051c2ac = puVar1;
  _DAT_0051c2a8 = local_8 + -1;
  return;
}

