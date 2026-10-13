/* Address: 004015ff; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
thunk_FUN_00466cb0(HWND param_1,float *param_2,char param_3,char param_4,char param_5,char param_6)

{
  float10 fVar1;
  float fVar2;
  char *pcVar3;
  
  if ((DAT_0051b820 == '\x02') && (param_4 == '\0')) {
    DAT_00518794 = param_2[7];
    DAT_00518798 = param_2[7];
  }
  else {
    DAT_00518794 = *param_2 + param_2[7] + param_2[4];
    param_2[2] = *param_2 - param_2[1];
    fVar1 = thunk_FUN_00466c90((int)param_2);
    DAT_005187a0 = (float)fVar1;
    param_2[6] = (float)fVar1;
    DAT_0051879c = param_2[4] - DAT_005187a0;
    DAT_00518798 = (DAT_0051879c + param_2[7] + param_2[2]) - param_2[8];
  }
  _DAT_005187b0 = param_2[0xe] + param_2[0xd] + param_2[0xc] + param_2[0xb];
  if (DAT_0051875c == '\0') {
    fVar2 = param_2[9] * 0.016666668 * param_2[10] * 0.01 * DAT_00518798;
  }
  else {
    fVar2 = param_2[9] * 0.016666668 * param_2[10];
  }
  DAT_005187a4 = DAT_00518798 - fVar2;
  DAT_005187a8 = DAT_005187a4 - _DAT_005187b0;
  DAT_005187ac = DAT_005187a8 - _DAT_00502378 * DAT_005187a8;
  if (param_1 == (HWND)0x0) goto LAB_00466fc5;
  if ((DAT_0051b820 == '\x02') && (param_4 == '\0')) {
    thunk_FUN_00452210(param_1,0x42b,0,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x7e3,0,(byte *)s__6_2f_004ff69c);
    thunk_FUN_00452210(param_1,0x7e6,0,(byte *)s__6_2f_004ff69c);
    if (param_5 != '\0') {
      thunk_FUN_00452210(param_1,0x7fa,0,(byte *)s__6_2f_004ff69c);
    }
    if (param_6 != '\0') {
      fVar2 = 0.0;
LAB_00466ef6:
      thunk_FUN_00452210(param_1,0x7e2,fVar2,(byte *)s__6_2f_004ff69c);
    }
  }
  else {
    pcVar3 = s__6_2f_004ff69c;
    fVar1 = thunk_FUN_00482d20(param_2[2],param_3);
    thunk_FUN_00452210(param_1,0x42b,(float)fVar1,(byte *)pcVar3);
    pcVar3 = s__6_2f_004ff69c;
    fVar1 = thunk_FUN_00482d20(DAT_005187a0,param_3);
    thunk_FUN_00452210(param_1,0x7e3,(float)fVar1,(byte *)pcVar3);
    pcVar3 = s__6_2f_004ff69c;
    fVar1 = thunk_FUN_00482d20(DAT_0051879c,param_3);
    thunk_FUN_00452210(param_1,0x7e6,(float)fVar1,(byte *)pcVar3);
    if (param_5 != '\0') {
      pcVar3 = s__6_2f_004ff69c;
      fVar1 = thunk_FUN_00482d20(param_2[4],param_3);
      thunk_FUN_00452210(param_1,0x7fa,(float)fVar1,(byte *)pcVar3);
    }
    if (param_6 != '\0') {
      if (param_3 == '\0') {
        fVar2 = (param_2[4] * 3.7853) / (param_2[3] * 0.4536);
      }
      else {
        fVar2 = param_2[5];
      }
      goto LAB_00466ef6;
    }
  }
  pcVar3 = s__6_2f_004ff69c;
  fVar1 = thunk_FUN_00482d20(DAT_00518794,param_3);
  thunk_FUN_00452210(param_1,0x7fc,(float)fVar1,(byte *)pcVar3);
  pcVar3 = s__6_2f_004ff69c;
  fVar1 = thunk_FUN_00482d20(DAT_00518798,param_3);
  thunk_FUN_00452210(param_1,0x7e9,(float)fVar1,(byte *)pcVar3);
  pcVar3 = s__6_2f_004ff69c;
  fVar1 = thunk_FUN_00482d20(DAT_005187a4,param_3);
  thunk_FUN_00452210(param_1,0x7f7,(float)fVar1,(byte *)pcVar3);
  pcVar3 = s__6_2f_004ff69c;
  fVar1 = thunk_FUN_00482d20(DAT_005187a8,param_3);
  thunk_FUN_00452210(param_1,0x7f9,(float)fVar1,(byte *)pcVar3);
  pcVar3 = s__6_2f_004ff69c;
  fVar1 = thunk_FUN_00482d20(DAT_005187ac,param_3);
  thunk_FUN_00452210(param_1,0x7f8,(float)fVar1,(byte *)pcVar3);
LAB_00466fc5:
  SendMessageA(DAT_005929a0,0x111,7000,0);
  if (DAT_005134d4 != (HWND)0x0) {
    SendMessageA(DAT_005134d4,0x111,0x1b5a,0);
  }
  return;
}

