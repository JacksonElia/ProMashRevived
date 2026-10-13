/* Address: 00401221; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_004cf220(HDC param_1)

{
  char cVar1;
  HPEN h;
  HGDIOBJ h_00;
  uint uVar2;
  int c;
  int iVar3;
  int iVar4;
  char *pcVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  LPPOINT lppt;
  float fStack_110;
  char acStack_100 [256];
  
  lVar6 = __ftol();
  fStack_110 = DAT_00582a3c;
  h = CreatePen(0,1,DAT_00519288);
  h_00 = SelectObject(param_1,h);
  SelectObject(param_1,DAT_00582a58);
  iVar4 = 0;
  if (0 < (int)lVar6) {
    do {
      if (fStack_110 <= _DAT_00582a6c + DAT_00582a3c) {
        lVar7 = __ftol();
        lppt = (LPPOINT)0x0;
        lVar8 = __ftol();
        MoveToEx(param_1,(int)lVar7,(int)lVar8,lppt);
        lVar8 = __ftol();
        LineTo(param_1,(int)lVar7,(int)lVar8);
        FUN_004e1bce(acStack_100,&DAT_004ff0d0);
        uVar2 = 0xffffffff;
        pcVar5 = acStack_100;
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        c = ~uVar2 - 1;
        pcVar5 = acStack_100;
        lVar7 = __ftol();
        iVar3 = (int)lVar7;
        lVar7 = __ftol();
        TextOutA(param_1,(int)lVar7,iVar3,pcVar5,c);
      }
      iVar4 = iVar4 + DAT_005062a0;
      fStack_110 = (float)DAT_005062a0 * _DAT_00519280 + fStack_110;
    } while (iVar4 < (int)lVar6);
  }
  if (fStack_110 - 7.0 <= _DAT_00582a6c + DAT_00582a3c) {
    FUN_004e1bce(acStack_100,&DAT_004ff0d0);
    uVar2 = 0xffffffff;
    pcVar5 = acStack_100;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar3 = ~uVar2 - 1;
    pcVar5 = acStack_100;
    lVar6 = __ftol();
    iVar4 = (int)lVar6;
    lVar6 = __ftol();
    TextOutA(param_1,(int)lVar6,iVar4,pcVar5,iVar3);
  }
  if (h_00 != (HGDIOBJ)0x0) {
    SelectObject(param_1,h_00);
  }
  DeleteObject(h);
  return;
}

