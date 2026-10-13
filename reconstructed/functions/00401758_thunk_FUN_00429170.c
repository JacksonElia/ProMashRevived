/* Address: 00401758; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00429170(SYSTEMTIME *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  _FILETIME _Stack_108;
  char acStack_100 [256];
  
  *param_2 = '\0';
  SystemTimeToFileTime(param_1,&_Stack_108);
  FileTimeToSystemTime(&_Stack_108,param_1);
  switch(param_1->wDayOfWeek) {
  case 0:
    *(undefined4 *)param_2 = s_Sunday_004ff1a8._0_4_;
    *(undefined4 *)(param_2 + 4) = s_Sunday_004ff1a8._4_4_;
    break;
  case 1:
    *(undefined4 *)param_2 = s_Monday_004ff19c._0_4_;
    *(undefined4 *)(param_2 + 4) = s_Monday_004ff19c._4_4_;
    break;
  case 2:
    *(undefined4 *)param_2 = s_Tuesday_004ff190._0_4_;
    *(undefined4 *)(param_2 + 4) = s_Tuesday_004ff190._4_4_;
    param_2[8] = s_Tuesday_004ff190[8];
    break;
  case 3:
    *(undefined4 *)param_2 = s_Wednesday_004ff180._0_4_;
    *(undefined4 *)(param_2 + 4) = s_Wednesday_004ff180._4_4_;
    *(undefined2 *)(param_2 + 8) = s_Wednesday_004ff180._8_2_;
    param_2[10] = s_Wednesday_004ff180[10];
    break;
  case 4:
    *(undefined4 *)param_2 = s_Thursday_004ff174._0_4_;
    *(undefined4 *)(param_2 + 4) = s_Thursday_004ff174._4_4_;
    *(undefined2 *)(param_2 + 8) = s_Thursday_004ff174._8_2_;
    break;
  case 5:
    *(undefined4 *)param_2 = s_Friday_004ff168._0_4_;
    *(undefined4 *)(param_2 + 4) = s_Friday_004ff168._4_4_;
    break;
  case 6:
    *(undefined4 *)param_2 = s_Saturday_004ff15c._0_4_;
    *(undefined4 *)(param_2 + 4) = s_Saturday_004ff15c._4_4_;
    *(undefined2 *)(param_2 + 8) = s_Saturday_004ff15c._8_2_;
  }
  switch(param_1->wMonth) {
  case 1:
    pcVar6 = s_January_004ff150;
    break;
  case 2:
    pcVar6 = s_February_004ff144;
    break;
  case 3:
    pcVar6 = s_March_004ff13c;
    break;
  case 4:
    pcVar6 = s_April_004ff134;
    break;
  case 5:
    pcVar6 = &DAT_004ff12c;
    break;
  case 6:
    pcVar6 = s_June_004ff124;
    break;
  case 7:
    pcVar6 = s_July_004ff11c;
    break;
  case 8:
    pcVar6 = s_August_004ff110;
    break;
  case 9:
    pcVar6 = s_September_004ff100;
    break;
  case 10:
    pcVar6 = s_October_004ff0f4;
    break;
  case 0xb:
    pcVar6 = s_November_004ff0e8;
    break;
  case 0xc:
    pcVar6 = s_December_004ff0dc;
    break;
  default:
    goto switchD_00429284_default;
  }
  uVar2 = 0xffffffff;
  do {
    pcVar5 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  pcVar6 = param_2;
  do {
    pcVar7 = pcVar6;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar5 + -uVar2;
  pcVar5 = pcVar7 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar5 = pcVar5 + 1;
  }
switchD_00429284_default:
  FUN_004e1bce(acStack_100,(byte *)s__02d__004ff0d4);
  uVar2 = 0xffffffff;
  pcVar6 = acStack_100;
  do {
    pcVar5 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  pcVar6 = param_2;
  do {
    pcVar7 = pcVar6;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar5 + -uVar2;
  pcVar5 = pcVar7 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar5 = pcVar5 + 1;
  }
  FUN_004e1bce(acStack_100,&DAT_004ff0d0);
  uVar2 = 0xffffffff;
  pcVar6 = acStack_100;
  do {
    pcVar5 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  do {
    pcVar6 = param_2;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar6 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar5 + -uVar2;
  pcVar6 = pcVar6 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  return;
}

