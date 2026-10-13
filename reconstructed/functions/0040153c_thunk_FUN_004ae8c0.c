/* Address: 0040153c; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004ae8c0(LPCSTR param_1)

{
  FILE *pFVar1;
  char *pcVar2;
  
  pFVar1 = (FILE *)FUN_004e1ed3(param_1,&DAT_004f4f18);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1da9(&DAT_005817c0,1,0x55,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_0051b800,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_0051b804,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_0051b808,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_00506dfc,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_00506e00,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_0051b818,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_0051b81c,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_00506e04,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_00506e08,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_00506e0c,4,1,(int *)pFVar1);
    FUN_004e1da9(&DAT_0051b820,1,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_005813a0,0x407,1,(int *)pFVar1);
    FUN_004e1da9(DAT_0057c44c,0x27b,DAT_0051b800,(int *)pFVar1);
    FUN_004e1da9(DAT_00581dcc,0x211,DAT_0051b804,(int *)pFVar1);
    FUN_004e1da9(DAT_0057c568,0x24d,DAT_0051b808,(int *)pFVar1);
    FUN_004e1da9(&DAT_00581e20,0x1d9,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_00581bc0,0xde,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_00581de0,0x3e,1,(int *)pFVar1);
    FUN_004e1da9(&DAT_0057e940,1,0xfbc,(int *)pFVar1);
    FUN_004e1da9(&DAT_00580140,1,0xfbc,(int *)pFVar1);
    FUN_004e1da9(&DAT_0057f900,1,0xff,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_0051bfec,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_00508128,4,1,(int *)pFVar1);
    FUN_004e1da9((char *)&DAT_0051bff0,4,1,(int *)pFVar1);
    pcVar2 = (char *)&DAT_0056f940;
    do {
      FUN_004e1da9(pcVar2,0x124,1,(int *)pFVar1);
      pcVar2 = pcVar2 + 0x124;
    } while ((int)pcVar2 < 0x573248);
    FUN_004e1da9((char *)&DAT_0056f820,1,0xff,(int *)pFVar1);
    FUN_004e1da9(&DAT_00513f84,1,1,(int *)pFVar1);
    FUN_004e1d53(pFVar1);
    return;
  }
  MessageBoxA((HWND)0x0,s_ProMash_has_experienced_an_error_004f4d38,s_ProMash_004f4b24,0x30);
  return;
}

