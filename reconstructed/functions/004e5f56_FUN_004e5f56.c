/* Address: 004e5f56; Ghidra reconstructed reference code. */

void FUN_004e5f56(void)

{
  char cVar1;
  char cVar2;
  uint *_Str1;
  DWORD DVar3;
  int iVar4;
  size_t sVar5;
  void *this;
  uint *_Source;
  int local_4;
  
  DAT_0051c340 = 0;
  DAT_0050a0c8 = 0xffffffff;
  DAT_0050a0b8 = 0xffffffff;
  _Str1 = (uint *)FUN_004eb214("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_0051c348);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_0050a020 = (void *)(DAT_0051c348 * 0x3c);
    DAT_0051c340 = 1;
    if (DAT_0051c38e != 0) {
      DAT_0050a020 = (void *)((int)DAT_0050a020 + DAT_0051c39c * 0x3c);
    }
    if ((DAT_0051c3e2 == 0) || (DAT_0051c3f0 == 0)) {
      DAT_0050a024 = 0;
      DAT_0050a028 = 0;
    }
    else {
      DAT_0050a024 = 1;
      DAT_0050a028 = (DAT_0051c3f0 - DAT_0051c39c) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_0051c57c,0x220,(LPCWSTR)&DAT_0051c34c,-1,PTR_DAT_0050a0ac,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_0050a0ac = 0;
    }
    else {
      PTR_DAT_0050a0ac[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_0051c57c,0x220,(LPCWSTR)&DAT_0051c3a0,-1,PTR_DAT_0050a0b0,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_0050a0b0[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_0051c3f4 != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_0051c3f4), iVar4 == 0)) {
      return;
    }
    FUN_004e1d24(DAT_0051c3f4);
    sVar5 = _strlen((char *)_Str1);
    DAT_0051c3f4 = _malloc(sVar5 + 1);
    if (DAT_0051c3f4 == (uint *)0x0) {
      return;
    }
    FUN_004e91c0(DAT_0051c3f4,_Str1);
    _strncpy(PTR_DAT_0050a0ac,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_0050a0ac[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_004e27fc(this,(byte *)_Source);
    DAT_0050a020 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_004e27fc(DAT_0050a020,(byte *)_Source);
      DAT_0050a020 = (void *)((int)DAT_0050a020 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_004e27fc(DAT_0050a020,(byte *)_Source);
        DAT_0050a020 = (void *)((int)DAT_0050a020 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_0050a020 = (void *)-(int)DAT_0050a020;
    }
    DAT_0050a024 = (int)(char)*_Source;
    if (DAT_0050a024 != 0) {
      _strncpy(PTR_DAT_0050a0b0,(char *)_Source,3);
      PTR_DAT_0050a0b0[3] = 0;
      return;
    }
  }
  *PTR_DAT_0050a0b0 = 0;
  return;
}

