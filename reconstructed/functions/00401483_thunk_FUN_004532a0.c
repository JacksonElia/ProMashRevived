/* Address: 00401483; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __cdecl thunk_FUN_004532a0(HWND param_1)

{
  byte bVar1;
  uint uVar2;
  FILE *pFVar3;
  int iVar4;
  HINSTANCE hInstance;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  char cStack_105;
  CHAR aCStack_100 [256];
  
  iVar7 = 0;
  cStack_105 = '\0';
  aCStack_100[0] = '\0';
  uVar2 = thunk_FUN_004530a0(param_1,(undefined4 *)aCStack_100);
  if ((char)uVar2 != '\0') {
    pFVar3 = (FILE *)FUN_004e1ed3(aCStack_100,&DAT_004f4f20);
    if (pFVar3 != (FILE *)0x0) {
      bVar1 = (byte)pFVar3->_flag;
      while ((bVar1 & 0x10) == 0) {
        uVar2 = FUN_004e1ee6((char *)&DAT_00586780,0x241,1,(int *)pFVar3);
        if (uVar2 != 0) {
          iVar4 = thunk_FUN_004531e0((byte *)&DAT_00586780);
          if (iVar4 == -1) {
            ram0x005867bf = 0;
            if (DAT_00517c78 < 999) {
              puVar9 = &DAT_00586780;
              puVar10 = (undefined4 *)(DAT_00586a08 + DAT_00517c78 * 0x241);
              for (iVar4 = 0x90; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar10 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar10 = puVar10 + 1;
              }
              *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
              cStack_105 = '\x01';
              DAT_00517c78 = DAT_00517c78 + 1;
            }
            else {
              MessageBoxA(param_1,s_The_Extra_Ingredient_Database_is_00501864,s_ProMash_004f4b24,
                          0x30);
            }
          }
          else {
            FUN_004e1bce(&DAT_00586a40,(byte *)s__s__s_00501928);
            pcVar8 = s_Replacing_the_item_will_NOT_over_005018a8;
            puVar9 = &DAT_00585fc0;
            for (iVar5 = 0x1a; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar9 = *(undefined4 *)pcVar8;
              pcVar8 = pcVar8 + 4;
              puVar9 = puVar9 + 1;
            }
            *(undefined2 *)puVar9 = *(undefined2 *)pcVar8;
            if (iVar7 != 2) {
              hInstance = (HINSTANCE)GetWindowLongA(param_1,-6);
              iVar7 = DialogBoxParamA(hInstance,s_CONFIRMREPLACE_00501894,param_1,
                                      (DLGPROC)&LAB_0040171c,0);
            }
            if (iVar7 == 4) {
              return '\0';
            }
            if ((iVar7 == 1) || (iVar7 == 2)) {
              iVar5 = DAT_00586a08 + iVar4 * 0x240;
              cStack_105 = '\x01';
              unique0x00017200 = *(undefined4 *)(iVar5 + 0x3f + iVar4);
              puVar9 = &DAT_00586780;
              puVar10 = (undefined4 *)(iVar5 + iVar4);
              for (iVar6 = 0x90; iVar6 != 0; iVar6 = iVar6 + -1) {
                *puVar10 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar10 = puVar10 + 1;
              }
              *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
            }
          }
        }
        bVar1 = (byte)pFVar3->_flag;
      }
    }
    FUN_004e1d53(pFVar3);
    if (cStack_105 != '\0') {
      thunk_FUN_00452a80();
      MessageBoxA(param_1,s_Data_Successfully_Imported__00501840,s_ProMash_004f4b24,0x30);
    }
  }
  return cStack_105;
}

