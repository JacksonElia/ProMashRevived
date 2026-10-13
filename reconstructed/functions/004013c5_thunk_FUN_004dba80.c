/* Address: 004013c5; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004dba80(HWND param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  WPARAM wParam;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int iStack_604;
  char acStack_600 [512];
  char acStack_400 [1024];
  
  wParam = 0;
  iStack_604 = 0;
  SendDlgItemMessageA(param_1,0x4b9,0x184,0,0);
  if (0 < DAT_0051c1f4) {
    piVar5 = &DAT_00529860;
    do {
      FUN_004e253d(piVar5);
      FUN_004e1bce(acStack_400,(byte *)s__02d__02d__02d_005096a0);
      if ((int)piVar5 < 0x529861) {
        FUN_004e1bce(acStack_600,(byte *)s_00_00_00__s_00509678);
      }
      else {
        iStack_604 = iStack_604 + (*piVar5 - *(int *)((int)piVar5 + -0x416));
        FUN_004e2ad9(&iStack_604);
        FUN_004e1bce(acStack_600,(byte *)s__02d__02d__02d__s_00509688);
      }
      uVar2 = 0xffffffff;
      pcVar6 = acStack_600;
      do {
        pcVar8 = pcVar6;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar8 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar8;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      iVar3 = -1;
      pcVar6 = acStack_400;
      do {
        pcVar7 = pcVar6;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      pcVar6 = pcVar8 + -uVar2;
      pcVar8 = pcVar7 + -1;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar8 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar8 = pcVar8 + 1;
      }
      SendDlgItemMessageA(param_1,0x4b9,0x181,wParam,(LPARAM)acStack_400);
      wParam = wParam + 1;
      piVar5 = (int *)((int)piVar5 + 0x416);
    } while ((int)wParam < DAT_0051c1f4);
  }
  SendDlgItemMessageA(param_1,0x4b9,0x186,wParam - 1,0);
  return;
}

