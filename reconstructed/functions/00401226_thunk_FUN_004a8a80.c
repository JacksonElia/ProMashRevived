/* Address: 00401226; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004a8a80(undefined2 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int y;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  char *in_stack_00002008;
  
  FUN_004e2780();
  if (DAT_005192e8 == '\0') {
    iVar5 = 0;
    param_1 = DAT_00506dec;
    uVar9 = 0;
    y = DAT_005192e0;
    do {
      uVar2 = 0xffffffff;
      pcVar6 = in_stack_00002008;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      if ((((uVar9 == ~uVar2 - 1) || (cVar1 = in_stack_00002008[uVar9], cVar1 == '\r')) ||
          (cVar1 == '\n')) || (100 < iVar5)) {
        uVar2 = 0xffffffff;
        pcVar6 = in_stack_00002008;
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        if (((uVar9 == ~uVar2 - 1) || (in_stack_00002008[uVar9] == '\r')) || (100 < iVar5)) {
          uVar2 = 0xffffffff;
          (&stack0x00001004)[iVar5] = 0;
          pcVar6 = &stack0x00001004;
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
          pcVar6 = (char *)&param_1;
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
          uVar2 = 0xffffffff;
          pcVar6 = (char *)&param_1;
          do {
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          TabbedTextOutA(DAT_005828b0,0,y,(LPCSTR)&param_1,~uVar2 - 1,1,&DAT_00506da8,0);
          DAT_005192e0 = DAT_005192e0 + 2 + DAT_00506d84;
          if ((DAT_00506d78 + 2) * DAT_00506d80 < DAT_005192e0) {
            DAT_005192e0 = 0;
            thunk_FUN_004a80f0();
          }
          y = DAT_005192e0;
          if (iVar5 < 0x65) goto LAB_004a8bd1;
          iVar5 = 1;
        }
        else {
LAB_004a8bd1:
          iVar5 = 0;
        }
        param_1 = DAT_00506dec;
      }
      else {
        (&stack0x00001004)[iVar5] = cVar1;
        iVar5 = iVar5 + 1;
      }
      uVar2 = 0xffffffff;
      uVar9 = uVar9 + 1;
      pcVar6 = in_stack_00002008;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    } while (uVar9 <= ~uVar2 - 1);
    SelectObject(DAT_005828b0,DAT_00582198);
    DAT_005192e9 = 0;
  }
  return;
}

