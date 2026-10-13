/* Address: 00401064; Ghidra reconstructed reference code. */

float10 __cdecl thunk_FUN_004af2f0(int param_1,float *param_2)

{
  char cVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  
  fVar6 = (float10)0.0;
  *param_2 = 0.0;
  if (0 < param_1) {
    iVar4 = 0;
    iVar5 = DAT_00581dcc;
    do {
      cVar1 = *(char *)(iVar4 + 0xa5 + iVar5);
      if (((cVar1 == '\x02') || (cVar1 == '\x03')) ||
         ((cVar1 == '\x04' && (*(char *)(iVar4 + 0xa6 + iVar5) == '\0')))) {
        fVar2 = (*(float *)(iVar4 + 0xa7 + iVar5) - 1.0) * 1000.0 *
                *(float *)(iVar4 + 0x209 + iVar5);
        fVar3 = fVar2 / DAT_00506e00;
        *param_2 = fVar2;
        fVar6 = fVar6 + (float10)fVar3;
        iVar5 = DAT_00581dcc;
      }
      iVar4 = iVar4 + 0x211;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return fVar6;
}

