/* Address: 00401500; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004b99a0(undefined4 param_1,char param_2)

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
  
  thunk_FUN_004a77a0(DAT_00506df8);
  uVar12 = thunk_FUN_004a7890(param_1);
  if ((int)uVar12 == 0) goto LAB_004bb803;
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
  if (param_2 == '\0') {
    if (DAT_00588aff == '\0') goto LAB_004b9b18;
LAB_004b9aff:
    FUN_004e1bce(acStack_508,(byte *)s__s_and__s_004fef34);
  }
  else {
    if (DAT_00592480 != '\0') goto LAB_004b9aff;
LAB_004b9b18:
    FUN_004e1bce(acStack_508,&DAT_004f4b20);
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
  if ((DAT_005929c0 == '\0') && ((char)DAT_00506e20 != '\0')) {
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
  if (param_2 == '\0') {
    FUN_004e1bce(acStack_508,(byte *)s_Brewed_On__N_A_00507da4);
  }
  else if ((DAT_00517c72 == '\0') || (DAT_00517c72 == '\x01')) {
    FUN_004e1bce(acStack_508,(byte *)s_Brewed_On___d__d__d_00507d7c);
  }
  else if (DAT_00517c72 == '\x02') {
    thunk_FUN_004025c0(acStack_408,(int)DAT_00597e20,(int)DAT_00592680);
    FUN_004e1bce(acStack_508,(byte *)s_Brewed_On___s_00507d94);
  }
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
  if (param_2 == '\0') {
    thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
    pcVar13 = s_Est__OG___0_3f_Plato___0_2f_00507d58;
  }
  else {
    thunk_FUN_00442b90(DAT_004f4a34);
    FUN_004e1bce(acStack_508,(byte *)s_Actual_OG___0_3f_Plato___0_2f_004fdbe0);
    thunk_FUN_004a8e20(3,100,0xbe,0x118,0,0,0,0,0);
    thunk_FUN_00442b90(DAT_004f4a38);
    pcVar13 = s_Actual_FG___0_3f_Plato___0_2f_004fdbbc;
  }
  FUN_004e1bce(acStack_508,(byte *)pcVar13);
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
              goto LAB_004ba82e;
            }
            fVar8 = *(float *)(iVar7 + 0x271 + DAT_0057c44c);
            if (sVar2 <= DAT_00506e08) {
              thunk_FUN_00482e90(fVar8);
              FUN_004e1bce(acStack_508,(byte *)s__7_2f__s___s__s__6_2f__4_1f__d_m_00507d00);
              goto LAB_004ba84a;
            }
            thunk_FUN_00482e90(fVar8);
            pcVar13 = s__7_2f__s___s__s__6_2f__4_1f_Firs_00507d2c;
          }
          else {
            if (-1 < sVar2) {
              fVar8 = *(float *)(iVar7 + 0x271 + DAT_0057c44c);
              if (DAT_00506e08 < sVar2) {
                thunk_FUN_00482e90(fVar8);
                pcVar13 = s__7_2f__s___s__s__6_2f__4_1f_Firs_00507d2c;
                goto LAB_004ba842;
              }
              thunk_FUN_00482e90(fVar8);
              FUN_004e1bce(acStack_508,(byte *)s__7_2f__s___s__s__6_2f__4_1f__d_m_00507d00);
              goto LAB_004ba84a;
            }
            fVar8 = *(float *)(iVar7 + 0x271 + DAT_0057c44c);
LAB_004ba82e:
            thunk_FUN_00482e90(fVar8);
            pcVar13 = s__7_2f__s___s__s__6_2f__4_1f_Dry_H_00507ccc;
          }
LAB_004ba842:
          FUN_004e1bce(acStack_508,(byte *)pcVar13);
        }
        else {
          sVar2 = *(short *)(iVar7 + 0x275 + DAT_0057c44c);
          if (sVar2 < 0) {
            fVar8 = *(float *)(iVar7 + 0x271 + DAT_0057c44c);
            goto LAB_004ba82e;
          }
          if (DAT_00506e08 < sVar2) {
            thunk_FUN_00482e90(*(float *)(iVar7 + 0x271 + DAT_0057c44c));
            pcVar13 = s__7_2f__s___s__s__6_2f__4_1f_Firs_00507d2c;
            goto LAB_004ba842;
          }
          thunk_FUN_00482e90(*(float *)(iVar7 + 0x271 + DAT_0057c44c));
          FUN_004e1bce(acStack_508,(byte *)s__7_2f__s___s__s__6_2f__4_1f__d_m_00507d00);
        }
LAB_004ba84a:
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
          goto switchD_004ba91d_default;
        }
        FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x4f,uVar14));
switchD_004ba91d_default:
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
          goto switchD_004baa2f_default;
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
switchD_004baa2f_default:
        cVar1 = *(char *)(iVar5 + 0x3c + DAT_0057c568);
        if (cVar1 == '\0') {
          cVar1 = *(char *)(iVar5 + 0x3d + DAT_0057c568);
          if (cVar1 == '\0') {
            pcVar13 = s__3d_Days_boil__004fd100;
          }
          else {
            if (cVar1 != '\x01') goto LAB_004bab59;
            pcVar13 = s__3d_Min__boil__004fd114;
          }
LAB_004bab51:
          FUN_004e1bce(acStack_408,(byte *)pcVar13);
        }
        else {
          if (cVar1 == '\x01') {
            cVar1 = *(char *)(iVar5 + 0x3d + DAT_0057c568);
            if (cVar1 == '\0') {
              pcVar13 = s__3d_Days_fermenter__004fd128;
            }
            else {
              if (cVar1 != '\x01') goto LAB_004bab59;
              pcVar13 = s__3d_Min__fermenter__004fd144;
            }
            goto LAB_004bab51;
          }
          if (cVar1 == '\x02') {
            cVar1 = *(char *)(iVar5 + 0x3d + DAT_0057c568);
            if (cVar1 == '\0') {
              pcVar13 = s__3d_Days_mash__004fd160;
            }
            else {
              if (cVar1 != '\x01') goto LAB_004bab59;
              pcVar13 = s__3d_Min__mash__004fd174;
            }
            goto LAB_004bab51;
          }
        }
LAB_004bab59:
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
  if (DAT_00506e1c._1_1_ != '\0') {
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
  if ((char)DAT_00506e10 != '\0') {
    if (((DAT_00513f84 != '\0') || ((char)DAT_00581de0 == '\0')) ||
       ((DAT_0051b820 != '\0' && (DAT_0051b820 != '\x01')))) {
      if ((DAT_00513f84 != '\0') && ((DAT_0051b820 == '\0' || (DAT_0051b820 == '\x01')))) {
        thunk_FUN_004a8380(DAT_0051bfec + 0x14);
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
        if (DAT_00517c97 == '\0') {
          thunk_FUN_00482e40();
          __ftol();
          uVar14 = 0x7c64;
        }
        else {
          uVar14 = 0x7c7c;
        }
        FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x50,uVar14));
        thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
        FUN_004e1bce(acStack_508,(byte *)s_Total_Water_QTS___0_2f___Before_A_004fca28);
        thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
        if (DAT_00517c96 == '\0') {
          if (DAT_00502350 == '\0') {
            uVar14 = 0x7c10;
          }
          else {
            uVar14 = 0x7bf4;
          }
        }
        else if (DAT_00502350 == '\0') {
          uVar14 = 0x7c48;
        }
        else {
          uVar14 = 0x7c2c;
        }
        FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x50,uVar14));
        thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
        FUN_004e1bce(acStack_508,(byte *)s_Tun_Thermal_Mass___0_2f_004fce50);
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
        thunk_FUN_004ca080();
        FUN_004e1bce(acStack_508,(byte *)s_Total_Water_QTS___6_2f___After_A_00507bb4);
        thunk_FUN_004a8710();
        if (DAT_00517c96 == '\0') {
          if (DAT_00502350 == '\0') {
            thunk_FUN_004ca080();
            uVar14 = 0x7af8;
          }
          else {
            thunk_FUN_004ca080();
            uVar14 = 0x7ab8;
          }
        }
        else if (DAT_00502350 == '\0') {
          thunk_FUN_004ca080();
          uVar14 = 0x7b74;
        }
        else {
          thunk_FUN_004ca080();
          uVar14 = 0x7b34;
        }
        FUN_004e1bce(acStack_508,(byte *)CONCAT22(0x50,uVar14));
        thunk_FUN_004a8710();
        thunk_FUN_004a83c0();
        thunk_FUN_004a8710();
        thunk_FUN_004a8710();
      }
      goto LAB_004bb7b1;
    }
    thunk_FUN_004a8380(0xd);
    thunk_FUN_004aeef0();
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
      goto switchD_004baea7_default;
    }
    thunk_FUN_004a8710();
switchD_004baea7_default:
    thunk_FUN_004a83c0();
    if (DAT_00517c96 == '\0') {
      pcVar13 = s_L_Water_Per_kg_Grain___2_2f_Tota_00507c94;
    }
    else {
      pcVar13 = s_Qts_Water_Per_LBS_Grain___2_2f_T_004f8b0c;
    }
    FUN_004e1bce(acStack_508,(byte *)pcVar13);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    if ((char)DAT_00581de0 != '\x02') {
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(acStack_508,(byte *)s_Acid_Rest_Temp___d_Time___d_004fe3f8);
      thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(acStack_508,(byte *)s_Protein_Rest_Temp___d_Time___d_004fe3d0);
      thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(acStack_508,(byte *)s_Intermediate_Rest_Temp___d_Time__004fe3a4);
      thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
    }
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(acStack_508,(byte *)s_Saccharification_Rest_Temp___d_T_004fe374);
    thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(acStack_508,(byte *)s_Mash_out_Rest_Temp___d_Time___d_004fe34c);
    thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(acStack_508,(byte *)s_Sparge_Temp___d_Time___d_004fe32c);
    thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
  }
LAB_004bb7b1:
  thunk_FUN_004a83c0();
  if (DAT_00592700 != '\0') {
    thunk_FUN_004a8380(2);
    thunk_FUN_004a7e20(3);
    thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
  }
  thunk_FUN_004a80f0();
  thunk_FUN_004a80c0();
  thunk_FUN_004a7ef0();
LAB_004bb803:
  thunk_FUN_004a77a0(DAT_00502368);
  return;
}

