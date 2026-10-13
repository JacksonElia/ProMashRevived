/* Address: 004e4b86; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004e4b86(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_0059c1fc <= param_1) {
    DAT_0051c290 = 0;
    _DAT_0051c28c = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_0059c0c0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_0051c28c = 9;
    DAT_0051c290 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_004e997b(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_004e997b(2);
      iVar2 = FUN_004e997b(1);
      if (iVar2 == iVar1) goto LAB_004e4bff;
    }
    hObject = (HANDLE)FUN_004e997b(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_004e4c01;
    }
  }
LAB_004e4bff:
  DVar4 = 0;
LAB_004e4c01:
  FUN_004e9901(param_1);
  *(undefined1 *)((&DAT_0059c0c0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_004e978e(DVar4);
  return 0xffffffff;
}

