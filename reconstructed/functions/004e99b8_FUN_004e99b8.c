/* Address: 004e99b8; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_004e99b8(HANDLE param_1,uint param_2)

{
  DWORD DVar1;
  uint uVar2;
  byte bVar3;
  
  bVar3 = 0;
  if ((param_2 & 8) != 0) {
    bVar3 = 0x20;
  }
  if ((param_2 & 0x4000) != 0) {
    bVar3 = bVar3 | 0x80;
  }
  if ((param_2 & 0x80) != 0) {
    bVar3 = bVar3 | 0x10;
  }
  DVar1 = GetFileType(param_1);
  if (DVar1 == 0) {
    DVar1 = GetLastError();
    FUN_004e978e(DVar1);
    uVar2 = 0xffffffff;
  }
  else {
    if (DVar1 == 2) {
      bVar3 = bVar3 | 0x40;
    }
    else if (DVar1 == 3) {
      bVar3 = bVar3 | 8;
    }
    uVar2 = FUN_004e97f5();
    if (uVar2 == 0xffffffff) {
      DAT_0051c290 = 0;
      _DAT_0051c28c = 0x18;
      uVar2 = 0xffffffff;
    }
    else {
      FUN_004e988a(uVar2,param_1);
      *(byte *)((&DAT_0059c0c0)[(int)uVar2 >> 5] + 4 + (uVar2 & 0x1f) * 8) = bVar3 | 1;
    }
  }
  return uVar2;
}

