/* Address: 004011ea; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004db0e0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 uVar11;
  int iStack_604;
  char acStack_600 [512];
  char acStack_400 [1024];
  
  iVar7 = 0;
  iStack_604 = 0;
  uVar11 = thunk_FUN_004a7890(param_1);
  if ((int)uVar11 != 0) {
    thunk_FUN_004a7f70();
    thunk_FUN_004a8090();
    thunk_FUN_004a8010(0,s_ProMash_Time_Line_Detail_005096dc);
    thunk_FUN_004a8010(1,(char *)0x0);
    thunk_FUN_004a8010(2,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a7ff0(1);
    thunk_FUN_004a83c0();
    thunk_FUN_004a7e20(1);
    thunk_FUN_004a8e20(2,0x46,0x8c,0,0,0,0,0,0);
    thunk_FUN_004a7e20(1);
    thunk_FUN_004a8e20(2,0x46,0x8c,0,0,0,0,0,0);
    thunk_FUN_004a8180();
    if (0 < DAT_0051c1f4) {
      piVar6 = &DAT_00529860;
      do {
        uVar2 = thunk_FUN_004a8380(2);
        if ((char)uVar2 != '\0') {
          thunk_FUN_004a83c0();
          thunk_FUN_004a7e20(1);
          thunk_FUN_004a8e20(2,0x46,0x8c,0,0,0,0,0,0);
          thunk_FUN_004a7e20(1);
          thunk_FUN_004a8e20(2,0x46,0x8c,0,0,0,0,0,0);
          thunk_FUN_004a8180();
        }
        FUN_004e253d(piVar6);
        FUN_004e1bce(acStack_400,(byte *)s__02d__02d__02d_005096a0);
        if ((int)piVar6 < 0x529861) {
          FUN_004e1bce(acStack_600,(byte *)s_00_00_00__s_00509678);
          uVar3 = 0xffffffff;
          pcVar8 = acStack_600;
          do {
            pcVar10 = pcVar8;
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            pcVar10 = pcVar8 + 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar10;
          } while (cVar1 != '\0');
          uVar3 = ~uVar3;
          iVar4 = -1;
          pcVar8 = acStack_400;
          do {
            pcVar9 = pcVar8;
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            pcVar9 = pcVar8 + 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar9;
          } while (cVar1 != '\0');
          pcVar8 = pcVar10 + -uVar3;
          pcVar10 = pcVar9 + -1;
          for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pcVar10 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
          }
          thunk_FUN_004a7e20(4);
          thunk_FUN_004a8e20(2,0x46,0x8c,0,0,0,0,0,0);
        }
        else {
          iStack_604 = iStack_604 + (*piVar6 - *(int *)((int)piVar6 + -0x416));
          FUN_004e2ad9(&iStack_604);
          FUN_004e1bce(acStack_600,(byte *)s__02d__02d__02d__s_00509688);
          uVar3 = 0xffffffff;
          pcVar8 = acStack_600;
          do {
            pcVar10 = pcVar8;
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            pcVar10 = pcVar8 + 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar10;
          } while (cVar1 != '\0');
          uVar3 = ~uVar3;
          iVar4 = -1;
          pcVar8 = acStack_400;
          do {
            pcVar9 = pcVar8;
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            pcVar9 = pcVar8 + 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar9;
          } while (cVar1 != '\0');
          pcVar8 = pcVar10 + -uVar3;
          pcVar10 = pcVar9 + -1;
          for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pcVar10 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
          }
          thunk_FUN_004a7e20(4);
          thunk_FUN_004a8e20(2,0x46,0x8c,0,0,0,0,0,0);
        }
        iVar7 = iVar7 + 1;
        piVar6 = (int *)((int)piVar6 + 0x416);
      } while (iVar7 < DAT_0051c1f4);
    }
    thunk_FUN_004a83c0();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

