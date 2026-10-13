/* Address: 004017b7; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_0045b970(HDC param_1,int *param_2)

{
  int y;
  int y_00;
  longlong lVar1;
  int iVar2;
  LPPOINT lppt;
  
  lVar1 = __ftol();
  y = (int)lVar1;
  lVar1 = __ftol();
  y_00 = (int)lVar1;
  MoveToEx(param_1,*param_2,y,(LPPOINT)0x0);
  LineTo(param_1,*param_2,y_00);
  MoveToEx(param_1,*param_2,y,(LPPOINT)0x0);
  iVar2 = y;
  lVar1 = __ftol();
  LineTo(param_1,(int)lVar1,iVar2);
  lppt = (LPPOINT)0x0;
  lVar1 = __ftol();
  MoveToEx(param_1,(int)lVar1,y,lppt);
  iVar2 = y_00;
  lVar1 = __ftol();
  LineTo(param_1,(int)lVar1,iVar2);
  MoveToEx(param_1,*param_2,y_00,(LPPOINT)0x0);
  lVar1 = __ftol();
  LineTo(param_1,(int)lVar1,y_00);
  lVar1 = __ftol();
  *param_2 = (int)lVar1;
  return;
}

