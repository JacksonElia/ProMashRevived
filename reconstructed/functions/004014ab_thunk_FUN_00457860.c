/* Address: 004014ab; Ghidra reconstructed reference code. */

int * __cdecl thunk_FUN_00457860(HWND param_1,LPCSTR param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  HFILE hFile;
  UINT UVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  HPALETTE pHVar8;
  int iVar9;
  uint uBytes;
  char *lpText;
  char *lpCaption;
  int iStack_11c;
  LPVOID pvStack_118;
  undefined1 auStack_110 [2];
  int iStack_10e;
  CHAR aCStack_100 [256];
  
  piVar2 = _malloc(0x428);
  piVar1 = piVar2 + 3;
  iVar3 = thunk_FUN_00457f20(param_1,(int)piVar1,param_2);
  if (iVar3 == 0) {
    MessageBoxA(param_1,s_Could_not_read_info_005027b4,s_File_Error_005027cc,0);
    return (int *)0x0;
  }
  hFile = _lopen(param_2,0);
  if (hFile != -1) {
    UVar4 = _lread(hFile,auStack_110,0xe);
    if (UVar4 == 0xe) {
      pvStack_118 = _malloc(iStack_10e - 0xeU);
      *piVar1 = (int)pvStack_118;
      if (pvStack_118 != (void *)0x0) {
        iStack_11c = 0;
        uBytes = iStack_10e - 0xeU >> 3;
        do {
          UVar4 = _lread(hFile,pvStack_118,uBytes);
          if (UVar4 != uBytes) {
            FUN_004e1d24(piVar1);
            FUN_004e1bce(aCStack_100,(byte *)s_Size____d_00502754);
            MessageBoxA(param_1,s_1Error_reading_the_file_00502738,aCStack_100,0);
            _lclose(hFile);
            return (int *)0x0;
          }
          pvStack_118 = (LPVOID)((int)pvStack_118 + uBytes);
          iVar3 = iStack_11c + 1;
          iStack_11c = iVar3;
        } while (iVar3 < 8);
        _lclose(hFile);
        piVar1 = (int *)*piVar1;
        iStack_11c = 1 << ((byte)piVar2[0x106] & 0x1f);
        *piVar2 = (int)piVar1;
        if (0xff < iStack_11c) {
          iStack_11c = 0x100;
        }
        iVar6 = *piVar1;
        if (piVar2[0x107] == 0) {
          iVar9 = iVar6 + (int)piVar1;
          piVar2[2] = iVar6 + iStack_11c * 4 + (int)piVar1;
        }
        else {
          piVar2[2] = iVar6 + iStack_11c * 4 + (int)piVar1;
          iVar9 = iVar3;
          iVar3 = iVar6 + (int)piVar1;
        }
        puVar5 = _malloc(iStack_11c * 4 + 8);
        piVar2[1] = (int)puVar5;
        if (puVar5 != (undefined2 *)0x0) {
          *puVar5 = 0x300;
          *(short *)(piVar2[1] + 2) = (short)iStack_11c;
          if (piVar2[0x107] == 0) {
            if (0 < iStack_11c) {
              iVar3 = -iVar9;
              puVar7 = (undefined1 *)(iVar9 + 1);
              do {
                puVar7[piVar2[1] + (3 - iVar9)] = puVar7[1];
                puVar7[piVar2[1] + iVar3 + 4] = *puVar7;
                puVar7[piVar2[1] + iVar3 + 5] = puVar7[-1];
                puVar7[piVar2[1] + iVar3 + 6] = 4;
                iStack_11c = iStack_11c + -1;
                puVar7 = puVar7 + 4;
              } while (iStack_11c != 0);
            }
          }
          else {
            iVar6 = 0;
            if (0 < iStack_11c) {
              puVar7 = (undefined1 *)(iVar3 + 1);
              do {
                *(undefined1 *)(piVar2[1] + 4 + iVar6 * 4) = puVar7[1];
                *(undefined1 *)(piVar2[1] + 5 + iVar6 * 4) = *puVar7;
                *(undefined1 *)(piVar2[1] + 6 + iVar6 * 4) = puVar7[-1];
                iVar6 = iVar6 + 1;
                puVar7 = puVar7 + 3;
              } while (iVar6 < iStack_11c);
            }
          }
        }
        pHVar8 = CreatePalette((LOGPALETTE *)piVar2[1]);
        piVar2[0x109] = (int)pHVar8;
        return piVar2;
      }
      FUN_004e1bce(aCStack_100,&DAT_004ff0d0);
      lpCaption = aCStack_100;
      lpText = s_Error_Allocating_Memory_00502760;
    }
    else {
      lpCaption = s_File_Error_005027cc;
      lpText = s_Error_Reading_FIle_Header_0050277c;
    }
    MessageBoxA(param_1,lpText,lpCaption,0);
    _lclose(hFile);
    return (int *)0x0;
  }
  MessageBoxA(param_1,s_Error_Reading_FIle_0050279c,s_File_Error_005027cc,0);
  _lclose(-1);
  return (int *)0x0;
}

