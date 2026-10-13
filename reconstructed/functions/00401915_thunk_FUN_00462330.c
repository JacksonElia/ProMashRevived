/* Address: 00401915; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00462330(undefined4 param_1,char param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined1 auStack_108 [260];
  
  uVar1 = thunk_FUN_004a7890(param_1);
  if ((int)uVar1 != 0) {
    thunk_FUN_004a7f70();
    thunk_FUN_004a8090();
    thunk_FUN_004a8010(0,s_ProMash_Water_Adjustment_Detail_005033ec);
    thunk_FUN_004a8010(1,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a7ff0(1);
    thunk_FUN_004a83c0();
    thunk_FUN_004a83c0();
    if (DAT_00502350 == '\0') {
      if (DAT_00517c96 == '\0') {
        pcVar2 = s_Adjust_Mash_Water____0_2f_Liters_004fc1a0;
      }
      else {
        pcVar2 = s_Adjust_Mash_Water____0_2f_Gallon_004fc1e0;
      }
    }
    else if (DAT_00517c96 == '\0') {
      pcVar2 = s_Adjust_Mash_Water____0_2f_Hectol_004fc114;
    }
    else {
      pcVar2 = s_Adjust_Mash_Water____0_2f_Barrel_004fc15c;
    }
    FUN_004e1bce(auStack_108,(byte *)pcVar2);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    if (param_2 == '\0') {
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Grams_of_Gypsum_CaSO4_005033a4);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Grams_of_Epsom_Salt_MgSO4__004fbcc8);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Grams_of_Canning_Salt_NaCl_004fbca0);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Grams_of_Baking_Soda_NaHCO_004fbc74);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Grams_of_Calcium_Chloride_C_004fbc44);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      pcVar2 = s__6_2f_Grams_of_Chalk_CaCO3__004fbc20;
    }
    else {
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Ounces_of_Gypsum_CaSO4_005033c8);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Ounces_of_Epsom_Salt_MgSO4_004fbdc0);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Ounces_of_Canning_Salt_NaC_004fbd94);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Ounces_of_Baking_Soda_NaHC_004fbd68);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Ounces_of_Calcium_Chloride_004fbd38);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      pcVar2 = s__6_2f_Ounces_of_Chalk_CaCO3__004fbd14;
    }
    FUN_004e1bce(auStack_108,(byte *)pcVar2);
    thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_00502350 == '\0') {
      if (DAT_00517c96 == '\0') {
        pcVar2 = s_Adjust_Sparge_Water____0_2f_Lite_004fbea0;
      }
      else {
        pcVar2 = s_Adjust_Sparge_Water____0_2f_Gall_004fbee4;
      }
    }
    else if (DAT_00517c96 == '\0') {
      pcVar2 = s_Adjust_Sparge_Water____0_2f_Hect_004fbe0c;
    }
    else {
      pcVar2 = s_Adjust_Sparge_Water____0_2f_Barr_004fbe58;
    }
    FUN_004e1bce(auStack_108,(byte *)pcVar2);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    if (param_2 == '\0') {
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Grams_of_Gypsum_CaSO4_005033a4);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Grams_of_Epsom_Salt_MgSO4__004fbcc8);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Grams_of_Canning_Salt_NaCl_004fbca0);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Grams_of_Baking_Soda_NaHCO_004fbc74);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Grams_of_Calcium_Chloride_C_004fbc44);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      pcVar2 = s__6_2f_Grams_of_Chalk_CaCO3__004fbc20;
    }
    else {
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Ounces_of_Gypsum_CaSO4_005033c8);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Ounces_of_Epsom_Salt_MgSO4_004fbdc0);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Ounces_of_Canning_Salt_NaC_004fbd94);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Ounces_of_Baking_Soda_NaHC_004fbd68);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s__6_2f_Ounces_of_Calcium_Chloride_004fbd38);
      thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
      pcVar2 = s__6_2f_Ounces_of_Chalk_CaCO3__004fbd14;
    }
    FUN_004e1bce(auStack_108,(byte *)pcVar2);
    thunk_FUN_004a8e20(2,100,0x136,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

