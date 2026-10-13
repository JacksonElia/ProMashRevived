/* Address: 0040109b; Ghidra reconstructed reference code. */

undefined4 __cdecl thunk_FUN_004daf30(LPCSTR param_1)

{
  FILE *pFVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pFVar1 = (FILE *)FUN_004e1ed3(param_1,&DAT_004f4f20);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1ee6((char *)&DAT_0051c1f4,4,1,(int *)pFVar1);
    pcVar3 = (char *)&DAT_00529860;
    do {
      FUN_004e1ee6(pcVar3,0x416,1,(int *)pFVar1);
      pcVar3 = pcVar3 + 0x416;
    } while ((int)pcVar3 < 0x5695dc);
    FUN_004e1ee6((char *)&DAT_005695e0,1,0xff,(int *)pFVar1);
    uVar2 = FUN_004e1d53(pFVar1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return 0;
}

