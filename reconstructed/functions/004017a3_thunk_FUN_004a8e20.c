/* Address: 004017a3; Ghidra reconstructed reference code. */

void __cdecl
thunk_FUN_004a8e20(INT param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  longlong lVar9;
  undefined2 uStack0000012c;
  int in_stack_00001130;
  char *in_stack_00001154;
  
  FUN_004e2780();
  if (DAT_005192e8 == '\0') {
    lVar9 = __ftol();
    param_1 = (INT)lVar9;
    __ftol();
    lVar9 = __ftol();
    param_2 = (undefined4)lVar9;
    __ftol();
    lVar9 = __ftol();
    param_3 = (undefined4)lVar9;
    __ftol();
    lVar9 = __ftol();
    param_4 = (undefined4)lVar9;
    __ftol();
    lVar9 = __ftol();
    param_5 = (undefined4)lVar9;
    __ftol();
    lVar9 = __ftol();
    param_6 = (undefined4)lVar9;
    __ftol();
    lVar9 = __ftol();
    param_7 = (undefined4)lVar9;
    __ftol();
    lVar9 = __ftol();
    param_8 = (undefined4)lVar9;
    __ftol();
    lVar9 = __ftol();
    param_9 = (undefined4)lVar9;
    if (DAT_005192e0 == 0) {
      StartPage(DAT_005828b0);
      iVar5 = 0;
      do {
        if ((&DAT_005828e8)[iVar5] != '\0') {
          uStack0000012c = DAT_00506dec;
          uVar2 = 0xffffffff;
          pcVar6 = &DAT_005821a0 + iVar5 * 0xff;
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
          pcVar6 = (char *)&stack0x0000012c;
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
          if (iVar5 == 0) {
            SelectObject(DAT_005828b0,DAT_0058218c);
            uVar2 = 0xffffffff;
            pcVar6 = (char *)&stack0x0000012c;
            do {
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            TabbedTextOutA(DAT_005828b0,0,DAT_005192e0,(LPCSTR)&stack0x0000012c,~uVar2 - 1,1,
                           &DAT_00506da8,0);
            SelectObject(DAT_005828b0,DAT_00582198);
            FUN_004e1bce(&stack0x0000002c,(byte *)s_Page__d_00506de0);
            uVar2 = 0xffffffff;
            pcVar6 = &stack0x0000002c;
            do {
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            TextOutA(DAT_005828b0,DAT_005828f8,DAT_005192e0,&stack0x0000002c,~uVar2 - 1);
            lVar9 = __ftol();
            DAT_005192e0 = DAT_005192e0 + (int)lVar9;
            if (DAT_005192e9 == '\0') {
              SelectObject(DAT_005828b0,DAT_00582198);
            }
            else {
              SelectObject(DAT_005828b0,DAT_00582184);
            }
          }
          else {
            uVar2 = 0xffffffff;
            pcVar6 = (char *)&stack0x0000012c;
            do {
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            TabbedTextOutA(DAT_005828b0,0,DAT_005192e0,(LPCSTR)&stack0x0000012c,~uVar2 - 1,1,
                           &DAT_00506da8,0);
            DAT_005192e0 = DAT_005192e0 + DAT_00506d78;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 7);
    }
    uStack0000012c = DAT_00506dec;
    uVar2 = 0xffffffff;
    do {
      pcVar6 = in_stack_00001154;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar6 = in_stack_00001154 + 1;
      cVar1 = *in_stack_00001154;
      in_stack_00001154 = pcVar6;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    iVar5 = -1;
    pcVar8 = (char *)&stack0x0000012c;
    do {
      pcVar7 = pcVar8;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar7 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar7;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + -uVar2;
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
    pcVar6 = (char *)&stack0x0000012c;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    TabbedTextOutA(DAT_005828b0,0,DAT_005192e0,(LPCSTR)&stack0x0000012c,~uVar2 - 1,
                   in_stack_00001130 + 1,&param_1,0);
    iVar5 = DAT_00506d78;
    if (DAT_005192e9 == '\0') {
      DAT_005192e0 = DAT_005192e0 + DAT_00506d78;
    }
    else {
      lVar9 = __ftol();
      DAT_005192e0 = DAT_005192e0 + (int)lVar9;
    }
    if (DAT_00506d80 * iVar5 < DAT_005192e0) {
      DAT_005192e0 = 0;
      thunk_FUN_004a80f0();
    }
    SelectObject(DAT_005828b0,DAT_00582198);
    DAT_005192e9 = '\0';
  }
  return;
}

