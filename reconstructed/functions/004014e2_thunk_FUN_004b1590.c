/* Address: 004014e2; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004b1590(HWND param_1)

{
  float10 fVar1;
  int nIDButton;
  LPCSTR lpString;
  char *pcVar2;
  
  if (DAT_005817a6 == '\0') {
    lpString = &DAT_005070f8;
  }
  else {
    lpString = &DAT_005070f0;
  }
  SetDlgItemTextA(param_1,0x1f6b,lpString);
  SetDlgItemTextA(param_1,0x1f64,(LPCSTR)&DAT_005813a0);
  SetDlgItemTextA(param_1,0x1f63,&DAT_005813d7);
  CheckDlgButton(param_1,0x1f69,0);
  CheckDlgButton(param_1,0x1f68,0);
  CheckDlgButton(param_1,0x1f66,0);
  CheckDlgButton(param_1,0x1f67,0);
  CheckDlgButton(param_1,0x1f73,0);
  switch(DAT_0058140e) {
  case 0:
    nIDButton = 0x1f69;
    break;
  case 1:
    nIDButton = 0x1f68;
    break;
  case 2:
    nIDButton = 0x1f67;
    break;
  case 3:
    nIDButton = 0x1f66;
    break;
  default:
    goto switchD_004b1617_caseD_4;
  case 5:
    nIDButton = 0x1f73;
  }
  CheckDlgButton(param_1,nIDButton,1);
switchD_004b1617_caseD_4:
  thunk_FUN_00452210(param_1,0x1f62,DAT_0058140f,(byte *)s__0_3f_004ffca0);
  thunk_FUN_00452210(param_1,0x1f61,DAT_00581413,(byte *)s__0_3f_004ffca0);
  thunk_FUN_00452210(param_1,0x1f60,DAT_00581427,(byte *)s__0_0f_004ff694);
  thunk_FUN_00452210(param_1,0x1f5f,DAT_0058142b,(byte *)s__0_0f_004ff694);
  pcVar2 = s__0_0f_004ff694;
  if (DAT_00517c9b == '\0') {
    thunk_FUN_00452210(param_1,0x1f5e,DAT_0058142f,(byte *)s__0_0f_004ff694);
    thunk_FUN_00452210(param_1,0x1f5d,DAT_00581433,(byte *)s__0_0f_004ff694);
    return;
  }
  fVar1 = thunk_FUN_004827c0(DAT_0058142f);
  thunk_FUN_00452210(param_1,0x1f5e,(float)fVar1,(byte *)pcVar2);
  pcVar2 = s__0_0f_004ff694;
  fVar1 = thunk_FUN_004827c0(DAT_00581433);
  thunk_FUN_00452210(param_1,0x1f5d,(float)fVar1,(byte *)pcVar2);
  return;
}

