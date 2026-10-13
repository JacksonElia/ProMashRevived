/* Address: 00401208; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_004ab420(undefined4 param_1)

{
  HGLOBAL hMem;
  LPVOID pvVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  DWORD DVar8;
  DWORD DVar9;
  DWORD DVar10;
  DWORD DVar11;
  DWORD DVar12;
  DWORD DVar13;
  DWORD DVar14;
  DWORD DVar15;
  char *pcVar16;
  float fStack_c;
  float fStack_8;
  
  uVar3 = thunk_FUN_004a7890(param_1);
  if ((int)uVar3 != 0) {
    thunk_FUN_004a7f70();
    hMem = DAT_005828a8;
    if (DAT_005828a8 != (HGLOBAL)0x0) {
      pvVar1 = GlobalLock(DAT_005828a8);
      DAT_00506dac = *(short *)((int)pvVar1 + 0x2c) == 1;
      GlobalUnlock(hMem);
    }
    if (DAT_00506dac == '\0') {
      GetDeviceCaps(DAT_005828b0,0x6e);
      GetDeviceCaps(DAT_005828b0,0x6f);
      GetDeviceCaps(DAT_005828b0,10);
      iVar2 = GetDeviceCaps(DAT_005828b0,10);
      fStack_8 = (float)iVar2 * DAT_00506db0;
      iVar2 = GetDeviceCaps(DAT_005828b0,8);
      fStack_c = (float)iVar2 * DAT_00506db0;
      thunk_FUN_0047d420();
      iVar2 = GetDeviceCaps(DAT_005828b0,10);
      _DAT_00587880 = (float)iVar2 * DAT_00506db0 * 0.6;
      iVar2 = GetDeviceCaps(DAT_005828b0,8);
    }
    else {
      GetDeviceCaps(DAT_005828b0,0x6f);
      GetDeviceCaps(DAT_005828b0,0x6e);
      GetDeviceCaps(DAT_005828b0,8);
      iVar2 = GetDeviceCaps(DAT_005828b0,8);
      fStack_8 = (float)iVar2 * DAT_00506db0;
      iVar2 = GetDeviceCaps(DAT_005828b0,10);
      fStack_c = (float)iVar2 * DAT_00506db0;
      thunk_FUN_0047d420();
      iVar2 = GetDeviceCaps(DAT_005828b0,8);
      _DAT_00587880 = (float)iVar2 * DAT_00506db0 * 0.6;
      iVar2 = GetDeviceCaps(DAT_005828b0,10);
    }
    fStack_8 = fStack_8 * 0.0022222223;
    fStack_c = fStack_c * 0.0022222223;
    pcVar16 = s_Arial_00503094;
    DVar15 = 0;
    DVar14 = 0;
    DVar13 = 0;
    _DAT_00587884 = (float)iVar2 * DAT_00506db0 * 0.35;
    DVar12 = 0;
    DVar11 = 0;
    DVar10 = 0;
    DVar9 = 0;
    DVar8 = 0;
    iVar7 = 300;
    iVar6 = 0;
    iVar5 = 0;
    iVar2 = 0;
    _DAT_0058670c = fStack_8 * 50.0 * 1.5;
    _DAT_00586710 = fStack_c * 210.0;
    lVar4 = __ftol();
    DAT_00582190 = CreateFontA((int)lVar4,iVar2,iVar5,iVar6,iVar7,DVar8,DVar9,DVar10,DVar11,DVar12,
                               DVar13,DVar14,DVar15,pcVar16);
    pcVar16 = s_Arial_00503094;
    DVar15 = 0;
    DVar14 = 0;
    DVar13 = 0;
    DVar12 = 0;
    DVar11 = 0;
    DVar10 = 0;
    DVar9 = 0;
    DVar8 = 1;
    iVar7 = 300;
    iVar6 = 0;
    iVar5 = 0;
    iVar2 = 0;
    lVar4 = __ftol();
    DAT_00581ffc = CreateFontA((int)lVar4,iVar2,iVar5,iVar6,iVar7,DVar8,DVar9,DVar10,DVar11,DVar12,
                               DVar13,DVar14,DVar15,pcVar16);
    SelectObject(DAT_005828b0,DAT_00582190);
    thunk_FUN_0047d990(DAT_005828b0,fStack_8,fStack_c,'\x01');
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
    DeleteObject(DAT_00582190);
    DeleteObject(DAT_00581ffc);
    thunk_FUN_0047d420();
    _DAT_00587880 = 350.0;
    _DAT_00587884 = 180.0;
    _DAT_0058670c = 90.0;
    _DAT_00586710 = 380.0;
  }
  return;
}

