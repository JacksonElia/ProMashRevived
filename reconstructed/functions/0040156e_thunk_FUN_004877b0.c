/* Address: 0040156e; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004877b0(HWND param_1)

{
  FILE *pFVar1;
  
  if (DAT_00518889 == '\0') {
    FUN_004e1bce(&DAT_00587280,(byte *)s__sProWin_pos_00504b74);
    pFVar1 = (FILE *)FUN_004e1ed3(&DAT_00587280,&DAT_004f4f18);
    if (pFVar1 != (FILE *)0x0) {
      GetWindowRect(param_1,(LPRECT)&DAT_00502670);
      FUN_004e1da9((char *)&DAT_00502670,0x10,1,(int *)pFVar1);
      FUN_004e1da9(&DAT_00518888,1,1,(int *)pFVar1);
      FUN_004e1d53(pFVar1);
    }
  }
  return;
}

