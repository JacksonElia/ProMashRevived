/* Address: 00401898; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00477a30(HWND param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char acStack_300 [4];
  undefined2 uStack_2fc;
  char cStack_2fa;
  char cStack_2f9;
  char acStack_200 [256];
  char acStack_100 [256];
  
  FUN_004e1bce(acStack_200,(byte *)s__s__s_00503db8);
  FUN_004e1bce(acStack_300,(byte *)s__7_2f_00503db0);
  cVar1 = *(char *)(param_3 + 0x50);
  if (cVar1 == '\0') {
    pcVar6 = &DAT_00503dac;
  }
  else if (cVar1 == '\x01') {
    pcVar6 = s_Bittering_00503d84;
  }
  else if (cVar1 == '\x02') {
    pcVar6 = s_Aroma_00503d90;
  }
  else {
    if (cVar1 != '\x03') goto LAB_00477ada;
    pcVar6 = s_Bittering_Aroma_00503d98;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pcVar6 = acStack_300;
  do {
    pcVar7 = pcVar6;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
LAB_00477ada:
  if (*(float *)(param_3 + 0x262) <= 0.0) {
    FUN_004e1bce(acStack_100,(byte *)s____00501dd0);
  }
  else {
    thunk_FUN_00482e90(*(float *)(param_3 + 0x262));
    FUN_004e1bce(acStack_100,(byte *)s__7_2f_00501ddc);
  }
  uVar3 = 0xffffffff;
  pcVar6 = acStack_300;
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pcVar6 = acStack_200;
  do {
    pcVar7 = pcVar6;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar6 = acStack_100;
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pcVar6 = acStack_200;
  do {
    pcVar7 = pcVar6;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  bVar2 = *(byte *)(param_3 + 0x51) >> 4;
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  if (bVar2 == 0) {
    acStack_300[0] = s_Whole_00503d68[0];
    acStack_300[1] = s_Whole_00503d68[1];
    acStack_300[2] = s_Whole_00503d68[2];
    acStack_300[3] = s_Whole_00503d68[3];
    cStack_2fa = s_Whole_00503d68[6];
    uStack_2fc._0_1_ = s_Whole_00503d68[4];
    uStack_2fc._1_1_ = s_Whole_00503d68[5];
  }
  else if (bVar2 == 1) {
    acStack_300[0] = (char)DAT_00503d70;
    acStack_300[1] = DAT_00503d70._1_1_;
    acStack_300[2] = DAT_00503d70._2_1_;
    acStack_300[3] = DAT_00503d70._3_1_;
    uStack_2fc._0_1_ = (undefined1)DAT_00503d74;
    uStack_2fc._1_1_ = DAT_00503d74._1_1_;
  }
  else if (bVar2 == 2) {
    acStack_300[0] = s_Pellet_00503d78[0];
    acStack_300[1] = s_Pellet_00503d78[1];
    acStack_300[2] = s_Pellet_00503d78[2];
    acStack_300[3] = s_Pellet_00503d78[3];
    uStack_2fc._0_1_ = s_Pellet_00503d78[4];
    uStack_2fc._1_1_ = s_Pellet_00503d78[5];
    cStack_2fa = s_Pellet_00503d78[6];
    cStack_2f9 = s_Pellet_00503d78[7];
  }
  uVar3 = 0xffffffff;
  pcVar6 = acStack_300;
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pcVar6 = acStack_200;
  do {
    pcVar7 = pcVar6;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  SendDlgItemMessageA(param_1,param_2,0x180,0,(LPARAM)acStack_200);
  return;
}

