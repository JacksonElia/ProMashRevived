/* Address: 00401708; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004670e0(HWND param_1,float *param_2,char param_3,char param_4)

{
  float10 fVar1;
  char *pcVar2;
  
  if ((DAT_0051b820 == '\x02') && (param_4 == '\0')) {
    thunk_FUN_00452210(param_1,0x427,0,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x429,0,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x42b,0,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x7fa,0,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x7e3,0,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x7e7,0,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x7e1,0,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x7e2,0,(byte *)s__6_2f_004ff69c);
  }
  else {
    pcVar2 = s__6_2f_004ff69c;
    fVar1 = thunk_FUN_00482d20(*param_2,param_3);
    thunk_FUN_00452210(param_1,0x427,(float)fVar1,(byte *)pcVar2);
    pcVar2 = s__6_2f_004ff69c;
    fVar1 = thunk_FUN_00482d20(param_2[1],param_3);
    thunk_FUN_00452210(param_1,0x429,(float)fVar1,(byte *)pcVar2);
    pcVar2 = s__6_2f_004ff69c;
    fVar1 = thunk_FUN_00482d20(param_2[2],param_3);
    thunk_FUN_00452210(param_1,0x42b,(float)fVar1,(byte *)pcVar2);
    pcVar2 = s__6_2f_004ff69c;
    fVar1 = thunk_FUN_00482d20(param_2[4],param_3);
    thunk_FUN_00452210(param_1,0x7fa,(float)fVar1,(byte *)pcVar2);
    pcVar2 = s__6_2f_004ff69c;
    fVar1 = thunk_FUN_00482d20(param_2[6],param_3);
    thunk_FUN_00452210(param_1,0x7e3,(float)fVar1,(byte *)pcVar2);
    pcVar2 = s__6_2f_004ff69c;
    fVar1 = thunk_FUN_00482d20(param_2[8],param_3);
    thunk_FUN_00452210(param_1,0x7e7,(float)fVar1,(byte *)pcVar2);
    if (param_3 == '\0') {
      thunk_FUN_00452210(param_1,0x7e1,param_2[3] * 0.4536,(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x7e2,(param_2[4] * 3.7853) / (param_2[3] * 0.4536),
                         (byte *)s__6_2f_004ff69c);
    }
    else {
      thunk_FUN_00452210(param_1,0x7e1,param_2[3],(byte *)s__6_2f_004ff69c);
      thunk_FUN_00452210(param_1,0x7e2,param_2[5],(byte *)s__6_2f_004ff69c);
    }
  }
  pcVar2 = s__6_2f_004ff69c;
  fVar1 = thunk_FUN_00482d20(param_2[7],param_3);
  thunk_FUN_00452210(param_1,0x7f6,(float)fVar1,(byte *)pcVar2);
  pcVar2 = s__6_2f_004ff69c;
  fVar1 = thunk_FUN_00482d20(param_2[0xb],param_3);
  thunk_FUN_00452210(param_1,0x7ee,(float)fVar1,(byte *)pcVar2);
  pcVar2 = s__6_2f_004ff69c;
  fVar1 = thunk_FUN_00482d20(param_2[0xc],param_3);
  thunk_FUN_00452210(param_1,0x7f0,(float)fVar1,(byte *)pcVar2);
  pcVar2 = s__6_2f_004ff69c;
  fVar1 = thunk_FUN_00482d20(param_2[0xd],param_3);
  thunk_FUN_00452210(param_1,0x7f2,(float)fVar1,(byte *)pcVar2);
  pcVar2 = s__6_2f_004ff69c;
  fVar1 = thunk_FUN_00482d20(param_2[0xe],param_3);
  thunk_FUN_00452210(param_1,0x7f4,(float)fVar1,(byte *)pcVar2);
  thunk_FUN_00452210(param_1,0x7ea,param_2[9],(byte *)s__6_2f_004ff69c);
  pcVar2 = s__6_2f_004ff69c;
  if (DAT_0051875c == '\0') {
    thunk_FUN_00452210(param_1,0x7eb,param_2[10],(byte *)s__6_2f_004ff69c);
    return;
  }
  fVar1 = thunk_FUN_00482d20(param_2[10],param_3);
  thunk_FUN_00452210(param_1,0x7eb,(float)fVar1,(byte *)pcVar2);
  return;
}

