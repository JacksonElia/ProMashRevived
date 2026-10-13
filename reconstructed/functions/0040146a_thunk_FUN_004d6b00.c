/* Address: 0040146a; Ghidra reconstructed reference code. */

char __cdecl thunk_FUN_004d6b00(HWND param_1)

{
  byte bVar1;
  undefined4 uVar2;
  FILE *pFVar3;
  uint uVar4;
  int iVar5;
  HINSTANCE hInstance;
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
  uVar2 = thunk_FUN_004d6860(param_1,(undefined4 *)aCStack_100);
  if ((char)uVar2 != '\0') {
    pFVar3 = (FILE *)FUN_004e1ed3(aCStack_100,&DAT_004f4f20);
    if (pFVar3 != (FILE *)0x0) {
      bVar1 = (byte)pFVar3->_flag;
      while ((bVar1 & 0x10) == 0) {
        uVar4 = FUN_004e1ee6((char *)&DAT_00589040,0x407,1,(int *)pFVar3);
        if (uVar4 != 0) {
          iVar5 = thunk_FUN_004d69f0((byte *)&DAT_00589040);
          if (iVar5 == -1) {
            if (DAT_00517c84 < 999) {
              cStack_105 = '\x01';
              puVar9 = &DAT_00589040;
              puVar10 = (undefined4 *)(DAT_00517c84 * 0x407 + DAT_00584544);
              for (iVar5 = 0x101; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar10 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar10 = puVar10 + 1;
              }
              *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
              *(undefined1 *)((int)puVar10 + 2) = *(undefined1 *)((int)puVar9 + 2);
              DAT_00517c84 = DAT_00517c84 + 1;
            }
            else {
              MessageBoxA(param_1,s_The_Style_Database_is_Full__00508b9c,s_ProMash_004f4b24,0x30);
            }
          }
          else {
            FUN_004e1bce(&DAT_00586a40,(byte *)s__s__s__s_005047bc);
            pcVar8 = s_Do_you_wish_to_replace_this_item_00502ec4;
            puVar9 = &DAT_00585fc0;
            for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar9 = *(undefined4 *)pcVar8;
              pcVar8 = pcVar8 + 4;
              puVar9 = puVar9 + 1;
            }
            if (iVar7 != 2) {
              hInstance = (HINSTANCE)GetWindowLongA(param_1,-6);
              iVar7 = DialogBoxParamA(hInstance,s_CONFIRMREPLACE_00501894,param_1,
                                      (DLGPROC)&LAB_0040171c,0);
            }
            if (iVar7 == 4) {
              return '\0';
            }
            if ((iVar7 == 1) || (iVar7 == 2)) {
              cStack_105 = '\x01';
              puVar9 = &DAT_00589040;
              puVar10 = (undefined4 *)(iVar5 * 0x407 + DAT_00584544);
              for (iVar6 = 0x101; iVar6 != 0; iVar6 = iVar6 + -1) {
                *puVar10 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar10 = puVar10 + 1;
              }
              *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
              *(undefined1 *)((int)puVar10 + 2) = *(undefined1 *)((int)puVar9 + 2);
            }
          }
        }
        bVar1 = (byte)pFVar3->_flag;
      }
    }
    FUN_004e1d53(pFVar3);
    if (cStack_105 != '\0') {
      thunk_FUN_004d6030();
      MessageBoxA(param_1,s_Data_Successfully_Imported__00501840,s_ProMash_004f4b24,0x30);
    }
  }
  return cStack_105;
}

