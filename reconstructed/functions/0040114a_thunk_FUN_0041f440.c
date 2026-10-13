/* Address: 0040114a; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_0041f440(undefined4 param_1)

{
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  undefined8 uVar10;
  char *pcVar11;
  float fStack_23c;
  float fStack_228;
  float fStack_224;
  double dStack_220;
  float fStack_218;
  float fStack_214;
  undefined1 auStack_210 [256];
  float fStack_110;
  float fStack_10c;
  char acStack_108 [260];
  
  uVar10 = thunk_FUN_004a7890(param_1);
  if ((int)uVar10 != 0) {
    thunk_FUN_004a7f70();
    thunk_FUN_004a8010(0,s_ProMash_Brewing_Session___Mash_E_004fe830);
    thunk_FUN_004a8010(1,(char *)0x0);
    thunk_FUN_004a8010(2,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_210,(byte *)s_Recipe___s_004fdf88);
    thunk_FUN_004a8e20(1,0xd2,0,0,0,0,0,0,0);
    _DAT_0051328e = DAT_00597e20;
    _DAT_0051328a = DAT_00592680;
    _DAT_00513288 = DAT_00592c98;
    thunk_FUN_00429170((SYSTEMTIME *)&DAT_00513288,acStack_108);
    FUN_004e1bce(auStack_210,(byte *)s_Brewing_Date___s_004fdf74);
    thunk_FUN_004a8e20(1,0xd2,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    fVar3 = DAT_00506dfc;
    if ((DAT_00592c9c == 0.0) && (DAT_00592c9c = DAT_00506e00, DAT_00506e00 == 0.0)) {
      DAT_00592c9c = 1.0;
    }
    if (DAT_0059aa54 == 0.0) {
      if (1.0 < DAT_004f4a34) {
        DAT_0059aa54 = DAT_004f4a34;
      }
      else {
        DAT_0059aa54 = DAT_0051b818;
      }
    }
    if (DAT_00592c90 == '\0') {
      fStack_23c = DAT_00592c9c;
    }
    else {
      fVar4 = DAT_0059aa98 + DAT_0059aa94 + DAT_0059aa90 + DAT_0059aa8c;
      fStack_23c = DAT_00592c9c + (fVar4 - _DAT_00502378 * fVar4);
    }
    if (DAT_00517c90._1_1_ == '\0') {
      fVar5 = thunk_FUN_004af0e0(DAT_0051b804);
    }
    else {
      fVar5 = (float10)DAT_0051b818;
      fVar3 = DAT_00506e00;
    }
    fVar6 = (float10)fVar3;
    if (DAT_0051875c == '\0') {
      fVar9 = fVar6 * ((float10)1.0 /
                      ((float10)1.0 -
                      (float10)DAT_00506e08 * (float10)0.016666666666666666 *
                      (float10)DAT_0059aa88 * (float10)0.01));
    }
    else {
      fVar9 = fVar6 + (float10)DAT_00506e08 * (float10)0.016666666666666666 * (float10)DAT_0059aa88;
    }
    dStack_220 = (double)CONCAT44(dStack_220._4_4_,(float)(fVar5 * fVar6) / (float)fVar9);
    FUN_004e1bce(auStack_210,(byte *)s_Recipe_Efficiency_Setting___0_0f_004fb2b4);
    thunk_FUN_004a8e20(3,0xd2,0x136,0x19a,0,0,0,0,0);
    thunk_FUN_004a83c0();
    DAT_00518794 = DAT_0059aa7c + DAT_0059aa70 + DAT_0059aa60;
    DAT_0059aa68 = DAT_0059aa60 - DAT_0059aa64;
    fVar7 = thunk_FUN_00466c90(0x59aa60);
    _DAT_0059aa78 = (float)fVar7;
    fVar8 = (float10)DAT_0059aa70;
    fVar9 = (float10)DAT_0059aa68;
    fVar1 = (float10)DAT_0059aa7c;
    fVar2 = (float10)DAT_0059aa80;
    FUN_004e1bce(auStack_210,(byte *)s_With_sparge_water__mash_water__a_004fd7e4);
    thunk_FUN_004a8e20(2,0xa0,0xfa,0,0,0,0,0,0);
    FUN_004e1bce(auStack_210,(byte *)s_water_and_evaporation_rate_recor_004fd790);
    thunk_FUN_004a8e20(2,0xa0,0xfa,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar11 = s_Target_Volume__L____0_2f_004fb254;
      }
      else {
        pcVar11 = s_Target_Volume__hL____0_2f_004fb234;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar11 = s_Target_Volume__GAL____0_2f_004fb294;
    }
    else {
      pcVar11 = s_Target_Volume__bbl____0_2f_004fb274;
    }
    FUN_004e1bce(auStack_210,(byte *)pcVar11);
    thunk_FUN_004a8e20(1,0xd2,0,0,0,0,0,0,0);
    thunk_FUN_00442b90(((float)(fVar5 * fVar6) / (float)(((fVar8 - fVar7) + fVar9 + fVar1) - fVar2))
                       * 0.001 + 1.0);
    FUN_004e1bce(auStack_210,(byte *)s_Estimated_OG___0_3f_Plato___0_2f_004fb20c);
    thunk_FUN_004a8e20(3,0xd2,0x136,0x19a,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_210,(byte *)s_Raw_Pre_Boil_Targets___only_targ_004fd934);
    thunk_FUN_004a8e20(2,0xa0,0xfa,0,0,0,0,0,0);
    FUN_004e1bce(auStack_210,(byte *)s_rate_taken_into_account__004fd914);
    thunk_FUN_004a8e20(2,0xa0,0xfa,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar11 = s_Target_Volume__L____0_2f_004fb254;
      }
      else {
        pcVar11 = s_Target_Volume__hL____0_2f_004fb234;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar11 = s_Target_Volume__GAL____0_2f_004fb294;
    }
    else {
      pcVar11 = s_Target_Volume__bbl____0_2f_004fb274;
    }
    FUN_004e1bce(auStack_210,(byte *)pcVar11);
    thunk_FUN_004a8e20(1,0xd2,0,0,0,0,0,0,0);
    fVar3 = dStack_220._0_4_ * 0.001 + 1.0;
    dStack_220 = (double)fVar3;
    thunk_FUN_00442b90(fVar3);
    FUN_004e1bce(auStack_210,(byte *)s_Estimated_OG___0_3f_Plato___0_2f_004fb20c);
    thunk_FUN_004a8e20(3,0xd2,0x136,0x19a,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_210,(byte *)s_Post_Boil_Targets__004fb1f4);
    thunk_FUN_004a8e20(3,0xd2,0x136,0x19a,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar11 = s_Target_Volume__L____0_2f_004fb254;
      }
      else {
        pcVar11 = s_Target_Volume__hL____0_2f_004fb234;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar11 = s_Target_Volume__GAL____0_2f_004fb294;
    }
    else {
      pcVar11 = s_Target_Volume__bbl____0_2f_004fb274;
    }
    FUN_004e1bce(auStack_210,(byte *)pcVar11);
    thunk_FUN_004a8e20(1,0xd2,0,0,0,0,0,0,0);
    thunk_FUN_00442b90(DAT_0051b818 * 0.001 + 1.0);
    FUN_004e1bce(auStack_210,(byte *)s_Estimated_OG___0_3f_Plato___0_2f_004fb20c);
    thunk_FUN_004a8e20(3,0xd2,0x136,0x19a,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_00592c90 == '\0') {
      pcVar11 = s_Recorded_Actuals___Measurement_T_004fb178;
    }
    else {
      pcVar11 = s_Recorded_Actuals___Measurement_T_004fb1b4;
    }
    FUN_004e1bce(auStack_210,(byte *)pcVar11);
    thunk_FUN_004a8e20(3,0xd2,0x136,0x19a,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar11 = s_Recorded_Volume__L____0_2f_004fb110;
      }
      else {
        pcVar11 = s_Recorded_Volume__hL____0_2f_004fb0ec;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar11 = s_Recorded_Volume__GAL____0_2f_004fb154;
    }
    else {
      pcVar11 = s_Recorded_Volume__bbl____0_2f_004fb130;
    }
    FUN_004e1bce(auStack_210,(byte *)pcVar11);
    thunk_FUN_004a8e20(1,0xd2,0,0,0,0,0,0,0);
    if (DAT_00592c90 != '\0') {
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          pcVar11 = s__Losses__L____0_2f_004fb09c;
        }
        else {
          pcVar11 = s__Losses__hL____0_2f_004fb084;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar11 = s__Losses__GAL____0_2f_004fb0d0;
      }
      else {
        pcVar11 = s__Losses__bbl____0_2f_004fb0b4;
      }
      FUN_004e1bce(auStack_210,(byte *)pcVar11);
      thunk_FUN_004a8e20(1,0xd2,0,0,0,0,0,0,0);
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          pcVar11 = s_Total_Volume__L____0_2f_004fb028;
        }
        else {
          pcVar11 = s_Total_Volume__hL____0_2f_004fb008;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar11 = s_Total_Volume__GAL____0_2f_004fb064;
      }
      else {
        pcVar11 = s_Total_Volume__bbl____0_2f_004fb044;
      }
      FUN_004e1bce(auStack_210,(byte *)pcVar11);
      thunk_FUN_004a8e20(1,0xd2,0,0,0,0,0,0,0);
    }
    thunk_FUN_00442b90(DAT_0059aa54);
    FUN_004e1bce(auStack_210,(byte *)s_Recorded_OG___0_3f_Plato___0_2f_004fafe0);
    thunk_FUN_004a8e20(3,0xd2,0x136,0x19a,0,0,0,0,0);
    thunk_FUN_004a83c0();
    fVar5 = thunk_FUN_0042c760(DAT_0059aa54,fStack_23c,&fStack_214,&fStack_228,&fStack_224,
                               &fStack_110,&fStack_10c,&fStack_218);
    dStack_220 = (double)CONCAT44(dStack_220._4_4_,(float)fVar5);
    FUN_004e1bce(auStack_210,(byte *)s_At_100__c_extraction_from_the_ma_004fafa0);
    thunk_FUN_004a8e20(3,0xd2,0x136,0x19a,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_210,(byte *)s_Total_Points___0_2f_004faf88);
    thunk_FUN_004a8e20(3,0xfa,0x136,0x19a,0,0,0,0,0);
    FUN_004e1bce(auStack_210,(byte *)s_Points_From_Mash___0_2f_004faf6c);
    thunk_FUN_004a8e20(3,0xfa,0x136,0x19a,0,0,0,0,0);
    FUN_004e1bce(auStack_210,(byte *)s_Points_From_Extract_Sugar___0_2f_004faf44);
    thunk_FUN_004a8e20(3,0xfa,0x136,0x19a,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_210,(byte *)s_With_the_recipe_efficiency_setti_004faef8);
    thunk_FUN_004a8e20(3,0xd2,0x136,0x19a,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_210,(byte *)s_Total_Points___0_2f_004faf88);
    thunk_FUN_004a8e20(3,0xfa,0x136,0x19a,0,0,0,0,0);
    FUN_004e1bce(auStack_210,(byte *)s_Points_From_Mash___0_2f_004faf6c);
    thunk_FUN_004a8e20(3,0xfa,0x136,0x19a,0,0,0,0,0);
    FUN_004e1bce(auStack_210,(byte *)s_Points_From_Extract_Sugar___0_2f_004faf44);
    thunk_FUN_004a8e20(3,0xfa,0x136,0x19a,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_210,(byte *)s_Actuals_achieved_were__004faedc);
    thunk_FUN_004a8e20(3,0xfa,0x136,0x19a,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_210,(byte *)s_Actual_Points_From_Mash___0_2f_004fda88);
    thunk_FUN_004a8e20(3,0xfa,0x136,0x19a,0,0,0,0,0);
    FUN_004e1bce(auStack_210,(byte *)s_Actual_Mash_System_Efficiency____004fdadc);
    thunk_FUN_004a8e20(3,0xfa,0x136,0x19a,0,0,0,0,0);
    thunk_FUN_004a83c0();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

