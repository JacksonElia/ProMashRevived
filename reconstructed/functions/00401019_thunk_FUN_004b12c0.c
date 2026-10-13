/* Address: 00401019; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004b12c0(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char acStack_108 [260];
  
  iVar5 = param_2 * 0x24d;
  FUN_004e1bce(param_1,&DAT_004fd428);
  switch(*(undefined1 *)(iVar5 + 0x37 + DAT_0057c568)) {
  case 0:
    pcVar7 = s_Spice_004fd1b8;
    break;
  case 1:
    pcVar7 = s_Fruit_004fd1b0;
    break;
  case 2:
    pcVar7 = s_Coffee_004fd1a4;
    break;
  case 3:
    pcVar7 = s_Other_004fd19c;
    break;
  case 4:
    pcVar7 = s_Fining_004fd190;
    break;
  case 5:
    pcVar7 = &DAT_004fd188;
    break;
  default:
    goto switchD_004b130c_default;
  }
  uVar2 = 0xffffffff;
  do {
    pcVar6 = pcVar7;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar6 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar6;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  pcVar7 = param_1;
  do {
    pcVar8 = pcVar7;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  pcVar7 = pcVar6 + -uVar2;
  pcVar6 = pcVar8 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar6 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  }
switchD_004b130c_default:
  cVar1 = *(char *)(iVar5 + 0x3d + DAT_0057c568);
  if (cVar1 == '\0') {
    pcVar7 = s__3d_Day_s__005070d4;
LAB_004b1395:
    FUN_004e1bce(acStack_108,(byte *)pcVar7);
  }
  else if (cVar1 == '\x01') {
    pcVar7 = s__3d_Min_005070e4;
    goto LAB_004b1395;
  }
  uVar2 = 0xffffffff;
  pcVar7 = acStack_108;
  do {
    pcVar6 = pcVar7;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar6 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar6;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  pcVar7 = param_1;
  do {
    pcVar8 = pcVar7;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  pcVar7 = pcVar6 + -uVar2;
  pcVar6 = pcVar8 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar6 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  }
  switch(*(undefined1 *)(iVar5 + 0x3e + DAT_0057c568)) {
  case 0:
    pcVar7 = s__4_2f_Oz_005070c8;
    break;
  case 1:
    pcVar7 = s__4_2f_gm_005070bc;
    break;
  case 2:
    pcVar7 = s__4_2f_Lbs_005070b0;
    break;
  case 3:
    pcVar7 = s__4_2f_Tsp_005070a4;
    break;
  case 4:
    pcVar7 = s__4_2f_Tbsp_00507094;
    break;
  case 5:
    pcVar7 = s__4_2f_Cup_s__00507084;
    break;
  case 6:
    pcVar7 = s__4_2f_Unit_s__00507074;
    break;
  default:
    goto switchD_004b13db_default;
  }
  FUN_004e1bce(acStack_108,(byte *)pcVar7);
switchD_004b13db_default:
  uVar2 = 0xffffffff;
  pcVar7 = acStack_108;
  do {
    pcVar6 = pcVar7;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar6 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar6;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar5 = -1;
  do {
    pcVar7 = param_1;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar7 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar6 + -uVar2;
  pcVar7 = pcVar7 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  return;
}

