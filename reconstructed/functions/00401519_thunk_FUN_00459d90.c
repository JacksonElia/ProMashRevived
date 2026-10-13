/* Address: 00401519; Ghidra reconstructed reference code. */

uint __cdecl thunk_FUN_00459d90(HWND param_1,undefined4 *param_2)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  tagOFNA *ptVar8;
  void **ppvVar9;
  void **ppvVar10;
  char *pcVar11;
  char *pcVar12;
  tagOFNA atStack_a54 [3];
  CHAR aCStack_908 [256];
  void *pvStack_808;
  undefined2 uStack_804;
  
  FUN_004e1bce(aCStack_908,(byte *)s_Water_Analysis_File____wtr__c__w_00502dac);
  pvStack_808 = DAT_00502de0;
  uStack_804 = DAT_00502de4;
  atStack_a54[0].pvReserved = DAT_00502de0;
  atStack_a54[0].dwReserved._0_2_ = DAT_00502de4;
  ptVar8 = atStack_a54;
  for (iVar3 = 0x13; iVar3 != 0; iVar3 = iVar3 + -1) {
    ptVar8->lStructSize = 0;
    ptVar8 = (tagOFNA *)&ptVar8->hwndOwner;
  }
  atStack_a54[0].hwndOwner = param_1;
  atStack_a54[0].lpstrFile = (LPSTR)&pvStack_808;
  atStack_a54[0].lpstrFileTitle = (LPSTR)&atStack_a54[0].pvReserved;
  atStack_a54[0].lStructSize = 0x4c;
  atStack_a54[0].nMaxFile = 0x808;
  atStack_a54[0].lpstrInitialDir = (LPCSTR)&DAT_00584a60;
  atStack_a54[0].nMaxFileTitle = 0x100;
  atStack_a54[0].Flags = 0x806;
  atStack_a54[0].lpstrFilter = aCStack_908;
  BVar2 = GetOpenFileNameA(atStack_a54);
  if (BVar2 == 0) {
    *(undefined1 *)param_2 = 0;
    return (uint)param_2 & 0xffffff00;
  }
  uVar4 = 0xffffffff;
  ppvVar9 = &pvStack_808;
  do {
    ppvVar10 = ppvVar9;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    ppvVar10 = (void **)((int)ppvVar9 + 1);
    cVar1 = *(char *)ppvVar9;
    ppvVar9 = ppvVar10;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  *(undefined1 *)param_2 = 0;
  puVar6 = (undefined4 *)((int)ppvVar10 - uVar4);
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *param_2 = *puVar6;
    puVar6 = puVar6 + 1;
    param_2 = param_2 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)param_2 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  GetCurrentDirectoryA(0x3fe,(LPSTR)&DAT_00584a60);
  uVar4 = 0xffffffff;
  pcVar7 = &DAT_00502ce0;
  do {
    pcVar12 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar12 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar12;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar3 = -1;
  pcVar7 = (char *)&DAT_00584a60;
  do {
    pcVar11 = pcVar7;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar11 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar11;
  } while (cVar1 != '\0');
  pcVar7 = pcVar12 + -uVar4;
  pcVar12 = pcVar11 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar12 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar12 = pcVar12 + 1;
  }
  return 1;
}

