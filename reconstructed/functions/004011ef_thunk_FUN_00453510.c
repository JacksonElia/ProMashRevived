/* Address: 004011ef; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00453510(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  char acStack_100 [256];
  
  uVar8 = thunk_FUN_004a7890(param_1);
  if ((int)uVar8 == 0) {
    return;
  }
  thunk_FUN_004a7f70();
  thunk_FUN_004a8090();
  thunk_FUN_004a8010(0,s_ProMash_Extra_Ingredient_Detail_00501bac);
  thunk_FUN_004a8010(1,(char *)0x0);
  thunk_FUN_004a8010(3,(char *)0x0);
  thunk_FUN_004a8010(4,(char *)0x0);
  thunk_FUN_004a7ff0(1);
  thunk_FUN_004a83c0();
  FUN_004e1bce(acStack_100,(byte *)s_Name___s_00501ba0);
  thunk_FUN_004a8e20(1,0x69,0,0,0,0,0,0,0);
  switch(*(undefined1 *)(param_2 + 0x37)) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  default:
    goto switchD_004535ad_default;
  }
  thunk_FUN_004a8e20(1,0x69,0,0,0,0,0,0,0);
switchD_004535ad_default:
  thunk_FUN_004a83c0();
  FUN_004e1bce(acStack_100,(byte *)s_Use_In___s_00501b30);
  thunk_FUN_004a8e20(1,0x69,0,0,0,0,0,0,0);
  FUN_004e1bce(acStack_100,(byte *)s_Comment___s_00501b20);
  thunk_FUN_004a8e20(1,0x69,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  cVar1 = *(char *)(param_2 + 0x3c);
  if (((cVar1 == '\0') || (cVar1 == '\x01')) || (cVar1 == '\x02')) {
    thunk_FUN_004a8e20(1,0x69,0,0,0,0,0,0,0);
  }
  if (*(char *)(param_2 + 0x3d) == '\0') {
    pcVar5 = s_For___d_Days_00501ab8;
LAB_004536c9:
    FUN_004e1bce(acStack_100,(byte *)pcVar5);
    thunk_FUN_004a8e20(1,0x69,0,0,0,0,0,0,0);
  }
  else if (*(char *)(param_2 + 0x3d) == '\x01') {
    pcVar5 = s_For___d_Minutes_00501ac8;
    goto LAB_004536c9;
  }
  thunk_FUN_004a83c0();
  switch(*(undefined1 *)(param_2 + 0x3e)) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  default:
    goto switchD_00453706_default;
  }
  thunk_FUN_004a8e20(1,0xaf,0,0,0,0,0,0,0);
switchD_00453706_default:
  FUN_004e1bce(acStack_100,(byte *)s_Amount_In_Stock___0_2f_005019a8);
  switch(*(undefined1 *)(param_2 + 0x3e)) {
  case 0:
    pcVar5 = s_Ounces_0050199c;
    break;
  case 1:
    pcVar5 = s_Grams_00501994;
    break;
  case 2:
    pcVar5 = &DAT_0050198c;
    break;
  case 3:
    pcVar5 = &DAT_00501984;
    break;
  case 4:
    pcVar5 = s_Tbsp_0050197c;
    break;
  case 5:
    pcVar5 = s_Cups_00501974;
    break;
  case 6:
    pcVar5 = s_Units_0050196c;
    break;
  default:
    goto switchD_0045377e_default;
  }
  uVar2 = 0xffffffff;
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
  pcVar5 = acStack_100;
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
switchD_0045377e_default:
  thunk_FUN_004a8e20(1,0xaf,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  thunk_FUN_004a80f0();
  thunk_FUN_004a80c0();
  thunk_FUN_004a7ef0();
  return;
}

