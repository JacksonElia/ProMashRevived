/* Address: 004018ca; Ghidra reconstructed reference code. */

void __cdecl
thunk_FUN_004db440(HWND param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                  WPARAM param_6)

{
  char cVar1;
  WPARAM WVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int iStack_604;
  char acStack_600 [1024];
  char acStack_200 [512];
  
  iVar4 = param_3;
  iStack_604 = param_4 - param_3;
  FUN_004e2ad9(&iStack_604);
  FUN_004e253d(&param_2);
  FUN_004e1bce(acStack_600,(byte *)s__02d__02d__02d__02d__02d__02d__s_00509710);
  WVar2 = param_6;
  SendDlgItemMessageA(param_1,0x4b9,0x180,param_6,(LPARAM)acStack_600);
  FUN_004e253d(&param_4);
  FUN_004e1bce(acStack_600,(byte *)s__02d__02d__02d_005096a0);
  iStack_604 = param_4 - iVar4;
  FUN_004e2ad9(&iStack_604);
  FUN_004e1bce(acStack_200,(byte *)s__02d__02d__02d_005096fc);
  uVar3 = 0xffffffff;
  pcVar6 = acStack_200;
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pcVar6 = acStack_600;
  do {
    pcVar7 = pcVar6;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  SendDlgItemMessageA(param_1,0x4b9,0x181,WVar2 + 1,(LPARAM)acStack_600);
  return;
}

