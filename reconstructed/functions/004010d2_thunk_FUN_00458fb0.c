/* Address: 004010d2; Ghidra reconstructed reference code. */

undefined4 __cdecl thunk_FUN_00458fb0(HWND param_1,char *param_2)

{
  char cVar1;
  BOOL BVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  tagOFNA *ptVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 auStack_a5c [2];
  tagOFNA atStack_a54 [3];
  char acStack_908 [256];
  char acStack_808 [2056];
  
  FUN_004e1bce((undefined1 *)&atStack_a54[0].pvReserved,
               (byte *)s_Recipe_File____rec__c__rec_c_c_c_00502ce8);
  uVar3 = 0xffffffff;
  pcVar6 = param_2;
  do {
    pcVar9 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar9 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar9;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar9 + -uVar3;
  pcVar9 = acStack_808;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar9 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar9 = pcVar9 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar6 = param_2;
  do {
    pcVar9 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar9 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar9;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar9 + -uVar3;
  pcVar9 = acStack_908;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar9 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar9 = pcVar9 + 1;
  }
  ptVar7 = atStack_a54;
  for (iVar5 = 0x13; iVar5 != 0; iVar5 = iVar5 + -1) {
    ptVar7->lStructSize = 0;
    ptVar7 = (tagOFNA *)&ptVar7->hwndOwner;
  }
  atStack_a54[0].lpstrFile = acStack_808;
  atStack_a54[0].lStructSize = 0x4c;
  atStack_a54[0].hwndOwner = param_1;
  if (*param_2 == '\0') {
    atStack_a54[0].lpstrInitialDir = (LPCSTR)&DAT_00583ce0;
  }
  atStack_a54[0].lpstrFileTitle = acStack_908;
  atStack_a54[0].lpstrDefExt = (LPCSTR)auStack_a5c;
  atStack_a54[0].nMaxFile = 0x808;
  atStack_a54[0].nMaxFileTitle = 0x100;
  auStack_a5c[0] = DAT_00502ce4;
  atStack_a54[0].Flags = 0x806;
  atStack_a54[0].lpstrFilter = (LPCSTR)&atStack_a54[0].pvReserved;
  BVar2 = GetSaveFileNameA(atStack_a54);
  *param_2 = '\0';
  if (BVar2 == 0) {
    return 0;
  }
  uVar3 = 0xffffffff;
  pcVar6 = acStack_808;
  do {
    pcVar9 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar9 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar9;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar9 + -uVar3;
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
  GetCurrentDirectoryA(0x3fe,(LPSTR)&DAT_00583ce0);
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_00502ce0;
  do {
    pcVar9 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar9 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar9;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar6 = (char *)&DAT_00583ce0;
  do {
    pcVar8 = pcVar6;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  pcVar6 = pcVar9 + -uVar3;
  pcVar9 = pcVar8 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar9 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar9 = pcVar9 + 1;
  }
  return 1;
}

