/* Address: 004015c3; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00453970(HWND param_1,int param_2,char param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  char *pcVar10;
  WPARAM WStack_204;
  char acStack_200 [256];
  char acStack_100 [256];
  
  uVar9 = thunk_FUN_004a7890(param_1);
  if ((int)uVar9 == 0) {
    return;
  }
  thunk_FUN_004a7f70();
  thunk_FUN_004a8090();
  switch(param_4) {
  case 1:
    pcVar10 = s_ProMash_Extra_Ingredients___All_T_00501cf4;
    break;
  case 2:
    pcVar10 = s_ProMash_Extra_Ingredients___Spic_00501cc8;
    break;
  case 3:
    pcVar10 = s_ProMash_Extra_Ingredients___Frui_00501c9c;
    break;
  case 4:
    pcVar10 = s_ProMash_Extra_Ingredients___Coff_00501c70;
    break;
  case 5:
    pcVar10 = s_ProMash_Extra_Ingredients___Fini_00501c44;
    break;
  case 6:
    pcVar10 = s_ProMash_Extra_Ingredients___Othe_00501c14;
    break;
  default:
    goto switchD_004539a6_default;
  }
  thunk_FUN_004a8010(0,pcVar10);
switchD_004539a6_default:
  thunk_FUN_004a8010(1,(char *)0x0);
  thunk_FUN_004a8010(2,(char *)0x0);
  thunk_FUN_004a8010(3,(char *)0x0);
  thunk_FUN_004a8010(4,(char *)0x0);
  thunk_FUN_004a7ff0(1);
  thunk_FUN_004a83c0();
  thunk_FUN_004a7e20(1);
  thunk_FUN_004a8e20(3,200,0x109,500,0,0,0,0,0);
  thunk_FUN_004a7e20(1);
  thunk_FUN_004a8e20(3,200,0x109,500,0,0,0,0,0);
  thunk_FUN_004a8180();
  WStack_204 = 0;
  if (0 < param_2) {
    do {
      SendDlgItemMessageA(param_1,0x1421,0x186,WStack_204,0);
      iVar2 = thunk_FUN_00452c70(param_1,0x1421,WStack_204,'\0');
      if ((iVar2 != -1) &&
         ((param_3 == '\0' || (*(float *)(iVar2 * 0x241 + 0x3f + DAT_00586a08) != 0.0)))) {
        iVar2 = iVar2 * 0x241;
        FUN_004e1bce(acStack_200,&DAT_004fd428);
        switch(*(undefined1 *)(DAT_00586a08 + 0x37 + iVar2)) {
        case 0:
          pcVar10 = s_Spice_004fd1b8;
          break;
        case 1:
          pcVar10 = s_Fruit_004fd1b0;
          break;
        case 2:
          pcVar10 = s_Coffee_004fd1a4;
          break;
        case 3:
          pcVar10 = s_Other_004fd19c;
          break;
        case 4:
          pcVar10 = s_Fining_004fd190;
          break;
        case 5:
          pcVar10 = &DAT_004fd188;
          break;
        default:
          goto switchD_00453b1b_default;
        }
        uVar4 = 0xffffffff;
        do {
          pcVar8 = pcVar10;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar8 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar5 = -1;
        pcVar10 = acStack_200;
        do {
          pcVar7 = pcVar10;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          pcVar7 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar7;
        } while (cVar1 != '\0');
        pcVar10 = pcVar8 + -uVar4;
        pcVar8 = pcVar7 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
switchD_00453b1b_default:
        uVar4 = 0xffffffff;
        pcVar10 = (char *)(DAT_00586a08 + 0x43 + iVar2);
        do {
          pcVar8 = pcVar10;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar8 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar5 = -1;
        pcVar10 = acStack_200;
        do {
          pcVar7 = pcVar10;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          pcVar7 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar7;
        } while (cVar1 != '\0');
        pcVar10 = pcVar8 + -uVar4;
        pcVar8 = pcVar7 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        FUN_004e1bce(acStack_100,(byte *)s__0_2f_00501bdc);
        switch(*(undefined1 *)(DAT_00586a08 + 0x3e + iVar2)) {
        case 0:
          pcVar10 = &DAT_00501bd8;
          break;
        case 1:
          pcVar10 = &DAT_00501bd4;
          break;
        case 2:
          pcVar10 = &DAT_0050198c;
          break;
        case 3:
          pcVar10 = &DAT_00501984;
          break;
        case 4:
          pcVar10 = s_Tbsp_0050197c;
          break;
        case 5:
          pcVar10 = s_Cups_00501974;
          break;
        case 6:
          pcVar10 = s_Units_0050196c;
          break;
        default:
          goto switchD_00453be8_default;
        }
        uVar4 = 0xffffffff;
        do {
          pcVar8 = pcVar10;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar8 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar2 = -1;
        pcVar10 = acStack_100;
        do {
          pcVar7 = pcVar10;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          pcVar7 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar7;
        } while (cVar1 != '\0');
        pcVar10 = pcVar8 + -uVar4;
        pcVar8 = pcVar7 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
switchD_00453be8_default:
        uVar4 = 0xffffffff;
        pcVar10 = acStack_100;
        do {
          pcVar8 = pcVar10;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar8 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar2 = -1;
        pcVar10 = acStack_200;
        do {
          pcVar7 = pcVar10;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          pcVar7 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar7;
        } while (cVar1 != '\0');
        pcVar10 = pcVar8 + -uVar4;
        pcVar8 = pcVar7 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        uVar3 = thunk_FUN_004a8380(2);
        if ((char)uVar3 != '\0') {
          thunk_FUN_004a83c0();
          thunk_FUN_004a7e20(1);
          thunk_FUN_004a8e20(3,200,0x109,500,0,0,0,0,0);
          thunk_FUN_004a7e20(1);
          thunk_FUN_004a8e20(3,200,0x109,500,0,0,0,0,0);
          thunk_FUN_004a8180();
        }
        thunk_FUN_004a8e20(3,200,0x109,500,0,0,0,0,0);
      }
      WStack_204 = WStack_204 + 1;
    } while ((int)WStack_204 < param_2);
  }
  thunk_FUN_004a83c0();
  thunk_FUN_004a80f0();
  thunk_FUN_004a80c0();
  thunk_FUN_004a7ef0();
  return;
}

