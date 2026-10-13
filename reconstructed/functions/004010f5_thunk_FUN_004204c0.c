/* Address: 004010f5; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004204c0(undefined4 param_1,LPCSTR param_2)

{
  float fVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  FILE *pFVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  char *pcVar13;
  undefined4 *puStack_720;
  int iStack_71c;
  byte abStack_70c [256];
  FILE *pFStack_60c;
  char acStack_608 [256];
  char acStack_508 [4];
  char acStack_504 [2];
  char cStack_502;
  undefined4 uStack_408;
  undefined1 uStack_404;
  char acStack_308 [256];
  char acStack_208 [256];
  char acStack_108 [260];
  
  pFVar5 = (FILE *)FUN_004e1ed3(param_2,&DAT_004fa244);
  if (pFVar5 == (FILE *)0x0) {
    return;
  }
  pFStack_60c = pFVar5;
  if (DAT_00592700 == '\0') {
    FUN_004e1fce((int *)pFVar5,(byte *)s_ProMash_Competition_Form_Printou_004fec20);
    FUN_004e1fce((int *)pFVar5,(byte *)s__________________________________004febf4);
  }
  else {
    FUN_004e1bce(abStack_70c,(byte *)s__s___Entry_Form_004fec4c);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
  }
  if (DAT_005929c0 != '\0') {
    FUN_004e1bce(abStack_70c,(byte *)s_Competition_Style___s_004febd8);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
  }
  FUN_004e1bce(abStack_70c,(byte *)s_Submitted_By__004febc4);
  FUN_004e1fce((int *)pFVar5,abStack_70c);
  FUN_004e1fce((int *)pFVar5,(byte *)s_______________004febb0);
  if (DAT_00592480 == '\0') {
    FUN_004e1bce(abStack_70c,&DAT_004feb9c);
  }
  else {
    FUN_004e1bce(abStack_70c,(byte *)s__s_and__s_004feba0);
  }
  FUN_004e1fce((int *)pFVar5,abStack_70c);
  if (DAT_00588098 != '\0') {
    FUN_004e1bce(abStack_70c,(byte *)s_Brew_Club___s_004feb88);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
  }
  FUN_004e1fce((int *)pFVar5,&DAT_004f9b28);
  thunk_FUN_004b4c40((int *)pFVar5,&DAT_005878a0);
  FUN_004e1fce((int *)pFVar5,&DAT_004f925c);
  if (DAT_00587d9b != '\0') {
    FUN_004e1bce(abStack_70c,(byte *)s_Daytime_Phone___s_004feb70);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
  }
  if (DAT_00587e9a != '\0') {
    FUN_004e1bce(abStack_70c,(byte *)s_Evening_Phone___s_004feb58);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
  }
  if (DAT_00587f99 != '\0') {
    FUN_004e1bce(abStack_70c,(byte *)s_Email___s_004feb40);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
  }
  FUN_004e1fce((int *)pFVar5,&DAT_004f9b28);
  if ((DAT_005929c0 == '\0') && (DAT_004f4a55 != '\0')) {
    if (DAT_005817a6 == '\0') {
      pcVar13 = s_AHA_Style_004feb30;
    }
    else {
      pcVar13 = s_BJCP_Style_004feb20;
    }
    FUN_004e1fce((int *)pFVar5,(byte *)pcVar13);
    FUN_004e1fce((int *)pFVar5,(byte *)s________________004feb0c);
    if (DAT_005817a4 == '\0') {
      FUN_004e1bce(abStack_70c,(byte *)s__02d_004fa084);
    }
    else {
      FUN_004e1bce(abStack_70c,(byte *)s__02d__c_004fa08c);
    }
    FUN_004e1bce(acStack_608,(byte *)s__s___s_004fa078);
    uVar6 = 0xffffffff;
    pcVar13 = acStack_608;
    do {
      pcVar9 = pcVar13;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar13 + 1;
      cVar2 = *pcVar13;
      pcVar13 = pcVar9;
    } while (cVar2 != '\0');
    uVar6 = ~uVar6;
    iVar7 = -1;
    pbVar10 = abStack_70c;
    do {
      pbVar12 = pbVar10;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pbVar12 = pbVar10 + 1;
      bVar3 = *pbVar10;
      pbVar10 = pbVar12;
    } while (bVar3 != 0);
    pbVar10 = (byte *)(pcVar9 + -uVar6);
    pbVar12 = pbVar12 + -1;
    for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
      pbVar10 = pbVar10 + 4;
      pbVar12 = pbVar12 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pbVar12 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      pbVar12 = pbVar12 + 1;
    }
    FUN_004e1fce((int *)pFVar5,abStack_70c);
  }
  FUN_004e1fce((int *)pFVar5,(byte *)s_Recipe_Specifics_004f9f8c);
  FUN_004e1fce((int *)pFVar5,(byte *)s__________________004feaf4);
  FUN_004e1bce(abStack_70c,(byte *)s_Recipe_Name___s_004feadc);
  FUN_004e1fce((int *)pFVar5,abStack_70c);
  _DAT_0050d176 = DAT_00597e20;
  _DAT_0050d172 = DAT_00592680;
  _DAT_0050d170 = DAT_00592c98;
  thunk_FUN_00429170((SYSTEMTIME *)&DAT_0050d170,acStack_608);
  FUN_004e1bce(abStack_70c,(byte *)s_Brewing_Date___s_004feac4);
  FUN_004e1fce((int *)pFVar5,abStack_70c);
  if (DAT_00517c96 == '\0') {
    if (DAT_00502350 == '\0') {
      pcVar13 = s_Batch_Size__LTR____8_2f_004fea64;
    }
    else {
      pcVar13 = s_Batch_Size__HL____8_2f_004fea44;
    }
  }
  else if (DAT_00502350 == '\0') {
    pcVar13 = s_Batch_Size__GAL____8_2f_004feaa4;
  }
  else {
    pcVar13 = s_Batch_Size__BBL____8_2f_004fea84;
  }
  FUN_004e1bce(abStack_70c,(byte *)pcVar13);
  FUN_004e1fce((int *)pFVar5,abStack_70c);
  FUN_004e1bce(abStack_70c,(byte *)s_Est__IBU___0_1f_004fea2c);
  FUN_004e1fce((int *)pFVar5,abStack_70c);
  thunk_FUN_00442b90(DAT_004f4a34);
  FUN_004e1bce(abStack_70c,(byte *)s_Actual_OG___0_3f_Plato___5_2f_004fea00);
  FUN_004e1fce((int *)pFVar5,abStack_70c);
  thunk_FUN_00442b90(DAT_004f4a38);
  FUN_004e1bce(abStack_70c,(byte *)s_Actual_FG___0_3f_Plato___5_2f_004fe9d4);
  FUN_004e1fce((int *)pFVar5,abStack_70c);
  if (DAT_0051b804 != 0) {
    FUN_004e1fce((int *)pFVar5,(byte *)s_Grain_Extract_Sugar_004f9438);
    if (DAT_00517c9b == '\0') {
      pcVar13 = s__c_Amount_Name_Origin_Gravity_SR_004f93d8;
    }
    else {
      pcVar13 = s__c_Amount_Name_Origin_Gravity_EB_004f9378;
    }
    FUN_004e1fce((int *)pFVar5,(byte *)pcVar13);
    FUN_004e1fce((int *)pFVar5,(byte *)s__________________________________004f9318);
    iStack_71c = 0;
    if (0 < DAT_0051b804) {
      puStack_720 = (undefined4 *)0x0;
      do {
        pcVar9 = (char *)(DAT_00581dcc + (int)puStack_720);
        uVar6 = 0xffffffff;
        pcVar13 = pcVar9;
        do {
          pcVar11 = pcVar13;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar11 = pcVar13 + 1;
          cVar2 = *pcVar13;
          pcVar13 = pcVar11;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar13 = pcVar11 + -uVar6;
        pcVar11 = acStack_208;
        for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar11 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar11 = pcVar11 + 1;
        }
        uVar6 = 0xffffffff;
        pcVar13 = pcVar9 + 0x6e;
        do {
          pcVar9 = pcVar13;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar9 = pcVar13 + 1;
          cVar2 = *pcVar13;
          pcVar13 = pcVar9;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar13 = pcVar9 + -uVar6;
        pcVar9 = acStack_308;
        for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar9 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar9 = pcVar9 + 1;
        }
        thunk_FUN_004b4bc0(acStack_208,0x1d);
        thunk_FUN_004b4bc0(acStack_308,0xe);
        FUN_004e1bce(acStack_608,(byte *)s__s__s_004f9310);
        if (DAT_00517c95 == '\0') {
          if (DAT_00517c99 == '\0') {
            thunk_FUN_004827c0(*(float *)((int)puStack_720 + 0xab + DAT_00581dcc));
            thunk_FUN_004828a0(*(float *)((int)puStack_720 + 0xa7 + DAT_00581dcc));
            FUN_004e1bce(abStack_70c,(byte *)s__4_1f__8_2f_kg___s__5_3f__4_0f_004f92b8);
          }
          else {
            thunk_FUN_004827c0(*(float *)((int)puStack_720 + 0xab + DAT_00581dcc));
            thunk_FUN_004828a0(*(float *)((int)puStack_720 + 0xa7 + DAT_00581dcc));
            FUN_004e1bce(abStack_70c,(byte *)s__4_1f__8_2f_lbs___s__5_3f__4_0f_004f92e4);
          }
        }
        else {
          if (DAT_00517c99 == '\0') {
            thunk_FUN_004827c0(*(float *)((int)puStack_720 + 0xab + DAT_00581dcc));
            thunk_FUN_004828a0(*(float *)((int)puStack_720 + 0xa7 + DAT_00581dcc));
            pcVar13 = s__4_1f__8_2f_kg___s__5_2f__4_0f_004f9260;
          }
          else {
            thunk_FUN_004827c0(*(float *)((int)puStack_720 + 0xab + DAT_00581dcc));
            thunk_FUN_004828a0(*(float *)((int)puStack_720 + 0xa7 + DAT_00581dcc));
            pcVar13 = s__4_1f__8_2f_lbs___s__5_2f__4_0f_004f928c;
          }
          FUN_004e1bce(abStack_70c,(byte *)pcVar13);
        }
        FUN_004e1fce((int *)pFVar5,abStack_70c);
        iStack_71c = iStack_71c + 1;
        puStack_720 = (undefined4 *)((int)puStack_720 + 0x211);
      } while (iStack_71c < DAT_0051b804);
    }
    FUN_004e1fce((int *)pFVar5,&DAT_004f925c);
  }
  if (DAT_0051b800 != 0) {
    FUN_004e1fce((int *)pFVar5,(byte *)s_Hops_004f9254);
    if (DAT_00506df0 == '\0') {
      if (DAT_00517c9d == '\0') {
        pcVar13 = s_Amount_Name_Form_Alpha_MBU_Time_004f913c;
      }
      else {
        pcVar13 = s_Amount_Name_Form_Alpha_HBU_Time_004f9198;
      }
    }
    else {
      pcVar13 = s_Amount_Name_Form_Alpha_IBU_Boil_T_004f91f4;
    }
    FUN_004e1fce((int *)pFVar5,(byte *)pcVar13);
    FUN_004e1fce((int *)pFVar5,(byte *)s__________________________________004f9318);
    iStack_71c = 0;
    if (0 < DAT_0051b800) {
      iVar7 = 0;
      do {
        uVar6 = 0xffffffff;
        pcVar13 = (char *)(iVar7 + DAT_0057c44c);
        do {
          pcVar9 = pcVar13;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar9 = pcVar13 + 1;
          cVar2 = *pcVar13;
          pcVar13 = pcVar9;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        pcVar13 = pcVar9 + -uVar6;
        pcVar9 = acStack_608;
        for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar9 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar9 = pcVar9 + 1;
        }
        thunk_FUN_004b4bc0(acStack_608,0x1e);
        bVar3 = *(byte *)(iVar7 + 0x51 + DAT_0057c44c) >> 4;
        if (bVar3 == 0) {
          acStack_508[0] = s_Whole_004f9124[0];
          acStack_508[1] = s_Whole_004f9124[1];
          acStack_508[2] = s_Whole_004f9124[2];
          acStack_508[3] = s_Whole_004f9124[3];
          acStack_504[0] = s_Whole_004f9124[4];
          acStack_504[1] = s_Whole_004f9124[5];
          cStack_502 = s_Whole_004f9124[6];
        }
        else if (bVar3 == 1) {
          acStack_508[0] = (char)DAT_004f912c;
          acStack_508[1] = DAT_004f912c._1_1_;
          acStack_508[2] = DAT_004f912c._2_1_;
          acStack_508[3] = DAT_004f912c._3_1_;
          acStack_504[0] = (char)DAT_004f9130;
          acStack_504[1] = DAT_004f9130._1_1_;
          cStack_502 = DAT_004f9132;
        }
        else if (bVar3 == 2) {
          acStack_508[0] = s_Pellet_004f9134[0];
          acStack_508[1] = s_Pellet_004f9134[1];
          acStack_508[2] = s_Pellet_004f9134[2];
          acStack_508[3] = s_Pellet_004f9134[3];
          acStack_504[0] = s_Pellet_004f9134[4];
          acStack_504[1] = s_Pellet_004f9134[5];
          cStack_502 = s_Pellet_004f9134[6];
        }
        if (DAT_00517c98 == '\0') {
          if (DAT_00502350 == '\0') {
            uStack_408 = DAT_004f9104;
            uStack_404 = DAT_004f9108;
          }
          else {
            uStack_408 = DAT_004f910c;
            uStack_404 = DAT_004f9110;
          }
        }
        else if (DAT_00502350 == '\0') {
          uStack_408 = DAT_004f9114;
          uStack_404 = DAT_004f9118;
        }
        else {
          uStack_408 = DAT_004f911c;
          uStack_404 = DAT_004f9120;
        }
        if (DAT_00506df0 == '\0') {
          sVar4 = *(short *)(iVar7 + 0x275 + DAT_0057c44c);
          if (DAT_00517c9d != '\0') {
            if (sVar4 < 0) {
              puStack_720 = *(undefined4 **)(iVar7 + 0x271 + DAT_0057c44c);
              goto LAB_00421139;
            }
            fVar1 = *(float *)(iVar7 + 0x271 + DAT_0057c44c);
            if (sVar4 <= DAT_00506e08) {
              thunk_FUN_00482e90(fVar1);
              FUN_004e1bce(abStack_70c,(byte *)s__6_2f__s__s__s__6_2f__6_1f__d_mi_004f9000);
              goto LAB_00421171;
            }
            thunk_FUN_00482e90(fVar1);
            pcVar13 = s__6_2f__s__s__s__6_2f__6_1f_First_004f9034;
            goto LAB_00421169;
          }
          if (sVar4 < 0) {
            puStack_720 = *(undefined4 **)(iVar7 + 0x271 + DAT_0057c44c);
LAB_00421139:
            thunk_FUN_00482e90((float)puStack_720);
            pcVar13 = s__6_2f__s__s__s__6_2f__6_1f_Dry_H_004f8fcc;
            goto LAB_00421169;
          }
          fVar1 = *(float *)(iVar7 + 0x271 + DAT_0057c44c);
          if (DAT_00506e08 < sVar4) {
            thunk_FUN_00482e90(fVar1);
            pcVar13 = s__6_2f__s__s__s__6_2f__6_1f_First_004f9034;
            goto LAB_00421169;
          }
          thunk_FUN_00482e90(fVar1);
          FUN_004e1bce(abStack_70c,(byte *)s__6_2f__s__s__s__6_2f__6_1f__d_mi_004f9000);
        }
        else {
          sVar4 = *(short *)(iVar7 + 0x275 + DAT_0057c44c);
          if (sVar4 < 0) {
            thunk_FUN_00482e90(*(float *)(iVar7 + 0x271 + DAT_0057c44c));
            pcVar13 = s__6_2f__s__s__s__6_2f__4_1f_Dry_H_004f9068;
          }
          else {
            if (sVar4 <= DAT_00506e08) {
              thunk_FUN_00482e90(*(float *)(iVar7 + 0x271 + DAT_0057c44c));
              FUN_004e1bce(abStack_70c,(byte *)s__6_2f__s__s__s__6_2f__4_1f__d_mi_004f909c);
              goto LAB_00421171;
            }
            thunk_FUN_00482e90(*(float *)(iVar7 + 0x271 + DAT_0057c44c));
            pcVar13 = s__6_2f__s__s__s__6_2f__4_1f_First_004f90d0;
          }
LAB_00421169:
          FUN_004e1bce(abStack_70c,(byte *)pcVar13);
        }
LAB_00421171:
        FUN_004e1fce((int *)pFStack_60c,abStack_70c);
        iStack_71c = iStack_71c + 1;
        iVar7 = iVar7 + 0x27b;
        pFVar5 = pFStack_60c;
      } while (iStack_71c < DAT_0051b800);
    }
    FUN_004e1fce((int *)pFVar5,&DAT_004f925c);
  }
  if (DAT_0051b808 != 0) {
    FUN_004e1fce((int *)pFVar5,(byte *)s_Extras_004f8fc0);
    FUN_004e1fce((int *)pFVar5,(byte *)s_Amount_Name_Type_Time_004f8f74);
    FUN_004e1fce((int *)pFVar5,(byte *)s__________________________________004f8f18);
    iStack_71c = 0;
    if (0 < DAT_0051b808) {
      puStack_720 = (undefined4 *)0x0;
      do {
        switch(*(undefined1 *)((int)puStack_720 + 0x3e + DAT_0057c568)) {
        case 0:
          pcVar13 = s__6_2f_Oz_004f8f08;
          break;
        case 1:
          pcVar13 = s__6_2f_gm_004f8ef8;
          break;
        case 2:
          pcVar13 = s__6_2f_Lbs_004f8ee8;
          break;
        case 3:
          pcVar13 = s__6_2f_Tsp_004f8ed8;
          break;
        case 4:
          pcVar13 = s__6_2f_Tbsp_004f8ec8;
          break;
        case 5:
          pcVar13 = s__6_2f_Cup_s__004f8eb8;
          break;
        case 6:
          pcVar13 = s__6_2f_Unit_s__004f8ea8;
          break;
        default:
          goto switchD_0042121a_default;
        }
        FUN_004e1bce(abStack_70c,(byte *)pcVar13);
switchD_0042121a_default:
        FUN_004e1bce(acStack_608,&DAT_004f4b20);
        thunk_FUN_004b4bc0(acStack_608,0x1e);
        uVar6 = 0xffffffff;
        pcVar13 = acStack_608;
        do {
          pcVar9 = pcVar13;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar9 = pcVar13 + 1;
          cVar2 = *pcVar13;
          pcVar13 = pcVar9;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        iVar7 = -1;
        pbVar10 = abStack_70c;
        do {
          pbVar12 = pbVar10;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          pbVar12 = pbVar10 + 1;
          bVar3 = *pbVar10;
          pbVar10 = pbVar12;
        } while (bVar3 != 0);
        pbVar10 = (byte *)(pcVar9 + -uVar6);
        pbVar12 = pbVar12 + -1;
        for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
          pbVar10 = pbVar10 + 4;
          pbVar12 = pbVar12 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pbVar12 = *pbVar10;
          pbVar10 = pbVar10 + 1;
          pbVar12 = pbVar12 + 1;
        }
        switch(*(undefined1 *)((int)puStack_720 + 0x37 + DAT_0057c568)) {
        case 0:
          pcVar13 = s_Spice_004f8e9c;
          break;
        case 1:
          pcVar13 = s_Fruit_004f8e90;
          break;
        case 2:
          pcVar13 = s_Coffee_004f8e84;
          break;
        case 3:
          pcVar13 = s_Other_004f8e78;
          break;
        case 4:
          pcVar13 = s_Fining_004f8e6c;
          break;
        case 5:
          pcVar13 = &DAT_004f8e60;
          break;
        default:
          goto switchD_00421343_default;
        }
        uVar6 = 0xffffffff;
        do {
          pcVar9 = pcVar13;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar9 = pcVar13 + 1;
          cVar2 = *pcVar13;
          pcVar13 = pcVar9;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        iVar7 = -1;
        pbVar10 = abStack_70c;
        do {
          pbVar12 = pbVar10;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          pbVar12 = pbVar10 + 1;
          bVar3 = *pbVar10;
          pbVar10 = pbVar12;
        } while (bVar3 != 0);
        pbVar10 = (byte *)(pcVar9 + -uVar6);
        pbVar12 = pbVar12 + -1;
        for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
          pbVar10 = pbVar10 + 4;
          pbVar12 = pbVar12 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pbVar12 = *pbVar10;
          pbVar10 = pbVar10 + 1;
          pbVar12 = pbVar12 + 1;
        }
switchD_00421343_default:
        cVar2 = *(char *)((int)puStack_720 + 0x3c + DAT_0057c568);
        if (cVar2 == '\0') {
          cVar2 = *(char *)((int)puStack_720 + 0x3d + DAT_0057c568);
          if (cVar2 == '\0') {
            pcVar13 = s__3d_Days_boil__004f8dc8;
          }
          else {
            if (cVar2 != '\x01') goto LAB_00421467;
            pcVar13 = s__3d_Min__boil__004f8de0;
          }
LAB_00421457:
          FUN_004e1bce(acStack_608,(byte *)pcVar13);
        }
        else {
          if (cVar2 == '\x01') {
            cVar2 = *(char *)((int)puStack_720 + 0x3d + DAT_0057c568);
            if (cVar2 == '\0') {
              pcVar13 = s__3d_Days_fermenter__004f8df8;
            }
            else {
              if (cVar2 != '\x01') goto LAB_00421467;
              pcVar13 = s__3d_Min__fermenter__004f8e14;
            }
            goto LAB_00421457;
          }
          if (cVar2 == '\x02') {
            cVar2 = *(char *)((int)puStack_720 + 0x3d + DAT_0057c568);
            if (cVar2 == '\0') {
              pcVar13 = s__3d_Days_mash__004f8e30;
            }
            else {
              if (cVar2 != '\x01') goto LAB_00421467;
              pcVar13 = s__3d_Min__mash__004f8e48;
            }
            goto LAB_00421457;
          }
        }
LAB_00421467:
        uVar6 = 0xffffffff;
        pcVar13 = acStack_608;
        do {
          pcVar9 = pcVar13;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar9 = pcVar13 + 1;
          cVar2 = *pcVar13;
          pcVar13 = pcVar9;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        iVar7 = -1;
        pbVar10 = abStack_70c;
        do {
          pbVar12 = pbVar10;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          pbVar12 = pbVar10 + 1;
          bVar3 = *pbVar10;
          pbVar10 = pbVar12;
        } while (bVar3 != 0);
        pbVar10 = (byte *)(pcVar9 + -uVar6);
        pbVar12 = pbVar12 + -1;
        for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
          pbVar10 = pbVar10 + 4;
          pbVar12 = pbVar12 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pbVar12 = *pbVar10;
          pbVar10 = pbVar10 + 1;
          pbVar12 = pbVar12 + 1;
        }
        FUN_004e1fce((int *)pFVar5,abStack_70c);
        iStack_71c = iStack_71c + 1;
        puStack_720 = (undefined4 *)((int)puStack_720 + 0x24d);
      } while (iStack_71c < DAT_0051b808);
    }
    FUN_004e1fce((int *)pFVar5,&DAT_004f925c);
  }
  FUN_004e1fce((int *)pFVar5,(byte *)s_Yeast_004f8dc0);
  FUN_004e1fce((int *)pFVar5,(byte *)s_______004f8db4);
  FUN_004e1bce(abStack_70c,(byte *)s__s__s__s_004f8da4);
  FUN_004e1fce((int *)pFVar5,abStack_70c);
  if (DAT_004f4a50._1_1_ != '\0') {
    FUN_004e1fce((int *)pFVar5,(byte *)s_Water_Profile_004f8d90);
    FUN_004e1fce((int *)pFVar5,(byte *)s_______________004f9630);
    FUN_004e1bce(abStack_70c,(byte *)s_Profile___s_004fe9b8);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_Profile_known_for___s_004fe998);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_Calcium__Ca____7_1f_ppm_004fe970);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_Magnesium__Mg____7_1f_ppm_004fe948);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_Sodium__Na____7_1f_ppm_004fe920);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_Sulfate__SO4____7_1f_ppm_004fe8f8);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_Chloride__Cl____7_1f_ppm_004fe8d0);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_biCarbonate__HCO3____7_1f_ppm_004fe8a8);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
  }
  if (DAT_004f4a44 != '\0') {
    if (((DAT_00513f84 != '\0') || ((char)DAT_00581de0 == '\0')) ||
       ((DAT_0051b820 != '\0' && (DAT_0051b820 != '\x01')))) {
      if ((DAT_00513f84 != '\0') && ((DAT_0051b820 == '\0' || (DAT_0051b820 == '\x01')))) {
        FUN_004e1fce((int *)pFVar5,&DAT_004f9b28);
        FUN_004e1fce((int *)pFVar5,(byte *)s_Mash_Schedule_004f8c58);
        FUN_004e1fce((int *)pFVar5,(byte *)s_______________004f9630);
        FUN_004e1fce((int *)pFVar5,(byte *)s_Mash_Name___s_004f861c);
        FUN_004e1fce((int *)pFVar5,abStack_70c);
        if (DAT_00517c96 == '\0') {
          pcVar13 = s_Total_Grain_Kg___8_2f_004f85e4;
        }
        else {
          pcVar13 = s_Total_Grain_LBS___8_2f_004f8600;
        }
        FUN_004e1bce(abStack_70c,(byte *)pcVar13);
        FUN_004e1fce((int *)pFVar5,abStack_70c);
        if (DAT_00517c96 == '\0') {
          if (DAT_00502350 == '\0') {
            pcVar13 = s_Total_Water_QTS___8_2f___Before_A_004f8564;
          }
          else {
            pcVar13 = s_Total_Water_L___8_2f___Before_Ad_004f84e4;
          }
        }
        else if (DAT_00502350 == '\0') {
          pcVar13 = s_Total_Water_QTS___8_2f___Before_A_004f8564;
        }
        else {
          pcVar13 = s_Total_Water_Gal___8_2f___Before_A_004f8524;
        }
        FUN_004e1bce(abStack_70c,(byte *)pcVar13);
        FUN_004e1fce((int *)pFVar5,abStack_70c);
        if (DAT_00517c96 == '\0') {
          if (DAT_00502350 == '\0') {
            pcVar13 = s_Total_Water_L___8_2f___Before_Ad_004f84e4;
          }
          else {
            pcVar13 = s_Total_Water_HL___8_2f___Before_A_004f8424;
          }
        }
        else if (DAT_00502350 == '\0') {
          pcVar13 = s_Total_Water_GAL___8_2f___Before_A_004f84a4;
        }
        else {
          pcVar13 = s_Total_Water_BBL___8_2f___Before_A_004f8464;
        }
        FUN_004e1bce(abStack_70c,(byte *)pcVar13);
        FUN_004e1fce((int *)pFVar5,abStack_70c);
        FUN_004e1fce((int *)pFVar5,&DAT_004f925c);
        FUN_004e1bce(abStack_70c,(byte *)s_Step_Rest_Start_Stop_Direct__Inf_004f83a4);
        FUN_004e1fce((int *)pFVar5,abStack_70c);
        FUN_004e1bce(abStack_70c,(byte *)s_Step_Name_Time_Time_Temp_Temp_In_004f8340);
        FUN_004e1fce((int *)pFVar5,abStack_70c);
        FUN_004e1fce((int *)pFVar5,(byte *)s__________________________________004f82dc);
        iStack_71c = 0;
        if (0 < DAT_0051bfec) {
          puStack_720 = &DAT_0056fa4c;
          do {
            FUN_004e1bce(abStack_70c,&DAT_004f82d8);
            thunk_FUN_004b4bc0((char *)abStack_70c,0x14);
            FUN_004e1bce(acStack_608,(byte *)s__3d__3d_004f82c8);
            thunk_FUN_00482e40();
            __ftol();
            thunk_FUN_00482e40();
            __ftol();
            FUN_004e1bce(acStack_108,(byte *)s__3d__3d_004f82b0);
            uVar6 = 0xffffffff;
            pcVar13 = acStack_608;
            do {
              pcVar9 = pcVar13;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pcVar9 = pcVar13 + 1;
              cVar2 = *pcVar13;
              pcVar13 = pcVar9;
            } while (cVar2 != '\0');
            uVar6 = ~uVar6;
            iVar7 = -1;
            pbVar10 = abStack_70c;
            do {
              pbVar12 = pbVar10;
              if (iVar7 == 0) break;
              iVar7 = iVar7 + -1;
              pbVar12 = pbVar10 + 1;
              bVar3 = *pbVar10;
              pbVar10 = pbVar12;
            } while (bVar3 != 0);
            pbVar10 = (byte *)(pcVar9 + -uVar6);
            pbVar12 = pbVar12 + -1;
            for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
              pbVar10 = pbVar10 + 4;
              pbVar12 = pbVar12 + 4;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pbVar12 = *pbVar10;
              pbVar10 = pbVar10 + 1;
              pbVar12 = pbVar12 + 1;
            }
            uVar6 = 0xffffffff;
            pcVar13 = acStack_108;
            do {
              pcVar9 = pcVar13;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pcVar9 = pcVar13 + 1;
              cVar2 = *pcVar13;
              pcVar13 = pcVar9;
            } while (cVar2 != '\0');
            uVar6 = ~uVar6;
            iVar7 = -1;
            pbVar10 = abStack_70c;
            do {
              pbVar12 = pbVar10;
              if (iVar7 == 0) break;
              iVar7 = iVar7 + -1;
              pbVar12 = pbVar10 + 1;
              bVar3 = *pbVar10;
              pbVar10 = pbVar12;
            } while (bVar3 != 0);
            pbVar10 = (byte *)(pcVar9 + -uVar6);
            pbVar12 = pbVar12 + -1;
            for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
              pbVar10 = pbVar10 + 4;
              pbVar12 = pbVar12 + 4;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pbVar12 = *pbVar10;
              pbVar10 = pbVar10 + 1;
              pbVar12 = pbVar12 + 1;
            }
            if (*(char *)((int)puStack_720 + -0xd) == '\0') {
              if (DAT_00517c96 == '\0') {
                thunk_FUN_00482e40();
                __ftol();
              }
              else if (DAT_00502350 == '\0') {
                thunk_FUN_00482e40();
                __ftol();
              }
              else {
                thunk_FUN_00482e40();
                __ftol();
              }
              FUN_004e1bce(acStack_608,(byte *)s_Infuse__3d__7_2f__4_2f_004f8288);
              pcVar13 = acStack_608;
            }
            else {
              pcVar13 = s_Direct________________004f8264;
            }
            uVar6 = 0xffffffff;
            do {
              pcVar9 = pcVar13;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pcVar9 = pcVar13 + 1;
              cVar2 = *pcVar13;
              pcVar13 = pcVar9;
            } while (cVar2 != '\0');
            uVar6 = ~uVar6;
            iVar7 = -1;
            pbVar10 = abStack_70c;
            do {
              pbVar12 = pbVar10;
              if (iVar7 == 0) break;
              iVar7 = iVar7 + -1;
              pbVar12 = pbVar10 + 1;
              bVar3 = *pbVar10;
              pbVar10 = pbVar12;
            } while (bVar3 != 0);
            pbVar10 = (byte *)(pcVar9 + -uVar6);
            pbVar12 = pbVar12 + -1;
            for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
              pbVar10 = pbVar10 + 4;
              pbVar12 = pbVar12 + 4;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pbVar12 = *pbVar10;
              pbVar10 = pbVar10 + 1;
              pbVar12 = pbVar12 + 1;
            }
            FUN_004e1fce((int *)pFVar5,abStack_70c);
            iStack_71c = iStack_71c + 1;
            puStack_720 = puStack_720 + 0x49;
          } while (iStack_71c < DAT_0051bfec);
        }
        FUN_004e1fce((int *)pFVar5,&DAT_004f925c);
        if (DAT_00517c96 == '\0') {
          if (DAT_00502350 == '\0') {
            thunk_FUN_004ca080();
            pcVar13 = s_Total_Water_Quarts___6_2f___Afte_004f8220;
          }
          else {
            thunk_FUN_004ca080();
            pcVar13 = s_Total_Water_Liters___6_2f___Afte_004f8198;
          }
        }
        else if (DAT_00502350 == '\0') {
          thunk_FUN_004ca080();
          pcVar13 = s_Total_Water_Quarts___6_2f___Afte_004f8220;
        }
        else {
          thunk_FUN_004ca080();
          pcVar13 = s_Total_Water_Gallons___6_2f___Aft_004f81dc;
        }
        FUN_004e1bce(abStack_70c,(byte *)pcVar13);
        FUN_004e1fce((int *)pFVar5,abStack_70c);
        if (DAT_00517c96 == '\0') {
          if (DAT_00502350 == '\0') {
            thunk_FUN_004ca080();
            pcVar13 = s_Total_Water_Liters___6_2f___Afte_004f8198;
          }
          else {
            thunk_FUN_004ca080();
            pcVar13 = s_Total_Water_Hectoliters___6_2f___004f8108;
          }
        }
        else if (DAT_00502350 == '\0') {
          thunk_FUN_004ca080();
          pcVar13 = s_Total_Water_Gallons___6_2f___Aft_004f81dc;
        }
        else {
          thunk_FUN_004ca080();
          pcVar13 = s_Total_Water_Barrels___6_2f___Aft_004f8154;
        }
        FUN_004e1bce(abStack_70c,(byte *)pcVar13);
        FUN_004e1fce((int *)pFVar5,abStack_70c);
        FUN_004e1fce((int *)pFVar5,&DAT_004f925c);
        if (DAT_00517c97 == '\0') {
          pcVar13 = s_All_temperature_measurements_are_004f8088;
        }
        else {
          pcVar13 = s_All_temperature_measurements_are_004f80c8;
        }
        FUN_004e1fce((int *)pFVar5,(byte *)pcVar13);
        if (DAT_00517c96 == '\0') {
          pcVar13 = s_All_infusion_amounts_are_in_lite_004f8000;
        }
        else if (DAT_00502350 == '\0') {
          pcVar13 = s_All_infusion_amounts_are_in_quar_004f805c;
        }
        else {
          pcVar13 = s_All_infusion_amounts_are_in_gall_004f802c;
        }
        FUN_004e1fce((int *)pFVar5,(byte *)pcVar13);
      }
      goto LAB_0042253c;
    }
    thunk_FUN_004aeef0();
    FUN_004e1fce((int *)pFVar5,&DAT_004f9b28);
    FUN_004e1fce((int *)pFVar5,(byte *)s_Mash_Schedule_004f8c58);
    FUN_004e1fce((int *)pFVar5,(byte *)s_______________004f9630);
    switch(DAT_00581de0 & 0xff) {
    case 1:
      pcVar13 = s_Mash_Type__Partial_Mash_004f8c38;
      break;
    case 2:
      pcVar13 = s_Mash_Type__Single_Step_004f8c1c;
      break;
    case 3:
      pcVar13 = s_Mash_Type__Multi_Step_004f8c00;
      break;
    case 4:
      pcVar13 = s_Mash_Type__Decoction_004f8be4;
      break;
    default:
      goto switchD_004216d9_default;
    }
    FUN_004e1fce((int *)pFVar5,(byte *)pcVar13);
switchD_004216d9_default:
    if (DAT_005134a9 == '\0') {
      pcVar13 = s_Heat_Type__Direct_004f8bcc;
    }
    else {
      pcVar13 = s_Heat_Type__Infusion_004f8bb0;
    }
    FUN_004e1fce((int *)pFVar5,(byte *)pcVar13);
    if ((DAT_005134a9 == '\0') ||
       ((((DAT_00581df1 == 0 || (DAT_00581df5 == 0)) || (DAT_005134b0 == 0)) &&
        (((((DAT_00581df9 == 0 || (DAT_00581dfd == 0)) || (DAT_005134b4 == 0)) &&
          (((DAT_00581e01 == 0 || (DAT_00581e05 == 0)) || (DAT_005134b8 == 0)))) &&
         (((DAT_00581e09 == 0 || (DAT_00581e0d == 0)) || (DAT_005134bc == 0)))))))) {
      if (DAT_0051b810 == 0.0) {
        if (DAT_00517c96 == '\0') goto LAB_004218b4;
        pcVar13 = s_Qts_Water_Per_LBS_Grain___2_2f_T_004f8b0c;
      }
      else {
        if (DAT_00517c96 == '\0') goto LAB_00421858;
        pcVar13 = s_Qts_Water_Per_LBS_Grain___2_2f_T_004f8b0c;
      }
    }
    else if (DAT_0051b810 == 0.0) {
      if (DAT_00517c96 == '\0') {
LAB_004218b4:
        pcVar13 = s_Ltr_Water_Per_Kg_Grain___2_2f_To_004f8aac;
      }
      else {
        pcVar13 = s_Qts_Water_Per_LBS_Grain___2_2f_T_004f8b4c;
      }
    }
    else if (DAT_00517c96 == '\0') {
LAB_00421858:
      pcVar13 = s_Ltr_Water_Per_Kg_Grain___2_2f_To_004f8aac;
    }
    else {
      pcVar13 = s_Qts_Water_Per_LBS_Grain___2_2f_T_004f8b4c;
    }
    FUN_004e1bce(abStack_70c,(byte *)pcVar13);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    FUN_004e1fce((int *)pFVar5,&DAT_004f925c);
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(abStack_70c,(byte *)s_Dough_In_Temp___3d_Time___3d_004f8a48);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    if ((char)DAT_00581de0 != '\x02') {
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(abStack_70c,(byte *)s_Acid_Rest_Temp___3d_Time___3d_004f8a14);
      FUN_004e1fce((int *)pFVar5,abStack_70c);
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(abStack_70c,(byte *)s_Protein_Rest_Temp___3d_Time___3d_004f89e0);
      FUN_004e1fce((int *)pFVar5,abStack_70c);
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(abStack_70c,(byte *)s_Intermediate_Rest_Temp___3d_Time_004f89ac);
      FUN_004e1fce((int *)pFVar5,abStack_70c);
    }
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(abStack_70c,(byte *)s_Saccharification_Rest_Temp___3d_T_004f8978);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(abStack_70c,(byte *)s_Mash_out_Rest_Temp___3d_Time___3_004f8944);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(abStack_70c,(byte *)s_Sparge_Temp___3d_Time___3d_004f8910);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    FUN_004e1fce((int *)pFVar5,&DAT_004f9b28);
    thunk_FUN_00442b90(DAT_004f4a3c);
    FUN_004e1bce(abStack_70c,(byte *)s_Runnings_Stopped_At___6_3f_SG__6_004f88d8);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    if ((DAT_005134a9 != '\0') &&
       (((((DAT_00581df1 != 0 && (DAT_00581df5 != 0)) && (DAT_005134b0 != 0)) ||
         ((((DAT_00581df9 != 0 && (DAT_00581dfd != 0)) && (DAT_005134b4 != 0)) ||
          (((DAT_00581e01 != 0 && (DAT_00581e05 != 0)) && (DAT_005134b8 != 0)))))) ||
        (((DAT_00581e09 != 0 && (DAT_00581e0d != 0)) && (DAT_005134bc != 0)))))) {
      FUN_004e1fce((int *)pFVar5,&DAT_004f925c);
      FUN_004e1fce((int *)pFVar5,(byte *)s_Additional_Infusion_Temperatures_004f88a0);
      FUN_004e1fce((int *)pFVar5,(byte *)s__________________________________004f8868);
      if ((char)DAT_00581de0 != '\x02') {
        if (((DAT_00581df1 != 0) && (DAT_00581df5 != 0)) && (DAT_005134b0 != 0)) {
          if (DAT_00517c96 == '\0') {
            pcVar13 = s_Protein_Step___8_2f_Ltr_of_004f87e4;
          }
          else if (DAT_00502350 == '\0') {
            pcVar13 = s_Protein_Step___8_2f_Qts_of_004f883c;
          }
          else {
            thunk_FUN_00483210(DAT_005134c4);
            pcVar13 = s_Protein_Step___8_2f_Gal_of_004f8810;
          }
          FUN_004e1bce(abStack_70c,(byte *)pcVar13);
          thunk_FUN_00482e40();
          __ftol();
          FUN_004e1bce(acStack_608,(byte *)s__4d_Degree_Water_Added_004f87c4);
          uVar6 = 0xffffffff;
          pcVar13 = acStack_608;
          do {
            pcVar9 = pcVar13;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar9 = pcVar13 + 1;
            cVar2 = *pcVar13;
            pcVar13 = pcVar9;
          } while (cVar2 != '\0');
          uVar6 = ~uVar6;
          iVar7 = -1;
          pbVar10 = abStack_70c;
          do {
            pbVar12 = pbVar10;
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            pbVar12 = pbVar10 + 1;
            bVar3 = *pbVar10;
            pbVar10 = pbVar12;
          } while (bVar3 != 0);
          pbVar10 = (byte *)(pcVar9 + -uVar6);
          pbVar12 = pbVar12 + -1;
          for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
            pbVar10 = pbVar10 + 4;
            pbVar12 = pbVar12 + 4;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pbVar12 = *pbVar10;
            pbVar10 = pbVar10 + 1;
            pbVar12 = pbVar12 + 1;
          }
          FUN_004e1fce((int *)pFVar5,abStack_70c);
        }
        if (((DAT_00581df9 != 0) && (DAT_00581dfd != 0)) && (DAT_005134b4 != 0)) {
          if (DAT_00517c96 == '\0') {
            pcVar13 = s_Intermediate_Step___8_2f_Ltr_of_004f8740;
          }
          else if (DAT_00502350 == '\0') {
            pcVar13 = s_Intermediate_Step___8_2f_Qts_of_004f8798;
          }
          else {
            thunk_FUN_00483210(DAT_005134c8);
            pcVar13 = s_Intermediate_Step___8_2f_Gal_of_004f876c;
          }
          FUN_004e1bce(abStack_70c,(byte *)pcVar13);
          thunk_FUN_00482e40();
          __ftol();
          FUN_004e1bce(acStack_608,(byte *)s__4d_Degree_Water_Added_004f87c4);
          uVar6 = 0xffffffff;
          pcVar13 = acStack_608;
          do {
            pcVar9 = pcVar13;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar9 = pcVar13 + 1;
            cVar2 = *pcVar13;
            pcVar13 = pcVar9;
          } while (cVar2 != '\0');
          uVar6 = ~uVar6;
          iVar7 = -1;
          pbVar10 = abStack_70c;
          do {
            pbVar12 = pbVar10;
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            pbVar12 = pbVar10 + 1;
            bVar3 = *pbVar10;
            pbVar10 = pbVar12;
          } while (bVar3 != 0);
          pbVar10 = (byte *)(pcVar9 + -uVar6);
          pbVar12 = pbVar12 + -1;
          for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
            pbVar10 = pbVar10 + 4;
            pbVar12 = pbVar12 + 4;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pbVar12 = *pbVar10;
            pbVar10 = pbVar10 + 1;
            pbVar12 = pbVar12 + 1;
          }
          FUN_004e1fce((int *)pFVar5,abStack_70c);
        }
        if (((DAT_00581e01 != 0) && (DAT_00581e05 != 0)) && (DAT_005134b8 != 0)) {
          if (DAT_00517c96 == '\0') {
            pcVar13 = s_Saccharification_Step___8_2f_Ltr_004f86bc;
          }
          else if (DAT_00502350 == '\0') {
            pcVar13 = s_Saccharification_Step___8_2f_Qts_004f8714;
          }
          else {
            thunk_FUN_00483210(DAT_005134cc);
            pcVar13 = s_Saccharification_Step___8_2f_Gal_004f86e8;
          }
          FUN_004e1bce(abStack_70c,(byte *)pcVar13);
          thunk_FUN_00482e40();
          __ftol();
          FUN_004e1bce(acStack_608,(byte *)s__4d_Degree_Water_Added_004f87c4);
          uVar6 = 0xffffffff;
          pcVar13 = acStack_608;
          do {
            pcVar9 = pcVar13;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar9 = pcVar13 + 1;
            cVar2 = *pcVar13;
            pcVar13 = pcVar9;
          } while (cVar2 != '\0');
          uVar6 = ~uVar6;
          iVar7 = -1;
          pbVar10 = abStack_70c;
          do {
            pbVar12 = pbVar10;
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            pbVar12 = pbVar10 + 1;
            bVar3 = *pbVar10;
            pbVar10 = pbVar12;
          } while (bVar3 != 0);
          pbVar10 = (byte *)(pcVar9 + -uVar6);
          pbVar12 = pbVar12 + -1;
          for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
            pbVar10 = pbVar10 + 4;
            pbVar12 = pbVar12 + 4;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pbVar12 = *pbVar10;
            pbVar10 = pbVar10 + 1;
            pbVar12 = pbVar12 + 1;
          }
          FUN_004e1fce((int *)pFVar5,abStack_70c);
        }
      }
      if (((DAT_00581e09 != 0) && (DAT_00581e0d != 0)) && (DAT_005134bc != 0)) {
        if (DAT_00517c96 == '\0') {
          pcVar13 = s_Mash_Out_Step___8_2f_Ltr_of_004f8638;
        }
        else if (DAT_00502350 == '\0') {
          pcVar13 = s_Mash_Out_Step___8_2f_Qts_of_004f8690;
        }
        else {
          thunk_FUN_00483210(DAT_005134d0);
          pcVar13 = s_Mash_Out_Step___8_2f_Gal_of_004f8664;
        }
        FUN_004e1bce(abStack_70c,(byte *)pcVar13);
        thunk_FUN_00482e40();
        __ftol();
        FUN_004e1bce(acStack_608,(byte *)s__4d_Degree_Water_Added_004f87c4);
        uVar6 = 0xffffffff;
        pcVar13 = acStack_608;
        do {
          pcVar9 = pcVar13;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar9 = pcVar13 + 1;
          cVar2 = *pcVar13;
          pcVar13 = pcVar9;
        } while (cVar2 != '\0');
        uVar6 = ~uVar6;
        iVar7 = -1;
        pbVar10 = abStack_70c;
        do {
          pbVar12 = pbVar10;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          pbVar12 = pbVar10 + 1;
          bVar3 = *pbVar10;
          pbVar10 = pbVar12;
        } while (bVar3 != 0);
        pbVar10 = (byte *)(pcVar9 + -uVar6);
        pbVar12 = pbVar12 + -1;
        for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
          pbVar10 = pbVar10 + 4;
          pbVar12 = pbVar12 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pbVar12 = *pbVar10;
          pbVar10 = pbVar10 + 1;
          pbVar12 = pbVar12 + 1;
        }
        FUN_004e1fce((int *)pFVar5,abStack_70c);
      }
    }
  }
LAB_0042253c:
  FUN_004e1fce((int *)pFVar5,&DAT_004f925c);
  if (DAT_004f4a47 != '\0') {
    FUN_004e1fce((int *)pFVar5,(byte *)s_Fermentation_Specifics_004f61f0);
    FUN_004e1fce((int *)pFVar5,(byte *)s________________________004f61d0);
    switch(DAT_00592be0 & 0xff) {
    case 0:
      pcVar13 = s_Pitched_From__Starter_004f6124;
      break;
    case 1:
      pcVar13 = s_Pitched_From__Liquid_Pack_004f617c;
      break;
    case 2:
      pcVar13 = s_Pitched_From__Pitchable_Flask_004f614c;
      break;
    case 3:
      pcVar13 = s_Pitched_From__Dry_Pack_004f61a8;
      break;
    case 4:
      pcVar13 = s_Pitched_From__Slurry_004f60fc;
      break;
    default:
      goto switchD_0042257f_default;
    }
    FUN_004e1fce((int *)pFVar5,(byte *)pcVar13);
switchD_0042257f_default:
    switch(DAT_00592be9) {
    case 0:
      pcVar13 = s_Amount_Pitched___d_mL_004f60d8;
      break;
    case 1:
      pcVar13 = s_Amount_Pitched___d_LTR_004f60b4;
      break;
    case 2:
      pcVar13 = s_Amount_Pitched___d_GR_004f6090;
      break;
    case 3:
      pcVar13 = s_Amount_Pitched___d_OZ_004f606c;
      break;
    case 4:
      pcVar13 = s_Amount_Pitched___d_LBS_004f6048;
      break;
    case 5:
      pcVar13 = s_Amount_Pitched___d_QTS_004f6024;
      break;
    default:
      goto switchD_004225bc_default;
    }
    FUN_004e1bce(abStack_70c,(byte *)pcVar13);
switchD_004225bc_default:
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_Lag_Time___0_2f_hours_004f5ff8);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    switch(DAT_00592bea) {
    case 0:
      pcVar13 = s_Primary_Fermenter__Glass_004f5fa4;
      break;
    case 1:
      pcVar13 = s_Primary_Fermenter__Stainless_Ste_004f5fc8;
      break;
    case 2:
      pcVar13 = s_Primary_Fermenter__Plastic_004f5f7c;
      break;
    case 3:
      pcVar13 = s_Primary_Fermenter__Wood_004f5f58;
      break;
    case 4:
      pcVar13 = s_Primary_Fermenter__Other_004f5f34;
      break;
    default:
      goto switchD_00422671_default;
    }
    FUN_004e1fce((int *)pFVar5,(byte *)pcVar13);
switchD_00422671_default:
    if ((char)DAT_00592bec == '\0') {
      pcVar13 = s_Primary_Type__Closed_004f5eec;
LAB_004226c0:
      FUN_004e1fce((int *)pFVar5,(byte *)pcVar13);
    }
    else if ((char)DAT_00592bec == '\x01') {
      pcVar13 = s_Primary_Type__Open_004f5f10;
      goto LAB_004226c0;
    }
    FUN_004e1bce(abStack_70c,(byte *)s_Days_In_Primary___d_004f5ecc);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    if (DAT_00517c97 == '\0') {
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(abStack_70c,(byte *)s_Primary_Temperature___d_degrees_C_004f5e74);
    }
    else {
      FUN_004e1bce(abStack_70c,(byte *)s_Primary_Temperature___d_degrees_F_004f5ea0);
    }
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    FUN_004e1fce((int *)pFVar5,&DAT_004f9b28);
    if (0 < DAT_00592bf2) {
      thunk_FUN_004a83c0();
      switch(DAT_00592beb) {
      case 0:
        pcVar13 = s_Secondary_Fermenter__Glass_004f5e20;
        break;
      case 1:
        pcVar13 = s_Secondary_Fermenter__Stainless_S_004f5e44;
        break;
      case 2:
        pcVar13 = s_Secondary_Fermenter__Plastic_004f5df8;
        break;
      case 3:
        pcVar13 = s_Secondary_Fermenter__Wood_004f5dd4;
        break;
      case 4:
        pcVar13 = s_Secondary_Fermenter__Other_004f5db0;
        break;
      default:
        goto switchD_00422774_default;
      }
      FUN_004e1fce((int *)pFVar5,(byte *)pcVar13);
switchD_00422774_default:
      if (DAT_00592bec._1_1_ == '\0') {
        pcVar13 = s_Secondary_Type__Closed_004f5d68;
LAB_004227c0:
        FUN_004e1fce((int *)pFVar5,(byte *)pcVar13);
      }
      else if (DAT_00592bec._1_1_ == '\x01') {
        pcVar13 = s_Secondary_Type__Open_004f5d8c;
        goto LAB_004227c0;
      }
      FUN_004e1bce(abStack_70c,(byte *)s_Days_In_Secondary___d_004f5d48);
      FUN_004e1fce((int *)pFVar5,abStack_70c);
      if (DAT_00517c97 == '\0') {
        thunk_FUN_00482e40();
        __ftol();
        FUN_004e1bce(abStack_70c,(byte *)s_Secondary_Temperature___d_degree_004f5cf0);
      }
      else {
        FUN_004e1bce(abStack_70c,(byte *)s_Secondary_Temperature___d_degree_004f5d1c);
      }
      FUN_004e1fce((int *)pFVar5,abStack_70c);
      FUN_004e1fce((int *)pFVar5,&DAT_004f9b28);
    }
    FUN_004e1fce((int *)pFVar5,&DAT_004f925c);
  }
  if ((DAT_004f4a48 == '\0') ||
     (((DAT_00592835 == '\0' && (DAT_00592836 == '\0')) && (DAT_00592837 == '\0'))))
  goto LAB_004232af;
  FUN_004e1fce((int *)pFVar5,(byte *)s_Bottling_Kegging_Specifics_004f5c64);
  FUN_004e1fce((int *)pFVar5,(byte *)s____________________________004f5c40);
  _DAT_0050d176 = DAT_00592820;
  _DAT_0050d172 = DAT_00592824;
  _DAT_0050d170 = DAT_00592828;
  thunk_FUN_00429170((SYSTEMTIME *)&DAT_0050d170,acStack_608);
  FUN_004e1bce(abStack_70c,(byte *)s_Bottling_Date___s_004f5c28);
  FUN_004e1fce((int *)pFVar5,abStack_70c);
  FUN_004e1bce(abStack_70c,(byte *)s_Desired_Carbonation_Level___0_2f_004f5bf0);
  FUN_004e1fce((int *)pFVar5,abStack_70c);
  if (DAT_00517c97 == '\0') {
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(abStack_70c,(byte *)s_Fermentation_Temperature___d_C_004f5ba0);
  }
  else {
    FUN_004e1bce(abStack_70c,(byte *)s_Fermentation_Temperature___d_F_004f5bc8);
  }
  FUN_004e1fce((int *)pFVar5,abStack_70c);
  FUN_004e1fce((int *)pFVar5,&DAT_004f9b28);
  if (DAT_00592835 != '\0') {
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar13 = s_Amount_In_Bottles___0_2f_Liters_004f5b04;
      }
      else {
        pcVar13 = s_Amount_In_Bottles___0_2f_Hectoli_004f5acc;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar13 = s_Amount_In_Bottles___0_2f_Gallons_004f5b6c;
    }
    else {
      pcVar13 = s_Amount_In_Bottles___0_2f_Barrels_004f5b38;
    }
    FUN_004e1bce(abStack_70c,(byte *)pcVar13);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_Days_Conditioned___d_004f5aa4);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    if (DAT_00592844 == '\0') {
      FUN_004e1bce(abStack_70c,(byte *)s_Carbonation_Method__Forced_004f5858);
      FUN_004e1fce((int *)pFVar5,abStack_70c);
      if (DAT_00517c97 == '\0') {
        thunk_FUN_00482e40();
        __ftol();
        FUN_004e1bce(abStack_70c,(byte *)s_Carbonation_Temperature___d_C_004f5808);
      }
      else {
        FUN_004e1bce(abStack_70c,(byte *)s_Carbonation_Temperature___d_F_004f5830);
      }
      FUN_004e1fce((int *)pFVar5,abStack_70c);
      if (DAT_00517c9a == '\0') {
        pcVar13 = s_Pressure_Used___0_2f_kPa_004f57a8;
      }
      else {
        pcVar13 = s_Pressure_Used___0_2f_Psi_004f57d8;
      }
    }
    else {
      FUN_004e1bce(abStack_70c,(byte *)s_Carbonation_Method__Natural_004f5a78);
      FUN_004e1fce((int *)pFVar5,abStack_70c);
      if (DAT_00592847 == '\0') {
        pcVar13 = s_Priming_Medium_Used__Corn_Sugar_004f59f0;
LAB_00422a9f:
        FUN_004e1bce(abStack_70c,(byte *)pcVar13);
      }
      else {
        if (DAT_00592847 == '\x01') {
          pcVar13 = s_Priming_Medium_Used__DME_004f5a20;
          goto LAB_00422a9f;
        }
        if (DAT_00592847 == '\x02') {
          pcVar13 = s_Priming_Medium_Used__Other_Type_004f5a48;
          goto LAB_00422a9f;
        }
      }
      FUN_004e1fce((int *)pFVar5,abStack_70c);
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          thunk_FUN_00482f30((float)CONCAT22(uRam0059284c,DAT_00592848._2_2_));
          pcVar13 = s_Amount_of_Priming_Used___0_2f_g_004f5968;
        }
        else {
          thunk_FUN_00482f30((float)CONCAT22(uRam0059284c,DAT_00592848._2_2_));
          pcVar13 = s_Amount_of_Priming_Used___0_2f_kg_004f593c;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar13 = s_Amount_of_Priming_Used___0_2f_Oz_004f59c4;
      }
      else {
        thunk_FUN_00482f30((float)CONCAT22(uRam0059284c,DAT_00592848._2_2_));
        pcVar13 = s_Amount_of_Priming_Used___0_2f_Lb_004f5994;
      }
      FUN_004e1bce(abStack_70c,(byte *)pcVar13);
      FUN_004e1fce((int *)pFVar5,abStack_70c);
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          pcVar13 = s_Amount_of_Liquid_Added___0_2f_L_004f58b0;
        }
        else {
          pcVar13 = s_Amount_of_Liquid_Added___0_2f_hL_004f5884;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar13 = s_Amount_of_Liquid_Added___0_2f_Ga_004f590c;
      }
      else {
        pcVar13 = s_Amount_of_Liquid_Added___0_2f_bb_004f58dc;
      }
    }
    FUN_004e1bce(abStack_70c,(byte *)pcVar13);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    FUN_004e1fce((int *)pFVar5,&DAT_004f925c);
  }
  if (DAT_00592836 != '\0') {
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar13 = s_Amount_Kegged___0_2f_Liters_004f570c;
      }
      else {
        pcVar13 = s_Amount_Kegged___0_2f_Hectoliters_004f56d4;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar13 = s_Amount_Kegged___0_2f_Gallons_004f5774;
    }
    else {
      pcVar13 = s_Amount_Kegged___0_2f_Barrels_004f5740;
    }
    FUN_004e1bce(abStack_70c,(byte *)pcVar13);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_Days_Conditioned___d_004f5aa4);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    if (DAT_00592845 == '\0') {
      FUN_004e1bce(abStack_70c,(byte *)s_Carbonation_Method__Forced_004f5858);
      FUN_004e1fce((int *)pFVar5,abStack_70c);
      if (DAT_00517c97 == '\0') {
        thunk_FUN_00482e40();
        __ftol();
        FUN_004e1bce(abStack_70c,(byte *)s_Carbonation_Temperature___d_C_004f5808);
      }
      else {
        FUN_004e1bce(abStack_70c,(byte *)s_Carbonation_Temperature___d_F_004f5830);
      }
      FUN_004e1fce((int *)pFVar5,abStack_70c);
      if (DAT_00517c9a == '\0') {
        pcVar13 = s_Pressure_Used___0_2f_kPa_004f57a8;
      }
      else {
        pcVar13 = s_Pressure_Used___0_2f_Psi_004f57d8;
      }
    }
    else {
      FUN_004e1bce(abStack_70c,(byte *)s_Carbonation_Method__Natural_004f5a78);
      FUN_004e1fce((int *)pFVar5,abStack_70c);
      if ((char)DAT_00592848 == '\0') {
        pcVar13 = s_Priming_Medium_Used__Corn_Sugar_004f59f0;
LAB_00422dae:
        FUN_004e1bce(abStack_70c,(byte *)pcVar13);
      }
      else {
        if ((char)DAT_00592848 == '\x01') {
          pcVar13 = s_Priming_Medium_Used__DME_004f56ac;
          goto LAB_00422dae;
        }
        if ((char)DAT_00592848 == '\x02') {
          pcVar13 = s_Priming_Medium_Used__Other_Type_004f5a48;
          goto LAB_00422dae;
        }
      }
      FUN_004e1fce((int *)pFVar5,abStack_70c);
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          thunk_FUN_00482f30(DAT_0059284e);
          pcVar13 = s_Amount_of_Priming_Used___0_2f_g_004f5968;
        }
        else {
          thunk_FUN_00482f30(DAT_0059284e);
          pcVar13 = s_Amount_of_Priming_Used___0_2f_kg_004f593c;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar13 = s_Amount_of_Priming_Used___0_2f_Oz_004f59c4;
      }
      else {
        thunk_FUN_00482f30(DAT_0059284e);
        pcVar13 = s_Amount_of_Priming_Used___0_2f_Lb_004f5994;
      }
      FUN_004e1bce(abStack_70c,(byte *)pcVar13);
      FUN_004e1fce((int *)pFVar5,abStack_70c);
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          pcVar13 = s_Amount_of_Liquid_Added___0_2f_L_004f58b0;
        }
        else {
          pcVar13 = s_Amount_of_Liquid_Added___0_2f_hL_004f5884;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar13 = s_Amount_of_Liquid_Added___0_2f_Ga_004f590c;
      }
      else {
        pcVar13 = s_Amount_of_Liquid_Added___0_2f_bb_004f58dc;
      }
    }
    FUN_004e1bce(abStack_70c,(byte *)pcVar13);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    FUN_004e1fce((int *)pFVar5,&DAT_004f925c);
  }
  if (DAT_00592837 == '\0') goto LAB_004232af;
  if (DAT_00517c96 == '\0') {
    if (DAT_00502350 == '\0') {
      pcVar13 = s_Amount_to_Serving_Tanks___0_2f_L_004f5610;
    }
    else {
      pcVar13 = s_Amount_to_Serving_Tanks___0_2f_H_004f55d8;
    }
  }
  else if (DAT_00502350 == '\0') {
    pcVar13 = s_Amount_to_Serving_Tanks___0_2f_G_004f5678;
  }
  else {
    pcVar13 = s_Amount_to_Serving_Tanks___0_2f_B_004f5644;
  }
  FUN_004e1bce(abStack_70c,(byte *)pcVar13);
  FUN_004e1fce((int *)pFVar5,abStack_70c);
  FUN_004e1bce(abStack_70c,(byte *)s_Days_Conditioned___d_004f5aa4);
  FUN_004e1fce((int *)pFVar5,abStack_70c);
  if (DAT_00592846 == '\0') {
    FUN_004e1bce(abStack_70c,(byte *)s_Carbonation_Method__Forced_004f5858);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    if (DAT_00517c97 == '\0') {
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(abStack_70c,(byte *)s_Carbonation_Temperature___d_C_004f5808);
    }
    else {
      FUN_004e1bce(abStack_70c,(byte *)s_Carbonation_Temperature___d_F_004f5830);
    }
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    if (DAT_00517c9a == '\0') {
      pcVar13 = s_Pressure_Used___0_2f_kPa_004f5580;
    }
    else {
      pcVar13 = s_Pressure_Used___0_2f_Psi_004f55ac;
    }
  }
  else {
    FUN_004e1bce(abStack_70c,(byte *)s_Carbonation_Method__Natural_004f5a78);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    if (DAT_00592848._1_1_ == '\0') {
      pcVar13 = s_Priming_Medium_Used__Corn_Sugar_004f59f0;
LAB_004230ba:
      FUN_004e1bce(abStack_70c,(byte *)pcVar13);
    }
    else {
      if (DAT_00592848._1_1_ == '\x01') {
        pcVar13 = s_Priming_Medium_Used__DME_004f5a20;
        goto LAB_004230ba;
      }
      if (DAT_00592848._1_1_ == '\x02') {
        pcVar13 = s_Priming_Medium_Used__Other_Type_004f5a48;
        goto LAB_004230ba;
      }
    }
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        thunk_FUN_00482f30(DAT_00592852);
        pcVar13 = s_Amount_of_Priming_Used___0_2f_g_004f5968;
      }
      else {
        thunk_FUN_00482f30(DAT_00592852);
        pcVar13 = s_Amount_of_Priming_Used___0_2f_kg_004f593c;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar13 = s_Amount_of_Priming_Used___0_2f_Oz_004f59c4;
    }
    else {
      thunk_FUN_00482f30(DAT_00592852);
      pcVar13 = s_Amount_of_Priming_Used___0_2f_Lb_004f5994;
    }
    FUN_004e1bce(abStack_70c,(byte *)pcVar13);
    FUN_004e1fce((int *)pFVar5,abStack_70c);
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar13 = s_Amount_of_Liquid_Added___0_2f_L_004f58b0;
      }
      else {
        pcVar13 = s_Amount_of_Liquid_Added___0_2f_hL_004f5884;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar13 = s_Amount_of_Liquid_Added___0_2f_Ga_004f590c;
    }
    else {
      pcVar13 = s_Amount_of_Liquid_Added___0_2f_bb_004f58dc;
    }
  }
  FUN_004e1bce(abStack_70c,(byte *)pcVar13);
  FUN_004e1fce((int *)pFVar5,abStack_70c);
  FUN_004e1fce((int *)pFVar5,&DAT_004f925c);
LAB_004232af:
  if (DAT_00592700 != '\0') {
    FUN_004e1fce((int *)pFVar5,&DAT_004f9b28);
    FUN_004e1fce((int *)pFVar5,(byte *)s_A_ProMash_Generated_Competition_F_004fe878);
  }
  FUN_004e1d53(pFVar5);
  return;
}

