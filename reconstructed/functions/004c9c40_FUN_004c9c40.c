/* Address: 004c9c40; Ghidra reconstructed reference code. */

undefined4 __cdecl FUN_004c9c40(LPCSTR param_1)

{
  FILE *pFVar1;
  char *pcVar2;
  char local_8 [8];
  
  local_8[0] = '\0';
  local_8[1] = '\0';
  local_8[2] = '\0';
  local_8[3] = '\0';
  local_8[4] = '\0';
  local_8[5] = '\0';
  local_8[6] = '\0';
  local_8[7] = '\0';
  pFVar1 = (FILE *)FUN_004e1ed3(param_1,&DAT_004f4f20);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1ee6((char *)&DAT_0051bfec,4,1,(int *)pFVar1);
    FUN_004e1ee6(local_8,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00508128,4,1,(int *)pFVar1);
    FUN_004e1ee6(local_8 + 4,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_0051bff0,4,1,(int *)pFVar1);
    pcVar2 = (char *)&DAT_0056f940;
    do {
      FUN_004e1ee6(pcVar2,0x124,1,(int *)pFVar1);
      pcVar2 = pcVar2 + 0x124;
    } while ((int)pcVar2 < 0x573248);
    FUN_004e1ee6((char *)&DAT_0056f820,1,0xff,(int *)pFVar1);
    FUN_004e1d53(pFVar1);
    DAT_0051bff0 = DAT_00588f7c;
    return CONCAT31((int3)((uint)DAT_00588f7c >> 8),1);
  }
  return 0;
}

