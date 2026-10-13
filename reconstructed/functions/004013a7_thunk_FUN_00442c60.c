/* Address: 004013a7; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00442c60(undefined4 param_1)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined1 auStack_108 [260];
  
  uVar1 = thunk_FUN_004a7890(param_1);
  if ((int)uVar1 != 0) {
    thunk_FUN_004a7f70();
    thunk_FUN_004a8090();
    thunk_FUN_004a8010(0,s_ProMash_Carbonation_Calculator_00500b10);
    thunk_FUN_004a8010(1,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a7ff0(1);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_108,(byte *)s_Desired_Carbonation_Level___0_2f_00500ad8);
    thunk_FUN_004a8e20(2,0xf5,0x177,0,0,0,0,0,0);
    if (DAT_00502350 == '\0') {
      pcVar2 = s_Amount_of_Beer___0_2f_Gallons__0_00500aa4;
    }
    else {
      pcVar2 = s_Amount_of_Beer___0_2f_Barrels__0_00500a68;
    }
    FUN_004e1bce(auStack_108,(byte *)pcVar2);
    thunk_FUN_004a8e20(2,0xf5,0x177,0,0,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s_Temp_During_Fermentation___0_2f_F_00500a34);
    thunk_FUN_004a8e20(2,0xf5,0x177,0,0,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s_Temp_During_Force_Carbonation____005009fc);
    thunk_FUN_004a8e20(2,0xf5,0x177,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_108,(byte *)s_Pressure_Needed_For_Forced_Carbo_005009b4);
    thunk_FUN_004a8e20(2,0x177,0x1ea,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    if (DAT_00500880 == '\x01') {
      pcVar2 = s_Amount_of_Corn_Sugar_Needed_For_N_0050095c;
    }
    else {
      pcVar2 = s_Amount_of_DME_Needed_For_Natural_0050090c;
    }
    FUN_004e1bce(auStack_108,(byte *)pcVar2);
    thunk_FUN_004a8e20(2,0x19a,0x1ea,0,0,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s__0_2f_Lbs__0_2f_Kilograms_005008ec);
    thunk_FUN_004a8e20(2,0x19a,0x1ea,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

