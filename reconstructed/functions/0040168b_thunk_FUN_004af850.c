/* Address: 0040168b; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004af850(HWND param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iStack_30c;
  char acStack_308 [12];
  undefined1 uStack_2fc;
  char acStack_208 [33];
  undefined1 uStack_1e7;
  undefined1 auStack_108 [260];
  
  SendDlgItemMessageA(param_1,0x1f5a,0x184,0,0);
  thunk_FUN_004aeea0();
  if (0 < param_2) {
    iVar4 = 0;
    iStack_30c = param_2;
    do {
      pcVar7 = (char *)(iVar4 + DAT_00581dcc);
      uVar2 = 0xffffffff;
      pcVar5 = pcVar7 + 0x6e;
      do {
        pcVar6 = pcVar5;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar6 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar6;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar5 = pcVar6 + -uVar2;
      pcVar6 = acStack_308;
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
      uVar2 = 0xffffffff;
      pcVar5 = pcVar7;
      do {
        pcVar6 = pcVar5;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar6 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar6;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar5 = pcVar6 + -uVar2;
      pcVar6 = acStack_208;
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
      uVar2 = 0xffffffff;
      pcVar5 = acStack_308;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if (0xc < ~uVar2 - 1) {
        uStack_2fc = 0;
      }
      uVar2 = 0xffffffff;
      pcVar5 = acStack_208;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if (0x21 < ~uVar2 - 1) {
        uStack_1e7 = 0;
      }
      if (DAT_00517c95 == '\0') {
        thunk_FUN_004827c0(*(float *)(pcVar7 + 0xab));
        thunk_FUN_004828a0(*(float *)(iVar4 + 0xa7 + DAT_00581dcc));
        pcVar7 = s__s__s__7_3f__6_0f__6_2f__5_1f_00506fe8;
      }
      else {
        thunk_FUN_004827c0(*(float *)(pcVar7 + 0xab));
        thunk_FUN_004828a0(*(float *)(iVar4 + 0xa7 + DAT_00581dcc));
        pcVar7 = s__s__s__7_2f__6_0f__6_2f__5_1f_00506fc4;
      }
      FUN_004e1bce(auStack_108,(byte *)pcVar7);
      SendDlgItemMessageA(param_1,0x1f5a,0x180,0,(LPARAM)auStack_108);
      iVar4 = iVar4 + 0x211;
      iStack_30c = iStack_30c + -1;
    } while (iStack_30c != 0);
  }
  return;
}

