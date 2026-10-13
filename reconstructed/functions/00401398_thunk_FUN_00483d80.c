/* Address: 00401398; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00483d80(HWND param_1,int param_2)

{
  float10 fVar1;
  char *pcVar2;
  char acStack_100 [256];
  
  if (param_2 != 0) {
    pcVar2 = s__4_2f_004ffc38;
    fVar1 = thunk_FUN_00483bf0();
    thunk_FUN_00452210(param_1,0x346,(float)fVar1,(byte *)pcVar2);
  }
  if (param_2 != 1) {
    pcVar2 = s__4_2f_004ffc38;
    fVar1 = thunk_FUN_00483bf0();
    thunk_FUN_00452210(param_1,0x345,(float)fVar1,(byte *)pcVar2);
  }
  if (param_2 != 2) {
    pcVar2 = s__4_2f_004ffc38;
    fVar1 = thunk_FUN_00483bf0();
    thunk_FUN_00452210(param_1,0x344,(float)fVar1,(byte *)pcVar2);
  }
  if (param_2 != 3) {
    pcVar2 = s__4_2f_004ffc38;
    fVar1 = thunk_FUN_00483bf0();
    thunk_FUN_00452210(param_1,0x343,(float)fVar1,(byte *)pcVar2);
  }
  if (param_2 != 4) {
    pcVar2 = s__4_2f_004ffc38;
    fVar1 = thunk_FUN_00483bf0();
    thunk_FUN_00452210(param_1,0x342,(float)fVar1,(byte *)pcVar2);
  }
  thunk_FUN_00483c40(DAT_00518824,acStack_100);
  if (param_2 != 5) {
    SetDlgItemTextA(param_1,0x341,acStack_100);
  }
  if (param_2 != 6) {
    pcVar2 = s__4_2f_004ffc38;
    fVar1 = thunk_FUN_00483bf0();
    thunk_FUN_00452210(param_1,0x340,(float)fVar1,(byte *)pcVar2);
  }
  if (param_2 != 7) {
    pcVar2 = s__4_2f_004ffc38;
    fVar1 = thunk_FUN_00483bf0();
    thunk_FUN_00452210(param_1,0x34b,(float)fVar1,(byte *)pcVar2);
  }
  if (param_2 != 8) {
    pcVar2 = s__4_2f_004ffc38;
    fVar1 = thunk_FUN_00483bf0();
    thunk_FUN_00452210(param_1,0x34f,(float)fVar1,(byte *)pcVar2);
  }
  return;
}

