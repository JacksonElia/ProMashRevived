/* Address: 004e2bd2; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  HMODULE pHVar3;
  UINT UVar4;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_004f2e08;
  puStack_10 = &LAB_004e84b8;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_0051c2a4 = DVar1 >> 8 & 0xff;
  _DAT_0051c2a0 = DVar1 & 0xff;
  _DAT_0051c29c = _DAT_0051c2a0 * 0x100 + _DAT_0051c2a4;
  _DAT_0051c298 = DVar1 >> 0x10;
  iVar2 = FUN_004e3b79(0);
  if (iVar2 == 0) {
    FUN_004e2ced(0x1c);
  }
  local_8 = 0;
  FUN_004e81f2();
  DAT_0059c230 = GetCommandLineA();
  DAT_0051c314 = FUN_004e80c0();
  FUN_004e7e73();
  FUN_004e7dba();
  FUN_004e221d();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  FUN_004e7d62();
  iVar2 = 0;
  pHVar3 = GetModuleHandleA((LPCSTR)0x0);
  UVar4 = thunk_FUN_004a5f20(pHVar3,iVar2);
  FUN_004e224a(UVar4);
  FUN_004e7bde(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}

