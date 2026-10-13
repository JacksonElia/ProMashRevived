/* Address: 004012d5; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_00465c20(undefined4 param_1)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined1 auStack_108 [260];
  
  uVar1 = thunk_FUN_004a7890(param_1);
  if ((int)uVar1 != 0) {
    thunk_FUN_004a7f70();
    thunk_FUN_004a8090();
    thunk_FUN_004a8010(0,s_ProMash_Brewing_Session_0050367c);
    thunk_FUN_004a8010(1,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a7ff0(1);
    thunk_FUN_004a83c0();
    thunk_FUN_004a7e20(2);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    if (DAT_0051b820 == '\x02') {
      thunk_FUN_00482be0(DAT_0059aa7c);
      FUN_004e1bce(auStack_108,(byte *)s_Top_Up_Water_Added_to_Kettle___0_004fb774);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_00482be0(DAT_00518798);
      FUN_004e1bce(auStack_108,(byte *)s_Amount_into_Kettle___0_2f_004fb750);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_004a83c0();
      if (DAT_0051875c == '\0') {
        FUN_004e1bce(auStack_108,(byte *)s_Boil_Time__min____0_2f_Evaporati_004fb714);
      }
      else {
        thunk_FUN_00482be0(DAT_0059aa88);
        FUN_004e1bce(auStack_108,(byte *)s_Boil_Time__min____0_2f_Evaporati_004fb6dc);
      }
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_00482be0(DAT_005187a4);
      FUN_004e1bce(auStack_108,(byte *)s_Amount_after_Boil___0_2f_004fb6bc);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_004a83c0();
      thunk_FUN_00482be0(DAT_0059aa8c);
      FUN_004e1bce(auStack_108,(byte *)s_Left_in_Kettle_Deadspace___0_2f_004fb694);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_00482be0(DAT_0059aa90);
      FUN_004e1bce(auStack_108,(byte *)s_Left_in_Hopback___0_2f_004fb674);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_00482be0(DAT_0059aa94);
      FUN_004e1bce(auStack_108,(byte *)s_Left_in_Counterflow_Chiller___0__004fb648);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_00482be0(DAT_0059aa98);
      FUN_004e1bce(auStack_108,(byte *)s_Left_in_Misc__Equipment___0_2f_00503620);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_004a83c0();
      thunk_FUN_00482be0(DAT_005187a8);
      FUN_004e1bce(auStack_108,(byte *)s_Amount_to_Chillers___0_2f_004fb5e8);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_00482be0(DAT_005187ac);
      FUN_004e1bce(auStack_108,(byte *)s_Amount_After_Cooling___0_0f_c_____004fb5b8);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
    }
    else {
      thunk_FUN_00482be0(DAT_0059aa68);
      thunk_FUN_00482be0(DAT_0059aa64);
      thunk_FUN_00482be0(DAT_0059aa60);
      FUN_004e1bce(auStack_108,(byte *)s_Sparge_Amount___0_2f_Sparge_Dead_004fbba4);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_004a83c0();
      if (DAT_00517c96 == '\0') {
        pcVar2 = s_Total_Grain_kg___0_2f_L_Per_kg____004fbb08;
      }
      else if (DAT_00502350 == '\0') {
        pcVar2 = s_Total_Grain_LBS___0_2f_Qts_Per_L_004fbb54;
      }
      else {
        pcVar2 = s_Total_Grain_LBS___0_2f_Qts_Per_L_004fbb54;
      }
      FUN_004e1bce(auStack_108,(byte *)pcVar2);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          pcVar2 = s_Mash_Liters___0_2f_004fbab4;
        }
        else {
          pcVar2 = s_Mash_Hectoliters___0_2f_004fba94;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar2 = s_Mash_Gallons___0_2f_004fbaec;
      }
      else {
        pcVar2 = s_Mash_Barrels___0_2f_004fbad0;
      }
      FUN_004e1bce(auStack_108,(byte *)pcVar2);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_00482be0(DAT_005187a0);
      FUN_004e1bce(auStack_108,(byte *)s_Grain_Absorption___0_2f_004fba74);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_004a83c0();
      FUN_004e1bce(auStack_108,(byte *)s_Amount_Lost_in_Lauter_Tun_Deadsp_004fba44);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_00482be0(DAT_0059aa80);
      FUN_004e1bce(auStack_108,(byte *)s_Grant_and_Misc__to_Kettle___0_2f_004fba18);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_004a83c0();
      thunk_FUN_00482be0(DAT_0059aa7c);
      FUN_004e1bce(auStack_108,(byte *)s_Top_Up_Water_Added_to_Kettle___0_004fb9e8);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_00482be0(DAT_00518798);
      FUN_004e1bce(auStack_108,(byte *)s_Amount_into_Kettle___0_2f_004fb9c4);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_004a83c0();
      if (DAT_0051875c == '\0') {
        FUN_004e1bce(auStack_108,(byte *)s_Boil_Time__min____0_2f_Evaporati_004fb984);
      }
      else {
        thunk_FUN_00482be0(DAT_0059aa88);
        FUN_004e1bce(auStack_108,(byte *)s_Boil_Time__min____0_2f_Evaporati_004fb948);
      }
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_00482be0(DAT_005187a4);
      FUN_004e1bce(auStack_108,(byte *)s_Amount_after_Boil___0_2f_004fb924);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_004a83c0();
      thunk_FUN_00482be0(DAT_0059aa8c);
      FUN_004e1bce(auStack_108,(byte *)s_Left_in_Kettle_Deadspace___0_2f_004fb8f8);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_00482be0(DAT_0059aa90);
      FUN_004e1bce(auStack_108,(byte *)s_Left_in_Hopback___0_2f_004fb8d8);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_00482be0(DAT_0059aa94);
      FUN_004e1bce(auStack_108,(byte *)s_Left_in_Counterflow_Chiller___0__004fb8a8);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_00482be0(DAT_0059aa98);
      FUN_004e1bce(auStack_108,(byte *)s_Left_in_Other_Equipment___Other_A_004fb868);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_004a83c0();
      thunk_FUN_00482be0(DAT_005187a8);
      FUN_004e1bce(auStack_108,(byte *)s_Amount_to_Chillers___0_2f_004fb844);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_00482be0(DAT_005187ac);
      FUN_004e1bce(auStack_108,(byte *)s_Amount_After_Cooling___0_0f_c_____004fb810);
      thunk_FUN_004a8e20(5,0x8c,0xbe,0x15e,400,0x21c,0,0,0);
      thunk_FUN_004a83c0();
      if (DAT_00517c96 == '\0') {
        pcVar2 = s_Grain_absorption_rate_is___0_2f___004fb7a0;
      }
      else {
        pcVar2 = s_Grain_absorption_rate_is___0_2f___004fb7d4;
      }
      FUN_004e1bce(auStack_108,(byte *)pcVar2);
      thunk_FUN_004a8710();
    }
    thunk_FUN_004a83c0();
    if (DAT_0051875c == '\0') {
      FUN_004e1bce(auStack_108,(byte *)s_Evaporation_rate_is__c_per_Hour_004fb590);
    }
    else {
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          pcVar2 = s_Evaporation_rate_is_Liters_Per_H_004f6abc;
        }
        else {
          pcVar2 = s_Evaporation_rate_is_Hectoliters_P_004f6a88;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar2 = s_Evaporation_rate_is_Gallons_Per_H_004f6b14;
      }
      else {
        pcVar2 = s_Evaporation_rate_is_Barrels_Per_H_004f6ae8;
      }
      FUN_004e1bce(auStack_108,(byte *)pcVar2);
    }
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar2 = s_This_formulation_will_yield__0_2_004fb4ac;
      }
      else {
        pcVar2 = s_This_formulation_will_yield__0_2_004fb45c;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar2 = s_This_formulation_will_yield__0_2_004fb544;
    }
    else {
      pcVar2 = s_This_formulation_will_yield__0_2_004fb4f8;
    }
    FUN_004e1bce(auStack_108,(byte *)pcVar2);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar2 = s_You_will_need__0_2f_liters_of_wa_004fb358;
      }
      else {
        pcVar2 = s_You_will_need__0_2f_hectoliters_o_004fb2fc;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar2 = s_You_will_need__0_2f_gallons_of_w_004fb404;
    }
    else {
      pcVar2 = s_You_will_need__0_2f_barrels_of_w_004fb3ac;
    }
    FUN_004e1bce(auStack_108,(byte *)pcVar2);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

