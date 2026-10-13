/* Address: 0040113b; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __cdecl thunk_FUN_00493f90(HWND param_1)

{
  byte bVar1;
  uint uVar2;
  FILE *pFVar3;
  int iVar4;
  HINSTANCE hInstance;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  char *pcVar10;
  char cStack_105;
  CHAR aCStack_100 [256];
  
  iVar6 = 0;
  cStack_105 = '\0';
  aCStack_100[0] = '\0';
  uVar2 = thunk_FUN_00493d60(param_1,(undefined4 *)aCStack_100);
  if ((char)uVar2 != '\0') {
    pFVar3 = (FILE *)FUN_004e1ed3(aCStack_100,&DAT_004f4f20);
    if (pFVar3 != (FILE *)0x0) {
      bVar1 = (byte)pFVar3->_flag;
      while ((bVar1 & 0x10) == 0) {
        uVar2 = FUN_004e1ee6((char *)&DAT_005863e0,0x209,1,(int *)pFVar3);
        if (uVar2 != 0) {
          iVar4 = thunk_FUN_00493ea0((byte *)&DAT_005863e0);
          if (iVar4 == -1) {
            DAT_005865dd = 0;
            if (DAT_00517c88 < 999) {
              cStack_105 = '\x01';
              puVar9 = &DAT_005863e0;
              puVar8 = (undefined4 *)(DAT_00584548 + DAT_00517c88 * 0x209);
              for (iVar4 = 0x82; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar8 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar8 = puVar8 + 1;
              }
              *(undefined1 *)puVar8 = *(undefined1 *)puVar9;
              DAT_00517c88 = DAT_00517c88 + 1;
            }
            else {
              MessageBoxA(param_1,s_The_Malt_Database_is_Full__00505834,s_ProMash_004f4b24,0x30);
            }
          }
          else {
            FUN_004e1bce(&DAT_00586a40,(byte *)s__s__s__s_005047bc);
            pcVar7 = s_Replacing_the_item_will_NOT_over_00505854;
            pcVar10 = (char *)&DAT_00585fc0;
            for (iVar5 = 0x21; iVar5 != 0; iVar5 = iVar5 + -1) {
              *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
              pcVar7 = pcVar7 + 4;
              pcVar10 = pcVar10 + 4;
            }
            *pcVar10 = *pcVar7;
            if (iVar6 != 2) {
              hInstance = (HINSTANCE)GetWindowLongA(param_1,-6);
              iVar6 = DialogBoxParamA(hInstance,s_CONFIRMREPLACE_00501894,param_1,
                                      (DLGPROC)&LAB_0040171c,0);
            }
            if (iVar6 == 4) {
              return '\0';
            }
            if ((iVar6 == 1) || (iVar6 == 2)) {
              cStack_105 = '\x01';
              DAT_005865dd = *(undefined4 *)(DAT_00584548 + iVar4 + 0x1fd + iVar4 * 0x208);
              puVar9 = (undefined4 *)(DAT_00584548 + iVar4 + iVar4 * 0x208);
              DAT_00586487 = *(undefined4 *)((int)puVar9 + 0xa7);
              _DAT_0058648b = *(undefined4 *)((int)puVar9 + 0xab);
              puVar8 = &DAT_005863e0;
              for (iVar4 = 0x82; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar9 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar9 = puVar9 + 1;
              }
              *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
            }
          }
        }
        bVar1 = (byte)pFVar3->_flag;
      }
    }
    FUN_004e1d53(pFVar3);
    if (cStack_105 != '\0') {
      thunk_FUN_00493640();
      MessageBoxA(param_1,s_Data_Successfully_Imported__00501840,s_ProMash_004f4b24,0x30);
    }
  }
  return cStack_105;
}

