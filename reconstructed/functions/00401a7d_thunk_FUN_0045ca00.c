/* Address: 00401a7d; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_0045ca00(HDC param_1,int param_2,HBRUSH param_3,undefined4 param_4)

{
  HPEN pHVar1;
  HGDIOBJ pvVar2;
  HGDIOBJ pvVar3;
  longlong lVar4;
  
  DAT_005023d0 = param_2;
  DAT_005023d4 = param_3;
  pHVar1 = CreatePen(0,1,DAT_0051876c);
  pvVar2 = SelectObject(param_1,pHVar1);
  lVar4 = __ftol();
  param_2 = (int)lVar4;
  thunk_FUN_0045b970(param_1,&param_2);
  thunk_FUN_0045b970(param_1,&param_2);
  thunk_FUN_0045b970(param_1,&param_2);
  thunk_FUN_0045b970(param_1,&param_2);
  thunk_FUN_0045b970(param_1,&param_2);
  thunk_FUN_0045b970(param_1,&param_2);
  SelectObject(param_1,pvVar2);
  DeleteObject(pHVar1);
  lVar4 = __ftol();
  param_2 = (int)lVar4;
  param_3 = CreateSolidBrush(DAT_005023c8);
  pHVar1 = CreatePen(0,2,DAT_005023c8);
  pvVar2 = SelectObject(param_1,param_3);
  pvVar3 = SelectObject(param_1,pHVar1);
  thunk_FUN_0045b660(param_1,0x5183a0,param_2);
  SelectObject(param_1,pvVar2);
  SelectObject(param_1,pvVar3);
  DeleteObject(param_3);
  DeleteObject(pHVar1);
  lVar4 = __ftol();
  param_2 = (int)lVar4;
  param_3 = CreateSolidBrush(DAT_005023c4);
  pHVar1 = CreatePen(0,2,DAT_005023c4);
  pvVar2 = SelectObject(param_1,param_3);
  pvVar3 = SelectObject(param_1,pHVar1);
  thunk_FUN_0045b660(param_1,0x5182c0,param_2);
  SelectObject(param_1,pvVar2);
  SelectObject(param_1,pvVar3);
  DeleteObject(param_3);
  DeleteObject(pHVar1);
  lVar4 = __ftol();
  param_2 = (int)lVar4;
  param_3 = CreateSolidBrush(DAT_005023cc);
  pHVar1 = CreatePen(0,2,DAT_005023cc);
  pvVar2 = SelectObject(param_1,param_3);
  pvVar3 = SelectObject(param_1,pHVar1);
  thunk_FUN_0045b660(param_1,0x518640,param_2);
  SelectObject(param_1,pvVar2);
  SelectObject(param_1,pvVar3);
  DeleteObject(param_3);
  DeleteObject(pHVar1);
  lVar4 = __ftol();
  param_2 = (int)lVar4;
  thunk_FUN_0045bad0(param_1,param_2);
  thunk_FUN_0045c370(param_1,(char)param_4);
  return;
}

