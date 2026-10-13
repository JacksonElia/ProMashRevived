/* Address: 0040145b; Ghidra reconstructed reference code. */

undefined4 __cdecl thunk_FUN_0045ebc0(LPCSTR param_1)

{
  FILE *pFVar1;
  undefined4 uVar2;
  
  pFVar1 = (FILE *)FUN_004e1ed3(param_1,&DAT_004f4f20);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1ee6((char *)&DAT_00513f68,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00513f6c,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00513f70,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00513f80,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00513f74,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00513f78,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00513f7c,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&param_1,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&param_1,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&param_1,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&param_1,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_005134e8,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_005135c8,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_005136a8,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00513788,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00513868,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00513948,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00513a28,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00513cc8,0xde,1,(int *)pFVar1);
    FUN_004e1ee6(&DAT_00513b08,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00513da8,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00513e88,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00513be8,0xde,1,(int *)pFVar1);
    FUN_004e1ee6(&DAT_0051874c,1,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00518754,4,1,(int *)pFVar1);
    uVar2 = FUN_004e1d53(pFVar1);
    DAT_0051874c = DAT_00517c96 == '\0';
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return 0;
}

