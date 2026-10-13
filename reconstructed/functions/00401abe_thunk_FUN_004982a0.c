/* Address: 00401abe; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004982a0(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char acStack_208 [256];
  char acStack_108 [260];
  
  FUN_004e1bce(acStack_108,(byte *)s__s__s_00503db8);
  if (*(float *)(param_1 + 0x1fd) <= 0.0) {
    if (DAT_00517c95 == '\0') {
      thunk_FUN_004827c0(*(float *)(param_1 + 0xab));
      thunk_FUN_004828a0(*(float *)(param_1 + 0xa7));
      pcVar5 = s__7_3f__5_0f____00505ec0;
    }
    else {
      thunk_FUN_004827c0(*(float *)(param_1 + 0xab));
      thunk_FUN_004828a0(*(float *)(param_1 + 0xa7));
      pcVar5 = s__7_2f__5_0f____00505ea8;
    }
    FUN_004e1bce(acStack_208,(byte *)pcVar5);
  }
  else if (DAT_00517c95 == '\0') {
    thunk_FUN_004827c0(*(float *)(param_1 + 0xab));
    thunk_FUN_004828a0(*(float *)(param_1 + 0xa7));
    FUN_004e1bce(acStack_208,(byte *)s__7_3f__5_0f__7_2f_00505ef0);
  }
  else {
    thunk_FUN_004827c0(*(float *)(param_1 + 0xab));
    thunk_FUN_004828a0(*(float *)(param_1 + 0xa7));
    FUN_004e1bce(acStack_208,(byte *)s__7_2f__5_0f__7_2f_00505ed8);
  }
  uVar2 = 0xffffffff;
  pcVar5 = acStack_208;
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  pcVar5 = acStack_108;
  do {
    pcVar6 = pcVar5;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar5 = acStack_108;
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar5 = pcVar7 + -uVar2;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

