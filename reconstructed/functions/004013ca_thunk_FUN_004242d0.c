/* Address: 004013ca; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004242d0(undefined4 param_1)

{
  char cVar1;
  short sVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  undefined4 *puVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 uVar12;
  char *pcVar13;
  undefined2 uVar14;
  int iStack_514;
  char acStack_508 [256];
  char acStack_408 [256];
  undefined4 uStack_308;
  undefined1 uStack_304;
  char acStack_208 [4];
  char acStack_204 [2];
  char cStack_202;
  char acStack_108 [260];
  
  thunk_FUN_004a77a0(DAT_004f4a68);
  uVar12 = thunk_FUN_004a7890(param_1);
  if ((int)uVar12 == 0) goto LAB_00427950;
  thunk_FUN_004aeea0();
  thunk_FUN_004aeef0();
  thunk_FUN_004a7f70();
  thunk_FUN_004a7ff0(1);
  if (DAT_00592700 == '\0') {
    thunk_FUN_004a8010(0,s_ProMash_Competition_Form_Printou_004fef6c);
  }
  else {
    FUN_004e1bce(acStack_508,(byte *)s__s___Entry_Form_004fef94);
    thunk_FUN_004a8010(0,acStack_508);
  }
  thunk_FUN_004a8010(1,(char *)0x0);
  thunk_FUN_004a8010(2,(char *)0x0);
  thunk_FUN_004a8010(3,(char *)0x0);
  thunk_FUN_004a8010(4,(char *)0x0);
  thunk_FUN_004a83c0();
  if (DAT_005929c0 != '\0') {
    thunk_FUN_004a7e20(2);
    FUN_004e1bce(acStack_508,(byte *)s_Competition_Style___s_004fef50);
    thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
  }
  thunk_FUN_004a7e20(2);
  thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  if (DAT_00592480 == '\0') {
    FUN_004e1bce(acStack_508,&DAT_004f4b20);
  }
  else {
    FUN_004e1bce(acStack_508,(byte *)s__s_and__s_004fef34);
  }
  thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  if (DAT_00588098 != '\0') {
    FUN_004e1bce(acStack_508,(byte *)s_Brew_Club___s_004fef24);
    thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  }
  thunk_FUN_004a83c0();
  thunk_FUN_004a8d70(&DAT_005878a0);
  thunk_FUN_004a8a80(0x78a0);
  thunk_FUN_004a83c0();
  if (DAT_00587d9b != '\0') {
    FUN_004e1bce(acStack_508,(byte *)s_Daytime_Phone___s_004fef0c);
    thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  }
  if (DAT_00587e9a != '\0') {
    FUN_004e1bce(acStack_508,(byte *)s_Evening_Phone___s_004feef4);
    thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  }
  if (DAT_00587f99 != '\0') {
    FUN_004e1bce(acStack_508,(byte *)s_Email___s_004feee8);
    thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  }
  if ((DAT_005929c0 == '\0') && (DAT_004f4a55 != '\0')) {
    thunk_FUN_004a83c0();
    thunk_FUN_004a7e20(2);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    if (DAT_005817a4 == '\0') {
      FUN_004e1bce(acStack_508,(byte *)s__02d_004fa084);
    }
    else {
      FUN_004e1bce(acStack_508,(byte *)s__02d__c_004fa08c);
    }
    FUN_004e1bce(acStack_408,(byte *)s__s___s_004fdef4);
    uVar4 = 0xffffffff;
    pcVar13 = acStack_408;
    do {
      pcVar11 = pcVar13;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar11 = pcVar13 + 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar11;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar5 = -1;
    pcVar13 = acStack_508;
    do {
      pcVar10 = pcVar13;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar10 = pcVar13 + 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar10;
    } while (cVar1 != '\0');
    pcVar13 = pcVar11 + -uVar4;
    pcVar11 = pcVar10 + -1;
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar13;
      pcVar13 = pcVar13 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar11 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar11 = pcVar11 + 1;
    }
    thunk_FUN_004a8710();
  }
  thunk_FUN_004a83c0();
  thunk_FUN_004a7e20(2);
  thunk_FUN_004a8710();
  thunk_FUN_004a83c0();
  FUN_004e1bce(acStack_508,(byte *)s_Recipe_Name___s_004feeb8);
  thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  _DAT_0050bd46 = DAT_00597e20;
  _DAT_0050bd42 = DAT_00592680;
  _DAT_0050bd40 = DAT_00592c98;
  thunk_FUN_00429170((SYSTEMTIME *)&DAT_0050bd40,acStack_408);
  FUN_004e1bce(acStack_508,(byte *)s_Brewing_Date___s_004fdf74);
  thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  if (DAT_00517c96 == '\0') {
    if (DAT_00502350 == '\0') {
      uVar14 = 0xee64;
    }
    else {
      uVar14 = 61000;
    }
  }
  else if (DAT_00502350 == '\0') {
    uVar14 = 0xee9c;
  }
  else {
    uVar14 = 0xee80;
  }
  FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
  thunk_FUN_004a8e20(3,0xa0,0xfa,0x17c,0,0,0,0,0);
  FUN_004e1bce(acStack_508,(byte *)s_Est__IBU___0_1f_004fee34);
  thunk_FUN_004a8e20(3,0xa0,0xfa,0x17c,0,0,0,0,0);
  thunk_FUN_00442b90(DAT_004f4a34);
  FUN_004e1bce(acStack_508,(byte *)s_Actual_OG___0_3f_Plato___0_2f_004fdbe0);
  thunk_FUN_004a8e20(3,100,0xbe,0x118,0,0,0,0,0);
  thunk_FUN_00442b90(DAT_004f4a38);
  FUN_004e1bce(acStack_508,(byte *)s_Actual_FG___0_3f_Plato___0_2f_004fdbbc);
  thunk_FUN_004a8e20(3,100,0xbe,0x118,0,0,0,0,0);
  thunk_FUN_004a83c0();
  if (DAT_0051b804 != 0) {
    thunk_FUN_004a8380(DAT_0051b804 + 6);
    thunk_FUN_004a7e20(2);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    thunk_FUN_004a7e20(1);
    thunk_FUN_004a8e20(5,0x37,0x91,0x15e,0x1c2,0x212,0,0,0);
    thunk_FUN_004a8180();
    iStack_514 = 0;
    if (0 < DAT_0051b804) {
      iVar5 = 0;
      do {
        FUN_004e1bce(acStack_408,&DAT_004fd428);
        uVar4 = 0xffffffff;
        pcVar13 = (char *)(iVar5 + 0x6e + DAT_00581dcc);
        do {
          pcVar11 = pcVar13;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar11 = pcVar13 + 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar11;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar7 = -1;
        pcVar13 = acStack_408;
        do {
          pcVar10 = pcVar13;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          pcVar10 = pcVar13 + 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar10;
        } while (cVar1 != '\0');
        pcVar13 = pcVar11 + -uVar4;
        pcVar11 = pcVar10 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar11 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar11 = pcVar11 + 1;
        }
        if (DAT_00517c95 == '\0') {
          if (DAT_00517c99 == '\0') {
            thunk_FUN_004827c0(*(float *)(iVar5 + 0xab + DAT_00581dcc));
            thunk_FUN_004828a0(*(float *)(iVar5 + 0xa7 + DAT_00581dcc));
            pcVar13 = s__0_1f_c__6_2f_kg__s__5_3f__4_0f_004fd3d4;
          }
          else {
            thunk_FUN_004827c0(*(float *)(iVar5 + 0xab + DAT_00581dcc));
            thunk_FUN_004828a0(*(float *)(iVar5 + 0xa7 + DAT_00581dcc));
            pcVar13 = s__0_1f_c__6_2f_lbs___s__5_3f__4_0_004fd3fc;
          }
        }
        else if (DAT_00517c99 == '\0') {
          thunk_FUN_004827c0(*(float *)(iVar5 + 0xab + DAT_00581dcc));
          thunk_FUN_004828a0(*(float *)(iVar5 + 0xa7 + DAT_00581dcc));
          pcVar13 = s__0_1f_c__6_2f_kg__s__5_2f__4_0f_004fd380;
        }
        else {
          thunk_FUN_004827c0(*(float *)(iVar5 + 0xab + DAT_00581dcc));
          thunk_FUN_004828a0(*(float *)(iVar5 + 0xa7 + DAT_00581dcc));
          pcVar13 = s__0_1f_c__6_2f_lbs___s__5_2f__4_0_004fd3a8;
        }
        FUN_004e1bce(acStack_508,(byte *)pcVar13);
        thunk_FUN_004a8e20(5,0x37,0x91,0x15e,0x1c2,0x217,0,0,0);
        iStack_514 = iStack_514 + 1;
        iVar5 = iVar5 + 0x211;
      } while (iStack_514 < DAT_0051b804);
    }
    thunk_FUN_004a83c0();
  }
  if (DAT_0051b800 != 0) {
    thunk_FUN_004a8380(DAT_0051b800 + 6);
    thunk_FUN_004a7e20(2);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    thunk_FUN_004a7e20(1);
    thunk_FUN_004a8e20(5,100,0x15e,0x19f,0x1db,0x214,0,0,0);
    thunk_FUN_004a8180();
    if (DAT_00517c98 == '\0') {
      if (DAT_00502350 == '\0') {
        uStack_308 = DAT_004f9104;
        uStack_304 = DAT_004f9108;
      }
      else {
        uStack_308 = DAT_004f910c;
        uStack_304 = DAT_004f9110;
      }
    }
    else if (DAT_00502350 == '\0') {
      uStack_308 = DAT_004f9114;
      uStack_304 = DAT_004f9118;
    }
    else {
      uStack_308 = DAT_004f911c;
      uStack_304 = DAT_004f9120;
    }
    iVar5 = 0;
    if (0 < DAT_0051b800) {
      iVar7 = 0;
      do {
        FUN_004e1bce(acStack_408,&DAT_004f4b20);
        bVar3 = *(byte *)(iVar7 + 0x51 + DAT_0057c44c) >> 4;
        if (bVar3 == 0) {
          acStack_208[0] = s_Whole_004fd2e4[0];
          acStack_208[1] = s_Whole_004fd2e4[1];
          acStack_208[2] = s_Whole_004fd2e4[2];
          acStack_208[3] = s_Whole_004fd2e4[3];
          acStack_204[0] = s_Whole_004fd2e4[4];
          acStack_204[1] = s_Whole_004fd2e4[5];
        }
        else if (bVar3 == 1) {
          acStack_208[0] = (char)DAT_004fd2ec;
          acStack_208[1] = DAT_004fd2ec._1_1_;
          acStack_208[2] = DAT_004fd2ec._2_1_;
          acStack_208[3] = DAT_004fd2ec._3_1_;
          acStack_204[0] = DAT_004fd2f0;
        }
        else if (bVar3 == 2) {
          acStack_208[0] = s_Pellet_004f9134[0];
          acStack_208[1] = s_Pellet_004f9134[1];
          acStack_208[2] = s_Pellet_004f9134[2];
          acStack_208[3] = s_Pellet_004f9134[3];
          acStack_204[0] = s_Pellet_004f9134[4];
          acStack_204[1] = s_Pellet_004f9134[5];
          cStack_202 = s_Pellet_004f9134[6];
        }
        if (DAT_00506df0 == '\0') {
          sVar2 = *(short *)(iVar7 + 0x275 + DAT_0057c44c);
          if (DAT_00517c9d == '\0') {
            if (sVar2 < 0) {
              fVar8 = *(float *)(iVar7 + 0x271 + DAT_0057c44c);
              goto LAB_0042508a;
            }
            fVar8 = *(float *)(iVar7 + 0x271 + DAT_0057c44c);
            if (sVar2 <= DAT_00506e08) {
              thunk_FUN_00482e90(fVar8);
              FUN_004e1bce(acStack_508,(byte *)s__7_2f__s__s__s__6_2f__4_1f__d_mi_004fd28c);
              goto LAB_004250a6;
            }
            thunk_FUN_00482e90(fVar8);
            pcVar13 = s__7_2f__s__s__s__6_2f__4_1f_First_004fd2b8;
          }
          else {
            if (-1 < sVar2) {
              fVar8 = *(float *)(iVar7 + 0x271 + DAT_0057c44c);
              if (DAT_00506e08 < sVar2) {
                thunk_FUN_00482e90(fVar8);
                pcVar13 = s__7_2f__s__s__s__6_2f__4_1f_First_004fd2b8;
                goto LAB_0042509e;
              }
              thunk_FUN_00482e90(fVar8);
              FUN_004e1bce(acStack_508,(byte *)s__7_2f__s__s__s__6_2f__4_1f__d_mi_004fd28c);
              goto LAB_004250a6;
            }
            fVar8 = *(float *)(iVar7 + 0x271 + DAT_0057c44c);
LAB_0042508a:
            thunk_FUN_00482e90(fVar8);
            pcVar13 = s__7_2f__s__s__s__6_2f__4_1f_Dry_H_004fd258;
          }
LAB_0042509e:
          FUN_004e1bce(acStack_508,(byte *)pcVar13);
        }
        else {
          sVar2 = *(short *)(iVar7 + 0x275 + DAT_0057c44c);
          if (sVar2 < 0) {
            fVar8 = *(float *)(iVar7 + 0x271 + DAT_0057c44c);
            goto LAB_0042508a;
          }
          if (DAT_00506e08 < sVar2) {
            thunk_FUN_00482e90(*(float *)(iVar7 + 0x271 + DAT_0057c44c));
            pcVar13 = s__7_2f__s__s__s__6_2f__4_1f_First_004fd2b8;
            goto LAB_0042509e;
          }
          thunk_FUN_00482e90(*(float *)(iVar7 + 0x271 + DAT_0057c44c));
          FUN_004e1bce(acStack_508,(byte *)s__7_2f__s__s__s__6_2f__4_1f__d_mi_004fd28c);
        }
LAB_004250a6:
        thunk_FUN_004a8e20(5,100,0x15e,0x19f,0x1db,0x214,0,0,0);
        iVar5 = iVar5 + 1;
        iVar7 = iVar7 + 0x27b;
      } while (iVar5 < DAT_0051b800);
    }
    thunk_FUN_004a83c0();
  }
  if (DAT_0051b808 != 0) {
    thunk_FUN_004a8380(DAT_0051b808 + 6);
    thunk_FUN_004a7e20(2);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    thunk_FUN_004a7e20(1);
    thunk_FUN_004a8e20(3,100,300,400,0,0,0,0,0);
    thunk_FUN_004a8180();
    iStack_514 = 0;
    if (0 < DAT_0051b808) {
      iVar5 = 0;
      do {
        switch(*(undefined1 *)(iVar5 + 0x3e + DAT_0057c568)) {
        case 0:
          uVar14 = 0xd224;
          break;
        case 1:
          uVar14 = 0xd214;
          break;
        case 2:
          uVar14 = 0xd204;
          break;
        case 3:
          uVar14 = 0xd1f4;
          break;
        case 4:
          uVar14 = 0xd1e4;
          break;
        case 5:
          uVar14 = 0xd1d4;
          break;
        case 6:
          uVar14 = 0xd1c0;
          break;
        default:
          goto switchD_00425179_default;
        }
        FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
switchD_00425179_default:
        FUN_004e1bce(acStack_408,&DAT_004fd428);
        uVar4 = 0xffffffff;
        pcVar13 = acStack_408;
        do {
          pcVar11 = pcVar13;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar11 = pcVar13 + 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar11;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar7 = -1;
        pcVar13 = acStack_508;
        do {
          pcVar10 = pcVar13;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          pcVar10 = pcVar13 + 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar10;
        } while (cVar1 != '\0');
        pcVar13 = pcVar11 + -uVar4;
        pcVar11 = pcVar10 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar11 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar11 = pcVar11 + 1;
        }
        switch(*(undefined1 *)(iVar5 + 0x37 + DAT_0057c568)) {
        case 0:
          pcVar13 = s_Spice_004fd1b8;
          break;
        case 1:
          pcVar13 = s_Fruit_004fd1b0;
          break;
        case 2:
          pcVar13 = s_Coffee_004fd1a4;
          break;
        case 3:
          pcVar13 = s_Other_004fd19c;
          break;
        case 4:
          pcVar13 = s_Fining_004fd190;
          break;
        case 5:
          pcVar13 = &DAT_004fd188;
          break;
        default:
          goto switchD_0042528b_default;
        }
        uVar4 = 0xffffffff;
        do {
          pcVar11 = pcVar13;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar11 = pcVar13 + 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar11;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar7 = -1;
        pcVar13 = acStack_508;
        do {
          pcVar10 = pcVar13;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          pcVar10 = pcVar13 + 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar10;
        } while (cVar1 != '\0');
        pcVar13 = pcVar11 + -uVar4;
        pcVar11 = pcVar10 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar11 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar11 = pcVar11 + 1;
        }
switchD_0042528b_default:
        cVar1 = *(char *)(iVar5 + 0x3c + DAT_0057c568);
        if (cVar1 == '\0') {
          cVar1 = *(char *)(iVar5 + 0x3d + DAT_0057c568);
          if (cVar1 == '\0') {
            pcVar13 = s__3d_Days_boil__004fd100;
          }
          else {
            if (cVar1 != '\x01') goto LAB_004253b5;
            pcVar13 = s__3d_Min__boil__004fd114;
          }
LAB_004253ad:
          FUN_004e1bce(acStack_408,(byte *)pcVar13);
        }
        else {
          if (cVar1 == '\x01') {
            cVar1 = *(char *)(iVar5 + 0x3d + DAT_0057c568);
            if (cVar1 == '\0') {
              pcVar13 = s__3d_Days_fermenter__004fd128;
            }
            else {
              if (cVar1 != '\x01') goto LAB_004253b5;
              pcVar13 = s__3d_Min__fermenter__004fd144;
            }
            goto LAB_004253ad;
          }
          if (cVar1 == '\x02') {
            cVar1 = *(char *)(iVar5 + 0x3d + DAT_0057c568);
            if (cVar1 == '\0') {
              pcVar13 = s__3d_Days_mash__004fd160;
            }
            else {
              if (cVar1 != '\x01') goto LAB_004253b5;
              pcVar13 = s__3d_Min__mash__004fd174;
            }
            goto LAB_004253ad;
          }
        }
LAB_004253b5:
        uVar4 = 0xffffffff;
        pcVar13 = acStack_408;
        do {
          pcVar11 = pcVar13;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar11 = pcVar13 + 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar11;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar7 = -1;
        pcVar13 = acStack_508;
        do {
          pcVar10 = pcVar13;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          pcVar10 = pcVar13 + 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar10;
        } while (cVar1 != '\0');
        pcVar13 = pcVar11 + -uVar4;
        pcVar11 = pcVar10 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar11 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar11 = pcVar11 + 1;
        }
        thunk_FUN_004a8e20(3,100,300,400,0,0,0,0,0);
        iStack_514 = iStack_514 + 1;
        iVar5 = iVar5 + 0x24d;
      } while (iStack_514 < DAT_0051b808);
    }
    thunk_FUN_004a83c0();
  }
  thunk_FUN_004a8380(4);
  thunk_FUN_004a7e20(2);
  thunk_FUN_004a8710();
  thunk_FUN_004a83c0();
  FUN_004e1bce(acStack_508,(byte *)s__s__s__s_004fd0ec);
  thunk_FUN_004a8710();
  thunk_FUN_004a83c0();
  if (DAT_004f4a50._1_1_ != '\0') {
    thunk_FUN_004a8380(0x11);
    thunk_FUN_004a7e20(2);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    FUN_004e1bce(acStack_508,(byte *)s_Profile___s_004fd0c0);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    FUN_004e1bce(acStack_508,(byte *)s_Profile_known_for___s_004fd0a4);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(acStack_508,(byte *)s_Calcium__Ca____7_1f_ppm_004fd088);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    FUN_004e1bce(acStack_508,(byte *)s_Magnesium__Mg____7_1f_ppm_004fd068);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    FUN_004e1bce(acStack_508,(byte *)s_Sodium__Na____7_1f_ppm_004fd04c);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    FUN_004e1bce(acStack_508,(byte *)s_Sulfate__SO4____7_1f_ppm_004fd02c);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    FUN_004e1bce(acStack_508,(byte *)s_Chloride__Cl____7_1f_ppm_004fd00c);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    FUN_004e1bce(acStack_508,(byte *)s_biCarbonate__HCO3____7_1f_ppm_004fcfe8);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
  }
  if (DAT_004f4a44 != '\0') {
    if (((DAT_00513f84 == '\0') && ((char)DAT_00581de0 != '\0')) &&
       ((DAT_0051b820 == '\0' || (DAT_0051b820 == '\x01')))) {
      iVar5 = 0x17;
      if (DAT_005134a9 != '\0') {
        if ((((((DAT_00581df1 == 0) || (DAT_00581df5 == 0)) || (DAT_005134b0 == 0)) &&
             (((DAT_00581df9 == 0 || (DAT_00581dfd == 0)) || (DAT_005134b4 == 0)))) &&
            (((DAT_00581e01 == 0 || (DAT_00581e05 == 0)) || (DAT_005134b8 == 0)))) &&
           (((DAT_00581e09 == 0 || (DAT_00581e0d == 0)) || (DAT_005134bc == 0)))) {
          iVar5 = 0x17;
        }
        else {
          if ((char)DAT_00581de0 == '\x02') {
            iVar5 = 0x18;
          }
          else {
            if (((DAT_00581df1 == 0) || (DAT_00581df5 == 0)) || (iVar5 = 0x19, DAT_005134b0 == 0)) {
              iVar5 = 0x18;
            }
            if (((DAT_00581df9 != 0) && (DAT_00581dfd != 0)) && (DAT_005134b4 != 0)) {
              iVar5 = iVar5 + 1;
            }
            if (((DAT_00581e01 != 0) && (DAT_00581e05 != 0)) && (DAT_005134b8 != 0)) {
              iVar5 = iVar5 + 1;
            }
          }
          if (((DAT_00581e09 != 0) && (DAT_00581e0d != 0)) && (DAT_005134bc != 0)) {
            iVar5 = iVar5 + 1;
          }
        }
      }
      thunk_FUN_004a8380(iVar5);
      thunk_FUN_004a7e20(2);
      thunk_FUN_004a8710();
      thunk_FUN_004a83c0();
      switch(DAT_00581de0 & 0xff) {
      case 1:
        break;
      case 2:
        break;
      case 3:
        break;
      case 4:
        break;
      default:
        goto switchD_00425812_default;
      }
      thunk_FUN_004a8710();
switchD_00425812_default:
      thunk_FUN_004a8710();
      thunk_FUN_004a83c0();
      if ((DAT_005134a9 == '\0') ||
         (((((DAT_00581df1 == 0 || (DAT_00581df5 == 0)) || (DAT_005134b0 == 0)) &&
           ((((DAT_00581df9 == 0 || (DAT_00581dfd == 0)) || (DAT_005134b4 == 0)) &&
            (((DAT_00581e01 == 0 || (DAT_00581e05 == 0)) || (DAT_005134b8 == 0)))))) &&
          (((DAT_00581e09 == 0 || (DAT_00581e0d == 0)) || (DAT_005134bc == 0)))))) {
        if (DAT_0051b810 == 0.0) {
          if (DAT_00517c96 == '\0') goto LAB_004259f5;
          pcVar13 = s_Qts_Water_Per_LBS_Grain___2_2f_T_004f8b0c;
        }
        else {
          if (DAT_00517c96 == '\0') goto LAB_00425999;
          pcVar13 = s_Qts_Water_Per_LBS_Grain___2_2f_T_004f8b0c;
        }
      }
      else if (DAT_0051b810 == 0.0) {
        if (DAT_00517c96 == '\0') {
LAB_004259f5:
          pcVar13 = s_L_Water_Per_kg_Grain___2_2f_Tota_004fedd8;
        }
        else {
          pcVar13 = s_Qts_Water_Per_LBS_Grain___2_2f_T_004f8b4c;
        }
      }
      else if (DAT_00517c96 == '\0') {
LAB_00425999:
        pcVar13 = s_L_Water_Per_kg_Grain___2_2f_Tota_004fedd8;
      }
      else {
        pcVar13 = s_Qts_Water_Per_LBS_Grain___2_2f_T_004f8b4c;
      }
      FUN_004e1bce(acStack_508,(byte *)pcVar13);
      thunk_FUN_004a8710();
      thunk_FUN_004a83c0();
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(acStack_508,(byte *)s_Dough_In_Temp___3d_Time___3d_004fcdfc);
      thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
      if ((char)DAT_00581de0 != '\x02') {
        thunk_FUN_00482e40();
        __ftol();
        FUN_004e1bce(acStack_508,(byte *)s_Acid_Rest_Temp___3d_Time___3d_004fcdd8);
        thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
        thunk_FUN_00482e40();
        __ftol();
        FUN_004e1bce(acStack_508,(byte *)s_Protein_Rest_Temp___3d_Time___3d_004fcdb0);
        thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
        thunk_FUN_00482e40();
        __ftol();
        FUN_004e1bce(acStack_508,(byte *)s_Intermediate_Rest_Temp___3d_Time_004fcd80);
        thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
      }
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(acStack_508,(byte *)s_Saccharification_Rest_Temp___3d_T_004fcd4c);
      thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(acStack_508,(byte *)s_Mash_out_Rest_Temp___3d_Time___3_004fcd24);
      thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(acStack_508,(byte *)s_Sparge_Temp___3d_Time___3d_004fcd04);
      thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
      thunk_FUN_004a83c0();
      FUN_004e1bce(acStack_508,(byte *)s_Runnings_Stopped_At___6_3f_SG_004fcce0);
      thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
      thunk_FUN_00442b90(DAT_004f4a3c);
      FUN_004e1bce(acStack_508,(byte *)s__6_2f_Plato_004fccd0);
      thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
      if ((DAT_005134a9 != '\0') &&
         (((((DAT_00581df1 != 0 && (DAT_00581df5 != 0)) && (DAT_005134b0 != 0)) ||
           (((DAT_00581df9 != 0 && (DAT_00581dfd != 0)) && (DAT_005134b4 != 0)))) ||
          ((((DAT_00581e01 != 0 && (DAT_00581e05 != 0)) && (DAT_005134b8 != 0)) ||
           (((DAT_00581e09 != 0 && (DAT_00581e0d != 0)) && (DAT_005134bc != 0)))))))) {
        thunk_FUN_004a83c0();
        thunk_FUN_004a7e20(1);
        thunk_FUN_004a8710();
        if ((char)DAT_00581de0 != '\x02') {
          if (((DAT_00581df1 != 0) && (DAT_00581df5 != 0)) && (DAT_005134b0 != 0)) {
            if (DAT_00517c96 == '\0') {
              uVar14 = 0xcc30;
            }
            else if (DAT_00502350 == '\0') {
              uVar14 = 0xcc74;
            }
            else {
              thunk_FUN_00483210(DAT_005134c4);
              uVar14 = 0xcc50;
            }
            FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
            thunk_FUN_00482e40();
            __ftol();
            FUN_004e1bce(acStack_408,(byte *)s__4d_Degree_Water_Added_004fcc14);
            uVar4 = 0xffffffff;
            pcVar13 = acStack_408;
            do {
              pcVar11 = pcVar13;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar11 = pcVar13 + 1;
              cVar1 = *pcVar13;
              pcVar13 = pcVar11;
            } while (cVar1 != '\0');
            uVar4 = ~uVar4;
            iVar5 = -1;
            pcVar13 = acStack_508;
            do {
              pcVar10 = pcVar13;
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              pcVar10 = pcVar13 + 1;
              cVar1 = *pcVar13;
              pcVar13 = pcVar10;
            } while (cVar1 != '\0');
            pcVar13 = pcVar11 + -uVar4;
            pcVar11 = pcVar10 + -1;
            for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined4 *)pcVar11 = *(undefined4 *)pcVar13;
              pcVar13 = pcVar13 + 4;
              pcVar11 = pcVar11 + 4;
            }
            for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *pcVar11 = *pcVar13;
              pcVar13 = pcVar13 + 1;
              pcVar11 = pcVar11 + 1;
            }
            thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
          }
          if (((DAT_00581df9 != 0) && (DAT_00581dfd != 0)) && (DAT_005134b4 != 0)) {
            if (DAT_00517c96 == '\0') {
              uVar14 = 0xcb9c;
            }
            else if (DAT_00502350 == '\0') {
              uVar14 = 0xcbec;
            }
            else {
              thunk_FUN_00483210(DAT_005134c8);
              uVar14 = 0xcbc4;
            }
            FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
            thunk_FUN_00482e40();
            __ftol();
            FUN_004e1bce(acStack_408,(byte *)s__4d_Degree_Water_Added_004fcc14);
            uVar4 = 0xffffffff;
            pcVar13 = acStack_408;
            do {
              pcVar11 = pcVar13;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar11 = pcVar13 + 1;
              cVar1 = *pcVar13;
              pcVar13 = pcVar11;
            } while (cVar1 != '\0');
            uVar4 = ~uVar4;
            iVar5 = -1;
            pcVar13 = acStack_508;
            do {
              pcVar10 = pcVar13;
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              pcVar10 = pcVar13 + 1;
              cVar1 = *pcVar13;
              pcVar13 = pcVar10;
            } while (cVar1 != '\0');
            pcVar13 = pcVar11 + -uVar4;
            pcVar11 = pcVar10 + -1;
            for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined4 *)pcVar11 = *(undefined4 *)pcVar13;
              pcVar13 = pcVar13 + 4;
              pcVar11 = pcVar11 + 4;
            }
            for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *pcVar11 = *pcVar13;
              pcVar13 = pcVar13 + 1;
              pcVar11 = pcVar11 + 1;
            }
            thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
          }
          if (((DAT_00581e01 != 0) && (DAT_00581e05 != 0)) && (DAT_005134b8 != 0)) {
            if (DAT_00517c96 == '\0') {
              uVar14 = 0xcb18;
            }
            else if (DAT_00502350 == '\0') {
              uVar14 = 0xcb70;
            }
            else {
              thunk_FUN_00483210(DAT_005134cc);
              uVar14 = 0xcb44;
            }
            FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
            thunk_FUN_00482e40();
            __ftol();
            FUN_004e1bce(acStack_408,(byte *)s__4d_Degree_Water_Added_004fcc14);
            uVar4 = 0xffffffff;
            pcVar13 = acStack_408;
            do {
              pcVar11 = pcVar13;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar11 = pcVar13 + 1;
              cVar1 = *pcVar13;
              pcVar13 = pcVar11;
            } while (cVar1 != '\0');
            uVar4 = ~uVar4;
            iVar5 = -1;
            pcVar13 = acStack_508;
            do {
              pcVar10 = pcVar13;
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              pcVar10 = pcVar13 + 1;
              cVar1 = *pcVar13;
              pcVar13 = pcVar10;
            } while (cVar1 != '\0');
            pcVar13 = pcVar11 + -uVar4;
            pcVar11 = pcVar10 + -1;
            for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined4 *)pcVar11 = *(undefined4 *)pcVar13;
              pcVar13 = pcVar13 + 4;
              pcVar11 = pcVar11 + 4;
            }
            for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *pcVar11 = *pcVar13;
              pcVar13 = pcVar13 + 1;
              pcVar11 = pcVar11 + 1;
            }
            thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
          }
        }
        if (((DAT_00581e09 != 0) && (DAT_00581e0d != 0)) && (DAT_005134bc != 0)) {
          if (DAT_00517c96 == '\0') {
            uVar14 = 0xcab0;
          }
          else if (DAT_00502350 == '\0') {
            uVar14 = 0xcaf4;
          }
          else {
            thunk_FUN_00483210(DAT_005134d0);
            uVar14 = 0xcad0;
          }
          FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
          thunk_FUN_00482e40();
          __ftol();
          FUN_004e1bce(acStack_408,(byte *)s__4d_Degree_Water_Added_004fcc14);
          uVar4 = 0xffffffff;
          pcVar13 = acStack_408;
          do {
            pcVar11 = pcVar13;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar11 = pcVar13 + 1;
            cVar1 = *pcVar13;
            pcVar13 = pcVar11;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          iVar5 = -1;
          pcVar13 = acStack_508;
          do {
            pcVar10 = pcVar13;
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            pcVar10 = pcVar13 + 1;
            cVar1 = *pcVar13;
            pcVar13 = pcVar10;
          } while (cVar1 != '\0');
          pcVar13 = pcVar11 + -uVar4;
          pcVar11 = pcVar10 + -1;
          for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar11 = pcVar11 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar11 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar11 = pcVar11 + 1;
          }
          thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
        }
      }
    }
    else {
      if ((DAT_00513f84 == '\0') || ((DAT_0051b820 != '\0' && (DAT_0051b820 != '\x01'))))
      goto LAB_00426888;
      thunk_FUN_004a8380(DAT_0051bfec + 0x12);
      thunk_FUN_004a7e20(2);
      thunk_FUN_004a8710();
      thunk_FUN_004a83c0();
      FUN_004e1bce(acStack_508,(byte *)s_Mash_Name___s_004fcaa0);
      thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
      if (DAT_00517c96 == '\0') {
        uVar14 = 0xca68;
      }
      else {
        uVar14 = 0xca84;
      }
      FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
      thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          uVar14 = 0xca28;
        }
        else {
          uVar14 = 0xc9a8;
        }
      }
      else if (DAT_00502350 == '\0') {
        uVar14 = 0xca28;
      }
      else {
        uVar14 = 0xc9e8;
      }
      FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
      thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          uVar14 = 0xc9a8;
        }
        else {
          uVar14 = 0xc8e8;
        }
      }
      else if (DAT_00502350 == '\0') {
        uVar14 = 0xc968;
      }
      else {
        uVar14 = 0xc928;
      }
      FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
      thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
      thunk_FUN_004a83c0();
      FUN_004e1bce(acStack_508,(byte *)s_Step_Rest_Start_Stop_Direct__Inf_004fc8a0);
      thunk_FUN_004a7e20(1);
      thunk_FUN_004a8e20(8,0xaf,0xe1,0x113,0x145,0x177,0x1b3,0x1ea,0x226);
      FUN_004e1bce(acStack_508,(byte *)s_Step_Name_Time_Time_Temp_Temp_In_004fc85c);
      thunk_FUN_004a7e20(1);
      thunk_FUN_004a8e20(8,0xaf,0xe1,0x113,0x145,0x177,0x1b3,0x1ea,0x226);
      thunk_FUN_004a8180();
      iStack_514 = 0;
      if (0 < DAT_0051bfec) {
        puVar9 = &DAT_0056fa44;
        do {
          FUN_004e1bce(acStack_508,&DAT_004fd428);
          thunk_FUN_00482e40();
          __ftol();
          thunk_FUN_00482e40();
          __ftol();
          FUN_004e1bce(acStack_408,(byte *)s__3d__3d__3d__3d_004fc848);
          uVar4 = 0xffffffff;
          pcVar13 = acStack_408;
          do {
            pcVar11 = pcVar13;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar11 = pcVar13 + 1;
            cVar1 = *pcVar13;
            pcVar13 = pcVar11;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          iVar5 = -1;
          pcVar13 = acStack_508;
          do {
            pcVar10 = pcVar13;
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            pcVar10 = pcVar13 + 1;
            cVar1 = *pcVar13;
            pcVar13 = pcVar10;
          } while (cVar1 != '\0');
          pcVar13 = pcVar11 + -uVar4;
          pcVar11 = pcVar10 + -1;
          for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar11 = pcVar11 + 4;
          }
          cVar1 = *(char *)((int)puVar9 + -5);
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar11 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar11 = pcVar11 + 1;
          }
          if (cVar1 == '\0') {
            thunk_FUN_00482e40();
            __ftol();
            FUN_004e1bce(acStack_108,(byte *)s_Infuse__3d_004fc838);
            FUN_004e1bce(acStack_408,(byte *)s__5_2f__4_2f_004fc828);
            uVar4 = 0xffffffff;
            pcVar13 = acStack_108;
            do {
              pcVar11 = pcVar13;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar11 = pcVar13 + 1;
              cVar1 = *pcVar13;
              pcVar13 = pcVar11;
            } while (cVar1 != '\0');
            uVar4 = ~uVar4;
            iVar5 = -1;
            pcVar13 = acStack_508;
            do {
              pcVar10 = pcVar13;
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              pcVar10 = pcVar13 + 1;
              cVar1 = *pcVar13;
              pcVar13 = pcVar10;
            } while (cVar1 != '\0');
            pcVar13 = pcVar11 + -uVar4;
            pcVar11 = pcVar10 + -1;
            for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined4 *)pcVar11 = *(undefined4 *)pcVar13;
              pcVar13 = pcVar13 + 4;
              pcVar11 = pcVar11 + 4;
            }
            for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *pcVar11 = *pcVar13;
              pcVar13 = pcVar13 + 1;
              pcVar11 = pcVar11 + 1;
            }
            pcVar13 = acStack_408;
          }
          else {
            pcVar13 = s_Direct________________004fc80c;
          }
          uVar4 = 0xffffffff;
          do {
            pcVar11 = pcVar13;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar11 = pcVar13 + 1;
            cVar1 = *pcVar13;
            pcVar13 = pcVar11;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          iVar5 = -1;
          pcVar13 = acStack_508;
          do {
            pcVar10 = pcVar13;
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            pcVar10 = pcVar13 + 1;
            cVar1 = *pcVar13;
            pcVar13 = pcVar10;
          } while (cVar1 != '\0');
          pcVar13 = pcVar11 + -uVar4;
          pcVar11 = pcVar10 + -1;
          for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar11 = pcVar11 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar11 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar11 = pcVar11 + 1;
          }
          thunk_FUN_004a8e20(8,0xaf,0xe1,0x113,0x145,0x177,0x1b3,0x1e5,0x230);
          iStack_514 = iStack_514 + 1;
          puVar9 = puVar9 + 0x49;
        } while (iStack_514 < DAT_0051bfec);
      }
      thunk_FUN_004a83c0();
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          thunk_FUN_004ca080();
          uVar14 = 0xc7c8;
        }
        else {
          thunk_FUN_004ca080();
          uVar14 = 0xc740;
        }
      }
      else if (DAT_00502350 == '\0') {
        thunk_FUN_004ca080();
        uVar14 = 0xc7c8;
      }
      else {
        thunk_FUN_004ca080();
        uVar14 = 0xc784;
      }
      FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
      thunk_FUN_004a8710();
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          thunk_FUN_004ca080();
          uVar14 = 0xc740;
        }
        else {
          thunk_FUN_004ca080();
          uVar14 = 0xc6b4;
        }
      }
      else if (DAT_00502350 == '\0') {
        thunk_FUN_004ca080();
        uVar14 = 0xc784;
      }
      else {
        thunk_FUN_004ca080();
        uVar14 = 0xc6fc;
      }
      FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
      thunk_FUN_004a8710();
      thunk_FUN_004a83c0();
      thunk_FUN_004a8710();
      thunk_FUN_004a8710();
    }
    thunk_FUN_004a83c0();
  }
LAB_00426888:
  if (DAT_004f4a47 != '\0') {
    if (DAT_00592bf2 < 1) {
      iVar5 = 0xf;
    }
    else {
      iVar5 = 0x15;
    }
    thunk_FUN_004a8380(iVar5);
    thunk_FUN_004a7e20(2);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    switch(DAT_00592be0 & 0xff) {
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
    default:
      goto switchD_004268d6_default;
    }
    thunk_FUN_004a8e20(1,0x96,0,0,0,0,0,0,0);
switchD_004268d6_default:
    switch(DAT_00592be9) {
    case 0:
      pcVar13 = s_Amount_Pitched___d_mL_004fae0c;
      break;
    case 1:
      pcVar13 = s_Amount_Pitched___d_L_004fadf0;
      break;
    case 2:
      pcVar13 = s_Amount_Pitched___d_GR_004fadd4;
      break;
    case 3:
      pcVar13 = s_Amount_Pitched___d_OZ_004fadb8;
      break;
    case 4:
      pcVar13 = s_Amount_Pitched___d_LBS_004fad9c;
      break;
    case 5:
      pcVar13 = s_Amount_Pitched___d_QTS_004fad80;
      break;
    default:
      goto switchD_00426927_default;
    }
    FUN_004e1bce(acStack_508,(byte *)pcVar13);
switchD_00426927_default:
    thunk_FUN_004a8e20(1,0x96,0,0,0,0,0,0,0);
    FUN_004e1bce(acStack_508,(byte *)s_Lag_Time___0_2f_hours_004fad64);
    thunk_FUN_004a8e20(1,0x96,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    switch(DAT_00592bea) {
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
    default:
      goto switchD_00426a0e_default;
    }
    thunk_FUN_004a8e20(1,0xbe,0,0,0,0,0,0,0);
switchD_00426a0e_default:
    if (((char)DAT_00592bec == '\0') || ((char)DAT_00592bec == '\x01')) {
      thunk_FUN_004a8e20(1,0xbe,0,0,0,0,0,0,0);
    }
    FUN_004e1bce(acStack_508,(byte *)s_Days_In_Primary___d_004fac70);
    thunk_FUN_004a8e20(1,0xbe,0,0,0,0,0,0,0);
    if (DAT_00517c97 == '\0') {
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(acStack_508,(byte *)s_Primary_Temperature___d_degrees_C_004fac20);
    }
    else {
      FUN_004e1bce(acStack_508,(byte *)s_Primary_Temperature___d_degrees_F_004fac48);
    }
    thunk_FUN_004a8e20(1,0xbe,0,0,0,0,0,0,0);
    if (0 < DAT_00592bf2) {
      thunk_FUN_004a83c0();
      switch(DAT_00592beb) {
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
      default:
        goto switchD_00426b56_default;
      }
      thunk_FUN_004a8e20(1,0xbe,0,0,0,0,0,0,0);
switchD_00426b56_default:
      if ((DAT_00592bec._1_1_ == '\0') || (DAT_00592bec._1_1_ == '\x01')) {
        thunk_FUN_004a8e20(1,0xbe,0,0,0,0,0,0,0);
      }
      FUN_004e1bce(acStack_508,(byte *)s_Days_In_Secondary___d_004fab1c);
      thunk_FUN_004a8e20(1,0xbe,0,0,0,0,0,0,0);
      if (DAT_00517c97 == '\0') {
        thunk_FUN_00482e40();
        __ftol();
        FUN_004e1bce(acStack_508,(byte *)s_Secondary_Temperature___d_degree_004faac4);
      }
      else {
        FUN_004e1bce(acStack_508,(byte *)s_Secondary_Temperature___d_degree_004faaf0);
      }
      thunk_FUN_004a8e20(1,0xbe,0,0,0,0,0,0,0);
    }
    thunk_FUN_004a83c0();
  }
  if ((DAT_004f4a48 != '\0') &&
     (((DAT_00592835 != '\0' || (DAT_00592836 != '\0')) || (DAT_00592837 != '\0')))) {
    iVar5 = 7;
    if (DAT_00592835 != '\0') {
      iVar5 = 0xf;
    }
    if (DAT_00592836 != '\0') {
      iVar5 = iVar5 + 8;
    }
    if (DAT_00592837 != '\0') {
      iVar5 = iVar5 + 8;
    }
    thunk_FUN_004a8380(iVar5);
    thunk_FUN_004a7e20(2);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    _DAT_0050bd46 = DAT_00592820;
    _DAT_0050bd42 = DAT_00592824;
    _DAT_0050bd40 = DAT_00592828;
    thunk_FUN_00429170((SYSTEMTIME *)&DAT_0050bd40,acStack_408);
    FUN_004e1bce(acStack_508,(byte *)s_Bottling_Date___s_004faa2c);
    thunk_FUN_004a8e20(1,0xd2,0,0,0,0,0,0,0);
    FUN_004e1bce(acStack_508,(byte *)s_Desired_Carbonation_Level___0_2f_004fa9f4);
    thunk_FUN_004a8e20(1,0xd2,0,0,0,0,0,0,0);
    if (DAT_00517c97 == '\0') {
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(acStack_508,(byte *)s_Fermentation_Temperature___d_C_004fa9a4);
    }
    else {
      FUN_004e1bce(acStack_508,(byte *)s_Fermentation_Temperature___d_F_004fa9cc);
    }
    thunk_FUN_004a8e20(1,0xd2,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_00592835 != '\0') {
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          uVar14 = 0xa92c;
        }
        else {
          uVar14 = 0xa900;
        }
      }
      else if (DAT_00502350 == '\0') {
        uVar14 = 0xa97c;
      }
      else {
        uVar14 = 0xa954;
      }
      FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      FUN_004e1bce(acStack_508,(byte *)s_Days_Conditioned___d_004fa8e4);
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      if (DAT_00592844 == '\0') {
        FUN_004e1bce(acStack_508,(byte *)s_Carbonation_Method__Forced_004fa6f0);
        thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
        if (DAT_00517c97 == '\0') {
          thunk_FUN_00482e40();
          __ftol();
          FUN_004e1bce(acStack_508,(byte *)s_Carbonation_Temperature___d_C_004fa6a8);
        }
        else {
          FUN_004e1bce(acStack_508,(byte *)s_Carbonation_Temperature___d_F_004fa6cc);
        }
        thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
        if (DAT_00517c9a == '\0') {
          uVar14 = 0xa668;
        }
        else {
          uVar14 = 0xa688;
        }
      }
      else {
        FUN_004e1bce(acStack_508,(byte *)s_Carbonation_Method__Natural_004fa8c0);
        thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
        if (DAT_00592847 == '\0') {
          pcVar13 = s_Priming_Medium_Used__Corn_Sugar_004fa850;
LAB_00426f60:
          FUN_004e1bce(acStack_508,(byte *)pcVar13);
        }
        else {
          if (DAT_00592847 == '\x01') {
            pcVar13 = s_Priming_Medium_Used__DME_004fa878;
            goto LAB_00426f60;
          }
          if (DAT_00592847 == '\x02') {
            pcVar13 = s_Priming_Medium_Used__Other_Type_004fa898;
            goto LAB_00426f60;
          }
        }
        thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
        if (DAT_00517c96 == '\0') {
          if (DAT_00502350 == '\0') {
            thunk_FUN_00482f30((float)CONCAT22(uRam0059284c,DAT_00592848._2_2_));
            uVar14 = 0xa7d8;
          }
          else {
            thunk_FUN_00482f30((float)CONCAT22(uRam0059284c,DAT_00592848._2_2_));
            uVar14 = 0xa7b0;
          }
        }
        else if (DAT_00502350 == '\0') {
          uVar14 = 0xa828;
        }
        else {
          thunk_FUN_00482f30((float)CONCAT22(uRam0059284c,DAT_00592848._2_2_));
          uVar14 = 0xa800;
        }
        FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
        thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
        if (DAT_00517c96 == '\0') {
          if (DAT_00502350 == '\0') {
            uVar14 = 0xa738;
          }
          else {
            uVar14 = 0xa710;
          }
        }
        else if (DAT_00502350 == '\0') {
          uVar14 = 0xa788;
        }
        else {
          uVar14 = 0xa760;
        }
      }
      FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      thunk_FUN_004a83c0();
    }
    if (DAT_00592836 != '\0') {
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          uVar14 = 0xa5fc;
        }
        else {
          uVar14 = 0xa5d4;
        }
      }
      else if (DAT_00502350 == '\0') {
        uVar14 = 0xa644;
      }
      else {
        uVar14 = 0xa620;
      }
      FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      FUN_004e1bce(acStack_508,(byte *)s_Days_Conditioned___d_004fa8e4);
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      if (DAT_00592845 == '\0') {
        FUN_004e1bce(acStack_508,(byte *)s_Carbonation_Method__Forced_004fa6f0);
        thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
        if (DAT_00517c97 == '\0') {
          thunk_FUN_00482e40();
          __ftol();
          FUN_004e1bce(acStack_508,(byte *)s_Carbonation_Temperature___d_C_004fa6a8);
        }
        else {
          FUN_004e1bce(acStack_508,(byte *)s_Carbonation_Temperature___d_F_004fa6cc);
        }
        thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
        if (DAT_00517c9a == '\0') {
          uVar14 = 0xa668;
        }
        else {
          uVar14 = 0xa688;
        }
      }
      else {
        FUN_004e1bce(acStack_508,(byte *)s_Carbonation_Method__Natural_004fa8c0);
        thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
        if ((char)DAT_00592848 == '\0') {
          pcVar13 = s_Priming_Medium_Used__Corn_Sugar_004fa850;
LAB_0042730b:
          FUN_004e1bce(acStack_508,(byte *)pcVar13);
        }
        else {
          if ((char)DAT_00592848 == '\x01') {
            pcVar13 = s_Priming_Medium_Used__DME_004fa878;
            goto LAB_0042730b;
          }
          if ((char)DAT_00592848 == '\x02') {
            pcVar13 = s_Priming_Medium_Used__Other_Type_004fa898;
            goto LAB_0042730b;
          }
        }
        thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
        if (DAT_00517c96 == '\0') {
          if (DAT_00502350 == '\0') {
            thunk_FUN_00482f30(DAT_0059284e);
            uVar14 = 0xa7d8;
          }
          else {
            thunk_FUN_00482f30(DAT_0059284e);
            uVar14 = 0xa7b0;
          }
        }
        else if (DAT_00502350 == '\0') {
          uVar14 = 0xa828;
        }
        else {
          thunk_FUN_00482f30(DAT_0059284e);
          uVar14 = 0xa800;
        }
        FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
        thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
        if (DAT_00517c96 == '\0') {
          if (DAT_00502350 == '\0') {
            uVar14 = 0xa738;
          }
          else {
            uVar14 = 0xa710;
          }
        }
        else if (DAT_00502350 == '\0') {
          uVar14 = 0xa788;
        }
        else {
          uVar14 = 0xa760;
        }
      }
      FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      thunk_FUN_004a83c0();
    }
    if (DAT_00592837 != '\0') {
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          uVar14 = 0xa544;
        }
        else {
          uVar14 = 0xa510;
        }
      }
      else if (DAT_00502350 == '\0') {
        uVar14 = 0xa5a4;
      }
      else {
        uVar14 = 0xa574;
      }
      FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      FUN_004e1bce(acStack_508,(byte *)s_Days_Conditioned___d_004fa8e4);
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      if (DAT_00592846 == '\0') {
        FUN_004e1bce(acStack_508,(byte *)s_Carbonation_Method__Forced_004fa6f0);
        thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
        if (DAT_00517c97 == '\0') {
          thunk_FUN_00482e40();
          __ftol();
          FUN_004e1bce(acStack_508,(byte *)s_Carbonation_Temperature___d_C_004fa6a8);
        }
        else {
          FUN_004e1bce(acStack_508,(byte *)s_Carbonation_Temperature___d_F_004fa6cc);
        }
        thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
        if (DAT_00517c9a == '\0') {
          uVar14 = 0xa668;
        }
        else {
          uVar14 = 0xa688;
        }
      }
      else {
        FUN_004e1bce(acStack_508,(byte *)s_Carbonation_Method__Natural_004fa8c0);
        thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
        if (DAT_00592848._1_1_ == '\0') {
          pcVar13 = s_Priming_Medium_Used__Corn_Sugar_004fa850;
LAB_004276b3:
          FUN_004e1bce(acStack_508,(byte *)pcVar13);
        }
        else {
          if (DAT_00592848._1_1_ == '\x01') {
            pcVar13 = s_Priming_Medium_Used__DME_004fa878;
            goto LAB_004276b3;
          }
          if (DAT_00592848._1_1_ == '\x02') {
            pcVar13 = s_Priming_Medium_Used__Other_Type_004fa898;
            goto LAB_004276b3;
          }
        }
        thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
        if (DAT_00517c96 == '\0') {
          if (DAT_00502350 == '\0') {
            thunk_FUN_00482f30(DAT_00592852);
            uVar14 = 0xa7d8;
          }
          else {
            thunk_FUN_00482f30(DAT_00592852);
            uVar14 = 0xa7b0;
          }
        }
        else if (DAT_00502350 == '\0') {
          uVar14 = 0xa828;
        }
        else {
          thunk_FUN_00482f30(DAT_00592852);
          uVar14 = 0xa800;
        }
        FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
        thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
        if (DAT_00517c96 == '\0') {
          if (DAT_00502350 == '\0') {
            uVar14 = 0xa738;
          }
          else {
            uVar14 = 0xa710;
          }
        }
        else if (DAT_00502350 == '\0') {
          uVar14 = 0xa788;
        }
        else {
          uVar14 = 0xa760;
        }
      }
      FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      thunk_FUN_004a83c0();
    }
  }
  if (DAT_00592700 != '\0') {
    thunk_FUN_004a8380(2);
    thunk_FUN_004a7e20(3);
    thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
  }
  thunk_FUN_004a80f0();
  thunk_FUN_004a80c0();
  thunk_FUN_004a7ef0();
LAB_00427950:
  thunk_FUN_004a77a0(DAT_00502368);
  return;
}

