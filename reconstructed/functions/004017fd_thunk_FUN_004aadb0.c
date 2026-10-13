/* Address: 004017fd; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_004aadb0(undefined4 param_1,char param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  float fVar2;
  HGLOBAL hMem;
  LPVOID pvVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  longlong lVar10;
  int cEscapement;
  int cOrientation;
  int cWeight;
  DWORD bItalic;
  DWORD bUnderline;
  DWORD bStrikeOut;
  DWORD iCharSet;
  DWORD iOutPrecision;
  DWORD iClipPrecision;
  DWORD iQuality;
  DWORD iPitchAndFamily;
  char *pcVar11;
  float fStack_50c;
  HBRUSH pHStack_508;
  char acStack_500 [256];
  undefined2 auStack_400 [512];
  
  if (param_2 == '\0') {
    iVar4 = GetDeviceCaps(DAT_005828b0,10);
    if ((float)(DAT_00506d78 * DAT_00506d80) <
        (float)iVar4 * DAT_00506db0 * 0.8 + (float)DAT_005192e0) {
      thunk_FUN_004a80f0();
      StartPage(DAT_005828b0);
    }
    if (DAT_005192e0 == 0) {
      auStack_400[0] = DAT_00506dec;
      uVar5 = 0xffffffff;
      do {
        pcVar11 = param_4;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar11 = param_4 + 1;
        cVar1 = *param_4;
        param_4 = pcVar11;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar8 = (char *)auStack_400;
      do {
        pcVar7 = pcVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar7 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar7;
      } while (cVar1 != '\0');
      pcVar11 = pcVar11 + -uVar5;
      pcVar8 = pcVar7 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar8 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar8 = pcVar8 + 1;
      }
      SelectObject(DAT_005828b0,DAT_0058218c);
      uVar5 = 0xffffffff;
      pcVar11 = (char *)auStack_400;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      TabbedTextOutA(DAT_005828b0,0,DAT_005192e0,(LPCSTR)auStack_400,~uVar5 - 1,1,&DAT_00506da8,0);
      SelectObject(DAT_005828b0,DAT_00582198);
      FUN_004e1bce(acStack_500,(byte *)s_Page__d_00506de0);
      uVar5 = 0xffffffff;
      pcVar11 = acStack_500;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      TextOutA(DAT_005828b0,DAT_005828f8,DAT_005192e0,acStack_500,~uVar5 - 1);
      lVar10 = __ftol();
      DAT_005192e0 = DAT_005192e0 + (int)lVar10;
      if (DAT_005192e9 == '\0') {
        SelectObject(DAT_005828b0,DAT_00582198);
      }
      else {
        SelectObject(DAT_005828b0,DAT_00582184);
      }
    }
    else {
      DAT_005192e0 = DAT_005192e0 + DAT_00506d78;
    }
  }
  else {
    uVar9 = thunk_FUN_004a7890(param_1);
    if ((int)uVar9 == 0) {
      return;
    }
    thunk_FUN_004a7f70();
  }
  hMem = DAT_005828a8;
  if (DAT_005828a8 != (HGLOBAL)0x0) {
    pvVar3 = GlobalLock(DAT_005828a8);
    DAT_00506dac = *(short *)((int)pvVar3 + 0x2c) == 1;
    GlobalUnlock(hMem);
  }
  if (DAT_00506dac == '\0') {
    GetDeviceCaps(DAT_005828b0,0x6e);
    GetDeviceCaps(DAT_005828b0,0x6f);
    GetDeviceCaps(DAT_005828b0,10);
    iVar4 = GetDeviceCaps(DAT_005828b0,10);
    fStack_50c = (float)iVar4 * DAT_00506db0;
    iVar4 = GetDeviceCaps(DAT_005828b0,8);
    fVar2 = (float)iVar4 * DAT_00506db0;
    iVar4 = GetDeviceCaps(DAT_005828b0,10);
    _DAT_00587880 = (float)iVar4 * DAT_00506db0 * 0.25;
    iVar4 = GetDeviceCaps(DAT_005828b0,8);
  }
  else {
    GetDeviceCaps(DAT_005828b0,0x6f);
    GetDeviceCaps(DAT_005828b0,0x6e);
    GetDeviceCaps(DAT_005828b0,8);
    iVar4 = GetDeviceCaps(DAT_005828b0,8);
    fStack_50c = (float)iVar4 * DAT_00506db0;
    iVar4 = GetDeviceCaps(DAT_005828b0,10);
    fVar2 = (float)iVar4 * DAT_00506db0;
    iVar4 = GetDeviceCaps(DAT_005828b0,8);
    _DAT_00587880 = (float)iVar4 * DAT_00506db0 * 0.25;
    iVar4 = GetDeviceCaps(DAT_005828b0,10);
  }
  pHStack_508 = (HBRUSH)(fVar2 * 0.0025974025);
  fStack_50c = fStack_50c * 0.001980198;
  _DAT_00587884 = (float)iVar4 * DAT_00506db0 * 0.25;
  _DAT_0058670c = (float)_DAT_00506da4 * _DAT_005828f4;
  _DAT_00586710 = (float)pHStack_508 * 150.0;
  if (param_2 == '\0') {
    lVar10 = __ftol();
    _DAT_00586710 = (float)(DAT_005192e0 - (int)lVar10) + _DAT_00586710;
    _DAT_00582a68 = (float)DAT_00506d78 * 1.5 + (float)DAT_005192e0;
  }
  else {
    _DAT_00582a68 = 0.0;
  }
  DeleteObject(DAT_00587874);
  pcVar11 = s_Arial_00503094;
  iPitchAndFamily = 0;
  iQuality = 0;
  iClipPrecision = 0;
  iOutPrecision = 0;
  iCharSet = 0;
  bStrikeOut = 0;
  bUnderline = 0;
  bItalic = 0;
  cWeight = 300;
  cOrientation = 0;
  cEscapement = 0;
  iVar4 = 0;
  lVar10 = __ftol();
  DAT_00587874 = CreateFontA((int)lVar10,iVar4,cEscapement,cOrientation,cWeight,bItalic,bUnderline,
                             bStrikeOut,iCharSet,iOutPrecision,iClipPrecision,iQuality,
                             iPitchAndFamily,pcVar11);
  thunk_FUN_0045e380();
  thunk_FUN_0045e060(DAT_005828b0,(int)fStack_50c,pHStack_508,1);
  if (param_2 != '\0') {
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  DeleteObject(DAT_00587874);
  DAT_00587874 = CreateFontA(0xe,0,0,0,300,0,0,0,0,0,0,0,0,(LPCSTR)0x0);
  _DAT_00587880 = 490.0;
  _DAT_00587884 = 200.0;
  _DAT_0058670c = 40.0;
  _DAT_00586710 = 250.0;
  thunk_FUN_0045e380();
  if (param_2 == '\0') {
    GetDeviceCaps(DAT_005828b0,10);
    lVar10 = __ftol();
    DAT_005192e0 = DAT_005192e0 + (int)lVar10;
  }
  return;
}

