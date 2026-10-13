/* Address: 004012ad; Ghidra reconstructed reference code. */

undefined4 __cdecl thunk_FUN_004aeb90(LPCSTR param_1)

{
  FILE *pFVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  DAT_005810fc = 0;
  if (*param_1 != '\0') {
    pFVar1 = (FILE *)FUN_004e1ed3(param_1,&DAT_004f4f20);
    if (pFVar1 != (FILE *)0x0) goto LAB_004aebd5;
  }
  pFVar1 = (FILE *)FUN_004e1ed3(param_1,&DAT_004f4f1c);
  if (pFVar1 == (FILE *)0x0) {
    return 0;
  }
  DAT_005810fc = 1;
LAB_004aebd5:
  FUN_004e1ee6(&DAT_005817c0,1,0x55,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_0051b800,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_0051b804,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_0051b808,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00506dfc,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00506e00,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_0051b818,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_0051b81c,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00506e04,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00506e08,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00506e0c,4,1,(int *)pFVar1);
  FUN_004e1ee6(&DAT_0051b820,1,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_005813a0,0x407,1,(int *)pFVar1);
  FUN_004e1ee6(DAT_0057c44c,0x27b,DAT_0051b800,(int *)pFVar1);
  FUN_004e1ee6(DAT_00581dcc,0x211,DAT_0051b804,(int *)pFVar1);
  FUN_004e1ee6(DAT_0057c568,0x24d,DAT_0051b808,(int *)pFVar1);
  FUN_004e1ee6(&DAT_00581e20,0x1d9,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00581bc0,0xde,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00581de0,0x3e,1,(int *)pFVar1);
  FUN_004e1ee6(&DAT_0057e940,1,0xfbc,(int *)pFVar1);
  FUN_004e1ee6(&DAT_00580140,1,0xfbc,(int *)pFVar1);
  FUN_004e1ee6(&DAT_0057f900,1,0xff,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_0051bfec,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00508128,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_0051bff0,4,1,(int *)pFVar1);
  pcVar3 = (char *)&DAT_0056f940;
  do {
    FUN_004e1ee6(pcVar3,0x124,1,(int *)pFVar1);
    pcVar3 = pcVar3 + 0x124;
  } while ((int)pcVar3 < 0x573248);
  FUN_004e1ee6((char *)&DAT_0056f820,1,0xff,(int *)pFVar1);
  FUN_004e1ee6(&DAT_00513f84,1,1,(int *)pFVar1);
  uVar2 = FUN_004e1d53(pFVar1);
  if ((char)DAT_00581de0 == '\0') {
    DAT_00581de0._0_1_ = '\x02';
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

