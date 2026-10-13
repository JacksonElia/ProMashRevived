/* Address: 00401177; Ghidra reconstructed reference code. */

void __cdecl
thunk_FUN_004db830(HWND param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                  WPARAM param_6)

{
  int iVar1;
  WPARAM WVar2;
  int iStack_404;
  undefined1 auStack_400 [1024];
  
  iVar1 = param_3;
  iStack_404 = param_4 - param_3;
  FUN_004e2ad9(&iStack_404);
  FUN_004e253d(&param_2);
  FUN_004e1bce(auStack_400,(byte *)s__02d__02d__02d__02d__02d__02d__s_00509710);
  WVar2 = param_6;
  SendDlgItemMessageA(param_1,0x4b9,0x182,param_6,(LPARAM)auStack_400);
  SendDlgItemMessageA(param_1,0x4b9,0x181,WVar2,(LPARAM)auStack_400);
  FUN_004e269d(&param_4);
  iStack_404 = param_4 - iVar1;
  FUN_004e2ad9(&iStack_404);
  FUN_004e1bce(auStack_400,(byte *)s_00_00_00__02d__02d__02d_00509738);
  WVar2 = WVar2 + 1;
  SendDlgItemMessageA(param_1,0x4b9,0x181,WVar2,(LPARAM)auStack_400);
  SendDlgItemMessageA(param_1,0x4b9,0x186,WVar2,0);
  return;
}

