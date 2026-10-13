/* Address: 004019ce; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_0044a6e0(undefined4 param_1)

{
  undefined8 uVar1;
  undefined1 auStack_108 [260];
  
  uVar1 = thunk_FUN_004a7890(param_1);
  if ((int)uVar1 != 0) {
    thunk_FUN_004a7f70();
    thunk_FUN_004a8090();
    thunk_FUN_004a8010(0,s_ProMash_Boil_Off_Calculator_0050147c);
    thunk_FUN_004a8010(1,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a7ff0(1);
    thunk_FUN_004a83c0();
    thunk_FUN_004a8180();
    thunk_FUN_004a83c0();
    thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_00502350 == '\0') {
      FUN_004e1bce(auStack_108,(byte *)s_Wort_Volume_Before_Boil__GAL_____0050141c);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_SG_Before_Boil___0_3f_Plato___0__005013f0);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      if (DAT_005008c0 != '\0') {
        FUN_004e1bce(auStack_108,(byte *)s_Boil_Length_In_Minutes___d_005013d0);
        thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      }
      FUN_004e1bce(auStack_108,(byte *)s_Amount_of_Wort_Evaporated__GAL___00501390);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      thunk_FUN_004a83c0();
      FUN_004e1bce(auStack_108,(byte *)s_Volume_After_Boil__GAL____0_2f_L_00501358);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_SG_After_Boil___0_3f_Plato___0_2_00501330);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
    }
    else {
      FUN_004e1bce(auStack_108,(byte *)s_Wort_Volume_Before_Boil__BBL_____005012ec);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_SG_Before_Boil___0_3f_Plato___0__005013f0);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      if (DAT_005008c0 != '\0') {
        FUN_004e1bce(auStack_108,(byte *)s_Boil_Length_In_Minutes___d_005013d0);
        thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      }
      FUN_004e1bce(auStack_108,(byte *)s_Amount_of_Wort_Evaporated__BBL___005012a4);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      thunk_FUN_004a83c0();
      FUN_004e1bce(auStack_108,(byte *)s_Volume_After_Boil__BBL____0_2f_H_00501268);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_SG_After_Boil___0_3f_Plato___0_2_00501330);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
    }
    if (DAT_005008c0 != '\0') {
      thunk_FUN_004a83c0();
      thunk_FUN_004a7e20(1);
      FUN_004e1bce(auStack_108,(byte *)s_Amount_boiled_off_calculated_usi_00501218);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
    }
    thunk_FUN_004a83c0();
    thunk_FUN_004a8180();
    thunk_FUN_004a83c0();
    thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_00502350 == '\0') {
      FUN_004e1bce(auStack_108,(byte *)s_Start_Volume__GAL____0_2f_Liters_005011c4);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_Boil_Length_In_Minutes___d_005013d0);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_Final_Volume__GAL____0_2f_Liters_00501194);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      thunk_FUN_004a83c0();
      FUN_004e1bce(auStack_108,(byte *)s__c_Per_Hour___0_2f_0050117c);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_GAL_Per_Hour___0_2f_Liters___0_2_00501154);
    }
    else {
      FUN_004e1bce(auStack_108,(byte *)s_Start_Volume__BBL____0_2f_Hectol_0050111c);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_Boil_Length_In_Minutes___d_005013d0);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_Final_Volume__BBL____0_2f_Hectol_005010e4);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      thunk_FUN_004a83c0();
      FUN_004e1bce(auStack_108,(byte *)s__c_Per_Hour___0_2f_0050117c);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_BBL_Per_Hour___0_2f_Hectoliters__005010b4);
    }
    thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
    thunk_FUN_004a83c0();
    thunk_FUN_004a8180();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

