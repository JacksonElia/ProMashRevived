/* Address: 00401a41; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_0049d0f0(undefined4 param_1)

{
  undefined8 uVar1;
  char in_stack_00000020;
  char *pcVar2;
  undefined1 auStack_108 [260];
  
  uVar1 = thunk_FUN_004a7890(param_1);
  if ((int)uVar1 != 0) {
    thunk_FUN_004a7f70();
    thunk_FUN_004a8090();
    if (in_stack_00000020 == '\0') {
      pcVar2 = s_ProMash___Dough_In_Strike_Water_C_0050655c;
    }
    else {
      pcVar2 = s_ProMash___Brewing_Session_Dough_I_00506590;
    }
    thunk_FUN_004a8010(0,pcVar2);
    thunk_FUN_004a8010(2,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a7ff0(1);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_108,(byte *)s_Tun_Thermal_Mass___0_3f_00506540);
    thunk_FUN_004a8e20(4,0xaf,0xff,0x14a,0x19f,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_108,(byte *)s_Total_Grain___0_2f_LBS__0_2f_kg_00506518);
    thunk_FUN_004a8e20(4,0xaf,0xff,0x14a,0x19f,0,0,0,0);
    if (DAT_00502350 == '\0') {
      pcVar2 = s_Total_Water___0_2f_QTS__0_2f_Lit_005064ec;
    }
    else {
      pcVar2 = s_Total_Water___0_2f_GAL__0_2f_Lit_005064c0;
    }
    FUN_004e1bce(auStack_108,(byte *)pcVar2);
    thunk_FUN_004a8e20(4,0xaf,0xff,0x14a,0x19f,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s_Water_Grain_Ratio___0_2f__0_2f_00506498);
    thunk_FUN_004a8e20(4,0xaf,0xff,0x14a,0x19f,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s_Desired_Mash_Temp___0_2f_F__0_2f_0050646c);
    thunk_FUN_004a8e20(4,0xaf,0xff,0x14a,0x19f,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s_Grain_Temp___0_2f_F__0_2f_C_00506448);
    thunk_FUN_004a8e20(4,0xaf,0xff,0x14a,0x19f,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_108,(byte *)s_Initial_Dough_In_Strike_Water_Te_005063f4);
    thunk_FUN_004a8e20(2,0x16d,0x1a9,0,0,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s__0_2f_Degrees_Celsius_005063d8);
    thunk_FUN_004a8e20(2,0x16d,0x1a9,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

