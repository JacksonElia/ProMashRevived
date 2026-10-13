/* Address: 0040199c; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004c1ff0(HWND param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
  char *pcVar6;
  
  if ((param_2 != 0.0) && (param_3 != 0.0)) {
    fVar1 = param_3 / param_2;
    iVar3 = 0;
    if (0 < DAT_0051b804) {
      iVar2 = 0;
      do {
        iVar3 = iVar3 + 1;
        *(float *)(iVar2 + 0x209 + DAT_00581dcc) = fVar1 * *(float *)(iVar2 + 0x209 + DAT_00581dcc);
        iVar2 = iVar2 + 0x211;
      } while (iVar3 < DAT_0051b804);
    }
    iVar3 = 0;
    if (0 < DAT_0051b800) {
      iVar2 = 0;
      do {
        iVar3 = iVar3 + 1;
        *(float *)(iVar2 + 0x271 + DAT_0057c44c) = fVar1 * *(float *)(iVar2 + 0x271 + DAT_0057c44c);
        iVar2 = iVar2 + 0x27b;
      } while (iVar3 < DAT_0051b800);
    }
    iVar3 = 0;
    if (0 < DAT_0051b808) {
      iVar2 = 0;
      do {
        iVar3 = iVar3 + 1;
        *(float *)(iVar2 + 0x241 + DAT_0057c568) = fVar1 * *(float *)(iVar2 + 0x241 + DAT_0057c568);
        iVar2 = iVar2 + 0x24d;
      } while (iVar3 < DAT_0051b808);
    }
    if (DAT_0051b804 != 0) {
      thunk_FUN_004af3b0(param_1,DAT_0051b804,0xffffffff);
    }
    if (DAT_0051b800 != 0) {
      thunk_FUN_004b0b90(param_1,0,DAT_0051b818 * 0.001 + 1.0);
    }
    if (DAT_0051b804 != 0) {
      thunk_FUN_004af850(param_1,DAT_0051b804);
    }
    if (DAT_0051b800 != 0) {
      thunk_FUN_004afb00(param_1,DAT_0051b800);
    }
    fVar4 = thunk_FUN_004b18d0(DAT_0051b804,(float *)&DAT_0051a63c);
    DAT_0051b7e4 = (float)fVar4;
    pcVar6 = s__4_1f_004ff6ac;
    fVar4 = thunk_FUN_004827c0(DAT_0051b7e4);
    thunk_FUN_00452210(param_1,0x1f50,(float)fVar4,(byte *)pcVar6);
    thunk_FUN_004aeea0();
    thunk_FUN_004aeef0();
    fVar5 = DAT_0051b80c;
    if (DAT_00517c99 == '\0') {
      fVar5 = DAT_0051b80c * 0.4536;
    }
    thunk_FUN_00452210(param_1,0x1f71,fVar5,(byte *)s__0_3f_004ffca0);
    pcVar6 = s__0_3f_004ffca0;
    fVar4 = thunk_FUN_00482e90(DAT_0051b814);
    thunk_FUN_00452210(param_1,0x1f72,(float)fVar4,(byte *)pcVar6);
    if (DAT_00517c90._1_1_ == '\0') {
      DAT_00506dfc = DAT_00506dfc * fVar1;
      pcVar6 = s__4_1f_004ff6ac;
      fVar4 = thunk_FUN_00482be0(DAT_00506dfc);
      thunk_FUN_00452210(param_1,8000,(float)fVar4,(byte *)pcVar6);
    }
  }
  return;
}

