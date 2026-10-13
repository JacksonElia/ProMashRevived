/* Address: 004e2ad9; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __cdecl FUN_004e2ad9(int *param_1)

{
  int iVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  bVar2 = false;
  iVar1 = *param_1;
  if (iVar1 < 0) {
    puVar3 = (undefined *)0x0;
  }
  else {
    iVar4 = iVar1 % 0x7861f80;
    iVar1 = (iVar1 / 0x7861f80) * 4;
    _DAT_0051c304 = iVar1 + 0x46;
    iVar5 = iVar4;
    if (0x1e1337f < iVar4) {
      iVar5 = iVar4 + -0x1e13380;
      _DAT_0051c304 = iVar1 + 0x47;
      if (0x1e1337f < iVar5) {
        iVar5 = iVar4 + -0x3c26700;
        _DAT_0051c304 = iVar1 + 0x48;
        if (iVar5 < 0x1e28500) {
          bVar2 = true;
        }
        else {
          _DAT_0051c304 = iVar1 + 0x49;
          iVar5 = iVar4 + -0x5a4ec00;
        }
      }
    }
    _DAT_0051c30c = iVar5 / 0x15180;
    piVar6 = (int *)&DAT_0050a0d4;
    if (!bVar2) {
      piVar6 = (int *)&DAT_0050a108;
    }
    _DAT_0051c300 = 1;
    piVar7 = piVar6;
    while (piVar7 = piVar7 + 1, *piVar7 < _DAT_0051c30c) {
      _DAT_0051c300 = _DAT_0051c300 + 1;
    }
    _DAT_0051c300 = _DAT_0051c300 + -1;
    _DAT_0051c2fc = _DAT_0051c30c - piVar6[_DAT_0051c300];
    _DAT_0051c308 = (*param_1 / 0x15180 + 4) % 7;
    _DAT_0051c2f8 = (iVar5 % 0x15180) / 0xe10;
    _DAT_0051c2f0 = (iVar5 % 0x15180) % 0xe10;
    _DAT_0051c2f4 = _DAT_0051c2f0 / 0x3c;
    _DAT_0051c2f0 = _DAT_0051c2f0 % 0x3c;
    _DAT_0051c310 = 0;
    puVar3 = &DAT_0051c2f0;
  }
  return puVar3;
}

