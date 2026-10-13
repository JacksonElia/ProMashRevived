/* Address: 0040117c; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_0049a690(HDC param_1,COLORREF param_2)

{
  HPEN h;
  HGDIOBJ h_00;
  int iVar1;
  longlong lVar2;
  LPPOINT ptVar3;
  
  h = CreatePen(0,2,param_2);
  h_00 = SelectObject(param_1,h);
  ptVar3 = (LPPOINT)0x0;
  lVar2 = __ftol();
  iVar1 = (int)lVar2;
  lVar2 = __ftol();
  MoveToEx(param_1,(int)lVar2,iVar1,ptVar3);
  lVar2 = __ftol();
  iVar1 = (int)lVar2;
  lVar2 = __ftol();
  LineTo(param_1,(int)lVar2,iVar1);
  ptVar3 = (LPPOINT)0x0;
  lVar2 = __ftol();
  iVar1 = (int)lVar2;
  lVar2 = __ftol();
  MoveToEx(param_1,(int)lVar2,iVar1,ptVar3);
  lVar2 = __ftol();
  iVar1 = (int)lVar2;
  lVar2 = __ftol();
  LineTo(param_1,(int)lVar2,iVar1);
  ptVar3 = (LPPOINT)0x0;
  lVar2 = __ftol();
  iVar1 = (int)lVar2;
  lVar2 = __ftol();
  MoveToEx(param_1,(int)lVar2,iVar1,ptVar3);
  lVar2 = __ftol();
  iVar1 = (int)lVar2;
  lVar2 = __ftol();
  LineTo(param_1,(int)lVar2,iVar1);
  ptVar3 = (LPPOINT)0x0;
  lVar2 = __ftol();
  iVar1 = (int)lVar2;
  lVar2 = __ftol();
  MoveToEx(param_1,(int)lVar2,iVar1,ptVar3);
  lVar2 = __ftol();
  iVar1 = (int)lVar2;
  lVar2 = __ftol();
  LineTo(param_1,(int)lVar2,iVar1);
  SelectObject(param_1,h_00);
  DeleteObject(h);
  return;
}

