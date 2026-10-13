/* Address: 00401348; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004c9b50(LPCSTR param_1)

{
  FILE *pFVar1;
  char *pcVar2;
  
  pFVar1 = (FILE *)FUN_004e1ed3(param_1,&DAT_004f4f18);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1da9((char *)&DAT_0051bfec,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_0051b810,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_00508128,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_00581939,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_0051bff0,4,1,(int *)pFVar1);
    pcVar2 = (char *)&DAT_0056f940;
    do {
      FUN_004e1da9(pcVar2,0x124,1,(int *)pFVar1);
      pcVar2 = pcVar2 + 0x124;
    } while ((int)pcVar2 < 0x573248);
    FUN_004e1da9((char *)&DAT_0056f820,1,0xff,(int *)pFVar1);
  }
  FUN_004e1d53(pFVar1);
  return;
}

