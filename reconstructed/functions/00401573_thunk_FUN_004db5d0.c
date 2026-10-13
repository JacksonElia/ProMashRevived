/* Address: 00401573; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004db5d0(HWND param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iStack_604;
  char acStack_600 [512];
  char acStack_400 [1024];
  
  FUN_004e253d(&param_2);
  FUN_004e1bce(acStack_400,(byte *)s__02d__02d__02d_005096a0);
  iStack_604 = param_4 - param_3;
  FUN_004e2ad9(&iStack_604);
  FUN_004e1bce(acStack_600,(byte *)s__02d__02d__02d_005096fc);
  uVar2 = 0xffffffff;
  pcVar5 = acStack_600;
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  pcVar5 = acStack_400;
  do {
    pcVar6 = pcVar5;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  SendDlgItemMessageA(param_1,0x4b9,0x181,param_5 + 1,(LPARAM)acStack_400);
  return;
}

