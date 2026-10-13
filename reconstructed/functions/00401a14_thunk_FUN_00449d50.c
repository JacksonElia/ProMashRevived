/* Address: 00401a14; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00449d50(undefined4 param_1)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined1 auStack_108 [260];
  
  uVar1 = thunk_FUN_004a7890(param_1);
  if ((int)uVar1 != 0) {
    thunk_FUN_004a7f70();
    thunk_FUN_004a8090();
    thunk_FUN_004a8010(0,s_ProMash_Generic_Dilution_Calcula_00501088);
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
      FUN_004e1bce(auStack_108,(byte *)s_Wort_Volume_Before_Dilution__GAL_00501024);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_SG_Before_Dilution___0_3f_Plato__00500ff4);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_Volume_of_Water_Added__GAL____0__00500fb8);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      thunk_FUN_004a83c0();
      FUN_004e1bce(auStack_108,(byte *)s_Volume_After_Dilution__GAL____0__00500f7c);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_SG_After_Dilution___0_3f_Plato____00500f4c);
    }
    else {
      FUN_004e1bce(auStack_108,(byte *)s_Wort_Volume_Before_Dilution__BBL_00500f04);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_SG_Before_Dilution___0_3f_Plato__00500ff4);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_Volume_of_Water_Added__BBL____0__00500ec4);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      thunk_FUN_004a83c0();
      FUN_004e1bce(auStack_108,(byte *)s_Volume_After_Dilution__BBL____0__00500e84);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_SG_After_Dilution___0_3f_Plato____00500f4c);
    }
    thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
    thunk_FUN_004a83c0();
    thunk_FUN_004a8180();
    thunk_FUN_004a83c0();
    thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_00502350 == '\0') {
      FUN_004e1bce(auStack_108,(byte *)s_First_Wort_Volume__GAL____0_2f_L_00500e30);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_SG_First_Wort___0_3f_Plato___0_2_00500e08);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_Second_Wort_Volume__GAL____0_2f_L_00500dd0);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_SG_Second_Wort___0_3f_Plato___0__00500da4);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      thunk_FUN_004a83c0();
      pcVar2 = s_Volume_After_Dilution__GAL____0__00500f7c;
    }
    else {
      FUN_004e1bce(auStack_108,(byte *)s_Fisrt_Wort_Volume__BBL____0_2f_H_00500d68);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_SG_First_Wort___0_3f_Plato___0_2_00500e08);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_Second_Wort_Volume__BBL____0_2f_H_00500d28);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      FUN_004e1bce(auStack_108,(byte *)s_SG_Second_Wort___0_3f_Plato___0__00500da4);
      thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
      thunk_FUN_004a83c0();
      pcVar2 = s_Volume_After_Dilution__BBL____0__00500e84;
    }
    FUN_004e1bce(auStack_108,(byte *)pcVar2);
    thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s_SG_After_Dilution___0_3f_Plato____00500f4c);
    thunk_FUN_004a8e20(3,300,400,500,0,0,0,0,0);
    thunk_FUN_004a83c0();
    thunk_FUN_004a8180();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

