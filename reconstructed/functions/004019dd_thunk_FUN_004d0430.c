/* Address: 004019dd; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004d0430(LPCSTR param_1)

{
  FILE *pFVar1;
  char *pcVar2;
  
  pFVar1 = (FILE *)FUN_004e1ed3(param_1,&DAT_004f4f18);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1da9((char *)&DAT_0051c030,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_00508658,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_00508664,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_00508660,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_0051c034,4,1,(int *)pFVar1);
    pcVar2 = (char *)&DAT_00569700;
    do {
      FUN_004e1da9(pcVar2,0x124,1,(int *)pFVar1);
      pcVar2 = pcVar2 + 0x124;
    } while ((int)pcVar2 < 0x56d008);
    FUN_004e1da9((char *)&DAT_0056de40,1,0xff,(int *)pFVar1);
  }
  FUN_004e1d53(pFVar1);
  return;
}

