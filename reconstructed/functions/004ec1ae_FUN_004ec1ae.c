/* Address: 004ec1ae; Ghidra reconstructed reference code. */

int __cdecl FUN_004ec1ae(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0051c58c == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_0051c58c = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_0051c58c != (FARPROC)0x0) {
        DAT_0051c590 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_0051c594 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_004ec1fd;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_004ec1fd:
    if (DAT_0051c590 != (FARPROC)0x0) {
      iVar1 = (*DAT_0051c590)();
      if ((iVar1 != 0) && (DAT_0051c594 != (FARPROC)0x0)) {
        iVar1 = (*DAT_0051c594)(iVar1);
      }
    }
    iVar1 = (*DAT_0051c58c)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}

