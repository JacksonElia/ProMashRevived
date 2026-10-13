/* Address: 00401a73; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
thunk_FUN_004aa160(undefined4 param_1,char param_2,undefined4 param_3,char *param_4,int param_5)

{
  char cVar1;
  float fVar2;
  HGLOBAL hMem;
  LPVOID pvVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 uVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  DWORD DVar14;
  DWORD DVar15;
  DWORD DVar16;
  DWORD DVar17;
  DWORD DVar18;
  DWORD DVar19;
  DWORD DVar20;
  DWORD DVar21;
  char *pcVar22;
  float fStack_514;
  float fStack_50c;
  float fStack_508;
  char acStack_500 [256];
  undefined2 auStack_400 [512];
  
  if (param_2 == '\0') {
    iVar4 = GetDeviceCaps(DAT_005828b0,10);
    if ((float)(DAT_00506d80 * DAT_00506d78) <
        (float)(DAT_00506d78 * param_5) + (float)iVar4 * DAT_00506db0 * 0.6 + (float)DAT_005192e0) {
      thunk_FUN_004a80f0();
      StartPage(DAT_005828b0);
    }
    if (DAT_005192e0 == 0) {
      uVar6 = 0xffffffff;
      do {
        pcVar22 = param_4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar22 = param_4 + 1;
        cVar1 = *param_4;
        param_4 = pcVar22;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      auStack_400[0] = DAT_00506dec;
      iVar4 = -1;
      pcVar9 = (char *)auStack_400;
      do {
        pcVar8 = pcVar9;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      pcVar22 = pcVar22 + -uVar6;
      pcVar9 = pcVar8 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar22;
        pcVar22 = pcVar22 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar22;
        pcVar22 = pcVar22 + 1;
        pcVar9 = pcVar9 + 1;
      }
      SelectObject(DAT_005828b0,DAT_0058218c);
      uVar6 = 0xffffffff;
      pcVar22 = (char *)auStack_400;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar22;
        pcVar22 = pcVar22 + 1;
      } while (cVar1 != '\0');
      TabbedTextOutA(DAT_005828b0,0,DAT_005192e0,(LPCSTR)auStack_400,~uVar6 - 1,1,&DAT_00506da8,0);
      SelectObject(DAT_005828b0,DAT_00582198);
      FUN_004e1bce(acStack_500,(byte *)s_Page__d_00506de0);
      uVar6 = 0xffffffff;
      pcVar22 = acStack_500;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar22;
        pcVar22 = pcVar22 + 1;
      } while (cVar1 != '\0');
      TextOutA(DAT_005828b0,DAT_005828f8,DAT_005192e0,acStack_500,~uVar6 - 1);
      lVar11 = __ftol();
      DAT_005192e0 = DAT_005192e0 + (int)lVar11;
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
    uVar10 = thunk_FUN_004a7890(param_1);
    if ((int)uVar10 == 0) {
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
    iVar4 = GetDeviceCaps(DAT_005828b0,0x6e);
    iVar5 = GetDeviceCaps(DAT_005828b0,0x6f);
    GetDeviceCaps(DAT_005828b0,10);
    fStack_508 = (float)iVar5 / (float)iVar4;
    fVar2 = (float)iVar4 / (float)iVar5;
    iVar4 = GetDeviceCaps(DAT_005828b0,10);
    fStack_514 = (float)iVar4 * fVar2 * DAT_00506db0;
    iVar4 = GetDeviceCaps(DAT_005828b0,8);
    fStack_50c = (float)iVar4 * fStack_508 * DAT_00506db0;
    iVar4 = GetDeviceCaps(DAT_005828b0,10);
    _DAT_0056f80c = (float)iVar4 * fVar2 * DAT_00506db0 * 0.5;
    iVar4 = GetDeviceCaps(DAT_005828b0,8);
  }
  else {
    iVar4 = GetDeviceCaps(DAT_005828b0,0x6f);
    iVar5 = GetDeviceCaps(DAT_005828b0,0x6e);
    GetDeviceCaps(DAT_005828b0,8);
    fStack_508 = (float)iVar5 / (float)iVar4;
    fVar2 = (float)iVar4 / (float)iVar5;
    iVar4 = GetDeviceCaps(DAT_005828b0,8);
    fStack_514 = (float)iVar4 * fVar2 * DAT_00506db0;
    iVar4 = GetDeviceCaps(DAT_005828b0,10);
    fStack_50c = (float)iVar4 * fStack_508 * DAT_00506db0;
    iVar4 = GetDeviceCaps(DAT_005828b0,8);
    _DAT_0056f80c = (float)iVar4 * fVar2 * DAT_00506db0 * 0.5;
    iVar4 = GetDeviceCaps(DAT_005828b0,10);
  }
  fStack_50c = fStack_50c * 0.003125;
  fStack_514 = fStack_514 * 0.002247191;
  _DAT_0056f810 = (float)iVar4 * fStack_508 * DAT_00506db0 * 0.5;
  DAT_00573364 = fStack_514 * 70.0 + (float)_DAT_00506da4 * _DAT_005828f4;
  _DAT_00573368 = fStack_50c * 20.0;
  if (param_2 == '\0') {
    lVar11 = __ftol();
    _DAT_00573368 = (float)(DAT_005192e0 - (int)lVar11) + _DAT_00573368;
    _DAT_00582a68 = (float)DAT_00506d78 * 1.5 + (float)DAT_005192e0;
  }
  else {
    _DAT_00582a68 = 0.0;
  }
  DeleteObject(DAT_00582a58);
  DeleteObject(DAT_00582a60);
  pcVar22 = s_Arial_00503094;
  DVar21 = 0;
  DVar20 = 0;
  DVar19 = 0;
  DVar18 = 0;
  DVar17 = 0;
  DVar16 = 0;
  DVar15 = 0;
  DVar14 = 0;
  iVar13 = 200;
  iVar12 = 0;
  iVar5 = 0;
  iVar4 = 0;
  lVar11 = __ftol();
  DAT_00582a58 = CreateFontA((int)lVar11,iVar4,iVar5,iVar12,iVar13,DVar14,DVar15,DVar16,DVar17,
                             DVar18,DVar19,DVar20,DVar21,pcVar22);
  pcVar22 = s_Arial_00503094;
  DVar21 = 0;
  DVar20 = 0;
  DVar19 = 0;
  DVar18 = 0;
  DVar17 = 0;
  DVar16 = 0;
  DVar15 = 0;
  DVar14 = 1;
  iVar13 = 200;
  iVar12 = 0;
  iVar5 = 0;
  iVar4 = 0;
  lVar11 = __ftol();
  DAT_00582a60 = CreateFontA((int)lVar11,iVar4,iVar5,iVar12,iVar13,DVar14,DVar15,DVar16,DVar17,
                             DVar18,DVar19,DVar20,DVar21,pcVar22);
  DAT_0050627c = 0x9678;
  thunk_FUN_004c7bb0();
  thunk_FUN_004c7d20(DAT_005828b0,DAT_00506268);
  thunk_FUN_004c8940(DAT_005828b0,fStack_514 * 0.5,fStack_50c * 0.5,'\x01');
  thunk_FUN_004c7d20(DAT_005828b0,DAT_00506278);
  thunk_FUN_004c8ee0(DAT_005828b0);
  if (param_2 != '\0') {
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  DeleteObject(DAT_00582a58);
  DeleteObject(DAT_00582a60);
  DAT_00582a58 = CreateFontA(0xc,0,0,0,200,0,0,0,0,0,0,0,0,(LPCSTR)0x0);
  DAT_00582a60 = CreateFontA(0xe,0,0,0,200,1,0,0,0,0,0,0,0,(LPCSTR)0x0);
  DAT_0050627c = 0xaaaaaa;
  _DAT_0056f80c = 300.0;
  _DAT_0056f810 = 226.0;
  DAT_00573364 = 20.0;
  _DAT_00573368 = 30.0;
  thunk_FUN_004c7bb0();
  if (param_2 == '\0') {
    GetDeviceCaps(DAT_005828b0,10);
    lVar11 = __ftol();
    DAT_005192e0 = DAT_005192e0 + (int)lVar11;
  }
  return;
}

