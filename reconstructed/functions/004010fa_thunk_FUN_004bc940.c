/* Address: 004010fa; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_004bc940(HWND param_1,char param_2)

{
  char cVar1;
  short sVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  HINSTANCE pHVar8;
  INT_PTR IVar9;
  undefined4 uVar10;
  float fVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  short *psVar15;
  int iVar16;
  undefined1 uVar17;
  undefined4 *puVar18;
  char *pcVar19;
  char *pcVar20;
  undefined4 *puVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  undefined8 uVar25;
  char *pcVar26;
  int iStack_920;
  undefined1 uStack_91a;
  char acStack_910 [256];
  float afStack_810 [2];
  char acStack_808 [256];
  char acStack_708 [4];
  char acStack_704 [2];
  char cStack_702;
  undefined4 uStack_608;
  char acStack_508 [4];
  char acStack_504 [2];
  char cStack_502;
  char acStack_108 [260];
  
  bVar4 = false;
  bVar5 = false;
  DAT_004f4a6c = (char)DAT_00506e20;
  DAT_005134d9 = 0;
  DAT_005134da = DAT_00506e1c._3_1_;
  pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
  IVar9 = DialogBoxParamA(pHVar8,s_RECIPEPREPRINTDIALOG_00508050,param_1,(DLGPROC)&LAB_0040148d,0);
  if (IVar9 == 0) {
    return;
  }
  if (DAT_0051b7f4 != '\0') {
    MessageBoxA(param_1,s_We_re_sorry__recipe_printing_is_n_00507f68,s_ProMash_004f4b24,0x40);
    return;
  }
  if (DAT_00506e1a != '\0') {
    DAT_005134d9 = 1;
    if (DAT_00506e19 == '\0') {
      if (DAT_00506e1c._3_1_ == '\0') {
        if (DAT_005817c0 != '\0') {
          uVar12 = 0xffffffff;
          pcVar26 = &DAT_005817c0;
          do {
            pcVar20 = pcVar26;
            if (uVar12 == 0) break;
            uVar12 = uVar12 - 1;
            pcVar20 = pcVar26 + 1;
            cVar1 = *pcVar26;
            pcVar26 = pcVar20;
          } while (cVar1 != '\0');
          uVar12 = ~uVar12;
          pcVar26 = pcVar20 + -uVar12;
          pcVar20 = acStack_508;
          for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
            *(undefined4 *)pcVar20 = *(undefined4 *)pcVar26;
            pcVar26 = pcVar26 + 4;
            pcVar20 = pcVar20 + 4;
          }
          for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
            *pcVar20 = *pcVar26;
            pcVar26 = pcVar26 + 1;
            pcVar20 = pcVar20 + 1;
          }
        }
        goto LAB_004bcb2b;
      }
LAB_004bca98:
      acStack_508[0] = s_CompL__00507f58[0];
      acStack_508[1] = s_CompL__00507f58[1];
      acStack_508[2] = s_CompL__00507f58[2];
      acStack_508[3] = s_CompL__00507f58[3];
      acStack_504[0] = s_CompL__00507f58[4];
      acStack_504[1] = s_CompL__00507f58[5];
      cStack_502 = s_CompL__00507f58[6];
    }
    else {
      if (DAT_00506e1c._3_1_ != '\0') goto LAB_004bca98;
      acStack_508[0] = (char)DAT_00507f60;
      acStack_508[1] = DAT_00507f60._1_1_;
      acStack_508[2] = DAT_00507f60._2_1_;
      acStack_508[3] = DAT_00507f60._3_1_;
      acStack_504[0] = (char)DAT_00507f64;
      acStack_504[1] = DAT_00507f64._1_1_;
    }
    if (DAT_005817c0 != '\0') {
      uVar12 = 0xffffffff;
      pcVar26 = &DAT_005817c0;
      do {
        pcVar20 = pcVar26;
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
        pcVar20 = pcVar26 + 1;
        cVar1 = *pcVar26;
        pcVar26 = pcVar20;
      } while (cVar1 != '\0');
      uVar12 = ~uVar12;
      iVar13 = -1;
      pcVar26 = acStack_508;
      do {
        pcVar19 = pcVar26;
        if (iVar13 == 0) break;
        iVar13 = iVar13 + -1;
        pcVar19 = pcVar26 + 1;
        cVar1 = *pcVar26;
        pcVar26 = pcVar19;
      } while (cVar1 != '\0');
      pcVar26 = pcVar20 + -uVar12;
      pcVar20 = pcVar19 + -1;
      for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
        *(undefined4 *)pcVar20 = *(undefined4 *)pcVar26;
        pcVar26 = pcVar26 + 4;
        pcVar20 = pcVar20 + 4;
      }
      for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
        *pcVar20 = *pcVar26;
        pcVar26 = pcVar26 + 1;
        pcVar20 = pcVar20 + 1;
      }
    }
    if (DAT_00506e19 == '\0') {
      if (DAT_00506e1c._3_1_ == '\0') goto LAB_004bcb2b;
    }
    else if (DAT_00506e1c._3_1_ == '\0') {
      DAT_005134db = 0;
      pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar9 = DialogBoxParamA(pHVar8,s_COMP_PREPRINTDIALOG_005005d0,param_1,(DLGPROC)&LAB_004010cd,0
                             );
      if (IVar9 == 0) {
        return;
      }
      goto LAB_004bcb2b;
    }
    DAT_005134db = 1;
    pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
    IVar9 = DialogBoxParamA(pHVar8,s_COMP_PREPRINTDIALOG2_005005b4,param_1,(DLGPROC)&LAB_004010cd,0)
    ;
    if (IVar9 == 0) {
      return;
    }
LAB_004bcb2b:
    uVar10 = thunk_FUN_0045a1e0(param_1,acStack_508);
    if ((char)uVar10 == '\0') {
      return;
    }
    if (DAT_00506e19 == '\0') {
      if (DAT_00506e1c._3_1_ == '\0') {
        thunk_FUN_004b4cd0(param_1,param_2,acStack_508);
        return;
      }
    }
    else if (DAT_00506e1c._3_1_ == '\0') {
      thunk_FUN_004b73e0(param_1,param_2,acStack_508);
      return;
    }
    thunk_FUN_004b95c0(param_1,param_2,acStack_508);
    return;
  }
  if (DAT_00506e19 != '\0') {
    if (DAT_00506e1c._3_1_ == '\0') {
      DAT_005134db = 0;
      pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar9 = DialogBoxParamA(pHVar8,s_COMP_PREPRINTDIALOG_005005d0,param_1,(DLGPROC)&LAB_004010cd,0
                             );
      if (IVar9 == 0) {
        return;
      }
      thunk_FUN_004b99a0(param_1,param_2);
      return;
    }
LAB_004bcc04:
    DAT_005134db = 1;
    pHVar8 = (HINSTANCE)GetWindowLongA(param_1,-6);
    IVar9 = DialogBoxParamA(pHVar8,s_COMP_PREPRINTDIALOG2_005005b4,param_1,(DLGPROC)&LAB_004010cd,0)
    ;
    if (IVar9 == 0) {
      return;
    }
    thunk_FUN_004bc010(param_1,param_2);
    return;
  }
  if (DAT_00506e1c._3_1_ != '\0') goto LAB_004bcc04;
  thunk_FUN_004a77a0(DAT_00506df8);
  uVar25 = thunk_FUN_004a7890(param_1);
  if ((int)uVar25 == 0) goto LAB_004bf128;
  thunk_FUN_004a7f70();
  thunk_FUN_004a7ff0(1);
  if (param_2 == '\0') {
    if (DAT_005817c0 == '\0') {
      pcVar26 = s_ProMash_Recipe_Printout_00507f3c;
LAB_004bccd2:
      thunk_FUN_004a8010(0,pcVar26);
    }
    else {
      FUN_004e1bce(acStack_910,&DAT_004f4b20);
      thunk_FUN_004a8010(0,acStack_910);
    }
  }
  else {
    if (DAT_005817c0 == '\0') {
      pcVar26 = s_ProMash_Brewing_Session___Recipe_00507f00;
      goto LAB_004bccd2;
    }
    FUN_004e1bce(acStack_910,&DAT_004f4b20);
    thunk_FUN_004a8010(0,acStack_910);
  }
  thunk_FUN_004a8010(1,(char *)0x0);
  thunk_FUN_004a8010(2,(char *)0x0);
  thunk_FUN_004a8010(3,(char *)0x0);
  thunk_FUN_004a8010(4,(char *)0x0);
  if (DAT_005817c0 != '\0') {
    thunk_FUN_004a83c0();
    thunk_FUN_004a7e20(1);
    thunk_FUN_004a8710();
  }
  thunk_FUN_004a83c0();
  if ((char)DAT_00506e20 != '\0') {
    thunk_FUN_004a7e20(2);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    if (DAT_005817a4 == '\0') {
      FUN_004e1bce(acStack_910,(byte *)s__02d_004fa084);
    }
    else {
      FUN_004e1bce(acStack_910,(byte *)s__02d__c_004fa08c);
    }
    FUN_004e1bce(acStack_808,(byte *)s__s___s_004fdef4);
    uVar12 = 0xffffffff;
    pcVar26 = acStack_808;
    do {
      pcVar20 = pcVar26;
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      pcVar20 = pcVar26 + 1;
      cVar1 = *pcVar26;
      pcVar26 = pcVar20;
    } while (cVar1 != '\0');
    uVar12 = ~uVar12;
    iVar13 = -1;
    pcVar26 = acStack_910;
    do {
      pcVar19 = pcVar26;
      if (iVar13 == 0) break;
      iVar13 = iVar13 + -1;
      pcVar19 = pcVar26 + 1;
      cVar1 = *pcVar26;
      pcVar26 = pcVar19;
    } while (cVar1 != '\0');
    pcVar26 = pcVar20 + -uVar12;
    pcVar20 = pcVar19 + -1;
    for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
      *(undefined4 *)pcVar20 = *(undefined4 *)pcVar26;
      pcVar26 = pcVar26 + 4;
      pcVar20 = pcVar20 + 4;
    }
    for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
      *pcVar20 = *pcVar26;
      pcVar26 = pcVar26 + 1;
      pcVar20 = pcVar20 + 1;
    }
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    FUN_004e1bce(acStack_910,(byte *)s_Min_OG___0_3f_Max_OG___0_3f_004fded0);
    thunk_FUN_004a8e20(3,0x5a,0xaa,0x104,0,0,0,0,0);
    FUN_004e1bce(acStack_910,(byte *)s_Min_IBU___0_0f_Max_IBU___0_0f_004fdeac);
    thunk_FUN_004a8e20(3,0x5a,0xaa,0x104,0,0,0,0,0);
    if (DAT_00517c9b == '\0') {
      pcVar26 = s_Min_Clr___0_0f_Max_Clr___0_0f_Co_004fde6c;
    }
    else {
      thunk_FUN_004827c0(DAT_00581433);
      thunk_FUN_004827c0(DAT_0058142f);
      pcVar26 = s_Min_Clr___0_0f_Max_Clr___0_0f_Co_004fde38;
    }
    FUN_004e1bce(acStack_910,(byte *)pcVar26);
    thunk_FUN_004a8e20(4,0x5a,0xaa,0x104,0x154,0,0,0,0);
    thunk_FUN_004a83c0();
  }
  thunk_FUN_004a7e20(2);
  thunk_FUN_004a8710();
  thunk_FUN_004a83c0();
  if (DAT_00517c96 == '\0') {
    if (DAT_00502350 == '\0') {
      pcVar26 = s_Batch_Size__L____0_2f_Wort_Size___004fdd80;
    }
    else {
      pcVar26 = s_Batch_Size__hL____0_2f_Wort_Size_004fdd48;
    }
  }
  else if (DAT_00502350 == '\0') {
    pcVar26 = s_Batch_Size__GAL____0_2f_Wort_Siz_004fddec;
  }
  else {
    pcVar26 = s_Batch_Size__bbl____0_2f_Wort_Siz_004fddb4;
  }
  FUN_004e1bce(acStack_910,(byte *)pcVar26);
  thunk_FUN_004a8e20(3,0xa0,0xfa,0x17c,0,0,0,0,0);
  if ((DAT_0051b820 == '\0') || (DAT_0051b820 == '\x01')) {
    if (DAT_00517c99 == '\0') {
      pcVar26 = s_Total_Grain__kg____0_2f_004fdccc;
    }
    else {
      pcVar26 = s_Total_Grain__LBS____0_2f_004fdce8;
    }
  }
  else if (DAT_00517c99 == '\0') {
    pcVar26 = s_Total_Extract__kg____0_2f_004fdd08;
  }
  else {
    pcVar26 = s_Total_Extract__LBS____0_2f_004fdd28;
  }
  FUN_004e1bce(acStack_910,(byte *)pcVar26);
  thunk_FUN_004a8e20(3,0xa0,0xfa,0x17c,0,0,0,0,0);
  thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
  FUN_004e1bce(acStack_910,(byte *)s_Anticipated_OG___0_3f_Plato___0__004fdca0);
  thunk_FUN_004a8e20(3,0xa0,0xfa,0x14a,0,0,0,0,0);
  if (DAT_00517c9b == '\0') {
    thunk_FUN_004b18d0(DAT_0051b804,afStack_810);
    pcVar26 = s_Anticipated_SRM___0_1f_004fdc84;
  }
  else {
    fVar22 = thunk_FUN_004b18d0(DAT_0051b804,afStack_810);
    thunk_FUN_004827c0((float)fVar22);
    pcVar26 = s_Anticipated_EBC___0_1f_004fdc68;
  }
  FUN_004e1bce(acStack_910,(byte *)pcVar26);
  thunk_FUN_004a8e20(3,0xa0,0xfa,0x17c,0,0,0,0,0);
  FUN_004e1bce(acStack_910,(byte *)s_Anticipated_IBU___0_1f_004fdc4c);
  thunk_FUN_004a8e20(3,0xa0,0xfa,0x17c,0,0,0,0,0);
  if (DAT_0051b820 != '\x02') {
    FUN_004e1bce(acStack_910,(byte *)s_System_Efficiency___0_0f__c_004fdc28);
    thunk_FUN_004a8e20(3,0xa0,0xfa,0x17c,0,0,0,0,0);
  }
  FUN_004e1bce(acStack_910,(byte *)s_Wort_Boil_Time___0d_Minutes_004fdc04);
  thunk_FUN_004a8e20(3,0xa0,0xfa,0x17c,0,0,0,0,0);
  thunk_FUN_004a83c0();
  fVar11 = DAT_00506dfc;
  if (DAT_00506e1c._2_1_ != '\0') {
    if (DAT_00517c90._1_1_ == '\0') {
      fVar22 = thunk_FUN_004af0e0(DAT_0051b804);
    }
    else {
      fVar22 = (float10)DAT_0051b818;
      fVar11 = DAT_00506e00;
    }
    fVar23 = (float10)fVar11;
    if (DAT_0051875c == '\0') {
      fVar24 = fVar23 * ((float10)1.0 /
                        ((float10)1.0 -
                        (float10)DAT_00506e08 * (float10)0.016666666666666666 *
                        (float10)DAT_00584528 * (float10)0.01));
    }
    else {
      fVar24 = fVar23 + (float10)DAT_00506e08 * (float10)0.016666666666666666 *
                        (float10)DAT_00584528;
    }
    thunk_FUN_004a8380(9);
    thunk_FUN_004a7e20(2);
    FUN_004e1bce(acStack_910,(byte *)s_Pre_Boil_Amounts_004fda74);
    thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_0051875c == '\0') {
      FUN_004e1bce(acStack_910,(byte *)s_Evaporation_Rate___0_2f__c_Per_H_004fda48);
    }
    else {
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          pcVar26 = s_Evaporation_Rate___0_2f_L_Per_Ho_004fd9b4;
        }
        else {
          pcVar26 = s_Evaporation_Rate___0_2f_hL_Per_H_004fd988;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar26 = s_Evaporation_Rate___0_2f_Gallons_P_004fda14;
      }
      else {
        pcVar26 = s_Evaporation_Rate___0_2f_Barrels_P_004fd9e0;
      }
      FUN_004e1bce(acStack_910,(byte *)pcVar26);
    }
    thunk_FUN_004a8e20(3,0xa0,0xfa,0x17c,0,0,0,0,0);
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar26 = s_Pre_Boil_Wort_Size___0_2f_L_00506ef4;
      }
      else {
        pcVar26 = s_Pre_Boil_Wort_Size___0_2f_hL_00507ebc;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar26 = s_Pre_Boil_Wort_Size___0_2f_Gal_00506f3c;
    }
    else {
      pcVar26 = s_Pre_Boil_Wort_Size___0_2f_bbl_00506f18;
    }
    FUN_004e1bce(acStack_910,(byte *)pcVar26);
    thunk_FUN_004a8e20(3,0xa0,0xfa,0x17c,0,0,0,0,0);
    thunk_FUN_00442b90((float)((fVar22 * fVar23) / (float10)(float)fVar24) * 0.001 + 1.0);
    FUN_004e1bce(acStack_910,(byte *)s_Pre_Boil_Gravity___0_3f_SG__0_2f_00506ea0);
    thunk_FUN_004a8e20(4,0xa0,0xfa,0x14a,0x186,0,0,0,0);
    thunk_FUN_004a83c0();
  }
  if ((char)DAT_00506e1c != '\0') {
    thunk_FUN_004a8380(9);
    thunk_FUN_004a7e20(2);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    if (((DAT_00517c94 == '\0') || (DAT_00517c94 == '\x01')) || (DAT_00517c94 == '\x02')) {
      thunk_FUN_004a8e20(1,0xdc,0,0,0,0,0,0,0);
    }
    if ((DAT_0051b821 == '\0') || (DAT_0051b821 == '\x01')) {
      thunk_FUN_004a8e20(1,0xdc,0,0,0,0,0,0,0);
    }
    else if (DAT_0051b821 == '\x02') {
      thunk_FUN_004a8e20(1,0xdc,0,0,0,0,0,0,0);
      FUN_004e1bce(acStack_910,(byte *)s_Tinseth_Concentration_Factor___0_004fd5bc);
      thunk_FUN_004a8e20(1,0xdc,0,0,0,0,0,0,0);
    }
    if (0 < DAT_0051b800) {
      psVar15 = (short *)(DAT_0057c44c + 0x275);
      iVar13 = DAT_0051b800;
      do {
        if ((*(byte *)(psVar15 + -0x112) >> 4 != 0) && (*(byte *)(psVar15 + -0x112) >> 4 < 3)) {
          bVar4 = true;
        }
        if (DAT_00506e08 < *psVar15) {
          bVar5 = true;
        }
        psVar15 = (short *)((int)psVar15 + 0x27b);
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    if (((DAT_00502664 != '\0') && (bVar4)) || ((DAT_00506df2 != 0 && (bVar5)))) {
      thunk_FUN_004a83c0();
    }
    if ((DAT_00502664 != '\0') && (bVar4)) {
      FUN_004e1bce(acStack_910,(byte *)s_Additional_Utilization_Used_For_P_004fd534);
      thunk_FUN_004a8e20(1,0x140,0,0,0,0,0,0,0);
      FUN_004e1bce(acStack_910,(byte *)s_Additional_Utilization_Used_For_P_004fd4f4);
      thunk_FUN_004a8e20(1,0x140,0,0,0,0,0,0,0);
    }
    if ((DAT_00506df2 != 0) && (bVar5)) {
      FUN_004e1bce(acStack_910,(byte *)s_Additional_Time_Used_For_First_W_004fd4b4);
      thunk_FUN_004a8e20(1,0x140,0,0,0,0,0,0,0);
    }
    thunk_FUN_004a83c0();
  }
  if (DAT_0051b804 != 0) {
    thunk_FUN_004a8380(DAT_0051b804 + 6);
    thunk_FUN_004a7e20(2);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    thunk_FUN_004a7e20(1);
    thunk_FUN_004a8e20(5,0x37,0x91,0x15e,0x1c2,0x212,0,0,0);
    thunk_FUN_004a8180();
    iStack_920 = 0;
    if (0 < DAT_0051b804) {
      iVar13 = 0;
      do {
        FUN_004e1bce(acStack_808,&DAT_004fd428);
        uVar12 = 0xffffffff;
        pcVar26 = (char *)(iVar13 + 0x6e + DAT_00581dcc);
        do {
          pcVar20 = pcVar26;
          if (uVar12 == 0) break;
          uVar12 = uVar12 - 1;
          pcVar20 = pcVar26 + 1;
          cVar1 = *pcVar26;
          pcVar26 = pcVar20;
        } while (cVar1 != '\0');
        uVar12 = ~uVar12;
        iVar16 = -1;
        pcVar26 = acStack_808;
        do {
          pcVar19 = pcVar26;
          if (iVar16 == 0) break;
          iVar16 = iVar16 + -1;
          pcVar19 = pcVar26 + 1;
          cVar1 = *pcVar26;
          pcVar26 = pcVar19;
        } while (cVar1 != '\0');
        pcVar26 = pcVar20 + -uVar12;
        pcVar20 = pcVar19 + -1;
        for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar20 = *(undefined4 *)pcVar26;
          pcVar26 = pcVar26 + 4;
          pcVar20 = pcVar20 + 4;
        }
        for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
          *pcVar20 = *pcVar26;
          pcVar26 = pcVar26 + 1;
          pcVar20 = pcVar20 + 1;
        }
        if (DAT_00517c95 == '\0') {
          if (DAT_00517c99 == '\0') {
            thunk_FUN_004827c0(*(float *)(iVar13 + 0xab + DAT_00581dcc));
            thunk_FUN_004828a0(*(float *)(iVar13 + 0xa7 + DAT_00581dcc));
            pcVar26 = s__0_1f_c__6_2f_kg__s__5_3f__4_0f_004fd3d4;
          }
          else {
            thunk_FUN_004827c0(*(float *)(iVar13 + 0xab + DAT_00581dcc));
            thunk_FUN_004828a0(*(float *)(iVar13 + 0xa7 + DAT_00581dcc));
            pcVar26 = s__0_1f_c__6_2f_lbs___s__5_3f__4_0_004fd3fc;
          }
        }
        else if (DAT_00517c99 == '\0') {
          thunk_FUN_004827c0(*(float *)(iVar13 + 0xab + DAT_00581dcc));
          thunk_FUN_004828a0(*(float *)(iVar13 + 0xa7 + DAT_00581dcc));
          pcVar26 = s__0_1f_c__6_2f_kg__s__5_2f__4_0f_004fd380;
        }
        else {
          thunk_FUN_004827c0(*(float *)(iVar13 + 0xab + DAT_00581dcc));
          thunk_FUN_004828a0(*(float *)(iVar13 + 0xa7 + DAT_00581dcc));
          pcVar26 = s__0_1f_c__6_2f_lbs___s__5_2f__4_0_004fd3a8;
        }
        FUN_004e1bce(acStack_910,(byte *)pcVar26);
        thunk_FUN_004a8e20(5,0x37,0x91,0x15e,0x1c2,0x217,0,0,0);
        iStack_920 = iStack_920 + 1;
        iVar13 = iVar13 + 0x211;
      } while (iStack_920 < DAT_0051b804);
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
        uStack_608 = CONCAT22(uStack_608._2_2_,DAT_00500168);
      }
      else {
        uStack_608._0_3_ = CONCAT12(DAT_0050018a,DAT_00500188);
      }
    }
    else if (DAT_00502350 == '\0') {
      uStack_608._0_3_ = CONCAT12(DAT_00507eb6,DAT_00507eb4);
    }
    else {
      uStack_608 = DAT_00507eb8;
    }
    iVar13 = 0;
    if (0 < DAT_0051b800) {
      iVar16 = 0;
      do {
        FUN_004e1bce(acStack_808,&DAT_004f4b20);
        bVar3 = *(byte *)(iVar16 + 0x51 + DAT_0057c44c) >> 4;
        if (bVar3 == 0) {
          acStack_708[0] = s_Whole_004fd2e4[0];
          acStack_708[1] = s_Whole_004fd2e4[1];
          acStack_708[2] = s_Whole_004fd2e4[2];
          acStack_708[3] = s_Whole_004fd2e4[3];
          acStack_704[0] = s_Whole_004fd2e4[4];
          acStack_704[1] = s_Whole_004fd2e4[5];
        }
        else if (bVar3 == 1) {
          acStack_708[0] = (char)DAT_004fd2ec;
          acStack_708[1] = DAT_004fd2ec._1_1_;
          acStack_708[2] = DAT_004fd2ec._2_1_;
          acStack_708[3] = DAT_004fd2ec._3_1_;
          acStack_704[0] = DAT_004fd2f0;
        }
        else if (bVar3 == 2) {
          acStack_708[0] = s_Pellet_004f9134[0];
          acStack_708[1] = s_Pellet_004f9134[1];
          acStack_708[2] = s_Pellet_004f9134[2];
          acStack_708[3] = s_Pellet_004f9134[3];
          acStack_704[0] = s_Pellet_004f9134[4];
          acStack_704[1] = s_Pellet_004f9134[5];
          cStack_702 = s_Pellet_004f9134[6];
        }
        if (DAT_00506df0 == '\0') {
          sVar2 = *(short *)(iVar16 + 0x275 + DAT_0057c44c);
          if (DAT_00517c9d == '\0') {
            if (-1 < sVar2) {
              fVar11 = *(float *)(iVar16 + 0x271 + DAT_0057c44c);
              if (DAT_00506e08 < sVar2) {
                thunk_FUN_00482e90(fVar11);
                pcVar26 = s__7_2f__s___s__s__6_2f__4_1f_Firs_00507d2c;
                goto LAB_004bdfb3;
              }
              thunk_FUN_00482e90(fVar11);
              FUN_004e1bce(acStack_910,(byte *)s__7_2f__s___s__s__6_2f__4_1f__d_m_00507d00);
              goto LAB_004bdfbb;
            }
            fVar11 = *(float *)(iVar16 + 0x271 + DAT_0057c44c);
LAB_004bdf9f:
            thunk_FUN_00482e90(fVar11);
            pcVar26 = s__7_2f__s___s__s__6_2f__4_1f_Dry_H_00507ccc;
          }
          else {
            if (sVar2 < 0) {
              fVar11 = *(float *)(iVar16 + 0x271 + DAT_0057c44c);
              goto LAB_004bdf9f;
            }
            if (sVar2 <= DAT_00506e08) {
              thunk_FUN_00482e90(*(float *)(iVar16 + 0x271 + DAT_0057c44c));
              FUN_004e1bce(acStack_910,(byte *)s__7_2f__s___s__s__6_2f__4_1f__d_m_00507d00);
              goto LAB_004bdfbb;
            }
            thunk_FUN_00482e90(*(float *)(iVar16 + 0x271 + DAT_0057c44c));
            pcVar26 = s__7_2f__s___s__s__6_2f__4_1f_Firs_00507d2c;
          }
LAB_004bdfb3:
          FUN_004e1bce(acStack_910,(byte *)pcVar26);
        }
        else {
          sVar2 = *(short *)(iVar16 + 0x275 + DAT_0057c44c);
          if (sVar2 < 0) {
            fVar11 = *(float *)(iVar16 + 0x271 + DAT_0057c44c);
            goto LAB_004bdf9f;
          }
          if (DAT_00506e08 < sVar2) {
            thunk_FUN_00482e90(*(float *)(iVar16 + 0x271 + DAT_0057c44c));
            pcVar26 = s__7_2f__s___s__s__6_2f__4_1f_Firs_00507d2c;
            goto LAB_004bdfb3;
          }
          thunk_FUN_00482e90(*(float *)(iVar16 + 0x271 + DAT_0057c44c));
          FUN_004e1bce(acStack_910,(byte *)s__7_2f__s___s__s__6_2f__4_1f__d_m_00507d00);
        }
LAB_004bdfbb:
        thunk_FUN_004a8e20(5,100,0x15e,0x19f,0x1db,0x214,0,0,0);
        iVar13 = iVar13 + 1;
        iVar16 = iVar16 + 0x27b;
      } while (iVar13 < DAT_0051b800);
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
    iStack_920 = 0;
    if (0 < DAT_0051b808) {
      iVar13 = 0;
      do {
        switch(*(undefined1 *)(DAT_0057c568 + 0x3e + iVar13)) {
        case 0:
          pcVar26 = s__6_2f_Oz_00507ea8;
          break;
        case 1:
          pcVar26 = s__6_2f_gm_00507e9c;
          break;
        case 2:
          pcVar26 = s__6_2f_Lbs_00507e8c;
          break;
        case 3:
          pcVar26 = s__6_2f_Tsp_004fd1f4;
          break;
        case 4:
          pcVar26 = s__6_2f_Tbsp_004fd1e4;
          break;
        case 5:
          pcVar26 = s__6_2f_Cup_s__004fd1d4;
          break;
        case 6:
          pcVar26 = s__6_2f_Unit_s__004fd1c0;
          break;
        default:
          goto switchD_004be08e_default;
        }
        FUN_004e1bce(acStack_910,(byte *)pcVar26);
switchD_004be08e_default:
        FUN_004e1bce(acStack_808,&DAT_004fd428);
        uVar12 = 0xffffffff;
        pcVar26 = acStack_808;
        do {
          pcVar20 = pcVar26;
          if (uVar12 == 0) break;
          uVar12 = uVar12 - 1;
          pcVar20 = pcVar26 + 1;
          cVar1 = *pcVar26;
          pcVar26 = pcVar20;
        } while (cVar1 != '\0');
        uVar12 = ~uVar12;
        iVar16 = -1;
        pcVar26 = acStack_910;
        do {
          pcVar19 = pcVar26;
          if (iVar16 == 0) break;
          iVar16 = iVar16 + -1;
          pcVar19 = pcVar26 + 1;
          cVar1 = *pcVar26;
          pcVar26 = pcVar19;
        } while (cVar1 != '\0');
        pcVar26 = pcVar20 + -uVar12;
        pcVar20 = pcVar19 + -1;
        for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar20 = *(undefined4 *)pcVar26;
          pcVar26 = pcVar26 + 4;
          pcVar20 = pcVar20 + 4;
        }
        for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
          *pcVar20 = *pcVar26;
          pcVar26 = pcVar26 + 1;
          pcVar20 = pcVar20 + 1;
        }
        switch(*(undefined1 *)(DAT_0057c568 + 0x37 + iVar13)) {
        case 0:
          pcVar26 = s_Spice_004fd1b8;
          break;
        case 1:
          pcVar26 = s_Fruit_004fd1b0;
          break;
        case 2:
          pcVar26 = s_Coffee_004fd1a4;
          break;
        case 3:
          pcVar26 = s_Other_004fd19c;
          break;
        case 4:
          pcVar26 = s_Fining_004fd190;
          break;
        case 5:
          pcVar26 = &DAT_004fd188;
          break;
        default:
          goto switchD_004be1a0_default;
        }
        uVar12 = 0xffffffff;
        do {
          pcVar20 = pcVar26;
          if (uVar12 == 0) break;
          uVar12 = uVar12 - 1;
          pcVar20 = pcVar26 + 1;
          cVar1 = *pcVar26;
          pcVar26 = pcVar20;
        } while (cVar1 != '\0');
        uVar12 = ~uVar12;
        iVar16 = -1;
        pcVar26 = acStack_910;
        do {
          pcVar19 = pcVar26;
          if (iVar16 == 0) break;
          iVar16 = iVar16 + -1;
          pcVar19 = pcVar26 + 1;
          cVar1 = *pcVar26;
          pcVar26 = pcVar19;
        } while (cVar1 != '\0');
        pcVar26 = pcVar20 + -uVar12;
        pcVar20 = pcVar19 + -1;
        for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar20 = *(undefined4 *)pcVar26;
          pcVar26 = pcVar26 + 4;
          pcVar20 = pcVar20 + 4;
        }
        for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
          *pcVar20 = *pcVar26;
          pcVar26 = pcVar26 + 1;
          pcVar20 = pcVar20 + 1;
        }
switchD_004be1a0_default:
        cVar1 = *(char *)(DAT_0057c568 + 0x3c + iVar13);
        if (cVar1 == '\0') {
          cVar1 = *(char *)(DAT_0057c568 + 0x3d + iVar13);
          if (cVar1 == '\0') {
            pcVar26 = s__3d_Days_boil__004fd100;
          }
          else {
            if (cVar1 != '\x01') goto LAB_004be2ca;
            pcVar26 = s__3d_Min__boil__004fd114;
          }
LAB_004be2c2:
          FUN_004e1bce(acStack_808,(byte *)pcVar26);
        }
        else {
          if (cVar1 == '\x01') {
            cVar1 = *(char *)(DAT_0057c568 + 0x3d + iVar13);
            if (cVar1 == '\0') {
              pcVar26 = s__3d_Days_fermenter__004fd128;
            }
            else {
              if (cVar1 != '\x01') goto LAB_004be2ca;
              pcVar26 = s__3d_Min__fermenter__004fd144;
            }
            goto LAB_004be2c2;
          }
          if (cVar1 == '\x02') {
            cVar1 = *(char *)(DAT_0057c568 + 0x3d + iVar13);
            if (cVar1 == '\0') {
              pcVar26 = s__3d_Days_mash__004fd160;
            }
            else {
              if (cVar1 != '\x01') goto LAB_004be2ca;
              pcVar26 = s__3d_Min__mash__004fd174;
            }
            goto LAB_004be2c2;
          }
        }
LAB_004be2ca:
        uVar12 = 0xffffffff;
        pcVar26 = acStack_808;
        do {
          pcVar20 = pcVar26;
          if (uVar12 == 0) break;
          uVar12 = uVar12 - 1;
          pcVar20 = pcVar26 + 1;
          cVar1 = *pcVar26;
          pcVar26 = pcVar20;
        } while (cVar1 != '\0');
        uVar12 = ~uVar12;
        iVar16 = -1;
        pcVar26 = acStack_910;
        do {
          pcVar19 = pcVar26;
          if (iVar16 == 0) break;
          iVar16 = iVar16 + -1;
          pcVar19 = pcVar26 + 1;
          cVar1 = *pcVar26;
          pcVar26 = pcVar19;
        } while (cVar1 != '\0');
        pcVar26 = pcVar20 + -uVar12;
        pcVar20 = pcVar19 + -1;
        for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar20 = *(undefined4 *)pcVar26;
          pcVar26 = pcVar26 + 4;
          pcVar20 = pcVar20 + 4;
        }
        for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
          *pcVar20 = *pcVar26;
          pcVar26 = pcVar26 + 1;
          pcVar20 = pcVar20 + 1;
        }
        thunk_FUN_004a8e20(3,100,300,400,0,0,0,0,0);
        iStack_920 = iStack_920 + 1;
        iVar13 = iVar13 + 0x24d;
      } while (iStack_920 < DAT_0051b808);
    }
    thunk_FUN_004a83c0();
  }
  thunk_FUN_004a8380(4);
  thunk_FUN_004a7e20(2);
  thunk_FUN_004a8710();
  thunk_FUN_004a83c0();
  FUN_004e1bce(acStack_910,(byte *)s__s__s__s_004fd0ec);
  thunk_FUN_004a8710();
  thunk_FUN_004a83c0();
  if (DAT_00506e1c._1_1_ != '\0') {
    thunk_FUN_004a8380(0x11);
    thunk_FUN_004a7e20(2);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    FUN_004e1bce(acStack_910,(byte *)s_Profile___s_004fd0c0);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    FUN_004e1bce(acStack_910,(byte *)s_Profile_known_for___s_004fd0a4);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(acStack_910,(byte *)s_Calcium__Ca____7_1f_ppm_004fd088);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    FUN_004e1bce(acStack_910,(byte *)s_Magnesium__Mg____7_1f_ppm_004fd068);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    FUN_004e1bce(acStack_910,(byte *)s_Sodium__Na____7_1f_ppm_004fd04c);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    FUN_004e1bce(acStack_910,(byte *)s_Sulfate__SO4____7_1f_ppm_004fd02c);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    FUN_004e1bce(acStack_910,(byte *)s_Chloride__Cl____7_1f_ppm_004fd00c);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    FUN_004e1bce(acStack_910,(byte *)s_biCarbonate__HCO3____7_1f_ppm_004fcfe8);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(acStack_910,(byte *)s_pH___7_2f_004fcfdc);
    thunk_FUN_004a8e20(1,0x3c,0,0,0,0,0,0,0);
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
        FUN_004e1bce(acStack_910,(byte *)s_Mash_Name___s_004fcaa0);
        thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
        if (DAT_00517c96 == '\0') {
          pcVar26 = s_Total_Grain_kg___0_2f_004fca68;
        }
        else {
          pcVar26 = s_Total_Grain_LBS___0_2f_004fca84;
        }
        FUN_004e1bce(acStack_910,(byte *)pcVar26);
        thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
        if (DAT_00517c97 == '\0') {
          thunk_FUN_00482e40();
          pcVar26 = s_Grain_Temp___0_2f_C_00507c64;
        }
        else {
          pcVar26 = s_Grain_Temp___0_2f_F_00507c7c;
        }
        FUN_004e1bce(acStack_910,(byte *)pcVar26);
        thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
        FUN_004e1bce(acStack_910,(byte *)s_Total_Water_QTS___0_2f___Before_A_004fca28);
        thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
        if (DAT_00517c96 == '\0') {
          if (DAT_00502350 == '\0') {
            pcVar26 = s_Total_Water_L___0_2f_00507c10;
          }
          else {
            pcVar26 = s_Total_Water_hL___0_2f_00507bf4;
          }
        }
        else if (DAT_00502350 == '\0') {
          pcVar26 = s_Total_Water_GAL___0_2f_00507c48;
        }
        else {
          pcVar26 = s_Total_Water_bbl___0_2f_00507c2c;
        }
        FUN_004e1bce(acStack_910,(byte *)pcVar26);
        thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
        FUN_004e1bce(acStack_910,(byte *)s_Tun_Thermal_Mass___0_2f_004fce50);
        thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
        thunk_FUN_004a83c0();
        FUN_004e1bce(acStack_910,(byte *)s_Step_Rest_Start_Stop_Direct__Inf_004fc8a0);
        thunk_FUN_004a7e20(1);
        thunk_FUN_004a8e20(8,0xaf,0xe1,0x113,0x145,0x177,0x1b3,0x1ea,0x226);
        FUN_004e1bce(acStack_910,(byte *)s_Step_Name_Time_Time_Temp_Temp_In_004fc85c);
        thunk_FUN_004a7e20(1);
        thunk_FUN_004a8e20(8,0xaf,0xe1,0x113,0x145,0x177,0x1b3,0x1ea,0x226);
        thunk_FUN_004a8180();
        iStack_920 = 0;
        if (0 < DAT_0051bfec) {
          puVar18 = &DAT_0056fa44;
          do {
            FUN_004e1bce(acStack_910,&DAT_004fd428);
            thunk_FUN_00482e40();
            __ftol();
            thunk_FUN_00482e40();
            __ftol();
            FUN_004e1bce(acStack_808,(byte *)s__3d__3d__3d__3d_004fc848);
            uVar12 = 0xffffffff;
            pcVar26 = acStack_808;
            do {
              pcVar20 = pcVar26;
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              pcVar20 = pcVar26 + 1;
              cVar1 = *pcVar26;
              pcVar26 = pcVar20;
            } while (cVar1 != '\0');
            uVar12 = ~uVar12;
            iVar13 = -1;
            pcVar26 = acStack_910;
            do {
              pcVar19 = pcVar26;
              if (iVar13 == 0) break;
              iVar13 = iVar13 + -1;
              pcVar19 = pcVar26 + 1;
              cVar1 = *pcVar26;
              pcVar26 = pcVar19;
            } while (cVar1 != '\0');
            pcVar26 = pcVar20 + -uVar12;
            pcVar20 = pcVar19 + -1;
            for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
              *(undefined4 *)pcVar20 = *(undefined4 *)pcVar26;
              pcVar26 = pcVar26 + 4;
              pcVar20 = pcVar20 + 4;
            }
            cVar1 = *(char *)((int)puVar18 + -5);
            for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
              *pcVar20 = *pcVar26;
              pcVar26 = pcVar26 + 1;
              pcVar20 = pcVar20 + 1;
            }
            if (cVar1 == '\0') {
              thunk_FUN_00482e40();
              __ftol();
              FUN_004e1bce(acStack_108,(byte *)s_Infuse__3d_004fc838);
              FUN_004e1bce(acStack_808,(byte *)s__5_2f__4_2f_004fc828);
              uVar12 = 0xffffffff;
              pcVar26 = acStack_108;
              do {
                pcVar20 = pcVar26;
                if (uVar12 == 0) break;
                uVar12 = uVar12 - 1;
                pcVar20 = pcVar26 + 1;
                cVar1 = *pcVar26;
                pcVar26 = pcVar20;
              } while (cVar1 != '\0');
              uVar12 = ~uVar12;
              iVar13 = -1;
              pcVar26 = acStack_910;
              do {
                pcVar19 = pcVar26;
                if (iVar13 == 0) break;
                iVar13 = iVar13 + -1;
                pcVar19 = pcVar26 + 1;
                cVar1 = *pcVar26;
                pcVar26 = pcVar19;
              } while (cVar1 != '\0');
              pcVar26 = pcVar20 + -uVar12;
              pcVar20 = pcVar19 + -1;
              for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
                *(undefined4 *)pcVar20 = *(undefined4 *)pcVar26;
                pcVar26 = pcVar26 + 4;
                pcVar20 = pcVar20 + 4;
              }
              for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
                *pcVar20 = *pcVar26;
                pcVar26 = pcVar26 + 1;
                pcVar20 = pcVar20 + 1;
              }
              pcVar26 = acStack_808;
            }
            else {
              pcVar26 = s_Direct________________004fc80c;
            }
            uVar12 = 0xffffffff;
            do {
              pcVar20 = pcVar26;
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              pcVar20 = pcVar26 + 1;
              cVar1 = *pcVar26;
              pcVar26 = pcVar20;
            } while (cVar1 != '\0');
            uVar12 = ~uVar12;
            iVar13 = -1;
            pcVar26 = acStack_910;
            do {
              pcVar19 = pcVar26;
              if (iVar13 == 0) break;
              iVar13 = iVar13 + -1;
              pcVar19 = pcVar26 + 1;
              cVar1 = *pcVar26;
              pcVar26 = pcVar19;
            } while (cVar1 != '\0');
            pcVar26 = pcVar20 + -uVar12;
            pcVar20 = pcVar19 + -1;
            for (uVar14 = uVar12 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
              *(undefined4 *)pcVar20 = *(undefined4 *)pcVar26;
              pcVar26 = pcVar26 + 4;
              pcVar20 = pcVar20 + 4;
            }
            for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
              *pcVar20 = *pcVar26;
              pcVar26 = pcVar26 + 1;
              pcVar20 = pcVar20 + 1;
            }
            thunk_FUN_004a8e20(8,0xaf,0xe1,0x113,0x145,0x177,0x1b3,0x1e5,0x230);
            iStack_920 = iStack_920 + 1;
            puVar18 = puVar18 + 0x49;
          } while (iStack_920 < DAT_0051bfec);
        }
        thunk_FUN_004a83c0();
        thunk_FUN_004ca080();
        FUN_004e1bce(acStack_910,(byte *)s_Total_Water_QTS___6_2f___After_A_00507bb4);
        thunk_FUN_004a8710();
        if (DAT_00517c96 == '\0') {
          if (DAT_00502350 == '\0') {
            thunk_FUN_004ca080();
            pcVar26 = s_Total_Water_L___6_2f___After_Add_00507af8;
          }
          else {
            thunk_FUN_004ca080();
            pcVar26 = s_Total_Water_hL___6_2f___After_Ad_00507ab8;
          }
        }
        else if (DAT_00502350 == '\0') {
          thunk_FUN_004ca080();
          pcVar26 = s_Total_Water_GAL___6_2f___After_A_00507b74;
        }
        else {
          thunk_FUN_004ca080();
          pcVar26 = s_Total_Water_bbl___6_2f___After_A_00507b34;
        }
        FUN_004e1bce(acStack_910,(byte *)pcVar26);
        thunk_FUN_004a8710();
        thunk_FUN_004a83c0();
        thunk_FUN_004a8710();
        thunk_FUN_004a8710();
      }
      goto LAB_004bef65;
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
      goto switchD_004be656_default;
    }
    thunk_FUN_004a8710();
switchD_004be656_default:
    thunk_FUN_004a83c0();
    if (DAT_00517c96 == '\0') {
      pcVar26 = s_L_Water_Per_kg_Grain___2_2f_Tota_00507c94;
    }
    else {
      pcVar26 = s_Qts_Water_Per_LBS_Grain___2_2f_T_004f8b0c;
    }
    FUN_004e1bce(acStack_910,(byte *)pcVar26);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    if ((char)DAT_00581de0 != '\x02') {
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(acStack_910,(byte *)s_Acid_Rest_Temp___d_Time___d_004fe3f8);
      thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(acStack_910,(byte *)s_Protein_Rest_Temp___d_Time___d_004fe3d0);
      thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(acStack_910,(byte *)s_Intermediate_Rest_Temp___d_Time__004fe3a4);
      thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
    }
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(acStack_910,(byte *)s_Saccharification_Rest_Temp___d_T_004fe374);
    thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(acStack_910,(byte *)s_Mash_out_Rest_Temp___d_Time___d_004fe34c);
    thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(acStack_910,(byte *)s_Sparge_Temp___d_Time___d_004fe32c);
    thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
  }
LAB_004bef65:
  thunk_FUN_004a83c0();
  if (DAT_00506e1b != '\0') {
    uVar12 = 0xffffffff;
    pcVar26 = &DAT_0057e940;
    do {
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      cVar1 = *pcVar26;
      pcVar26 = pcVar26 + 1;
    } while (cVar1 != '\0');
    if (1 < ~uVar12 - 1) {
      thunk_FUN_004a8d70(&DAT_0057e940);
      thunk_FUN_004a7e20(2);
      thunk_FUN_004a8710();
      thunk_FUN_004a83c0();
      thunk_FUN_004a7e20(4);
      thunk_FUN_004a8a80(0xe940);
      thunk_FUN_004a83c0();
    }
    uVar12 = 0xffffffff;
    pcVar26 = &DAT_00580140;
    do {
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      cVar1 = *pcVar26;
      pcVar26 = pcVar26 + 1;
    } while (cVar1 != '\0');
    if (1 < ~uVar12 - 1) {
      thunk_FUN_004a8d70(&DAT_00580140);
      thunk_FUN_004a7e20(2);
      thunk_FUN_004a8710();
      thunk_FUN_004a83c0();
      thunk_FUN_004a7e20(4);
      thunk_FUN_004a8a80(0x140);
      thunk_FUN_004a83c0();
    }
  }
  uVar6 = (undefined1)DAT_00506e28;
  uVar17 = DAT_005062a4;
  if ((DAT_00506e16 != '\0') && ((DAT_0051b820 == '\0' || (DAT_0051b820 == '\x01')))) {
    if (DAT_00513f84 == '\0') {
      puVar18 = &DAT_00581de0;
      puVar21 = &DAT_00581900;
      for (iVar13 = 0xf; uVar7 = DAT_00506e28._1_1_, uVar17 = DAT_005062a4, iVar13 != 0;
          iVar13 = iVar13 + -1) {
        *puVar21 = *puVar18;
        puVar18 = puVar18 + 1;
        puVar21 = puVar21 + 1;
      }
      uStack_91a = DAT_005062a5;
      *(undefined2 *)puVar21 = *(undefined2 *)puVar18;
      DAT_005062a4 = uVar6;
      DAT_005062a5 = uVar7;
      thunk_FUN_0049a2a0();
      if (param_2 == '\0') {
        thunk_FUN_004a9390(param_1,'\0',0,s_ProMash_Recipe_Formulation_Print_00507e40);
      }
      else {
        thunk_FUN_004a9390(param_1,'\0',0,s_ProMash_Brewing_Session___Recipe_00507f00);
      }
    }
    else {
      uStack_91a = DAT_005062a5;
      DAT_005062a4 = (undefined1)DAT_00506e28;
      DAT_005062a5 = DAT_00506e28._1_1_;
      thunk_FUN_004c7bb0();
      thunk_FUN_004aa160(param_1,'\0',0,s_ProMash_Recipe_Formulation_00507e20,DAT_0051bfec + 4);
    }
    DAT_005062a5 = uStack_91a;
    DAT_005062a4 = uVar17;
  }
  thunk_FUN_004a80f0();
  thunk_FUN_004a80c0();
  thunk_FUN_004a7ef0();
LAB_004bf128:
  thunk_FUN_004a77a0(DAT_00502368);
  return;
}

