/* Address: 0040104b; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_004a9be0(undefined4 param_1)

{
  float fVar1;
  HGLOBAL hMem;
  LPVOID pvVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  DWORD DVar9;
  DWORD DVar10;
  DWORD DVar11;
  DWORD DVar12;
  DWORD DVar13;
  DWORD DVar14;
  DWORD DVar15;
  DWORD DVar16;
  char *pcVar17;
  float fStack_14;
  float fStack_10;
  float fStack_8;
  
  uVar5 = thunk_FUN_004a7890(param_1);
  if ((int)uVar5 != 0) {
    thunk_FUN_004a7f70();
    hMem = DAT_005828a8;
    if (DAT_005828a8 != (HGLOBAL)0x0) {
      pvVar2 = GlobalLock(DAT_005828a8);
      DAT_00506dac = *(short *)((int)pvVar2 + 0x2c) == 1;
      GlobalUnlock(hMem);
    }
    if (DAT_00506dac == '\0') {
      iVar3 = GetDeviceCaps(DAT_005828b0,0x6e);
      iVar4 = GetDeviceCaps(DAT_005828b0,0x6f);
      GetDeviceCaps(DAT_005828b0,10);
      fStack_10 = (float)iVar4 / (float)iVar3;
      fVar1 = (float)iVar3 / (float)iVar4;
      iVar3 = GetDeviceCaps(DAT_005828b0,10);
      fStack_8 = (float)iVar3 * fVar1 * DAT_00506db0;
      iVar3 = GetDeviceCaps(DAT_005828b0,8);
      fStack_14 = (float)iVar3 * fStack_10 * DAT_00506db0;
      iVar3 = GetDeviceCaps(DAT_005828b0,10);
      _DAT_00582a6c = (float)iVar3 * fVar1 * DAT_00506db0 * 0.5;
      iVar3 = GetDeviceCaps(DAT_005828b0,8);
    }
    else {
      iVar3 = GetDeviceCaps(DAT_005828b0,0x6f);
      iVar4 = GetDeviceCaps(DAT_005828b0,0x6e);
      GetDeviceCaps(DAT_005828b0,8);
      fStack_10 = (float)iVar4 / (float)iVar3;
      fVar1 = (float)iVar3 / (float)iVar4;
      iVar3 = GetDeviceCaps(DAT_005828b0,8);
      fStack_8 = (float)iVar3 * fVar1 * DAT_00506db0;
      iVar3 = GetDeviceCaps(DAT_005828b0,10);
      fStack_14 = (float)iVar3 * fStack_10 * DAT_00506db0;
      iVar3 = GetDeviceCaps(DAT_005828b0,8);
      _DAT_00582a6c = (float)iVar3 * fVar1 * DAT_00506db0 * 0.5;
      iVar3 = GetDeviceCaps(DAT_005828b0,10);
    }
    fStack_8 = fStack_8 * 0.002247191;
    fStack_14 = fStack_14 * 0.003125;
    _DAT_00582a70 = (float)iVar3 * fStack_10 * DAT_00506db0 * 0.5;
    DAT_00582a3c = fStack_8 * 70.0 + (float)_DAT_00506da4 * _DAT_005828f4;
    _DAT_00582a54 = fStack_14 * 20.0;
    DeleteObject(DAT_00582a58);
    DeleteObject(DAT_00582a60);
    pcVar17 = s_Arial_00503094;
    DVar16 = 0;
    DVar15 = 0;
    DVar14 = 0;
    DVar13 = 0;
    DVar12 = 0;
    DVar11 = 0;
    DVar10 = 0;
    DVar9 = 0;
    iVar8 = 200;
    iVar7 = 0;
    iVar4 = 0;
    iVar3 = 0;
    lVar6 = __ftol();
    DAT_00582a58 = CreateFontA((int)lVar6,iVar3,iVar4,iVar7,iVar8,DVar9,DVar10,DVar11,DVar12,DVar13,
                               DVar14,DVar15,DVar16,pcVar17);
    pcVar17 = s_Arial_00503094;
    DVar16 = 0;
    DVar15 = 0;
    DVar14 = 0;
    DVar13 = 0;
    DVar12 = 0;
    DVar11 = 0;
    DVar10 = 0;
    DVar9 = 1;
    iVar8 = 200;
    iVar7 = 0;
    iVar4 = 0;
    iVar3 = 0;
    lVar6 = __ftol();
    DAT_00582a60 = CreateFontA((int)lVar6,iVar3,iVar4,iVar7,iVar8,DVar9,DVar10,DVar11,DVar12,DVar13,
                               DVar14,DVar15,DVar16,pcVar17);
    DAT_0050627c = 0x9678;
    thunk_FUN_004ce740();
    thunk_FUN_004ce8b0(DAT_005828b0,DAT_00506268);
    thunk_FUN_004cf490(DAT_005828b0,fStack_8 * 0.5,fStack_14 * 0.5,'\x01');
    thunk_FUN_004ce8b0(DAT_005828b0,DAT_00506278);
    thunk_FUN_004cfa50(DAT_005828b0);
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
    DeleteObject(DAT_00582a58);
    DeleteObject(DAT_00582a60);
    DAT_00582a58 = CreateFontA(0xc,0,0,0,200,0,0,0,0,0,0,0,0,(LPCSTR)0x0);
    DAT_00582a60 = CreateFontA(0xe,0,0,0,200,1,0,0,0,0,0,0,0,(LPCSTR)0x0);
    DAT_0050627c = 0xaaaaaa;
    _DAT_00582a6c = 300.0;
    _DAT_00582a70 = 226.0;
    DAT_00582a3c = 20.0;
    _DAT_00582a54 = 30.0;
    thunk_FUN_004ce740();
  }
  return;
}

