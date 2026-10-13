/* Address: 004013e3; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004b4c40(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  iVar2 = -1;
  iVar5 = 0;
  uVar4 = 0;
  pcVar6 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  if (iVar2 != -2) {
    do {
      FUN_004e1fce(param_1,&DAT_005071d4);
      iVar5 = iVar5 + 1;
      if (iVar5 == 0x4b) {
        FUN_004e1fce(param_1,&DAT_004f9b28);
        iVar5 = 0;
      }
      uVar3 = 0xffffffff;
      uVar4 = uVar4 + 1;
      pcVar6 = param_2;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    } while (uVar4 < ~uVar3 - 1);
  }
  return;
}

