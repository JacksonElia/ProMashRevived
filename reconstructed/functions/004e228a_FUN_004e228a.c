/* Address: 004e228a; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004e228a(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_0051c2d4 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0051c2d0 = 1;
  DAT_0051c2cc = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0059c254 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_0059c250 - 4), DAT_0059c254 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_0059c254 <= puVar1);
    }
    FUN_004e2323((undefined4 *)&DAT_004f451c,(undefined4 *)&DAT_004f4724);
  }
  FUN_004e2323((undefined4 *)&DAT_004f4828,(undefined4 *)&DAT_004f492c);
  if (param_3 != 0) {
    return;
  }
  DAT_0051c2d4 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}

