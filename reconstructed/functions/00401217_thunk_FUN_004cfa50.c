/* Address: 00401217; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004cfa50(HDC param_1)

{
  char cVar1;
  HPEN h;
  HGDIOBJ h_00;
  HBRUSH h_01;
  HGDIOBJ h_02;
  int bottom;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uStack0000000c;
  int iStack_34;
  
  if (DAT_005062a5 != '\0') {
    h = CreatePen(0,1,DAT_00519288);
    h_00 = SelectObject(param_1,h);
    lVar6 = __ftol();
    lVar7 = __ftol();
    uStack0000000c = (undefined4)lVar7;
    iStack_34 = 0;
    if (0 < DAT_0051c030) {
      lVar7 = __ftol();
      lVar8 = __ftol();
      pcVar4 = (char *)&DAT_00569700;
      do {
        h_01 = CreateSolidBrush(*(COLORREF *)(pcVar4 + 0x120));
        h_02 = SelectObject(param_1,h_01);
        lVar9 = __ftol();
        bottom = (int)lVar9;
        iVar3 = (int)lVar7;
        lVar9 = __ftol();
        Rectangle(param_1,(int)lVar6,(int)lVar9,iVar3,bottom);
        uVar2 = 0xffffffff;
        pcVar5 = pcVar4;
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        iVar3 = ~uVar2 - 1;
        pcVar5 = pcVar4;
        lVar9 = __ftol();
        TextOutA(param_1,(int)lVar8,(int)lVar9,pcVar5,iVar3);
        lVar9 = __ftol();
        uStack0000000c = (undefined4)lVar9;
        if (h_02 != (HGDIOBJ)0x0) {
          SelectObject(param_1,h_02);
        }
        DeleteObject(h_01);
        iStack_34 = iStack_34 + 1;
        pcVar4 = pcVar4 + 0x124;
      } while (iStack_34 < DAT_0051c030);
    }
    if (h_00 != (HGDIOBJ)0x0) {
      SelectObject(param_1,h_00);
    }
    DeleteObject(h);
  }
  return;
}

