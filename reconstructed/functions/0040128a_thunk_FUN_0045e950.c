/* Address: 0040128a; Ghidra reconstructed reference code. */

undefined4 __cdecl thunk_FUN_0045e950(LPCSTR param_1)

{
  FILE *pFVar1;
  undefined4 uVar2;
  
  pFVar1 = (FILE *)FUN_004e1ed3(param_1,&DAT_004f4f20);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004e1ee6((char *)&DAT_00518720,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00518724,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00518728,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00518738,4,1,(int *)pFVar1);
    FUN_004e1ee6(&DAT_0051872c,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00518730,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00518734,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_0051873c,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00518740,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00518744,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00518748,4,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00517ca0,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00517d80,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00517e60,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_005181e0,0xde,1,(int *)pFVar1);
    FUN_004e1ee6(&DAT_00517f40,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00518020,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00518100,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_005182c0,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_005183a0,0xde,1,(int *)pFVar1);
    FUN_004e1ee6(&DAT_00518480,0xde,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00518560,0xde,1,(int *)pFVar1);
    FUN_004e1ee6(&DAT_00518640,0xde,1,(int *)pFVar1);
    FUN_004e1ee6(&DAT_0051874c,1,1,(int *)pFVar1);
    FUN_004e1ee6((char *)&DAT_00518750,4,1,(int *)pFVar1);
    uVar2 = FUN_004e1d53(pFVar1);
    DAT_0051874c = DAT_00517c96 == '\0';
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return 0;
}

