/* Address: 00480010; Ghidra reconstructed reference code. */

uint __cdecl FUN_00480010(HWND param_1,undefined4 *param_2)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  tagOFNA *ptVar7;
  void **ppvVar8;
  void **ppvVar9;
  tagOFNA local_34c [3];
  void *local_200;
  undefined2 local_1fc;
  CHAR local_100 [256];
  
  FUN_004e1bce(local_100,(byte *)s_Hop_Import_File____him__c__him_c_005046d0);
  local_34c[0].pvReserved = DAT_005046c8;
  local_34c[0].dwReserved._0_2_ = DAT_005046cc;
  local_200 = DAT_005046c8;
  local_1fc = DAT_005046cc;
  ptVar7 = local_34c;
  for (iVar3 = 0x13; iVar3 != 0; iVar3 = iVar3 + -1) {
    ptVar7->lStructSize = 0;
    ptVar7 = (tagOFNA *)&ptVar7->hwndOwner;
  }
  local_34c[0].lpstrFile = (LPSTR)&local_34c[0].pvReserved;
  local_34c[0].hwndOwner = param_1;
  local_34c[0].lpstrFileTitle = (LPSTR)&local_200;
  local_34c[0].lStructSize = 0x4c;
  local_34c[0].nMaxFile = 0x100;
  local_34c[0].nMaxFileTitle = 0x100;
  local_34c[0].Flags = 0x806;
  local_34c[0].lpstrFilter = local_100;
  BVar2 = GetOpenFileNameA(local_34c);
  if (BVar2 == 0) {
    *(undefined1 *)param_2 = 0;
    return (uint)param_2 & 0xffffff00;
  }
  uVar4 = 0xffffffff;
  ppvVar8 = &local_34c[0].pvReserved;
  do {
    ppvVar9 = ppvVar8;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    ppvVar9 = (void **)((int)ppvVar8 + 1);
    cVar1 = *(char *)ppvVar8;
    ppvVar8 = ppvVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  *(undefined1 *)param_2 = 0;
  puVar6 = (undefined4 *)((int)ppvVar9 - uVar4);
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *param_2 = *puVar6;
    puVar6 = puVar6 + 1;
    param_2 = param_2 + 1;
  }
  for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)param_2 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}

