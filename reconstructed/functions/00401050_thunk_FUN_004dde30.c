/* Address: 00401050; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_004dde30(HWND param_1,int param_2,char param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 uVar10;
  WPARAM WStack_504;
  char acStack_500 [4];
  char acStack_4fc [2];
  char cStack_4fa;
  char acStack_400 [256];
  char acStack_300 [256];
  char acStack_200 [256];
  char acStack_100 [256];
  
  uVar10 = thunk_FUN_004a7890(param_1);
  if ((int)uVar10 == 0) {
    return;
  }
  thunk_FUN_004a7f70();
  thunk_FUN_004a8090();
  switch(param_4) {
  case 1:
    pcVar7 = s_ProMash_Yeast_List___All_Yeast_00509b58;
    break;
  case 2:
    pcVar7 = s_ProMash_Yeast_List___Ale_Yeast_00509b30;
    break;
  case 3:
    pcVar7 = s_ProMash_Yeast_List___Lager_Yeast_00509b08;
    break;
  case 4:
    pcVar7 = s_ProMash_Yeast_List___Wine_Yeast_00509ae0;
    break;
  case 5:
    pcVar7 = s_ProMash_Yeast_List___Champagne_Y_00509ab4;
    break;
  default:
    goto switchD_004dde66_default;
  }
  thunk_FUN_004a8010(0,pcVar7);
switchD_004dde66_default:
  thunk_FUN_004a8010(1,(char *)0x0);
  thunk_FUN_004a8010(2,(char *)0x0);
  thunk_FUN_004a8010(3,(char *)0x0);
  thunk_FUN_004a8010(4,(char *)0x0);
  thunk_FUN_004a7ff0(1);
  thunk_FUN_004a83c0();
  thunk_FUN_004a7e20(1);
  thunk_FUN_004a8e20(5,0x3c,0xaf,0xfa,0x1e5,0x21c,0,0,0);
  thunk_FUN_004a7e20(1);
  thunk_FUN_004a8e20(5,0x3c,0xaf,0xfa,0x1e5,0x21c,0,0,0);
  thunk_FUN_004a8180();
  WStack_504 = 0;
  if (0 < param_2) {
    do {
      SendDlgItemMessageA(param_1,0x138f,0x186,WStack_504,0);
      iVar2 = thunk_FUN_004dd3d0(param_1,0x138f,WStack_504,'\0');
      if ((iVar2 != -1) &&
         ((param_3 == '\0' || (*(float *)(DAT_005863c0 + 0x1c3 + iVar2 * 0x1d4) != 0.0)))) {
        switch(*(undefined1 *)(DAT_005863c0 + 0x87 + iVar2 * 0x1d4)) {
        case 0:
          acStack_500[0] = DAT_00508c24;
          acStack_500[1] = DAT_00508c24_1;
          acStack_500[2] = cRam00508c26;
          acStack_500[3] = cRam00508c27;
          acStack_4fc[0] = DAT_00508c28;
          break;
        case 1:
          acStack_500[0] = s_Lager_00508c1c[0];
          acStack_500[1] = s_Lager_00508c1c[1];
          acStack_500[2] = s_Lager_00508c1c[2];
          acStack_500[3] = s_Lager_00508c1c[3];
          acStack_4fc[0] = s_Lager_00508c1c[4];
          acStack_4fc[1] = s_Lager_00508c1c[5];
          cStack_4fa = s_Lager_00508c1c[6];
          break;
        case 2:
          acStack_500[0] = s_Wine_00509a74[0];
          acStack_500[1] = s_Wine_00509a74[1];
          acStack_500[2] = s_Wine_00509a74[2];
          acStack_500[3] = s_Wine_00509a74[3];
          acStack_4fc[0] = s_Wine_00509a74[4];
          acStack_4fc[1] = s_Wine_00509a74[5];
          break;
        case 3:
          acStack_500[0] = (char)DAT_00509a6c;
          acStack_500[1] = DAT_00509a6c._1_1_;
          acStack_500[2] = DAT_00509a6c._2_1_;
          acStack_500[3] = DAT_00509a6c._3_1_;
          acStack_4fc[0] = (char)DAT_00509a70;
          acStack_4fc[1] = DAT_00509a70._1_1_;
          cStack_4fa = DAT_00509a72;
        }
        FUN_004e1bce(acStack_400,&DAT_004fd428);
        FUN_004e1bce(acStack_200,&DAT_004fd428);
        FUN_004e1bce(acStack_300,&DAT_004fd428);
        uVar4 = 0xffffffff;
        pcVar7 = acStack_400;
        do {
          pcVar9 = pcVar7;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar9 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar9;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar5 = -1;
        pcVar7 = acStack_500;
        do {
          pcVar8 = pcVar7;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          pcVar8 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar8;
        } while (cVar1 != '\0');
        pcVar7 = pcVar9 + -uVar4;
        pcVar9 = pcVar8 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar9 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar9 = pcVar9 + 1;
        }
        uVar4 = 0xffffffff;
        pcVar7 = acStack_200;
        do {
          pcVar9 = pcVar7;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar9 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar9;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar5 = -1;
        pcVar7 = acStack_500;
        do {
          pcVar8 = pcVar7;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          pcVar8 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar8;
        } while (cVar1 != '\0');
        pcVar7 = pcVar9 + -uVar4;
        pcVar9 = pcVar8 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar9 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar9 = pcVar9 + 1;
        }
        uVar4 = 0xffffffff;
        pcVar7 = acStack_300;
        do {
          pcVar9 = pcVar7;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar9 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar9;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar5 = -1;
        pcVar7 = acStack_500;
        do {
          pcVar8 = pcVar7;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          pcVar8 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar8;
        } while (cVar1 != '\0');
        pcVar7 = pcVar9 + -uVar4;
        pcVar9 = pcVar8 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar9 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar9 = pcVar9 + 1;
        }
        cVar1 = *(char *)(DAT_005863c0 + 0x88 + iVar2 * 0x1d4);
        if (cVar1 == '\0') {
          pcVar7 = &DAT_00509a50;
LAB_004de14d:
          uVar4 = 0xffffffff;
          do {
            pcVar9 = pcVar7;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar9 = pcVar7 + 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar9;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          iVar2 = -1;
          pcVar7 = acStack_500;
          do {
            pcVar8 = pcVar7;
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            pcVar8 = pcVar7 + 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar8;
          } while (cVar1 != '\0');
          pcVar7 = pcVar9 + -uVar4;
          pcVar9 = pcVar8 + -1;
          for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
            pcVar7 = pcVar7 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar9 = *pcVar7;
            pcVar7 = pcVar7 + 1;
            pcVar9 = pcVar9 + 1;
          }
        }
        else {
          if (cVar1 == '\x01') {
            pcVar7 = s_Liquid_00509a58;
            goto LAB_004de14d;
          }
          if (cVar1 == '\x02') {
            pcVar7 = &DAT_00509a64;
            goto LAB_004de14d;
          }
        }
        FUN_004e1bce(acStack_100,(byte *)s__0_2f_004ffc54);
        uVar4 = 0xffffffff;
        pcVar7 = acStack_100;
        do {
          pcVar9 = pcVar7;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar9 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar9;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar2 = -1;
        pcVar7 = acStack_500;
        do {
          pcVar8 = pcVar7;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          pcVar8 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar8;
        } while (cVar1 != '\0');
        pcVar7 = pcVar9 + -uVar4;
        pcVar9 = pcVar8 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar9 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar9 = pcVar9 + 1;
        }
        uVar3 = thunk_FUN_004a8380(2);
        if ((char)uVar3 != '\0') {
          thunk_FUN_004a83c0();
          thunk_FUN_004a7e20(1);
          thunk_FUN_004a8e20(5,0x3c,0xaf,0xfa,0x1e5,0x21c,0,0,0);
          thunk_FUN_004a7e20(1);
          thunk_FUN_004a8e20(5,0x3c,0xaf,0xfa,0x1e5,0x21c,0,0,0);
          thunk_FUN_004a8180();
        }
        thunk_FUN_004a8e20(5,0x3c,0xaf,0xfa,0x1e5,0x21c,0,0,0);
      }
      WStack_504 = WStack_504 + 1;
    } while ((int)WStack_504 < param_2);
  }
  thunk_FUN_004a83c0();
  thunk_FUN_004a80f0();
  thunk_FUN_004a80c0();
  thunk_FUN_004a7ef0();
  return;
}

