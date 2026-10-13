/* Address: 0040142e; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00476d50(HWND param_1,int param_2,char param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 uVar11;
  WPARAM WStack_204;
  char acStack_200 [4];
  char acStack_1fc [2];
  char cStack_1fa;
  char acStack_100 [256];
  
  uVar11 = thunk_FUN_004a7890(param_1);
  if ((int)uVar11 == 0) {
    return;
  }
  thunk_FUN_004a7f70();
  thunk_FUN_004a8090();
  switch(param_4) {
  case 1:
    pcVar8 = s_ProMash_Hop_List___All_Hops_00503d40;
    break;
  case 2:
    pcVar8 = s_ProMash_Hop_List___Whole_Hops_00503d1c;
    break;
  case 3:
    pcVar8 = s_ProMash_Hop_List___Plug_Hops_00503cf8;
    break;
  case 4:
    pcVar8 = s_ProMash_Hop_List___Pellet_Hops_00503cd0;
    break;
  default:
    goto switchD_00476d86_default;
  }
  thunk_FUN_004a8010(0,pcVar8);
switchD_00476d86_default:
  thunk_FUN_004a8010(1,(char *)0x0);
  thunk_FUN_004a8010(2,(char *)0x0);
  thunk_FUN_004a8010(3,(char *)0x0);
  thunk_FUN_004a8010(4,(char *)0x0);
  thunk_FUN_004a7ff0(1);
  if (DAT_00517c98 == '\0') {
    thunk_FUN_004a7e20(1);
  }
  else {
    thunk_FUN_004a7e20(1);
  }
  thunk_FUN_004a8e20(5,0xf5,0x181,0x1c2,0x217,600,0,0,0);
  thunk_FUN_004a7e20(1);
  thunk_FUN_004a8e20(5,0xf5,0x181,0x1c2,0x217,600,0,0,0);
  thunk_FUN_004a8180();
  WStack_204 = 0;
  if (0 < param_2) {
    do {
      SendDlgItemMessageA(param_1,0xc82,0x186,WStack_204,0);
      iVar3 = thunk_FUN_0047fb20(param_1,0xc82,WStack_204,'\0');
      if ((iVar3 != -1) &&
         ((param_3 == '\0' || (*(float *)(DAT_00587680 + 0x262 + iVar3 * 0x266) != 0.0)))) {
        iVar3 = iVar3 * 0x266;
        FUN_004e1bce(acStack_100,&DAT_004fd428);
        FUN_004e1bce(acStack_200,&DAT_004fd428);
        uVar5 = 0xffffffff;
        pcVar8 = acStack_200;
        do {
          pcVar10 = pcVar8;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar6 = -1;
        pcVar8 = acStack_100;
        do {
          pcVar9 = pcVar8;
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          pcVar9 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar1 != '\0');
        pcVar8 = pcVar10 + -uVar5;
        pcVar10 = pcVar9 + -1;
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        FUN_004e1bce(acStack_200,(byte *)s__0_2f_00503c4c);
        cVar1 = *(char *)(DAT_00587680 + 0x50 + iVar3);
        if (cVar1 == '\0') {
          pcVar8 = &DAT_00503c44;
        }
        else if (cVar1 == '\x01') {
          pcVar8 = s_Bittering_00503c1c;
        }
        else if (cVar1 == '\x02') {
          pcVar8 = s_Aroma_00503c2c;
        }
        else if (cVar1 == '\x03') {
          pcVar8 = s_Bitt_Aroma_00503c34;
        }
        else {
          pcVar8 = &DAT_00503c44;
        }
        uVar5 = 0xffffffff;
        do {
          pcVar10 = pcVar8;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar6 = -1;
        pcVar8 = acStack_200;
        do {
          pcVar9 = pcVar8;
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          pcVar9 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar1 != '\0');
        pcVar8 = pcVar10 + -uVar5;
        pcVar10 = pcVar9 + -1;
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        uVar5 = 0xffffffff;
        pcVar8 = acStack_200;
        do {
          pcVar10 = pcVar8;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar6 = -1;
        pcVar8 = acStack_100;
        do {
          pcVar9 = pcVar8;
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          pcVar9 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar1 != '\0');
        pcVar8 = pcVar10 + -uVar5;
        pcVar10 = pcVar9 + -1;
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        thunk_FUN_00482e90(*(float *)(DAT_00587680 + 0x262 + iVar3));
        FUN_004e1bce(acStack_200,(byte *)s__0_2f_00503c4c);
        uVar5 = 0xffffffff;
        pcVar8 = acStack_200;
        do {
          pcVar10 = pcVar8;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar6 = -1;
        pcVar8 = acStack_100;
        do {
          pcVar9 = pcVar8;
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          pcVar9 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar1 != '\0');
        pcVar8 = pcVar10 + -uVar5;
        pcVar10 = pcVar9 + -1;
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        bVar2 = *(byte *)(DAT_00587680 + 0x51 + iVar3) >> 4;
        if (bVar2 == 0) {
          acStack_200[0] = s_Whole_004fd2e4[0];
          acStack_200[1] = s_Whole_004fd2e4[1];
          acStack_200[2] = s_Whole_004fd2e4[2];
          acStack_200[3] = s_Whole_004fd2e4[3];
          acStack_1fc[0] = s_Whole_004fd2e4[4];
          acStack_1fc[1] = s_Whole_004fd2e4[5];
        }
        else if (bVar2 == 1) {
          acStack_200[0] = (char)DAT_004fd2ec;
          acStack_200[1] = DAT_004fd2ec._1_1_;
          acStack_200[2] = DAT_004fd2ec._2_1_;
          acStack_200[3] = DAT_004fd2ec._3_1_;
          acStack_1fc[0] = DAT_004fd2f0;
        }
        else if (bVar2 == 2) {
          acStack_200[0] = s_Pellet_004f9134[0];
          acStack_200[1] = s_Pellet_004f9134[1];
          acStack_200[2] = s_Pellet_004f9134[2];
          acStack_200[3] = s_Pellet_004f9134[3];
          acStack_1fc[0] = s_Pellet_004f9134[4];
          acStack_1fc[1] = s_Pellet_004f9134[5];
          cStack_1fa = s_Pellet_004f9134[6];
        }
        uVar5 = 0xffffffff;
        pcVar8 = acStack_200;
        do {
          pcVar10 = pcVar8;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar3 = -1;
        pcVar8 = acStack_100;
        do {
          pcVar9 = pcVar8;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar9 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar1 != '\0');
        pcVar8 = pcVar10 + -uVar5;
        pcVar10 = pcVar9 + -1;
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        uVar4 = thunk_FUN_004a8380(2);
        if ((char)uVar4 != '\0') {
          thunk_FUN_004a83c0();
          if (DAT_00517c98 == '\0') {
            thunk_FUN_004a7e20(1);
          }
          else {
            thunk_FUN_004a7e20(1);
          }
          thunk_FUN_004a8e20(5,0xf5,0x181,0x1c2,0x217,600,0,0,0);
          thunk_FUN_004a7e20(1);
          thunk_FUN_004a8e20(5,0xf5,0x181,0x1c2,0x217,600,0,0,0);
          thunk_FUN_004a8180();
        }
        thunk_FUN_004a8e20(5,0xf5,0x181,0x1c2,0x217,600,0,0,0);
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

