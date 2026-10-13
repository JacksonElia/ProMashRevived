/* Address: 004012ee; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_004af3b0(HWND param_1,int param_2,WPARAM param_3)

{
  char cVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  float10 fVar9;
  char *pcVar10;
  int iStack_30c;
  char acStack_308 [12];
  undefined1 uStack_2fc;
  char acStack_208 [33];
  undefined1 uStack_1e7;
  undefined1 auStack_108 [260];
  
  DAT_0051b818 = 0.0;
  _DAT_0050265c = 0.0;
  if (0 < param_2) {
    iVar3 = 0;
    iVar6 = param_2;
    do {
      cVar1 = *(char *)(iVar3 + 0xa5 + DAT_00581dcc);
      if ((cVar1 == '\x01') ||
         ((cVar1 == '\x04' && (*(char *)(iVar3 + 0xa6 + DAT_00581dcc) != '\0')))) {
        *(float *)(iVar3 + 0x20d + DAT_00581dcc) =
             (((*(float *)(iVar3 + 0xa7 + DAT_00581dcc) - 1.0) * 1000.0 *
              *(float *)(iVar3 + 0x209 + DAT_00581dcc)) / DAT_00506e00) * DAT_00506e04;
        fVar2 = (((*(float *)(iVar3 + 0xa7 + DAT_00581dcc) - 1.0) * 1000.0 *
                 *(float *)(iVar3 + 0x209 + DAT_00581dcc)) / (_DAT_00502658 * DAT_00506e00)) *
                DAT_00506e04;
      }
      else {
        *(float *)(iVar3 + 0x20d + DAT_00581dcc) =
             ((*(float *)(iVar3 + 0xa7 + DAT_00581dcc) - 1.0) * 1000.0 *
             *(float *)(iVar3 + 0x209 + DAT_00581dcc)) / DAT_00506e00;
        fVar2 = ((*(float *)(iVar3 + 0xa7 + DAT_00581dcc) - 1.0) * 1000.0 *
                *(float *)(iVar3 + 0x209 + DAT_00581dcc)) / (_DAT_00502658 * DAT_00506e00);
      }
      DAT_0051b818 = DAT_0051b818 + *(float *)(iVar3 + 0x20d + DAT_00581dcc);
      iVar3 = iVar3 + 0x211;
      iVar6 = iVar6 + -1;
      _DAT_0050265c = _DAT_0050265c + fVar2;
    } while (iVar6 != 0);
  }
  SendDlgItemMessageA(param_1,0x1f5a,0x184,0,0);
  if (0 < param_2) {
    iVar6 = 0;
    iStack_30c = param_2;
    do {
      uVar4 = 0xffffffff;
      pcVar10 = (char *)(iVar6 + DAT_00581dcc);
      pcVar7 = pcVar10 + 0x6e;
      do {
        pcVar8 = pcVar7;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar7 = pcVar8 + -uVar4;
      pcVar8 = acStack_308;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      uVar4 = 0xffffffff;
      pcVar7 = pcVar10;
      do {
        pcVar8 = pcVar7;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar7 = pcVar8 + -uVar4;
      pcVar8 = acStack_208;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      uVar4 = 0xffffffff;
      pcVar7 = acStack_308;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if (0xc < ~uVar4 - 1) {
        uStack_2fc = 0;
      }
      uVar4 = 0xffffffff;
      pcVar7 = acStack_208;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if (0x21 < ~uVar4 - 1) {
        uStack_1e7 = 0;
      }
      if (DAT_00517c95 == '\0') {
        thunk_FUN_004827c0(*(float *)(pcVar10 + 0xab));
        thunk_FUN_004828a0(*(float *)(iVar6 + 0xa7 + DAT_00581dcc));
        pcVar10 = s__s__s__7_3f__6_0f__6_2f__5_1f_00506fe8;
      }
      else {
        thunk_FUN_004827c0(*(float *)(pcVar10 + 0xab));
        thunk_FUN_004828a0(*(float *)(iVar6 + 0xa7 + DAT_00581dcc));
        pcVar10 = s__s__s__7_2f__6_0f__6_2f__5_1f_00506fc4;
      }
      FUN_004e1bce(auStack_108,(byte *)pcVar10);
      SendDlgItemMessageA(param_1,0x1f5a,0x180,0,(LPARAM)auStack_108);
      iVar6 = iVar6 + 0x211;
      iStack_30c = iStack_30c + -1;
    } while (iStack_30c != 0);
  }
  thunk_FUN_00452210(param_1,0x1f51,DAT_0051b818 * 0.001 + 1.0,(byte *)s__4_3f_005000fc);
  pcVar10 = s__4_2f_004ffc38;
  fVar9 = thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
  thunk_FUN_00452210(param_1,0x1f74,(float)fVar9,(byte *)pcVar10);
  if (-1 < (int)param_3) {
    SendDlgItemMessageA(param_1,0x1f5a,0x186,param_3,0);
  }
  return;
}

