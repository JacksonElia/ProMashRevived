/* Address: 0040115e; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004b4cd0(undefined4 param_1,char param_2,LPCSTR param_3)

{
  float fVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  FILE *pFVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  int iVar12;
  undefined4 *puVar13;
  char *pcVar14;
  byte *pbVar15;
  char *pcVar16;
  byte *pbVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  longlong lVar21;
  char *pcVar22;
  int iStack_728;
  float fStack_724;
  byte abStack_70c [256];
  float fStack_60c;
  char acStack_608 [256];
  char acStack_508 [4];
  char acStack_504 [2];
  char cStack_502;
  undefined4 uStack_408;
  undefined1 uStack_404;
  char acStack_308 [256];
  char acStack_208 [256];
  char acStack_108 [260];
  
  bVar5 = false;
  bVar6 = false;
  pFVar7 = (FILE *)FUN_004e1ed3(param_3,&DAT_004fa244);
  if (pFVar7 == (FILE *)0x0) {
    return;
  }
  if (param_2 == '\0') {
    pcVar22 = s_ProMash_Recipe_Printout_005079bc;
  }
  else {
    pcVar22 = s_ProMash_Brewing_Session___Recipe_0050797c;
  }
  FUN_004e1fce((int *)pFVar7,(byte *)pcVar22);
  FUN_004e1bce(abStack_70c,(byte *)s_Recipe____s_0050796c);
  FUN_004e1fce((int *)pFVar7,abStack_70c);
  if ((char)DAT_00506e20 != '\0') {
    if (DAT_005817a6 == '\0') {
      pcVar22 = s_AHA_Style_and_Style_Guidelines_004fa0e8;
    }
    else {
      pcVar22 = s_BJCP_Style_and_Style_Guidelines_004fa0c0;
    }
    FUN_004e1fce((int *)pFVar7,(byte *)pcVar22);
    FUN_004e1fce((int *)pFVar7,(byte *)s_________________________________004fa098);
    if (DAT_005817a4 == '\0') {
      FUN_004e1bce(abStack_70c,(byte *)s__02d_004fa084);
    }
    else {
      FUN_004e1bce(abStack_70c,(byte *)s__02d__c_004fa08c);
    }
    FUN_004e1bce(acStack_608,(byte *)s__s___s_004fa078);
    uVar8 = 0xffffffff;
    pcVar22 = acStack_608;
    do {
      pcVar14 = pcVar22;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar14 = pcVar22 + 1;
      cVar2 = *pcVar22;
      pcVar22 = pcVar14;
    } while (cVar2 != '\0');
    uVar8 = ~uVar8;
    iVar9 = -1;
    pbVar15 = abStack_70c;
    do {
      pbVar17 = pbVar15;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      pbVar17 = pbVar15 + 1;
      bVar3 = *pbVar15;
      pbVar15 = pbVar17;
    } while (bVar3 != 0);
    pbVar15 = (byte *)(pcVar14 + -uVar8);
    pbVar17 = pbVar17 + -1;
    for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pbVar17 = *(undefined4 *)pbVar15;
      pbVar15 = pbVar15 + 4;
      pbVar17 = pbVar17 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar17 = *pbVar15;
      pbVar15 = pbVar15 + 1;
      pbVar17 = pbVar17 + 1;
    }
    FUN_004e1fce((int *)pFVar7,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_Min_OG___5_3f_Max_OG___5_3f_004fa050);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_Min_IBU___5_0f_Max_IBU___5_0f_004fa028);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
    if (DAT_00517c9b == '\0') {
      pcVar22 = s_Min_Clr___5_0f_Max_Clr___5_0f_Co_004f9fe0;
    }
    else {
      thunk_FUN_004827c0(DAT_00581433);
      thunk_FUN_004827c0(DAT_0058142f);
      pcVar22 = s_Min_Clr___5_0f_Max_Clr___5_0f_Co_004f9fa4;
    }
    FUN_004e1bce(abStack_70c,(byte *)pcVar22);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
  }
  FUN_004e1fce((int *)pFVar7,(byte *)s_Recipe_Specifics_004f9f8c);
  FUN_004e1fce((int *)pFVar7,(byte *)s__________________004f9f74);
  if (DAT_00517c96 == '\0') {
    if (DAT_00502350 == '\0') {
      pcVar22 = s_Batch_Size__LTR____8_2f_Wort_Siz_005078a0;
    }
    else {
      pcVar22 = s_Batch_Size__hL____8_2f_Wort_Size_0050785c;
    }
  }
  else if (DAT_00502350 == '\0') {
    pcVar22 = s_Batch_Size__GAL____8_2f_Wort_Siz_00507928;
  }
  else {
    pcVar22 = s_Batch_Size__bbl____8_2f_Wort_Siz_005078e4;
  }
  FUN_004e1bce(abStack_70c,(byte *)pcVar22);
  FUN_004e1fce((int *)pFVar7,abStack_70c);
  if ((DAT_0051b820 == '\0') || (DAT_0051b820 == '\x01')) {
    if (DAT_00517c99 == '\0') {
      pcVar22 = s_Total_Grain__kg____8_2f_00507814;
    }
    else {
      pcVar22 = s_Total_Grain__LBS____8_2f_004f9df8;
    }
  }
  else if (DAT_00517c99 == '\0') {
    pcVar22 = s_Total_Extract__kg____8_2f_00507838;
  }
  else {
    pcVar22 = s_Total_Extract__LBS____8_2f_004f9e40;
  }
  FUN_004e1bce(abStack_70c,(byte *)pcVar22);
  FUN_004e1fce((int *)pFVar7,abStack_70c);
  thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
  FUN_004e1bce(abStack_70c,(byte *)s_Anticipated_OG___8_3f_Plato___6__005077d0);
  FUN_004e1fce((int *)pFVar7,abStack_70c);
  if (DAT_00517c9b == '\0') {
    thunk_FUN_004b18d0(DAT_0051b804,&fStack_60c);
    pcVar22 = s_Anticipated_SRM___8_1f_004f9d6c;
  }
  else {
    fVar18 = thunk_FUN_004b18d0(DAT_0051b804,&fStack_60c);
    thunk_FUN_004827c0((float)fVar18);
    pcVar22 = s_Anticipated_EBC___8_1f_004f9d48;
  }
  FUN_004e1bce(abStack_70c,(byte *)pcVar22);
  FUN_004e1fce((int *)pFVar7,abStack_70c);
  FUN_004e1bce(abStack_70c,(byte *)s_Anticipated_IBU___8_1f_004f9d24);
  FUN_004e1fce((int *)pFVar7,abStack_70c);
  if (DAT_0051b820 != '\x02') {
    FUN_004e1bce(abStack_70c,(byte *)s_System_Efficiency___8_0f__c_004f9cfc);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
  }
  FUN_004e1bce(abStack_70c,(byte *)s_Wort_Boil_Time___8d_Minutes_004f9ccc);
  FUN_004e1fce((int *)pFVar7,abStack_70c);
  fVar1 = DAT_00506dfc;
  if (DAT_00506e1c._2_1_ != '\0') {
    if (DAT_00517c90._1_1_ == '\0') {
      fVar18 = thunk_FUN_004af0e0(DAT_0051b804);
    }
    else {
      fVar18 = (float10)DAT_0051b818;
      fVar1 = DAT_00506e00;
    }
    fVar19 = (float10)fVar1;
    if (DAT_0051875c == '\0') {
      fVar20 = fVar19 * ((float10)1.0 /
                        ((float10)1.0 -
                        (float10)DAT_00506e08 * (float10)0.016666666666666666 *
                        (float10)DAT_00584528 * (float10)0.01));
    }
    else {
      fVar20 = fVar19 + (float10)DAT_00506e08 * (float10)0.016666666666666666 *
                        (float10)DAT_00584528;
    }
    FUN_004e1fce((int *)pFVar7,(byte *)s_Pre_Boil_Amounts_004f9b10);
    FUN_004e1fce((int *)pFVar7,(byte *)s__________________004f9f74);
    if (DAT_0051875c == '\0') {
      pcVar22 = s_Evaporation_Rate___6_2f_Percent_P_004f9ad4;
    }
    else if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar22 = s_Evaporation_Rate___6_2f_L_Per_Ho_004f9a28;
      }
      else {
        pcVar22 = s_Evaporation_Rate___6_2f_hL_Per_H_004f99f4;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar22 = s_Evaporation_Rate___6_2f_Gallons_P_004f9a98;
    }
    else {
      pcVar22 = s_Evaporation_Rate___6_2f_Barrels_P_004f9a5c;
    }
    FUN_004e1bce(abStack_70c,(byte *)pcVar22);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar22 = s_Pre_Boil_Wort_Size___6_2f_L_00507750;
      }
      else {
        pcVar22 = s_Pre_Boil_Wort_Size___6_2f_hL_00507728;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar22 = s_Pre_Boil_Wort_Size___6_2f_Gal_005077a4;
    }
    else {
      pcVar22 = s_Pre_Boil_Wort_Size___6_2f_bbl_00507778;
    }
    FUN_004e1bce(abStack_70c,(byte *)pcVar22);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
    thunk_FUN_00442b90((float)((fVar18 * fVar19) / (float10)(float)fVar20) * 0.001 + 1.0);
    FUN_004e1bce(abStack_70c,(byte *)s_Pre_Boil_Gravity___6_3f_SG__0_2f_005076e0);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
  }
  if ((char)DAT_00506e1c != '\0') {
    FUN_004e1fce((int *)pFVar7,(byte *)s_Formulas_Used_004f9644);
    FUN_004e1fce((int *)pFVar7,(byte *)s_______________004f9630);
    if (DAT_00517c94 == '\0') {
      pcVar22 = s_Color_Formula_Used__Morey_004f95c8;
LAB_004b540b:
      FUN_004e1fce((int *)pFVar7,(byte *)pcVar22);
    }
    else {
      if (DAT_00517c94 == '\x01') {
        pcVar22 = s_Color_Formula_Used__Mosher_004f95e8;
        goto LAB_004b540b;
      }
      if (DAT_00517c94 == '\x02') {
        pcVar22 = s_Color_Formula_Used__Daniels_004f960c;
        goto LAB_004b540b;
      }
    }
    if (DAT_0051b821 == '\0') {
      pcVar22 = s_Hop_IBU_Formula_Used__Rager_004f9524;
LAB_004b5465:
      FUN_004e1fce((int *)pFVar7,(byte *)pcVar22);
    }
    else {
      if (DAT_0051b821 == '\x01') {
        pcVar22 = s_Hop_IBU_Formula_Used__Garetz_004f954c;
        goto LAB_004b5465;
      }
      if (DAT_0051b821 == '\x02') {
        FUN_004e1fce((int *)pFVar7,(byte *)s_Hop_IBU_Formula_Used__Tinseth_004f95a0);
        FUN_004e1bce(abStack_70c,(byte *)s_Tinseth_Concentration_Factor___0_004f9574);
        FUN_004e1fce((int *)pFVar7,abStack_70c);
      }
    }
    if (0 < DAT_0051b800) {
      psVar11 = (short *)(DAT_0057c44c + 0x275);
      iVar9 = DAT_0051b800;
      do {
        if ((*(byte *)(psVar11 + -0x112) >> 4 != 0) && (*(byte *)(psVar11 + -0x112) >> 4 < 3)) {
          bVar5 = true;
        }
        if (DAT_00506e08 < *psVar11) {
          bVar6 = true;
        }
        psVar11 = (short *)((int)psVar11 + 0x27b);
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    if (((DAT_00502664 != '\0') && (bVar5)) || ((DAT_00506df2 != 0 && (bVar6)))) {
      FUN_004e1fce((int *)pFVar7,&DAT_004f9b28);
    }
    if ((DAT_00502664 != '\0') && (bVar5)) {
      FUN_004e1bce(abStack_70c,(byte *)s_Additional_Utilization_Used_For_P_004f94e0);
      FUN_004e1fce((int *)pFVar7,abStack_70c);
      FUN_004e1bce(abStack_70c,(byte *)s_Additional_Utilization_Used_For_P_004f949c);
      FUN_004e1fce((int *)pFVar7,abStack_70c);
    }
    if ((DAT_00506df2 != 0) && (bVar6)) {
      FUN_004e1bce(abStack_70c,(byte *)s_Additional_Time_Used_For_First_W_004f9454);
      FUN_004e1fce((int *)pFVar7,abStack_70c);
    }
    FUN_004e1fce((int *)pFVar7,&DAT_004f9b28);
  }
  FUN_004e1fce((int *)pFVar7,&DAT_004f9b28);
  if (DAT_0051b804 != 0) {
    FUN_004e1fce((int *)pFVar7,(byte *)s_Grain_Extract_Sugar_004f9438);
    if (DAT_00517c9b == '\0') {
      pcVar22 = s__c_Amount_Name_Origin_Gravity_SR_004f93d8;
    }
    else {
      pcVar22 = s__c_Amount_Name_Origin_Gravity_EB_004f9378;
    }
    FUN_004e1fce((int *)pFVar7,(byte *)pcVar22);
    FUN_004e1fce((int *)pFVar7,(byte *)s__________________________________004f9318);
    iStack_728 = 0;
    if (0 < DAT_0051b804) {
      iVar9 = 0;
      do {
        pcVar22 = (char *)(iVar9 + DAT_00581dcc);
        uVar8 = 0xffffffff;
        pcVar14 = pcVar22;
        do {
          pcVar16 = pcVar14;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar14 + 1;
          cVar2 = *pcVar14;
          pcVar14 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar14 = pcVar16 + -uVar8;
        pcVar16 = acStack_208;
        for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
          pcVar14 = pcVar14 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar14;
          pcVar14 = pcVar14 + 1;
          pcVar16 = pcVar16 + 1;
        }
        uVar8 = 0xffffffff;
        pcVar22 = pcVar22 + 0x6e;
        do {
          pcVar14 = pcVar22;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar22 + 1;
          cVar2 = *pcVar22;
          pcVar22 = pcVar14;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar22 = pcVar14 + -uVar8;
        pcVar14 = acStack_308;
        for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar22;
          pcVar22 = pcVar22 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar22;
          pcVar22 = pcVar22 + 1;
          pcVar14 = pcVar14 + 1;
        }
        thunk_FUN_004b4bc0(acStack_208,0x1d);
        thunk_FUN_004b4bc0(acStack_308,0xe);
        FUN_004e1bce(acStack_608,(byte *)s__s__s_004f9310);
        if (DAT_00517c95 == '\0') {
          if (DAT_00517c99 == '\0') {
            thunk_FUN_004827c0(*(float *)(iVar9 + 0xab + DAT_00581dcc));
            thunk_FUN_004828a0(*(float *)(iVar9 + 0xa7 + DAT_00581dcc));
            pcVar22 = s__4_1f__8_2f_kg___s__5_3f__4_0f_004f92b8;
          }
          else {
            thunk_FUN_004827c0(*(float *)(iVar9 + 0xab + DAT_00581dcc));
            thunk_FUN_004828a0(*(float *)(iVar9 + 0xa7 + DAT_00581dcc));
            pcVar22 = s__4_1f__8_2f_lbs___s__5_3f__4_0f_004f92e4;
          }
        }
        else if (DAT_00517c99 == '\0') {
          thunk_FUN_004827c0(*(float *)(iVar9 + 0xab + DAT_00581dcc));
          thunk_FUN_004828a0(*(float *)(iVar9 + 0xa7 + DAT_00581dcc));
          pcVar22 = s__4_1f__8_2f_kg___s__5_2f__4_0f_004f9260;
        }
        else {
          thunk_FUN_004827c0(*(float *)(iVar9 + 0xab + DAT_00581dcc));
          thunk_FUN_004828a0(*(float *)(iVar9 + 0xa7 + DAT_00581dcc));
          pcVar22 = s__4_1f__8_2f_lbs___s__5_2f__4_0f_004f928c;
        }
        FUN_004e1bce(abStack_70c,(byte *)pcVar22);
        FUN_004e1fce((int *)pFVar7,abStack_70c);
        iStack_728 = iStack_728 + 1;
        iVar9 = iVar9 + 0x211;
      } while (iStack_728 < DAT_0051b804);
    }
    FUN_004e1fce((int *)pFVar7,&DAT_004f925c);
  }
  if (DAT_0051b800 != 0) {
    FUN_004e1fce((int *)pFVar7,(byte *)s_Hops_004f9254);
    if (DAT_00506df0 == '\0') {
      if (DAT_00517c9d == '\0') {
        pcVar22 = s_Amount_Name_Form_Alpha_MBU_Time_004f913c;
      }
      else {
        pcVar22 = s_Amount_Name_Form_Alpha_HBU_Time_004f9198;
      }
    }
    else {
      pcVar22 = s_Amount_Name_Form_Alpha_IBU_Boil_T_004f91f4;
    }
    FUN_004e1fce((int *)pFVar7,(byte *)pcVar22);
    FUN_004e1fce((int *)pFVar7,(byte *)s__________________________________004f9318);
    iStack_728 = 0;
    if (0 < DAT_0051b800) {
      iVar9 = 0;
      do {
        uVar8 = 0xffffffff;
        pcVar22 = (char *)(iVar9 + DAT_0057c44c);
        do {
          pcVar14 = pcVar22;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar22 + 1;
          cVar2 = *pcVar22;
          pcVar22 = pcVar14;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar22 = pcVar14 + -uVar8;
        pcVar14 = acStack_608;
        for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar22;
          pcVar22 = pcVar22 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar22;
          pcVar22 = pcVar22 + 1;
          pcVar14 = pcVar14 + 1;
        }
        thunk_FUN_004b4bc0(acStack_608,0x1e);
        bVar3 = *(byte *)(iVar9 + 0x51 + DAT_0057c44c) >> 4;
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
          sVar4 = *(short *)(iVar9 + 0x275 + DAT_0057c44c);
          if (DAT_00517c9d == '\0') {
            if (sVar4 < 0) {
              fStack_724 = *(float *)(iVar9 + 0x271 + DAT_0057c44c);
              goto LAB_004b5d78;
            }
            fVar1 = *(float *)(iVar9 + 0x271 + DAT_0057c44c);
            if (sVar4 <= DAT_00506e08) {
              thunk_FUN_00482e90(fVar1);
              FUN_004e1bce(abStack_70c,(byte *)s__6_2f__s__s__s__6_2f__6_1f__d_mi_004f9000);
              goto LAB_004b5db0;
            }
            thunk_FUN_00482e90(fVar1);
            pcVar22 = s__6_2f__s__s__s__6_2f__6_1f_First_004f9034;
            goto LAB_004b5da8;
          }
          if (sVar4 < 0) {
            fStack_724 = *(float *)(iVar9 + 0x271 + DAT_0057c44c);
LAB_004b5d78:
            thunk_FUN_00482e90(fStack_724);
            pcVar22 = s__6_2f__s__s__s__6_2f__6_1f_Dry_H_004f8fcc;
            goto LAB_004b5da8;
          }
          fVar1 = *(float *)(iVar9 + 0x271 + DAT_0057c44c);
          if (DAT_00506e08 < sVar4) {
            thunk_FUN_00482e90(fVar1);
            pcVar22 = s__6_2f__s__s__s__6_2f__6_1f_First_004f9034;
            goto LAB_004b5da8;
          }
          thunk_FUN_00482e90(fVar1);
          FUN_004e1bce(abStack_70c,(byte *)s__6_2f__s__s__s__6_2f__6_1f__d_mi_004f9000);
        }
        else {
          sVar4 = *(short *)(iVar9 + 0x275 + DAT_0057c44c);
          if (sVar4 < 0) {
            thunk_FUN_00482e90(*(float *)(iVar9 + 0x271 + DAT_0057c44c));
            pcVar22 = s__6_2f__s__s__s__6_2f__4_1f_Dry_H_004f9068;
          }
          else {
            if (sVar4 <= DAT_00506e08) {
              thunk_FUN_00482e90(*(float *)(iVar9 + 0x271 + DAT_0057c44c));
              FUN_004e1bce(abStack_70c,(byte *)s__6_2f__s__s__s__6_2f__4_1f__d_mi_004f909c);
              goto LAB_004b5db0;
            }
            thunk_FUN_00482e90(*(float *)(iVar9 + 0x271 + DAT_0057c44c));
            pcVar22 = s__6_2f__s__s__s__6_2f__4_1f_First_004f90d0;
          }
LAB_004b5da8:
          FUN_004e1bce(abStack_70c,(byte *)pcVar22);
        }
LAB_004b5db0:
        FUN_004e1fce((int *)pFVar7,abStack_70c);
        iStack_728 = iStack_728 + 1;
        iVar9 = iVar9 + 0x27b;
      } while (iStack_728 < DAT_0051b800);
    }
    FUN_004e1fce((int *)pFVar7,&DAT_004f925c);
  }
  if (DAT_0051b808 != 0) {
    FUN_004e1fce((int *)pFVar7,(byte *)s_Extras_004f8fc0);
    FUN_004e1fce((int *)pFVar7,(byte *)s_Amount_Name_Type_Time_004f8f74);
    FUN_004e1fce((int *)pFVar7,(byte *)s__________________________________004f8f18);
    iStack_728 = 0;
    if (0 < DAT_0051b808) {
      iVar9 = 0;
      do {
        switch(*(undefined1 *)(iVar9 + 0x3e + DAT_0057c568)) {
        case 0:
          pcVar22 = s__6_2f_Oz_004f8f08;
          break;
        case 1:
          pcVar22 = s__6_2f_gm_004f8ef8;
          break;
        case 2:
          pcVar22 = s__6_2f_Lbs_004f8ee8;
          break;
        case 3:
          pcVar22 = s__6_2f_Tsp_004f8ed8;
          break;
        case 4:
          pcVar22 = s__6_2f_Tbsp_004f8ec8;
          break;
        case 5:
          pcVar22 = s__6_2f_Cup_s__004f8eb8;
          break;
        case 6:
          pcVar22 = s__6_2f_Unit_s__004f8ea8;
          break;
        default:
          goto switchD_004b5e51_default;
        }
        FUN_004e1bce(abStack_70c,(byte *)pcVar22);
switchD_004b5e51_default:
        FUN_004e1bce(acStack_608,&DAT_004f4b20);
        thunk_FUN_004b4bc0(acStack_608,0x1e);
        uVar8 = 0xffffffff;
        pcVar22 = acStack_608;
        do {
          pcVar14 = pcVar22;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar22 + 1;
          cVar2 = *pcVar22;
          pcVar22 = pcVar14;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        iVar12 = -1;
        pbVar15 = abStack_70c;
        do {
          pbVar17 = pbVar15;
          if (iVar12 == 0) break;
          iVar12 = iVar12 + -1;
          pbVar17 = pbVar15 + 1;
          bVar3 = *pbVar15;
          pbVar15 = pbVar17;
        } while (bVar3 != 0);
        pbVar15 = (byte *)(pcVar14 + -uVar8);
        pbVar17 = pbVar17 + -1;
        for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pbVar17 = *(undefined4 *)pbVar15;
          pbVar15 = pbVar15 + 4;
          pbVar17 = pbVar17 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pbVar17 = *pbVar15;
          pbVar15 = pbVar15 + 1;
          pbVar17 = pbVar17 + 1;
        }
        switch(*(undefined1 *)(iVar9 + 0x37 + DAT_0057c568)) {
        case 0:
          pcVar22 = s_Spice_004f8e9c;
          break;
        case 1:
          pcVar22 = s_Fruit_004f8e90;
          break;
        case 2:
          pcVar22 = s_Coffee_004f8e84;
          break;
        case 3:
          pcVar22 = s_Other_004f8e78;
          break;
        case 4:
          pcVar22 = s_Fining_004f8e6c;
          break;
        case 5:
          pcVar22 = &DAT_004f8e60;
          break;
        default:
          goto switchD_004b5f73_default;
        }
        uVar8 = 0xffffffff;
        do {
          pcVar14 = pcVar22;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar22 + 1;
          cVar2 = *pcVar22;
          pcVar22 = pcVar14;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        iVar12 = -1;
        pbVar15 = abStack_70c;
        do {
          pbVar17 = pbVar15;
          if (iVar12 == 0) break;
          iVar12 = iVar12 + -1;
          pbVar17 = pbVar15 + 1;
          bVar3 = *pbVar15;
          pbVar15 = pbVar17;
        } while (bVar3 != 0);
        pbVar15 = (byte *)(pcVar14 + -uVar8);
        pbVar17 = pbVar17 + -1;
        for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pbVar17 = *(undefined4 *)pbVar15;
          pbVar15 = pbVar15 + 4;
          pbVar17 = pbVar17 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pbVar17 = *pbVar15;
          pbVar15 = pbVar15 + 1;
          pbVar17 = pbVar17 + 1;
        }
switchD_004b5f73_default:
        cVar2 = *(char *)(iVar9 + 0x3c + DAT_0057c568);
        if (cVar2 == '\0') {
          cVar2 = *(char *)(iVar9 + 0x3d + DAT_0057c568);
          if (cVar2 == '\0') {
            pcVar22 = s__3d_Days_boil__004f8dc8;
          }
          else {
            if (cVar2 != '\x01') goto LAB_004b609d;
            pcVar22 = s__3d_Min__boil__004f8de0;
          }
LAB_004b6095:
          FUN_004e1bce(acStack_608,(byte *)pcVar22);
        }
        else {
          if (cVar2 == '\x01') {
            cVar2 = *(char *)(iVar9 + 0x3d + DAT_0057c568);
            if (cVar2 == '\0') {
              pcVar22 = s__3d_Days_fermenter__004f8df8;
            }
            else {
              if (cVar2 != '\x01') goto LAB_004b609d;
              pcVar22 = s__3d_Min__fermenter__004f8e14;
            }
            goto LAB_004b6095;
          }
          if (cVar2 == '\x02') {
            cVar2 = *(char *)(iVar9 + 0x3d + DAT_0057c568);
            if (cVar2 == '\0') {
              pcVar22 = s__3d_Days_mash__004f8e30;
            }
            else {
              if (cVar2 != '\x01') goto LAB_004b609d;
              pcVar22 = s__3d_Min__mash__004f8e48;
            }
            goto LAB_004b6095;
          }
        }
LAB_004b609d:
        uVar8 = 0xffffffff;
        pcVar22 = acStack_608;
        do {
          pcVar14 = pcVar22;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar22 + 1;
          cVar2 = *pcVar22;
          pcVar22 = pcVar14;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        iVar12 = -1;
        pbVar15 = abStack_70c;
        do {
          pbVar17 = pbVar15;
          if (iVar12 == 0) break;
          iVar12 = iVar12 + -1;
          pbVar17 = pbVar15 + 1;
          bVar3 = *pbVar15;
          pbVar15 = pbVar17;
        } while (bVar3 != 0);
        pbVar15 = (byte *)(pcVar14 + -uVar8);
        pbVar17 = pbVar17 + -1;
        for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pbVar17 = *(undefined4 *)pbVar15;
          pbVar15 = pbVar15 + 4;
          pbVar17 = pbVar17 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pbVar17 = *pbVar15;
          pbVar15 = pbVar15 + 1;
          pbVar17 = pbVar17 + 1;
        }
        FUN_004e1fce((int *)pFVar7,abStack_70c);
        iStack_728 = iStack_728 + 1;
        iVar9 = iVar9 + 0x24d;
      } while (iStack_728 < DAT_0051b808);
    }
    FUN_004e1fce((int *)pFVar7,&DAT_004f925c);
  }
  FUN_004e1fce((int *)pFVar7,(byte *)s_Yeast_004f8dc0);
  FUN_004e1fce((int *)pFVar7,(byte *)s_______004f8db4);
  FUN_004e1bce(abStack_70c,(byte *)s__s__s__s_004f8da4);
  FUN_004e1fce((int *)pFVar7,abStack_70c);
  if (DAT_00506e1c._1_1_ != '\0') {
    FUN_004e1fce((int *)pFVar7,(byte *)s_Water_Profile_004f8d90);
    FUN_004e1fce((int *)pFVar7,(byte *)s_______________004f9630);
    FUN_004e1bce(abStack_70c,(byte *)s_Profile___s_004f8d74);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_Profile_known_for___s_004f8d58);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_Calcium_Ca____7_1f_ppm_004f8d34);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_Magnesium_Mg____7_1f_ppm_004f8d10);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_Sodium_Na____7_1f_ppm_004f8cec);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_Sulfate_SO4____7_1f_ppm_004f8cc8);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_Chloride_Cl____7_1f_ppm_004f8ca4);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_biCarbonate_HCO3____7_1f_ppm_004f8c7c);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
    FUN_004e1bce(abStack_70c,(byte *)s_pH___0_2f_004f8c6c);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
  }
  if ((char)DAT_00506e10 == '\0') goto LAB_004b6b11;
  if (((DAT_00513f84 != '\0') || ((char)DAT_00581de0 == '\0')) ||
     ((DAT_0051b820 != '\0' && (DAT_0051b820 != '\x01')))) {
    if ((DAT_00513f84 != '\0') && ((DAT_0051b820 == '\0' || (DAT_0051b820 == '\x01')))) {
      FUN_004e1fce((int *)pFVar7,(byte *)s_Mash_Schedule_004f8c58);
      FUN_004e1fce((int *)pFVar7,(byte *)s_______________004f9630);
      FUN_004e1fce((int *)pFVar7,(byte *)s_Mash_Name____s_0050747c);
      FUN_004e1fce((int *)pFVar7,abStack_70c);
      if (DAT_00517c96 == '\0') {
        pcVar22 = s_Total_Grain_kg____5_2f_0050743c;
      }
      else {
        pcVar22 = s_Total_Grain_LBS____5_2f_0050745c;
      }
      FUN_004e1bce(abStack_70c,(byte *)pcVar22);
      FUN_004e1fce((int *)pFVar7,abStack_70c);
      if (DAT_00517c96 == '\0') {
        lVar21 = __ftol();
        if ((int)lVar21 < 0) {
          pcVar22 = s_Grain_Temp____5_2f_C_005073fc;
        }
        else {
          pcVar22 = s_Grain_Temp____5_2f_C_005073fc;
        }
      }
      else {
        pcVar22 = s_Grain_Temp____5_2f_F_0050741c;
      }
      FUN_004e1bce(abStack_70c,(byte *)pcVar22);
      FUN_004e1fce((int *)pFVar7,abStack_70c);
      FUN_004e1bce(abStack_70c,(byte *)s_Total_Water_QTS____5_2f___Before_005073b8);
      FUN_004e1fce((int *)pFVar7,abStack_70c);
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          pcVar22 = s_Total_Water_LTR____5_2f_00507358;
        }
        else {
          pcVar22 = s_Total_Water_hL____5_2f_00507338;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar22 = s_Total_Water_GAL____5_2f_00507398;
      }
      else {
        pcVar22 = s_Total_Water_bbl____5_2f_00507378;
      }
      FUN_004e1bce(abStack_70c,(byte *)pcVar22);
      FUN_004e1fce((int *)pFVar7,abStack_70c);
      FUN_004e1bce(abStack_70c,(byte *)s_Tun_Thermal_Mass___5_2f_00507318);
      FUN_004e1fce((int *)pFVar7,abStack_70c);
      FUN_004e1fce((int *)pFVar7,&DAT_004f925c);
      FUN_004e1bce(abStack_70c,(byte *)s_Step_Rest_Start_Stop_Direct__Inf_004f83a4);
      FUN_004e1fce((int *)pFVar7,abStack_70c);
      FUN_004e1bce(abStack_70c,(byte *)s_Step_Name_Time_Time_Temp_Temp_In_004f8340);
      FUN_004e1fce((int *)pFVar7,abStack_70c);
      FUN_004e1fce((int *)pFVar7,(byte *)s__________________________________004f82dc);
      iStack_728 = 0;
      if (0 < DAT_0051bfec) {
        puVar13 = &DAT_0056fa4c;
        do {
          FUN_004e1bce(abStack_70c,&DAT_004f82d8);
          thunk_FUN_004b4bc0((char *)abStack_70c,0x14);
          FUN_004e1bce(acStack_608,(byte *)s__3d__3d_004f82c8);
          thunk_FUN_00482e40();
          __ftol();
          thunk_FUN_00482e40();
          __ftol();
          FUN_004e1bce(acStack_108,(byte *)s__3d__3d_004f82b0);
          uVar8 = 0xffffffff;
          pcVar22 = acStack_608;
          do {
            pcVar14 = pcVar22;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar14 = pcVar22 + 1;
            cVar2 = *pcVar22;
            pcVar22 = pcVar14;
          } while (cVar2 != '\0');
          uVar8 = ~uVar8;
          iVar9 = -1;
          pbVar15 = abStack_70c;
          do {
            pbVar17 = pbVar15;
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            pbVar17 = pbVar15 + 1;
            bVar3 = *pbVar15;
            pbVar15 = pbVar17;
          } while (bVar3 != 0);
          pbVar15 = (byte *)(pcVar14 + -uVar8);
          pbVar17 = pbVar17 + -1;
          for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pbVar17 = *(undefined4 *)pbVar15;
            pbVar15 = pbVar15 + 4;
            pbVar17 = pbVar17 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pbVar17 = *pbVar15;
            pbVar15 = pbVar15 + 1;
            pbVar17 = pbVar17 + 1;
          }
          uVar8 = 0xffffffff;
          pcVar22 = acStack_108;
          do {
            pcVar14 = pcVar22;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar14 = pcVar22 + 1;
            cVar2 = *pcVar22;
            pcVar22 = pcVar14;
          } while (cVar2 != '\0');
          uVar8 = ~uVar8;
          iVar9 = -1;
          pbVar15 = abStack_70c;
          do {
            pbVar17 = pbVar15;
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            pbVar17 = pbVar15 + 1;
            bVar3 = *pbVar15;
            pbVar15 = pbVar17;
          } while (bVar3 != 0);
          pbVar15 = (byte *)(pcVar14 + -uVar8);
          pbVar17 = pbVar17 + -1;
          for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pbVar17 = *(undefined4 *)pbVar15;
            pbVar15 = pbVar15 + 4;
            pbVar17 = pbVar17 + 4;
          }
          cVar2 = *(char *)((int)puVar13 + -0xd);
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pbVar17 = *pbVar15;
            pbVar15 = pbVar15 + 1;
            pbVar17 = pbVar17 + 1;
          }
          if (cVar2 == '\0') {
            if (DAT_00517c96 == '\0') {
              __ftol();
            }
            FUN_004e1bce(acStack_608,(byte *)s_Infuse__3d__7_2f__4_2f_004f8288);
            pcVar22 = acStack_608;
          }
          else {
            pcVar22 = s_Direct________________004f8264;
          }
          uVar8 = 0xffffffff;
          do {
            pcVar14 = pcVar22;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar14 = pcVar22 + 1;
            cVar2 = *pcVar22;
            pcVar22 = pcVar14;
          } while (cVar2 != '\0');
          uVar8 = ~uVar8;
          iVar9 = -1;
          pbVar15 = abStack_70c;
          do {
            pbVar17 = pbVar15;
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            pbVar17 = pbVar15 + 1;
            bVar3 = *pbVar15;
            pbVar15 = pbVar17;
          } while (bVar3 != 0);
          pbVar15 = (byte *)(pcVar14 + -uVar8);
          pbVar17 = pbVar17 + -1;
          for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pbVar17 = *(undefined4 *)pbVar15;
            pbVar15 = pbVar15 + 4;
            pbVar17 = pbVar17 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pbVar17 = *pbVar15;
            pbVar15 = pbVar15 + 1;
            pbVar17 = pbVar17 + 1;
          }
          FUN_004e1fce((int *)pFVar7,abStack_70c);
          iStack_728 = iStack_728 + 1;
          puVar13 = puVar13 + 0x49;
        } while (iStack_728 < DAT_0051bfec);
      }
      FUN_004e1fce((int *)pFVar7,&DAT_004f925c);
      thunk_FUN_004ca080();
      FUN_004e1bce(abStack_70c,(byte *)s_Total_Water_QTS____6_2f___After_A_005072d8);
      FUN_004e1fce((int *)pFVar7,abStack_70c);
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          thunk_FUN_004ca080();
          pcVar22 = s_Total_Water_LTR____6_2f___After_A_00507218;
        }
        else {
          thunk_FUN_004ca080();
          pcVar22 = s_Total_Water_hL____6_2f___After_A_005071d8;
        }
      }
      else if (DAT_00502350 == '\0') {
        thunk_FUN_004ca080();
        pcVar22 = s_Total_Water_GAL____6_2f___After_A_00507298;
      }
      else {
        thunk_FUN_004ca080();
        pcVar22 = s_Total_Water_bbl____6_2f___After_A_00507258;
      }
      FUN_004e1bce(abStack_70c,(byte *)pcVar22);
      FUN_004e1fce((int *)pFVar7,abStack_70c);
      FUN_004e1fce((int *)pFVar7,&DAT_004f925c);
      if (DAT_00517c97 == '\0') {
        pcVar22 = s_All_temperature_measurements_are_004f8088;
      }
      else {
        pcVar22 = s_All_temperature_measurements_are_004f80c8;
      }
      FUN_004e1fce((int *)pFVar7,(byte *)pcVar22);
      if (DAT_00517c96 == '\0') {
        pcVar22 = s_All_infusion_amounts_are_in_lite_004f8000;
      }
      else if (DAT_00502350 == '\0') {
        pcVar22 = s_All_infusion_amounts_are_in_quar_004f805c;
      }
      else {
        pcVar22 = s_All_infusion_amounts_are_in_gall_004f802c;
      }
      FUN_004e1fce((int *)pFVar7,(byte *)pcVar22);
    }
    goto LAB_004b6b11;
  }
  thunk_FUN_004aeef0();
  FUN_004e1fce((int *)pFVar7,(byte *)s_Mash_Schedule_004f8c58);
  FUN_004e1fce((int *)pFVar7,(byte *)s_______________004f9630);
  switch(DAT_00581de0 & 0xff) {
  case 1:
    pcVar22 = s_Mash_Type__Partial_Mash_005076c0;
    break;
  case 2:
    pcVar22 = s_Mash_Type__Single_Step_005076a0;
    break;
  case 3:
    pcVar22 = s_Mash_Type__Multi_Step_00507684;
    break;
  case 4:
    pcVar22 = s_Mash_Type__Decoction_00507668;
    break;
  default:
    goto switchD_004b6338_default;
  }
  FUN_004e1fce((int *)pFVar7,(byte *)pcVar22);
switchD_004b6338_default:
  if (DAT_00517c96 == '\0') {
    pcVar22 = s_Ltr_Water_Per_kg_Grain___2_2f_To_005075e8;
  }
  else {
    pcVar22 = s_Qts_Water_Per_LBS_Grain___2_2f_T_00507628;
  }
  FUN_004e1bce(abStack_70c,(byte *)pcVar22);
  FUN_004e1fce((int *)pFVar7,abStack_70c);
  FUN_004e1fce((int *)pFVar7,&DAT_004f9b28);
  if ((char)DAT_00581de0 != '\x02') {
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(abStack_70c,(byte *)s_Acid_Rest_Temp____3d_Time___3d_005075b0);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(abStack_70c,(byte *)s_Protein_Rest_Temp____3d_Time___3_00507578);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(abStack_70c,(byte *)s_Intermediate_Rest_Temp____3d_Tim_00507540);
    FUN_004e1fce((int *)pFVar7,abStack_70c);
  }
  thunk_FUN_00482e40();
  __ftol();
  FUN_004e1bce(abStack_70c,(byte *)s_Saccharification_Rest_Temp____3d_00507508);
  FUN_004e1fce((int *)pFVar7,abStack_70c);
  thunk_FUN_00482e40();
  __ftol();
  FUN_004e1bce(abStack_70c,(byte *)s_Mash_out_Rest_Temp____3d_Time____005074d0);
  FUN_004e1fce((int *)pFVar7,abStack_70c);
  thunk_FUN_00482e40();
  __ftol();
  FUN_004e1bce(abStack_70c,(byte *)s_Sparge_Temp____3d_Time___3d_00507498);
  FUN_004e1fce((int *)pFVar7,abStack_70c);
LAB_004b6b11:
  FUN_004e1fce((int *)pFVar7,&DAT_004f925c);
  if (DAT_00506e1b != '\0') {
    uVar8 = 0xffffffff;
    pcVar22 = &DAT_0057e940;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar2 = *pcVar22;
      pcVar22 = pcVar22 + 1;
    } while (cVar2 != '\0');
    if (1 < ~uVar8 - 1) {
      FUN_004e1fce((int *)pFVar7,(byte *)s_Notes_004f4f3c);
      FUN_004e1fce((int *)pFVar7,(byte *)s_______004f8db4);
      thunk_FUN_004b4c40((int *)pFVar7,&DAT_0057e940);
    }
    FUN_004e1fce((int *)pFVar7,&DAT_004f925c);
    uVar8 = 0xffffffff;
    pcVar22 = &DAT_00580140;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar2 = *pcVar22;
      pcVar22 = pcVar22 + 1;
    } while (cVar2 != '\0');
    if (1 < ~uVar8 - 1) {
      FUN_004e1fce((int *)pFVar7,(byte *)s_Awards_004f4f30);
      FUN_004e1fce((int *)pFVar7,(byte *)s________004f4f24);
      thunk_FUN_004b4c40((int *)pFVar7,&DAT_00580140);
    }
  }
  FUN_004e1d53(pFVar7);
  return;
}

