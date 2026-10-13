/* Address: 004aa9f0; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004aa9f0(undefined4 param_1,char param_2)

{
  float fVar1;
  HGLOBAL hMem;
  char cVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  DWORD DVar10;
  DWORD DVar11;
  DWORD DVar12;
  DWORD DVar13;
  DWORD DVar14;
  DWORD DVar15;
  DWORD DVar16;
  DWORD DVar17;
  char *pcVar18;
  float local_8;
  
  cVar2 = param_2;
  if (param_2 != '\0') {
    uVar5 = thunk_FUN_004a7890(param_1);
    if ((int)uVar5 == 0) {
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
    local_8 = (float)iVar4 * DAT_00506db0;
    iVar4 = GetDeviceCaps(DAT_005828b0,8);
    fVar1 = (float)iVar4 * DAT_00506db0;
    iVar4 = GetDeviceCaps(DAT_005828b0,10);
    _DAT_00587880 = (float)iVar4 * DAT_00506db0 * 0.25;
    iVar4 = GetDeviceCaps(DAT_005828b0,8);
  }
  else {
    GetDeviceCaps(DAT_005828b0,0x6f);
    GetDeviceCaps(DAT_005828b0,0x6e);
    GetDeviceCaps(DAT_005828b0,8);
    iVar4 = GetDeviceCaps(DAT_005828b0,8);
    local_8 = (float)iVar4 * DAT_00506db0;
    iVar4 = GetDeviceCaps(DAT_005828b0,10);
    fVar1 = (float)iVar4 * DAT_00506db0;
    iVar4 = GetDeviceCaps(DAT_005828b0,8);
    _DAT_00587880 = (float)iVar4 * DAT_00506db0 * 0.25;
    iVar4 = GetDeviceCaps(DAT_005828b0,10);
  }
  local_8 = local_8 * 0.001980198;
  _param_2 = (HBRUSH)(fVar1 * 0.0025974025);
  _DAT_00587884 = (float)iVar4 * DAT_00506db0 * 0.25;
  _DAT_0058670c = (float)_DAT_00506da4 * _DAT_005828f4;
  _DAT_00586710 = (float)_param_2 * 150.0;
  DeleteObject(DAT_00587874);
  pcVar18 = s_Arial_00503094;
  DVar17 = 0;
  DVar16 = 0;
  DVar15 = 0;
  DVar14 = 0;
  DVar13 = 0;
  DVar12 = 0;
  DVar11 = 0;
  DVar10 = 0;
  iVar9 = 300;
  iVar8 = 0;
  iVar7 = 0;
  iVar4 = 0;
  lVar6 = __ftol();
  DAT_00587874 = CreateFontA((int)lVar6,iVar4,iVar7,iVar8,iVar9,DVar10,DVar11,DVar12,DVar13,DVar14,
                             DVar15,DVar16,DVar17,pcVar18);
  thunk_FUN_0045cd20();
  thunk_FUN_0045ca00(DAT_005828b0,(int)local_8,_param_2,1);
  if (cVar2 != '\0') {
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  DeleteObject(DAT_00587874);
  pcVar18 = s_Arial_00503094;
  DVar17 = 0;
  DVar16 = 0;
  DVar15 = 0;
  DVar14 = 0;
  DVar13 = 0;
  DVar12 = 0;
  DVar11 = 0;
  DVar10 = 0;
  iVar9 = 300;
  iVar8 = 0;
  iVar7 = 0;
  iVar4 = 0;
  lVar6 = __ftol();
  DAT_00587874 = CreateFontA((int)lVar6,iVar4,iVar7,iVar8,iVar9,DVar10,DVar11,DVar12,DVar13,DVar14,
                             DVar15,DVar16,DVar17,pcVar18);
  _DAT_00587880 = 490.0;
  _DAT_00587884 = 200.0;
  _DAT_0058670c = 40.0;
  _DAT_00586710 = 250.0;
  thunk_FUN_0045cd20();
  return;
}

