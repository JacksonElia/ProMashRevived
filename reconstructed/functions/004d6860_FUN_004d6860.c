/* Address: 004d6860; Ghidra reconstructed reference code. */

undefined4 __cdecl FUN_004d6860(HWND param_1,undefined4 *param_2)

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
  tagOFNA local_34c [3];
  void *local_200;
  undefined2 local_1fc;
  undefined1 local_1fa;
  CHAR local_100 [256];
  
  if (DAT_00517c71 == '\0') {
    FUN_004e1bce(local_100,(byte *)s_AHA_Style_Import_File____asim__c_00508b64);
    local_34c[0].pvReserved = DAT_00508b5c;
    local_34c[0].dwReserved._0_2_ = DAT_00508b60;
    local_34c[0].dwReserved._2_1_ = DAT_00508b62;
  }
  else {
    FUN_004e1bce(local_100,(byte *)s_BJCP_Style_Import_File____bsim___00508b24);
    local_34c[0].pvReserved = DAT_00508b1c;
    local_34c[0].dwReserved._0_2_ = DAT_00508b20;
    local_34c[0].dwReserved._2_1_ = DAT_00508b22;
  }
  ptVar2 = local_34c;
  local_200 = local_34c[0].pvReserved;
  local_1fc = (undefined2)local_34c[0].dwReserved;
  for (iVar4 = 0x13; iVar4 != 0; iVar4 = iVar4 + -1) {
    ptVar2->lStructSize = 0;
    ptVar2 = (tagOFNA *)((int)ptVar2 + 4);
  }
  local_34c[0].lpstrFilter = local_100;
  local_34c[0].nMaxFile = 0x100;
  local_34c[0].nMaxFileTitle = 0x100;
  local_34c[0].hwndOwner = param_1;
  local_34c[0].lpstrFile = (LPSTR)&local_34c[0].pvReserved;
  local_34c[0].lpstrFileTitle = (LPSTR)&local_200;
  local_34c[0].lStructSize = 0x4c;
  local_34c[0].Flags = 0x806;
  local_1fa = local_34c[0].dwReserved._2_1_;
  BVar3 = GetOpenFileNameA(local_34c);
  if (BVar3 == 0) {
    *(undefined1 *)param_2 = 0;
    return 0;
  }
  uVar5 = 0xffffffff;
  ppvVar8 = &local_34c[0].pvReserved;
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

