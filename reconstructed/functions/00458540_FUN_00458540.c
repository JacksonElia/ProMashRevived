/* Address: 00458540; Ghidra reconstructed reference code. */

undefined4 __cdecl FUN_00458540(HWND param_1,HDC param_2,LPCSTR param_3,int param_4,int param_5)

{
  DWORD DVar1;
  RGBQUAD *pRVar2;
  int iVar3;
  int iVar4;
  HFILE hFile;
  UINT UVar5;
  BITMAPINFO *pBVar6;
  LOGPALETTE *plpal;
  BYTE *pBVar7;
  BYTE *pBVar8;
  BITMAPINFO *pBVar9;
  uint uBytes;
  char *lpText;
  char *lpCaption;
  int local_534;
  HPALETTE local_52c;
  undefined1 local_528 [2];
  int local_526;
  CHAR local_518 [256];
  BITMAPINFO *local_418 [257];
  int local_14;
  int local_10;
  byte local_c;
  int local_8;
  
  local_52c = (HPALETTE)0x0;
  iVar4 = thunk_FUN_00457f20(param_1,(int)local_418,param_3);
  if (iVar4 == 0) {
    MessageBoxA(param_1,s_Could_not_read_info_005027b4,s_File_Error_005027cc,0);
    return 0;
  }
  hFile = _lopen(param_3,0);
  if (hFile != -1) {
    UVar5 = _lread(hFile,local_528,0xe);
    if (UVar5 == 0xe) {
      pBVar6 = _malloc(local_526 - 0xeU);
      local_418[0] = pBVar6;
      if (pBVar6 != (BITMAPINFO *)0x0) {
        local_534 = 0;
        uBytes = local_526 - 0xeU >> 3;
        do {
          UVar5 = _lread(hFile,pBVar6,uBytes);
          if (UVar5 != uBytes) {
            FUN_004e1d24(local_418);
            FUN_004e1bce(local_518,(byte *)s_Size____d_00502754);
            MessageBoxA(param_1,s_1Error_reading_the_file_00502738,local_518,0);
            _lclose(hFile);
            return 0;
          }
          pBVar6 = (BITMAPINFO *)
                   ((int)&(((BITMAPINFO *)(pBVar6->bmiColors + -10))->bmiHeader).biSize + uBytes);
          local_534 = local_534 + 1;
        } while (local_534 < 8);
        _lclose(hFile);
        pBVar6 = local_418[0];
        iVar4 = 1 << (local_c & 0x1f);
        if (0xff < iVar4) {
          iVar4 = 0x100;
        }
        DVar1 = (local_418[0]->bmiHeader).biSize;
        if (local_8 == 0) {
          pBVar9 = (BITMAPINFO *)
                   ((int)&(((BITMAPINFO *)(local_418[0]->bmiColors + -10))->bmiHeader).biSize +
                   DVar1);
        }
        else {
          local_534 = (int)&(((BITMAPINFO *)(local_418[0]->bmiColors + -10))->bmiHeader).biSize +
                      DVar1;
          pBVar9 = local_418[0];
        }
        pRVar2 = local_418[0]->bmiColors;
        iVar3 = iVar4 + -10;
        plpal = _malloc(iVar4 * 4 + 8);
        if (plpal != (LOGPALETTE *)0x0) {
          plpal->palVersion = 0x300;
          plpal->palNumEntries = 0x100;
          if (local_8 == 0) {
            if (0 < iVar4) {
              pBVar7 = &plpal->palPalEntry[0].peGreen;
              pBVar8 = (BYTE *)((int)&(pBVar9->bmiHeader).biSize + 1);
              do {
                ((PALETTEENTRY *)(pBVar7 + -1))->peRed = pBVar8[1];
                *pBVar7 = *pBVar8;
                pBVar7[1] = pBVar8[-1];
                pBVar7[2] = '\0';
                pBVar7 = pBVar7 + 4;
                iVar4 = iVar4 + -1;
                pBVar8 = pBVar8 + 4;
              } while (iVar4 != 0);
            }
          }
          else if (0 < iVar4) {
            pBVar7 = &plpal->palPalEntry[0].peGreen;
            pBVar8 = (BYTE *)(local_534 + 1);
            do {
              ((PALETTEENTRY *)(pBVar7 + -1))->peRed = pBVar8[1];
              *pBVar7 = *pBVar8;
              pBVar7[1] = pBVar8[-1];
              pBVar7[2] = '\x04';
              pBVar7 = pBVar7 + 4;
              iVar4 = iVar4 + -1;
              pBVar8 = pBVar8 + 3;
            } while (iVar4 != 0);
          }
          local_52c = CreatePalette(plpal);
          FUN_004e1d24(plpal);
          SelectPalette(param_2,local_52c,0);
          RealizePalette(param_2);
        }
        StretchDIBits(param_2,0,0,param_4,param_5,0,0,local_14,local_10,
                      &pRVar2[iVar3].rgbBlue + DVar1,pBVar6,0,0xcc0020);
        if (local_52c != (HPALETTE)0x0) {
          DeleteObject(local_52c);
        }
        FUN_004e1d24(local_418[0]);
        return 1;
      }
      FUN_004e1bce(local_518,&DAT_004ff0d0);
      lpCaption = local_518;
      lpText = s_Error_Allocating_Memory_00502760;
    }
    else {
      lpCaption = s_File_Error_005027cc;
      lpText = s_Error_Reading_FIle_Header_0050277c;
    }
    MessageBoxA(param_1,lpText,lpCaption,0);
    _lclose(hFile);
    return 0;
  }
  MessageBoxA(param_1,s_Error_Reading_FIle_0050279c,s_File_Error_005027cc,0);
  _lclose(-1);
  return 0;
}

