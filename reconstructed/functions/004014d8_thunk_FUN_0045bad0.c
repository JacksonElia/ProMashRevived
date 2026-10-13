/* Address: 004014d8; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_0045bad0(HDC param_1,int param_2)

{
  char cVar1;
  HPEN h;
  HGDIOBJ h_00;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  longlong lVar5;
  LPCSTR lpString;
  int c;
  char acStack_24 [32];
  
  h = CreatePen(0,1,DAT_00518774);
  h_00 = SelectObject(param_1,h);
  SelectObject(param_1,DAT_00587874);
  lVar5 = __ftol();
  iVar2 = (int)lVar5;
  TextOutA(param_1,param_2,iVar2,&DAT_00502f58,2);
  lVar5 = __ftol();
  TextOutA(param_1,(int)lVar5,iVar2,&DAT_00502f54,2);
  lVar5 = __ftol();
  TextOutA(param_1,(int)lVar5,iVar2,&DAT_00502f50,2);
  lVar5 = __ftol();
  TextOutA(param_1,(int)lVar5,iVar2,&DAT_00502f4c,3);
  lVar5 = __ftol();
  TextOutA(param_1,(int)lVar5,iVar2,&DAT_00502f48,2);
  c = 4;
  lpString = &DAT_00502f40;
  lVar5 = __ftol();
  TextOutA(param_1,(int)lVar5,iVar2,lpString,c);
  lVar5 = __ftol();
  iVar2 = (int)lVar5;
  FUN_004e1bce(acStack_24,(byte *)s__0_1f_ppm_00502f34);
  uVar3 = 0xffffffff;
  pcVar4 = acStack_24;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  TextOutA(param_1,param_2,iVar2,acStack_24,~uVar3 - 1);
  lVar5 = __ftol();
  FUN_004e1bce(acStack_24,(byte *)s__0_1f_ppm_00502f34);
  uVar3 = 0xffffffff;
  pcVar4 = acStack_24;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  TextOutA(param_1,(int)lVar5,iVar2,acStack_24,~uVar3 - 1);
  lVar5 = __ftol();
  FUN_004e1bce(acStack_24,(byte *)s__0_1f_ppm_00502f34);
  uVar3 = 0xffffffff;
  pcVar4 = acStack_24;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  TextOutA(param_1,(int)lVar5,iVar2,acStack_24,~uVar3 - 1);
  lVar5 = __ftol();
  FUN_004e1bce(acStack_24,(byte *)s__0_1f_ppm_00502f34);
  uVar3 = 0xffffffff;
  pcVar4 = acStack_24;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  TextOutA(param_1,(int)lVar5,iVar2,acStack_24,~uVar3 - 1);
  lVar5 = __ftol();
  FUN_004e1bce(acStack_24,(byte *)s__0_1f_ppm_00502f34);
  uVar3 = 0xffffffff;
  pcVar4 = acStack_24;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  TextOutA(param_1,(int)lVar5,iVar2,acStack_24,~uVar3 - 1);
  lVar5 = __ftol();
  FUN_004e1bce(acStack_24,(byte *)s__0_1f_ppm_00502f34);
  uVar3 = 0xffffffff;
  pcVar4 = acStack_24;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  TextOutA(param_1,(int)lVar5,iVar2,acStack_24,~uVar3 - 1);
  DeleteObject(DAT_00587874);
  SelectObject(param_1,h_00);
  DeleteObject(h);
  return;
}

