/* Address: 0040124e; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004dae90(LPCSTR param_1)

{
  FILE *pFVar1;
  char *pcVar2;
  
  pFVar1 = (FILE *)FUN_004e1ed3(param_1,&DAT_004f4f18);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1da9((char *)&DAT_0051c1f4,4,1,(int *)pFVar1);
    pcVar2 = (char *)&DAT_00529860;
    do {
      FUN_004e1da9(pcVar2,0x416,1,(int *)pFVar1);
      pcVar2 = pcVar2 + 0x416;
    } while ((int)pcVar2 < 0x5695dc);
    FUN_004e1da9((char *)&DAT_005695e0,1,0xff,(int *)pFVar1);
  }
  FUN_004e1d53(pFVar1);
  return;
}

