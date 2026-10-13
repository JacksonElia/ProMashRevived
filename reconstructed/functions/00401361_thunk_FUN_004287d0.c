/* Address: 00401361; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004287d0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  char *pcVar9;
  char acStack_200 [256];
  char acStack_100 [256];
  
  DAT_004f4a6c = '\x01';
  thunk_FUN_004a77a0(0x3f400000);
  uVar8 = thunk_FUN_004a7890(param_1);
  if ((int)uVar8 == 0) goto LAB_00428ea2;
  thunk_FUN_004a7f70();
  thunk_FUN_004a7ff0(1);
  thunk_FUN_004a83c0();
  if (DAT_004f4a6c == '\0') {
    FUN_004e1bce(acStack_200,(byte *)s_Recipe_Name___s_Recipe_Name___s_R_004ff010);
    thunk_FUN_004a8e20(5,0x78,400,0x208,800,0x398,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_005929c0 == '\0') {
      thunk_FUN_004a83c0();
      if (DAT_005817a6 == '\0') {
        if (DAT_005817a4 == '\0') {
          pcVar9 = s_AHA_Style____02d_004fefdc;
LAB_00428c85:
          FUN_004e1bce(acStack_200,(byte *)pcVar9);
        }
        else {
          FUN_004e1bce(acStack_200,(byte *)s_AHA_Style____02d__c_004feff4);
        }
      }
      else {
        if (DAT_005817a4 == '\0') {
          pcVar9 = s_BJCP_Style____02d_004fefa8;
          goto LAB_00428c85;
        }
        FUN_004e1bce(acStack_200,(byte *)s_BJCP_Style____02d__c_004fefc0);
      }
      FUN_004e1bce(acStack_100,(byte *)s__s___s_004fdef4);
      uVar2 = 0xffffffff;
      pcVar9 = acStack_100;
      do {
        pcVar7 = pcVar9;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar7 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar7;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      iVar5 = -1;
      pcVar9 = acStack_200;
      do {
        pcVar6 = pcVar9;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar6 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar6;
      } while (cVar1 != '\0');
      pcVar9 = pcVar7 + -uVar2;
      pcVar7 = pcVar6 + -1;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar7 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar7 = pcVar7 + 1;
      }
      thunk_FUN_004a8710();
    }
    else {
      FUN_004e1bce(acStack_200,(byte *)s_Competition_Style___s_004fef50);
      thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
      thunk_FUN_004a83c0();
    }
    thunk_FUN_004a83c0();
    thunk_FUN_004a7e20(1);
    thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_00592480 == '\0') {
      FUN_004e1bce(acStack_200,&DAT_004f4b20);
    }
    else {
      FUN_004e1bce(acStack_200,(byte *)s__s_and__s_004fef34);
    }
    thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
    if (DAT_00588098 != '\0') {
      FUN_004e1bce(acStack_200,(byte *)s_Brew_Club___s_004fef24);
      thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
    }
    thunk_FUN_004a83c0();
    thunk_FUN_004a8a80(0x78a0);
    thunk_FUN_004a83c0();
    if (DAT_00587d9b != '\0') {
      FUN_004e1bce(acStack_200,(byte *)s_Daytime_Phone___s_004fef0c);
      thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
    }
    if (DAT_00587e9a != '\0') {
      FUN_004e1bce(acStack_200,(byte *)s_Evening_Phone___s_004feef4);
      thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
    }
    if (DAT_00587f99 != '\0') {
      FUN_004e1bce(acStack_200,(byte *)s_Email___s_004feee8);
      thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
    }
  }
  else {
    iVar5 = 4;
    do {
      thunk_FUN_004a8180();
      if (DAT_005929c0 == '\0') {
        if (DAT_005817a6 == '\0') {
          if (DAT_005817a4 == '\0') {
            pcVar9 = s_AHA_Style___02d_004ff080;
LAB_004288f0:
            FUN_004e1bce(acStack_200,(byte *)pcVar9);
          }
          else {
            FUN_004e1bce(acStack_200,(byte *)s_AHA_Style___02d__c_004ff098);
          }
        }
        else {
          if (DAT_005817a4 == '\0') {
            pcVar9 = s_BJCP_Style___02d_004ff04c;
            goto LAB_004288f0;
          }
          FUN_004e1bce(acStack_200,(byte *)s_BJCP_Style___02d__c_004ff064);
        }
        FUN_004e1bce(acStack_100,(byte *)s__s___s_004fdef4);
        uVar2 = 0xffffffff;
        pcVar9 = acStack_100;
        do {
          pcVar7 = pcVar9;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar7 = pcVar9 + 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar7;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        iVar3 = -1;
        pcVar9 = acStack_200;
        do {
          pcVar6 = pcVar9;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar6 = pcVar9 + 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar6;
        } while (cVar1 != '\0');
        pcVar9 = pcVar7 + -uVar2;
        pcVar7 = pcVar6 + -1;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar7 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar7 = pcVar7 + 1;
        }
        thunk_FUN_004a8e20(1,0x96,0,0,0,0,0,0,0);
      }
      else {
        FUN_004e1bce(acStack_200,(byte *)s_Competition_Style___s_004ff0b4);
        thunk_FUN_004a8e20(1,0x96,0,0,0,0,0,0,0);
      }
      thunk_FUN_004a83c0();
      FUN_004e1bce(acStack_200,(byte *)s_Recipe_Name___s_004feeb8);
      thunk_FUN_004a8e20(1,0x96,0,0,0,0,0,0,0);
      thunk_FUN_004a83c0();
      thunk_FUN_004a7e20(1);
      thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
      thunk_FUN_004a83c0();
      if (DAT_00592480 == '\0') {
        FUN_004e1bce(acStack_200,&DAT_004f4b20);
      }
      else {
        FUN_004e1bce(acStack_200,(byte *)s__s_and__s_004fef34);
      }
      thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
      if (DAT_00588098 != '\0') {
        FUN_004e1bce(acStack_200,(byte *)s_Brew_Club___s_004fef24);
        thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
      }
      thunk_FUN_004a83c0();
      if (DAT_005878a0 != '\0') {
        thunk_FUN_004a8a80(0x78a0);
        thunk_FUN_004a83c0();
      }
      if (DAT_00587d9b != '\0') {
        FUN_004e1bce(acStack_200,(byte *)s_Daytime_Phone___s_004fef0c);
        thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
      }
      if (DAT_00587e9a != '\0') {
        FUN_004e1bce(acStack_200,(byte *)s_Evening_Phone___s_004feef4);
        thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
      }
      if (DAT_00587f99 != '\0') {
        FUN_004e1bce(acStack_200,(byte *)s_Email___s_004feee8);
        thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
      }
      thunk_FUN_004a83c0();
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    thunk_FUN_004a8180();
  }
  thunk_FUN_004a77a0(DAT_004f4a68);
  thunk_FUN_004a80f0();
  thunk_FUN_004a80c0();
  thunk_FUN_004a7ef0();
LAB_00428ea2:
  thunk_FUN_004a77a0(DAT_00502368);
  return;
}

