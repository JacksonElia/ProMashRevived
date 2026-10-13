/* Address: 0040140b; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004b4bc0(char *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar5 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (param_2 <= ~uVar2 - 1) {
    param_1[param_2] = '\0';
    return;
  }
  uVar2 = 0xffffffff;
  pcVar5 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  iVar3 = ~uVar2 - 1;
  if (iVar3 < (int)param_2) {
    uVar4 = param_2 - iVar3;
    uVar2 = uVar4 >> 2;
    pcVar5 = param_1 + iVar3;
    while (uVar2 != 0) {
      uVar2 = uVar2 - 1;
      builtin_strncpy(pcVar5,"    ",4);
      pcVar5 = pcVar5 + 4;
    }
    iVar3 = iVar3 + uVar4;
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar5 = ' ';
      pcVar5 = pcVar5 + 1;
    }
  }
  param_1[iVar3] = '\0';
  return;
}

