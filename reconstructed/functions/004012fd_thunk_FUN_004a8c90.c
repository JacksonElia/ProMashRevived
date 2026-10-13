/* Address: 004012fd; Ghidra reconstructed reference code. */

int __cdecl thunk_FUN_004a8c90(char *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int iStack_4;
  
  uVar5 = 0;
  iStack_4 = 0;
  if (DAT_005192e8 != '\0') {
    return 0;
  }
  iVar3 = -1;
  iVar6 = 0;
  pcVar7 = param_1;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  if (iVar3 != -2) {
    do {
      cVar1 = param_1[uVar5];
      if (cVar1 == '\r') goto LAB_004a8cff;
      if (cVar1 == '\n') {
LAB_004a8ce3:
        if (cVar1 == '\r') {
LAB_004a8cff:
          iStack_4 = iStack_4 + 2 + DAT_00506d78;
        }
        else {
          uVar4 = 0xffffffff;
          pcVar7 = param_1;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          if ((uVar5 == ~uVar4 - 2) || (100 < iVar6)) goto LAB_004a8cff;
        }
        iVar6 = 0;
      }
      else {
        uVar4 = 0xffffffff;
        pcVar7 = param_1;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar2 != '\0');
        if ((uVar5 == ~uVar4 - 2) || (100 < iVar6)) goto LAB_004a8ce3;
        iVar6 = iVar6 + 1;
      }
      uVar4 = 0xffffffff;
      uVar5 = uVar5 + 1;
      pcVar7 = param_1;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
    } while (uVar5 < ~uVar4 - 1);
  }
  return DAT_00506d78 + iStack_4;
}

