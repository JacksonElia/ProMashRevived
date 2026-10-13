/* Address: 00401505; Ghidra reconstructed reference code. */

undefined4 __cdecl thunk_FUN_004d0520(LPCSTR param_1)

{
  FILE *pFVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pFVar1 = (FILE *)FUN_004e1ed3(param_1,&DAT_004f4f20);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1ee6((char *)&DAT_0051c030,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00508658,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00508664,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00508660,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_0051c034,4,1,(int *)pFVar1);
    pcVar3 = (char *)&DAT_00569700;
    do {
      FUN_004e1ee6(pcVar3,0x124,1,(int *)pFVar1);
      pcVar3 = pcVar3 + 0x124;
    } while ((int)pcVar3 < 0x56d008);
    FUN_004e1ee6((char *)&DAT_0056de40,1,0xff,(int *)pFVar1);
    uVar2 = FUN_004e1d53(pFVar1);
    DAT_0051c034 = DAT_00588f7c;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return 0;
}

