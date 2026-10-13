/* Address: 004015af; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __cdecl thunk_FUN_004a7890(undefined4 param_1)

{
  HGLOBAL hMem;
  BOOL BVar1;
  LPVOID pvVar2;
  int iVar3;
  uint extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  tagTEXTMETRICA tStack_38;
  
  _DAT_00506da4 = 0x2d;
  DAT_00506da8 = 0x2d;
  puVar4 = &DAT_005828a0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  DAT_00506dac = '\x01';
  DAT_005828a0 = 0x42;
  _DAT_005828b4 = 0x104;
  _DAT_005828a4 = param_1;
  BVar1 = PrintDlgA((LPPRINTDLGA)&DAT_005828a0);
  hMem = DAT_005828a8;
  if (BVar1 == 0) {
    return (ulonglong)extraout_EDX << 0x20;
  }
  _DAT_00506d90 = 0x14;
  if (DAT_005828a8 != (HGLOBAL)0x0) {
    pvVar2 = GlobalLock(DAT_005828a8);
    DAT_00506dac = *(short *)((int)pvVar2 + 0x2c) == 1;
    GlobalUnlock(hMem);
  }
  if (DAT_00506dac == '\0') {
    iVar3 = GetDeviceCaps(DAT_005828b0,8);
    DAT_00506d78 = iVar3 / 0x42 + 1;
    iVar3 = GetDeviceCaps(DAT_005828b0,8);
    DAT_00506d84 = iVar3 / 0x58 + 1;
    iVar3 = GetDeviceCaps(DAT_005828b0,10);
    DAT_00506d7c = iVar3 / 0x50;
    iVar3 = GetDeviceCaps(DAT_005828b0,10);
  }
  else {
    iVar3 = GetDeviceCaps(DAT_005828b0,10);
    DAT_00506d78 = iVar3 / 0x42 + 1;
    iVar3 = GetDeviceCaps(DAT_005828b0,10);
    DAT_00506d84 = iVar3 / 0x58 + 1;
    iVar3 = GetDeviceCaps(DAT_005828b0,8);
    DAT_00506d7c = iVar3 / 0x50;
    iVar3 = GetDeviceCaps(DAT_005828b0,8);
  }
  _DAT_005828f4 = (float)iVar3 * 0.0015625;
  iVar3 = GetDeviceCaps(DAT_005828b0,8);
  DAT_005828f8 = iVar3 + DAT_00506d7c * -7;
  lVar5 = __ftol();
  DAT_00506da8 = (undefined4)lVar5;
  DAT_005192e9 = 0;
  lVar5 = __ftol();
  DAT_00582188 = CreateFontA((int)lVar5,(int)lVar5 / 2,0,0,400,0,0,0,0,0,0,0,1,s_Arial_00503094);
  lVar5 = __ftol();
  DAT_00582198 = CreateFontA((int)lVar5,(int)lVar5 / 2,0,0,400,0,0,0,0,0,0,0,0,s_Arial_00503094);
  lVar5 = __ftol();
  DAT_00582194 = CreateFontA((int)lVar5,(int)lVar5 / 2,0,0,400,1,0,0,0,0,0,0,0,s_Arial_00503094);
  lVar5 = __ftol();
  DAT_00582184 = CreateFontA((int)lVar5,(int)lVar5 / 2,0,0,700,0,0,0,0,0,0,0,0,s_Arial_00503094);
  lVar5 = __ftol();
  DAT_0058218c = CreateFontA((int)lVar5,(int)lVar5 / 2,0,0,700,1,0,0,0,0,0,0,0,s_Arial_00503094);
  lVar5 = __ftol();
  lVar6 = __ftol();
  DAT_00506d78 = (int)lVar6 - (int)lVar5;
  lVar6 = __ftol();
  DAT_00506d84 = (int)lVar6 - (int)lVar5;
  lVar5 = __ftol();
  DAT_00506d7c = (int)lVar5;
  SelectObject(DAT_005828b0,DAT_00582198);
  GetTextMetricsA(DAT_005828b0,&tStack_38);
  GetDeviceCaps(DAT_005828b0,0x6f);
  GetDeviceCaps(DAT_005828b0,0x71);
  if ((double)tStack_38.tmExternalLeading + (double)tStack_38.tmHeight != 0.0) {
    lVar5 = __ftol();
    DAT_00506d80 = (int)lVar5;
    return CONCAT44((int)((ulonglong)lVar5 >> 0x20),1);
  }
  DAT_00506d80 = 0x42;
  return CONCAT44(extraout_EDX_00,1);
}

