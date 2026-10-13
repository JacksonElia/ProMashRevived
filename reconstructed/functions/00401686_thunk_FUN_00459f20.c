/* Address: 00401686; Ghidra reconstructed reference code. */

undefined4 __cdecl thunk_FUN_00459f20(HWND param_1,char *param_2)

{
  char cVar1;
  BOOL BVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  tagOFNA *ptVar8;
  void **ppvVar9;
  void **ppvVar10;
  undefined4 auStack_354 [2];
  tagOFNA atStack_34c [3];
  CHAR aCStack_200 [256];
  char acStack_100 [256];
  
  FUN_004e1bce(aCStack_200,(byte *)s_Time_Line_File____tml__c__tml_c__00502dec);
  uVar3 = 0xffffffff;
  pcVar6 = param_2;
  do {
    pcVar7 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar7 + -uVar3;
  ppvVar9 = &atStack_34c[0].pvReserved;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *ppvVar9 = *(void **)pcVar6;
    pcVar6 = pcVar6 + 4;
    ppvVar9 = ppvVar9 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)ppvVar9 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    ppvVar9 = (void **)((int)ppvVar9 + 1);
  }
  uVar3 = 0xffffffff;
  pcVar6 = param_2;
  do {
    pcVar7 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  atStack_34c[0].lpstrFilter = aCStack_200;
  pcVar6 = pcVar7 + -uVar3;
  pcVar7 = acStack_100;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  ptVar8 = atStack_34c;
  for (iVar5 = 0x13; iVar5 != 0; iVar5 = iVar5 + -1) {
    ptVar8->lStructSize = 0;
    ptVar8 = (tagOFNA *)&ptVar8->hwndOwner;
  }
  atStack_34c[0].lpstrFile = (LPSTR)&atStack_34c[0].pvReserved;
  atStack_34c[0].hwndOwner = param_1;
  atStack_34c[0].lpstrFileTitle = acStack_100;
  atStack_34c[0].nMaxFile = 0x100;
  atStack_34c[0].nMaxFileTitle = 0x100;
  atStack_34c[0].lpstrDefExt = (LPCSTR)auStack_354;
  atStack_34c[0].lStructSize = 0x4c;
  auStack_354[0] = DAT_00502de8;
  atStack_34c[0].Flags = 0x806;
  BVar2 = GetSaveFileNameA(atStack_34c);
  *param_2 = '\0';
  if (BVar2 == 0) {
    return 0;
  }
  uVar3 = 0xffffffff;
  ppvVar9 = &atStack_34c[0].pvReserved;
  do {
    ppvVar10 = ppvVar9;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    ppvVar10 = (void **)((int)ppvVar9 + 1);
    cVar1 = *(char *)ppvVar9;
    ppvVar9 = ppvVar10;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = (char *)((int)ppvVar10 - uVar3);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *param_2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    param_2 = param_2 + 1;
  }
  return 1;
}

