/* Address: 00401136; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_0047d540(HDC param_1)

{
  HDC hdc;
  HBRUSH h;
  HPEN pHVar1;
  HGDIOBJ h_00;
  HGDIOBJ pvVar2;
  int right;
  int top;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 uStack_20;
  
  hdc = param_1;
  SetROP2(param_1,7);
  h = CreateSolidBrush(DAT_00502618);
  pHVar1 = CreatePen(0,1,DAT_00502614);
  h_00 = SelectObject(param_1,h);
  pvVar2 = SelectObject(param_1,pHVar1);
  lVar4 = __ftol();
  lVar5 = __ftol();
  iVar3 = 1;
  lVar6 = __ftol();
  param_1 = (HDC)lVar4;
  uStack_20 = (int)lVar5;
  if (0 < (int)lVar6) {
    do {
      thunk_FUN_0047d450(DAT_00585957,iVar3,DAT_00585972);
      lVar4 = __ftol();
      lVar5 = __ftol();
      MoveToEx(hdc,uStack_20,(int)param_1,(LPPOINT)0x0);
      LineTo(hdc,(int)lVar4,(int)(HDC)lVar5);
      iVar3 = iVar3 + 1;
      lVar6 = __ftol();
      param_1 = (HDC)lVar5;
      uStack_20 = (int)lVar4;
    } while (iVar3 <= (int)lVar6);
  }
  SelectObject(hdc,pvVar2);
  DeleteObject(pHVar1);
  pHVar1 = CreatePen(0,1,DAT_00502618);
  pvVar2 = SelectObject(hdc,pHVar1);
  __ftol();
  __ftol();
  lVar4 = __ftol();
  iVar3 = (int)lVar4;
  lVar4 = __ftol();
  right = (int)lVar4;
  lVar4 = __ftol();
  top = (int)lVar4;
  lVar4 = __ftol();
  Ellipse(hdc,(int)lVar4,top,right,iVar3);
  SelectObject(hdc,h_00);
  SelectObject(hdc,pvVar2);
  DeleteObject(h);
  DeleteObject(pHVar1);
  SetROP2(hdc,0xd);
  return;
}

