/* Address: 00401712; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004b4970(HWND param_1,undefined2 param_2,char *param_3)

{
  float10 fVar1;
  char *pcVar2;
  
  switch(param_2) {
  case 0x1f5d:
    if (*param_3 != '\0') {
      *param_3 = '\0';
      pcVar2 = s__0_0f_004ff694;
      fVar1 = thunk_FUN_004827c0(DAT_00581433);
      thunk_FUN_00452210(param_1,0x1f5d,(float)fVar1,(byte *)pcVar2);
      *param_3 = '\x01';
    }
    break;
  case 0x1f5e:
    if (*param_3 != '\0') {
      *param_3 = '\0';
      pcVar2 = s__0_0f_004ff694;
      fVar1 = thunk_FUN_004827c0(DAT_0058142f);
      thunk_FUN_00452210(param_1,0x1f5e,(float)fVar1,(byte *)pcVar2);
      *param_3 = '\x01';
      return;
    }
    break;
  case 0x1f5f:
    if (*param_3 != '\0') {
      *param_3 = '\0';
      thunk_FUN_00452210(param_1,0x1f5f,DAT_0058142b,(byte *)s__0_0f_004ff694);
      *param_3 = '\x01';
      return;
    }
    break;
  case 0x1f60:
    if (*param_3 != '\0') {
      *param_3 = '\0';
      thunk_FUN_00452210(param_1,0x1f60,DAT_00581427,(byte *)s__0_0f_004ff694);
      *param_3 = '\x01';
      return;
    }
    break;
  case 0x1f61:
    if (*param_3 != '\0') {
      *param_3 = '\0';
      thunk_FUN_00452210(param_1,0x1f61,DAT_00581413,(byte *)s__0_3f_004ffca0);
      *param_3 = '\x01';
      return;
    }
    break;
  case 0x1f62:
    if (*param_3 != '\0') {
      *param_3 = '\0';
      thunk_FUN_00452210(param_1,0x1f62,DAT_0058140f,(byte *)s__0_3f_004ffca0);
      *param_3 = '\x01';
      return;
    }
    break;
  case 0x1f63:
    if (*param_3 != '\0') {
      *param_3 = '\0';
      SetDlgItemTextA(param_1,0x1f63,&DAT_005813d7);
      *param_3 = '\x01';
      return;
    }
    break;
  case 0x1f64:
    if (*param_3 != '\0') {
      *param_3 = '\0';
      SetDlgItemTextA(param_1,0x1f64,(LPCSTR)&DAT_005813a0);
      *param_3 = '\x01';
      return;
    }
  }
  return;
}

