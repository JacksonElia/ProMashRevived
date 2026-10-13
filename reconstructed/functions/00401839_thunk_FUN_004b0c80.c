/* Address: 00401839; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004b0c80(undefined1 *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char acStack_208 [12];
  undefined1 uStack_1fc;
  char acStack_108 [33];
  undefined1 uStack_e7;
  
  iVar3 = param_2 * 0x211;
  uVar4 = 0xffffffff;
  pcVar1 = (char *)(iVar3 + DAT_00581dcc);
  pcVar6 = pcVar1 + 0x6e;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = acStack_208;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar6 = pcVar1;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = acStack_208;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar6 = acStack_208;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  if (0xc < ~uVar4 - 1) {
    uStack_1fc = 0;
  }
  uVar4 = 0xffffffff;
  pcVar6 = acStack_108;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  if (0x21 < ~uVar4 - 1) {
    uStack_e7 = 0;
  }
  if (DAT_00517c95 == '\0') {
    thunk_FUN_004827c0(*(float *)(pcVar1 + 0xab));
    thunk_FUN_004828a0(*(float *)(iVar3 + 0xa7 + DAT_00581dcc));
    FUN_004e1bce(param_1,(byte *)s__s__s__7_3f__6_0f__6_2f__5_1f_00506fe8);
    return;
  }
  thunk_FUN_004827c0(*(float *)(pcVar1 + 0xab));
  thunk_FUN_004828a0(*(float *)(iVar3 + 0xa7 + DAT_00581dcc));
  FUN_004e1bce(param_1,(byte *)s__s__s__7_2f__6_0f__6_2f__5_1f_00506fc4);
  return;
}

