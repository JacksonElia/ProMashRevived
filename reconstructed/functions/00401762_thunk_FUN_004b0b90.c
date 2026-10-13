/* Address: 00401762; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004b0b90(HWND param_1,int param_2,float param_3)

{
  int iVar1;
  int iVar2;
  float fStack_4;
  
  iVar2 = 0;
  fStack_4 = 0.0;
  DAT_0051b814 = 0.0;
  if (0 < DAT_0051b800) {
    iVar1 = 0;
    do {
      if (DAT_00506e08 < *(short *)(iVar1 + 0x275 + DAT_0057c44c)) {
        *(short *)(iVar1 + 0x275 + DAT_0057c44c) = (short)DAT_00506e08 + 1;
      }
      thunk_FUN_004b0b00(param_1,iVar2,param_2,param_3);
      fStack_4 = fStack_4 + *(float *)(iVar1 + 0x277 + DAT_0057c44c);
      iVar2 = iVar2 + 1;
      DAT_0051b814 = DAT_0051b814 + *(float *)(iVar1 + 0x271 + DAT_0057c44c);
      iVar1 = iVar1 + 0x27b;
    } while (iVar2 < DAT_0051b800);
  }
  DAT_0051b81c = fStack_4;
  thunk_FUN_00452210(param_1,0x1f47,fStack_4,(byte *)s__4_1f_004ff6ac);
  return;
}

