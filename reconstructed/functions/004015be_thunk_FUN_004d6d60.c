/* Address: 004015be; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004d6d60(HWND param_1,int param_2)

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
  if ((int)uVar9 != 0) {
    thunk_FUN_004a7f70();
    thunk_FUN_004a8090();
    if (DAT_00517c71 == '\0') {
      pcVar10 = s_ProMash_Style_List___AHA_Styles_00508cb8;
    }
    else {
      pcVar10 = s_ProMash_Style_List___BJCP_Styles_00508c90;
    }
    thunk_FUN_004a8010(0,pcVar10);
    thunk_FUN_004a8010(1,(char *)0x0);
    thunk_FUN_004a8010(2,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a7ff0(1);
    thunk_FUN_004a83c0();
    thunk_FUN_004a7e20(1);
    thunk_FUN_004a8e20(3,0x37,0x82,0x163,0,0,0,0,0);
    thunk_FUN_004a8180();
    WStack_204 = 0;
    if (0 < param_2) {
      do {
        SendDlgItemMessageA(param_1,6000,0x186,WStack_204,0);
        iVar2 = thunk_FUN_004d6310(param_1,6000,WStack_204,'\0');
        if (iVar2 != -1) {
          iVar2 = iVar2 * 0x407;
          if (*(char *)(iVar2 + 0x404 + DAT_00584544) == '\0') {
            FUN_004e1bce(acStack_200,(byte *)s__02d__00508c2c);
          }
          else {
            FUN_004e1bce(acStack_200,(byte *)s__02d__c_00508c34);
          }
          switch(*(undefined1 *)(DAT_00584544 + iVar2 + 0x6e)) {
          case 0:
            pcVar10 = &DAT_00508c24;
            break;
          case 1:
            pcVar10 = s_Lager_00508c1c;
            break;
          case 2:
            pcVar10 = s_Cider_00508c14;
            break;
          case 3:
            pcVar10 = s_Mead_00508c0c;
            break;
          case 4:
            pcVar10 = s_Sake_00508c04;
            break;
          case 5:
            pcVar10 = s_Ale_Lager_00508bf4;
            break;
          default:
            pcVar10 = &DAT_00503c44;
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
          FUN_004e1bce(acStack_100,&DAT_004fd428);
          uVar4 = 0xffffffff;
          pcVar10 = (char *)(iVar2 + 0x37 + DAT_00584544);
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
            thunk_FUN_004a8e20(3,0x37,0x82,0x163,0,0,0,0,0);
            thunk_FUN_004a8180();
          }
          thunk_FUN_004a8e20(3,0x37,0x82,0x163,0,0,0,0,0);
        }
        WStack_204 = WStack_204 + 1;
      } while ((int)WStack_204 < param_2);
    }
    thunk_FUN_004a83c0();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

