/* Address: 004010e1; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_0047a960(undefined4 param_1)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined1 auStack_108 [260];
  
  uVar1 = thunk_FUN_004a7890(param_1);
  if ((int)uVar1 != 0) {
    thunk_FUN_004a7f70();
    thunk_FUN_004a8090();
    thunk_FUN_004a8010(0,s_ProMash_IBU_Calculator_005044b8);
    thunk_FUN_004a8010(1,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a7ff0(1);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_108,(byte *)s_Name____s_005044ac);
    thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
    if (DAT_00502350 == '\0') {
      FUN_004e1bce(auStack_108,(byte *)s_Ounces_Hops_Used___0_2f_00504474);
    }
    else {
      FUN_004e1bce(auStack_108,(byte *)s_Pounds_Hops_Used___0_2f_00504490);
    }
    thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
    if (DAT_00502350 == '\0') {
      FUN_004e1bce(auStack_108,(byte *)s_Grams_Hops_Used___0_2f_00504438);
    }
    else {
      FUN_004e1bce(auStack_108,(byte *)s_Kilograms_Hops_Used___0_2f_00504454);
    }
    thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_0051b821 == '\x01') {
      if (DAT_005187fa == 0) {
        pcVar2 = s_Beer_Filtered___No_00504408;
      }
      else {
        pcVar2 = s_Beer_Filtered___Yes_00504420;
      }
      FUN_004e1bce(auStack_108,(byte *)pcVar2);
      thunk_FUN_004a8e20(1,0x96,0,0,0,0,0,0,0);
      if (DAT_005187f8 == 0) {
        pcVar2 = s_Hop_Bags_Used___No_005043d8;
      }
      else {
        pcVar2 = s_Hop_Bags_Used___Yes_005043f0;
      }
      FUN_004e1bce(auStack_108,(byte *)pcVar2);
      thunk_FUN_004a8e20(1,0x96,0,0,0,0,0,0,0);
      thunk_FUN_004a83c0();
    }
    FUN_004e1bce(auStack_108,(byte *)s_Alpha___0_2f_Adjusted_Alpha___0__005043ac);
    thunk_FUN_004a8e20(3,0x7d,0xe1,400,0,0,0,0,0);
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar2 = s_Batch_Size_L____0_2f_00504358;
      }
      else {
        pcVar2 = s_Batch_Size_hL____0_2f_0050433c;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar2 = s_Batch_Size_Gal____0_2f_00504390;
    }
    else {
      pcVar2 = s_Batch_Size_bbl____0_2f_00504374;
    }
    FUN_004e1bce(auStack_108,(byte *)pcVar2);
    thunk_FUN_004a8e20(3,0x7d,0xe1,400,0,0,0,0,0);
    if (DAT_0051b821 == '\x02') {
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          pcVar2 = s_Wort_Size_L____0_2f_005041d0;
        }
        else {
          pcVar2 = s_Wort_Size_hL____0_2f_005041b4;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar2 = s_Wort_Size_Gal____0_2f_00504204;
      }
      else {
        pcVar2 = s_Wort_Size_bbl____0_2f_005041e8;
      }
      FUN_004e1bce(auStack_108,(byte *)pcVar2);
      thunk_FUN_004a8e20(3,0x7d,0xe1,400,0,0,0,0,0);
      pcVar2 = s_Av__Wort_SG___0_3f_Gravity_Facto_00504180;
    }
    else {
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          pcVar2 = s_Wort_Size_L____0_2f_Concentratio_00504288;
        }
        else {
          pcVar2 = s_Wort_Size_hL____0_2f_Concentrati_0050424c;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar2 = s_Wort_Size_Gal____0_2f_Concentrat_00504300;
      }
      else {
        pcVar2 = s_Wort_Size_bbl____0_2f_Concentrat_005042c4;
      }
      FUN_004e1bce(auStack_108,(byte *)pcVar2);
      thunk_FUN_004a8e20(3,0x7d,0xe1,400,0,0,0,0,0);
      pcVar2 = s_Wort_SG___0_3f_Gravity_Factor____00504220;
    }
    FUN_004e1bce(auStack_108,(byte *)pcVar2);
    thunk_FUN_004a8e20(3,0x7d,0xe1,400,0,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s_Boil_Time____d_Utilization_Facto_0050414c);
    thunk_FUN_004a8e20(3,0x7d,0xe1,400,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_108,(byte *)s_The_IBU_Level_obtained_will_be_a_0050410c);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    if (DAT_00517c9c != '\0') {
      FUN_004e1bce(auStack_108,(byte *)s_HBU_s___0_2f_005040fc);
      thunk_FUN_004a8710();
      FUN_004e1bce(auStack_108,(byte *)s_MBU_s___0_2f_005040ec);
      thunk_FUN_004a8710();
      thunk_FUN_004a83c0();
    }
    if (((DAT_0051b821 == '\0') || (DAT_0051b821 == '\x01')) || (DAT_0051b821 == '\x02')) {
      thunk_FUN_004a8e20(1,0xdc,0,0,0,0,0,0,0);
    }
    thunk_FUN_004a83c0();
    if (DAT_00518804 != '\0') {
      FUN_004e1bce(auStack_108,(byte *)s_Used_as_First_Wort_Hop_005040d0);
      thunk_FUN_004a8e20(3,0x7d,0xe1,400,0,0,0,0,0);
      if (DAT_00506df2 < 0) {
        pcVar2 = s_FWH_Utilization_Decrease_Setting_00504070;
      }
      else {
        pcVar2 = s_FWH_Utilization_Increase_Setting_005040a0;
      }
      FUN_004e1bce(auStack_108,(byte *)pcVar2);
      thunk_FUN_004a8e20(3,0x7d,0xe1,400,0,0,0,0,0);
    }
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

