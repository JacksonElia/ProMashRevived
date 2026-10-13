/* Address: 0040121c; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_0045d650(HDC param_1,int param_2,int param_3)

{
  int bottom;
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = __ftol();
  bottom = (int)lVar3;
  lVar3 = __ftol();
  iVar1 = (int)lVar3;
  if (0.0 < *(float *)(param_2 + 0x1b)) {
    iVar2 = bottom;
    lVar3 = __ftol();
    Rectangle(param_1,param_3,(int)lVar3,iVar1,iVar2);
  }
  lVar3 = __ftol();
  lVar4 = __ftol();
  iVar1 = (int)lVar4;
  if (0.0 < *(float *)(param_2 + 0x1f)) {
    iVar2 = bottom;
    lVar4 = __ftol();
    Rectangle(param_1,(int)lVar3,(int)lVar4,iVar1,iVar2);
  }
  lVar3 = __ftol();
  lVar4 = __ftol();
  iVar1 = (int)lVar4;
  if (0.0 < *(float *)(param_2 + 0x23)) {
    iVar2 = bottom;
    lVar4 = __ftol();
    Rectangle(param_1,(int)lVar3,(int)lVar4,iVar1,iVar2);
  }
  lVar3 = __ftol();
  lVar4 = __ftol();
  iVar1 = (int)lVar4;
  if (0.0 < *(float *)(param_2 + 0x2b)) {
    iVar2 = bottom;
    lVar4 = __ftol();
    Rectangle(param_1,(int)lVar3,(int)lVar4,iVar1,iVar2);
  }
  lVar3 = __ftol();
  lVar4 = __ftol();
  iVar1 = (int)lVar4;
  if (0.0 < *(float *)(param_2 + 0x2f)) {
    iVar2 = bottom;
    lVar4 = __ftol();
    Rectangle(param_1,(int)lVar3,(int)lVar4,iVar1,iVar2);
  }
  if (0.0 < *(float *)(param_2 + 0x33)) {
    lVar3 = __ftol();
    iVar1 = (int)lVar3;
    lVar3 = __ftol();
    iVar2 = (int)lVar3;
    lVar3 = __ftol();
    Rectangle(param_1,(int)lVar3,iVar2,iVar1,bottom);
  }
  return;
}

