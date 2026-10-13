/* Address: 004ec912; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_004ec912(uint param_1,int param_2)

{
  DWORD DVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  HANDLE hFile;
  BOOL BVar6;
  int iVar7;
  uint uVar8;
  char local_1004 [4060];
  undefined4 uStackY_28;
  
  FUN_004e2780();
  iVar7 = 0;
  if ((param_1 < DAT_0059c1fc) &&
     ((*(byte *)((&DAT_0059c0c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    DVar1 = FUN_004e874d(param_1,0,1);
    if ((DVar1 != 0xffffffff) && (DVar2 = FUN_004e874d(param_1,0,2), DVar2 != 0xffffffff)) {
      uVar8 = param_2 - DVar2;
      if ((int)uVar8 < 1) {
        if ((int)uVar8 < 0) {
          FUN_004e874d(param_1,param_2,0);
          hFile = (HANDLE)FUN_004e997b(param_1);
          BVar6 = SetEndOfFile(hFile);
          iVar7 = (BVar6 != 0) - 1;
          if (iVar7 == -1) {
            _DAT_0051c28c = 0xd;
            DAT_0051c290 = GetLastError();
          }
        }
      }
      else {
        _memset(local_1004,0,0x1000);
        uStackY_28 = 0x4ec9a2;
        iVar3 = FUN_004ecf87(param_1,0x8000);
        do {
          uVar4 = 0x1000;
          if ((int)uVar8 < 0x1000) {
            uVar4 = uVar8;
          }
          iVar5 = FUN_004e4d71(param_1,local_1004,uVar4);
          if (iVar5 == -1) {
            if (DAT_0051c290 == 5) {
              _DAT_0051c28c = 0xd;
            }
            iVar7 = -1;
            break;
          }
          uVar8 = uVar8 - iVar5;
        } while (0 < (int)uVar8);
        FUN_004ecf87(param_1,iVar3);
      }
      FUN_004e874d(param_1,DVar1,0);
      return iVar7;
    }
  }
  else {
    _DAT_0051c28c = 9;
  }
  return -1;
}

