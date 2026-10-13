/* Address: 0040138e; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004b0b00(undefined4 param_1,int param_2,int param_3,float param_4)

{
  if (DAT_0051b821 == '\0') {
    thunk_FUN_004b0620(param_1,param_2,param_3,param_4);
  }
  else {
    if (DAT_0051b821 == '\x01') {
      thunk_FUN_004b02b0(param_1,param_2,param_3,param_4);
      return;
    }
    if (DAT_0051b821 == '\x02') {
      thunk_FUN_004b0930(param_1,param_2);
      return;
    }
  }
  return;
}

