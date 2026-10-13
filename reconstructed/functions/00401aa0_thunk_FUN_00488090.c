/* Address: 00401aa0; Ghidra reconstructed reference code. */

undefined4 __cdecl thunk_FUN_00488090(LPCSTR param_1,uint param_2)

{
  FILE *pFVar1;
  int iVar2;
  
  iVar2 = 0;
  pFVar1 = (FILE *)FUN_004e1ed3(param_1,&DAT_004f4f1c);
  if (pFVar1 != (FILE *)0x0) {
    if ((pFVar1->_flag & 0x10) == 0) {
      while (FUN_004e1ee6((char *)&param_1,1,1,(int *)pFVar1), (pFVar1->_flag & 0x10U) == 0) {
        iVar2 = iVar2 + ((uint)param_1 & 0xff);
      }
    }
    FUN_004e1d53(pFVar1);
  }
  switch(param_2 & 0xff) {
  case 0:
    if (iVar2 != 0x13e8a64) {
      return 0;
    }
    break;
  case 1:
  case 2:
    if (iVar2 != 0x2000fe4) {
      return 0;
    }
    break;
  case 3:
  case 4:
    if (iVar2 != 0x23f6ec3) {
      return 0;
    }
    break;
  case 5:
    if (iVar2 != 0xfc56a9) {
      return 0;
    }
  }
  return 1;
}

