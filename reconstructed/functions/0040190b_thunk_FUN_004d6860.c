/* Address: 0040190b; Ghidra reconstructed reference code. */

undefined4 __cdecl thunk_FUN_004d6860(HWND param_1,undefined4 *param_2)

{
  char cVar1;
  tagOFNA *ptVar2;
  BOOL BVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  void **ppvVar8;
  void **ppvVar9;
  tagOFNA atStack_34c [3];
  void *pvStack_200;
  undefined2 uStack_1fc;
  undefined1 uStack_1fa;
  CHAR aCStack_100 [256];
  
  if (DAT_00517c71 == '\0') {
    FUN_004e1bce(aCStack_100,(byte *)s_AHA_Style_Import_File____asim__c_00508b64);
    atStack_34c[0].pvReserved = DAT_00508b5c;
    atStack_34c[0].dwReserved._0_2_ = DAT_00508b60;
    atStack_34c[0].dwReserved._2_1_ = DAT_00508b62;
  }
  else {
    FUN_004e1bce(aCStack_100,(byte *)s_BJCP_Style_Import_File____bsim___00508b24);
    atStack_34c[0].pvReserved = DAT_00508b1c;
    atStack_34c[0].dwReserved._0_2_ = DAT_00508b20;
    atStack_34c[0].dwReserved._2_1_ = DAT_00508b22;
  }
  ptVar2 = atStack_34c;
  pvStack_200 = atStack_34c[0].pvReserved;
  uStack_1fc = (undefined2)atStack_34c[0].dwReserved;
  for (iVar4 = 0x13; iVar4 != 0; iVar4 = iVar4 + -1) {
    ptVar2->lStructSize = 0;
    ptVar2 = (tagOFNA *)((int)ptVar2 + 4);
  }
  atStack_34c[0].lpstrFilter = aCStack_100;
  atStack_34c[0].nMaxFile = 0x100;
  atStack_34c[0].nMaxFileTitle = 0x100;
  atStack_34c[0].hwndOwner = param_1;
  atStack_34c[0].lpstrFile = (LPSTR)&atStack_34c[0].pvReserved;
  atStack_34c[0].lpstrFileTitle = (LPSTR)&pvStack_200;
  atStack_34c[0].lStructSize = 0x4c;
  atStack_34c[0].Flags = 0x806;
  uStack_1fa = atStack_34c[0].dwReserved._2_1_;
  BVar3 = GetOpenFileNameA(atStack_34c);
  if (BVar3 == 0) {
    *(undefined1 *)param_2 = 0;
    return 0;
  }
  uVar5 = 0xffffffff;
  ppvVar8 = &atStack_34c[0].pvReserved;
  do {
    ppvVar9 = ppvVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    ppvVar9 = (void **)((int)ppvVar8 + 1);
    cVar1 = *(char *)ppvVar8;
    ppvVar8 = ppvVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  *(undefined1 *)param_2 = 0;
  puVar7 = (undefined4 *)((int)ppvVar9 - uVar5);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *param_2 = *puVar7;
    puVar7 = puVar7 + 1;
    param_2 = param_2 + 1;
  }
  for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined1 *)param_2 = *(undefined1 *)puVar7;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}

