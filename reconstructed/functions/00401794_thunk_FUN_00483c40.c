/* Address: 00401794; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00483c40(float param_1,char *param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char acStack_100 [256];
  
  if (param_1 <= 0.01) {
    FUN_004e1bce(param_2,&DAT_00504b5c);
    return;
  }
  FUN_004e2a0a((double)(param_1 + 0.6));
  __ftol();
  FUN_004e1bce(acStack_100,&DAT_004ff0d0);
  uVar3 = 0xffffffff;
  pcVar6 = acStack_100;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  if ((int)(uVar3 - 1) < 1) {
    FUN_004e1bce(param_2,&DAT_00504b5c);
    return;
  }
  uVar1 = uVar3 - 3;
  uVar4 = 0;
  if (0 < (int)uVar1) {
    pcVar6 = acStack_100;
    pcVar7 = param_2;
    for (uVar4 = uVar1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar1 & 3; uVar4 = uVar1, uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  cVar2 = acStack_100[uVar3 - 3];
  param_2[uVar4] = '.';
  param_2[uVar4 + 1] = cVar2;
  param_2[uVar4 + 2] = acStack_100[uVar3 - 2];
  param_2[uVar4 + 3] = '\0';
  return;
}

