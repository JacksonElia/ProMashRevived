/* Address: 00401857; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_00437c40(undefined4 param_1)

{
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  undefined8 uVar7;
  char *pcVar8;
  float fStack_22c;
  float fStack_210;
  undefined1 auStack_208 [256];
  undefined1 auStack_108 [260];
  
  uVar7 = thunk_FUN_004a7890(param_1);
  if ((int)uVar7 != 0) {
    if (DAT_00517c90._1_1_ == '\0') {
      fStack_22c = DAT_00506dfc;
      fVar4 = thunk_FUN_004af0e0(DAT_0051b804);
      fStack_210 = (float)fVar4;
    }
    else {
      fStack_210 = DAT_0051b818;
      fStack_22c = DAT_00506e00;
    }
    if (DAT_0051875c == '\0') {
      fVar3 = (1.0 / (1.0 - (float)DAT_00506e08 * 0.016666668 * DAT_0059aa88 * 0.01)) * fStack_22c;
    }
    else {
      fVar3 = (float)DAT_00506e08 * 0.016666668 * DAT_0059aa88 + fStack_22c;
    }
    DAT_00518794 = DAT_0059aa7c + DAT_0059aa70 + DAT_0059aa60;
    DAT_0059aa68 = DAT_0059aa60 - DAT_0059aa64;
    fVar5 = thunk_FUN_00466c90(0x59aa60);
    _DAT_0059aa78 = (float)fVar5;
    fVar6 = (float10)DAT_0059aa70;
    fVar4 = (float10)DAT_0059aa68;
    fVar1 = (float10)DAT_0059aa7c;
    fVar2 = (float10)DAT_0059aa80;
    thunk_FUN_004a7f70();
    thunk_FUN_004a8090();
    thunk_FUN_004a8010(0,s_ProMash_Pre_Boil_Calculator_004ffd98);
    thunk_FUN_004a8010(1,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a7ff0(1);
    thunk_FUN_004a83c0();
    if ((DAT_00517c72 == '\0') || (DAT_00517c72 == '\x01')) {
      FUN_004e1bce(auStack_208,(byte *)s_Brewing_Date___d__d__d_004fe0c4);
    }
    else if (DAT_00517c72 == '\x02') {
      thunk_FUN_004025c0(auStack_108,(int)DAT_00597e20,(int)DAT_00592680);
      FUN_004e1bce(auStack_208,(byte *)s_Brewing_Date___s_004fdf74);
    }
    thunk_FUN_004a8e20(2,0xaf,0xf5,0,0,0,0,0,0);
    FUN_004e1bce(auStack_208,(byte *)s_Recipe___s_004fdf88);
    thunk_FUN_004a8e20(2,0xaf,0xf5,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar8 = s_End_Of_Boil_Wort_Size___0_2f_L_004ffd20;
      }
      else {
        pcVar8 = s_End_Of_Boil_Wort_Size___0_2f_hL_004ffcf8;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar8 = s_End_Of_Boil_Wort_Size___0_2f_Gal_004ffd70;
    }
    else {
      pcVar8 = s_End_Of_Boil_Wort_Size___0_2f_bbl_004ffd48;
    }
    FUN_004e1bce(auStack_208,(byte *)pcVar8);
    thunk_FUN_004a8e20(2,0x10e,0x154,0,0,0,0,0,0);
    thunk_FUN_00442b90(fStack_210 * 0.001 + 1.0);
    FUN_004e1bce(auStack_208,(byte *)s_End_Of_Boil_Gravity___0_3f_SG__0_004ffcc4);
    thunk_FUN_004a8e20(2,0x10e,0x154,0x145,0x186,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_208,(byte *)s_Boil_Time___0d_Minutes_004ffca8);
    thunk_FUN_004a8e20(2,0x10e,0x154,0,0,0,0,0,0);
    if (DAT_0051875c == '\0') {
      FUN_004e1bce(auStack_208,(byte *)s_Evaporation_Rate___0_2f__c_Per_H_004fda48);
    }
    else {
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          pcVar8 = s_Evaporation_Rate___0_2f_L_Per_Ho_004fd9b4;
        }
        else {
          pcVar8 = s_Evaporation_Rate___0_2f_hL_Per_H_004fd988;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar8 = s_Evaporation_Rate___0_2f_Gallons_P_004fda14;
      }
      else {
        pcVar8 = s_Evaporation_Rate___0_2f_Barrels_P_004fd9e0;
      }
      FUN_004e1bce(auStack_208,(byte *)pcVar8);
    }
    thunk_FUN_004a8e20(2,0x10e,0x154,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_208,(byte *)s_Raw_Pre_Boil_Targets___only_targ_004fd934);
    thunk_FUN_004a8e20(2,0xa0,0xfa,0,0,0,0,0,0);
    FUN_004e1bce(auStack_208,(byte *)s_rate_taken_into_account__004fd914);
    thunk_FUN_004a8e20(2,0xa0,0xfa,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar8 = s_Raw_Pre_Boil_Wort_Size___0_2f_L_004fd89c;
      }
      else {
        pcVar8 = s_Raw_Pre_Boil_Wort_Size___0_2f_hL_004fd874;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar8 = s_Raw_Pre_Boil_Wort_Size___0_2f_Ga_004fd8ec;
    }
    else {
      pcVar8 = s_Raw_Pre_Boil_Wort_Size___0_2f_bb_004fd8c4;
    }
    FUN_004e1bce(auStack_208,(byte *)pcVar8);
    thunk_FUN_004a8e20(2,0x10e,0x154,0,0,0,0,0,0);
    thunk_FUN_00442b90(((fStack_210 * fStack_22c) / fVar3) * 0.001 + 1.0);
    FUN_004e1bce(auStack_208,(byte *)s_Raw_Pre_Boil_Gravity___0_3f_SG___004fd840);
    thunk_FUN_004a8e20(4,0x10e,0x154,400,0x1c2,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_208,(byte *)s_With_sparge_water__mash_water__a_004fd7e4);
    thunk_FUN_004a8e20(2,0xa0,0xfa,0,0,0,0,0,0);
    FUN_004e1bce(auStack_208,(byte *)s_water_and_evaporation_rate_recor_004fd790);
    thunk_FUN_004a8e20(2,0xa0,0xfa,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar8 = s_Water_Needed_Pre_Boil_Wort_Size__004fd6f4;
      }
      else {
        pcVar8 = s_Water_Needed_Pre_Boil_Wort_Size__004fd6c0;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar8 = s_Water_Needed_Pre_Boil_Wort_Size__004fd75c;
    }
    else {
      pcVar8 = s_Water_Needed_Pre_Boil_Wort_Size__004fd728;
    }
    FUN_004e1bce(auStack_208,(byte *)pcVar8);
    thunk_FUN_004a8e20(2,0x10e,0x154,0,0,0,0,0,0);
    thunk_FUN_00442b90(((fStack_210 * fStack_22c) /
                       (float)(((fVar6 - fVar5) + fVar4 + fVar1) - fVar2)) * 0.001 + 1.0);
    FUN_004e1bce(auStack_208,(byte *)s_Water_Needed_Pre_Boil_Gravity____004fd680);
    thunk_FUN_004a8e20(4,0x10e,0x154,400,0x1c2,0,0,0,0);
    thunk_FUN_004a83c0();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

