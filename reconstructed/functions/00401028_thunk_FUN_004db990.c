/* Address: 00401028; Ghidra reconstructed reference code. */

void __cdecl
thunk_FUN_004db990(HWND param_1,int param_2,int param_3,undefined4 param_4,WPARAM param_5)

{
  WPARAM wParam;
  int iStack_404;
  undefined1 auStack_400 [1024];
  
  iStack_404 = param_2 - param_3;
  FUN_004e2ad9(&iStack_404);
  FUN_004e253d(&param_2);
  FUN_004e1bce(auStack_400,(byte *)s__02d__02d__02d__02d__02d__02d__s_00509710);
  wParam = param_5;
  SendDlgItemMessageA(param_1,0x4b9,0x182,param_5,(LPARAM)auStack_400);
  SendDlgItemMessageA(param_1,0x4b9,0x181,wParam,(LPARAM)auStack_400);
  SendDlgItemMessageA(param_1,0x4b9,0x186,wParam,0);
  return;
}

