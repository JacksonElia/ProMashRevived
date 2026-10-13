/* Address: 00401ac8; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004ab800(undefined4 param_1)

{
  float fVar1;
  float10 fVar2;
  undefined8 uVar3;
  char *pcVar4;
  float fStack_120;
  float fStack_110;
  undefined1 auStack_108 [260];
  
  uVar3 = thunk_FUN_004a7890(param_1);
  if ((int)uVar3 != 0) {
    if (DAT_00517c90._1_1_ == '\0') {
      fStack_120 = DAT_00506dfc;
      fVar2 = thunk_FUN_004af0e0(DAT_0051b804);
      fStack_110 = (float)fVar2;
    }
    else {
      fStack_110 = DAT_0051b818;
      fStack_120 = DAT_00506e00;
    }
    if (DAT_0051875c == '\0') {
      fVar1 = (1.0 / (1.0 - (float)DAT_00506e08 * 0.016666668 * DAT_00584528 * 0.01)) * fStack_120;
    }
    else {
      fVar1 = (float)DAT_00506e08 * 0.016666668 * DAT_00584528 + fStack_120;
    }
    thunk_FUN_004a7f70();
    thunk_FUN_004a8090();
    thunk_FUN_004a8010(0,s_ProMash_Pre_Boil_Calculator_004ffd98);
    thunk_FUN_004a8010(1,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a7ff0(1);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_108,(byte *)s_Recipe___s_004fdf88);
    thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar4 = s_End_Of_Boil_Wort_Size___0_2f_L_004ffd20;
      }
      else {
        pcVar4 = s_End_Of_Boil_Wort_Size___0_2f_hl_00506f8c;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar4 = s_End_Of_Boil_Wort_Size___0_2f_Gal_004ffd70;
    }
    else {
      pcVar4 = s_End_Of_Boil_Wort_Size___0_2f_bbl_004ffd48;
    }
    FUN_004e1bce(auStack_108,(byte *)pcVar4);
    thunk_FUN_004a8e20(2,0xaf,0xf5,0,0,0,0,0,0);
    thunk_FUN_00442b90(fStack_110 * 0.001 + 1.0);
    FUN_004e1bce(auStack_108,(byte *)s_End_Of_Boil_Gravity___0_3f_SG__0_004ffcc4);
    thunk_FUN_004a8e20(4,0xaf,0xf5,0x145,0x186,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_108,(byte *)s_Boil_Time___0d_Minutes_004ffca8);
    thunk_FUN_004a8e20(2,0xaf,0xf5,0,0,0,0,0,0);
    if (DAT_0051875c == '\0') {
      FUN_004e1bce(auStack_108,(byte *)s_Evaporation_Rate___0_2f__c_Per_H_004fda48);
    }
    else {
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          pcVar4 = s_Evaporation_Rate___0_2f_L_Per_Ho_004fd9b4;
        }
        else {
          pcVar4 = s_Evaporation_Rate___0_2f_hl_Per_H_00506f60;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar4 = s_Evaporation_Rate___0_2f_Gallons_P_004fda14;
      }
      else {
        pcVar4 = s_Evaporation_Rate___0_2f_Barrels_P_004fd9e0;
      }
      FUN_004e1bce(auStack_108,(byte *)pcVar4);
    }
    thunk_FUN_004a8e20(2,0xaf,0xf5,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar4 = s_Pre_Boil_Wort_Size___0_2f_L_00506ef4;
      }
      else {
        pcVar4 = s_Pre_Boil_Wort_Size___0_2f_hl_00506ed0;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar4 = s_Pre_Boil_Wort_Size___0_2f_Gal_00506f3c;
    }
    else {
      pcVar4 = s_Pre_Boil_Wort_Size___0_2f_bbl_00506f18;
    }
    FUN_004e1bce(auStack_108,(byte *)pcVar4);
    thunk_FUN_004a8e20(2,0xaf,0xf5,0x145,400,0,0,0,0);
    thunk_FUN_00442b90(((fStack_110 * fStack_120) / fVar1) * 0.001 + 1.0);
    FUN_004e1bce(auStack_108,(byte *)s_Pre_Boil_Gravity___0_3f_SG__0_2f_00506ea0);
    thunk_FUN_004a8e20(4,0xaf,0xf5,0x145,0x186,0,0,0,0);
    thunk_FUN_004a83c0();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

