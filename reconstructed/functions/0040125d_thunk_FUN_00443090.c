/* Address: 0040125d; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00443090(undefined4 param_1)

{
  undefined8 uVar1;
  undefined1 auStack_108 [260];
  
  uVar1 = thunk_FUN_004a7890(param_1);
  if ((int)uVar1 != 0) {
    thunk_FUN_004a7f70();
    thunk_FUN_004a8090();
    thunk_FUN_004a8010(0,s_ProMash_Hydrometer_Correction_Ca_00500c24);
    thunk_FUN_004a8010(1,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a7ff0(1);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_108,(byte *)s_Calibration_Temperature___0_2f_F_00500bf0);
    thunk_FUN_004a8e20(2,200,0x113,0,0,0,0,0,0);
    thunk_FUN_00442b90(DAT_00500864);
    FUN_004e1bce(auStack_108,(byte *)s_Current_SG___0_3f__0_2f_Plato_00500bcc);
    thunk_FUN_004a8e20(2,200,0x113,0,0,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s_Current_Temperature___0_2f_F__0__00500ba0);
    thunk_FUN_004a8e20(2,200,0x113,0,0,0,0,0,0);
    thunk_FUN_00442b90(DAT_00515b6c);
    FUN_004e1bce(auStack_108,(byte *)s_Corrected_SG___0_3f__0_2f_Plato_00500b78);
    thunk_FUN_004a8e20(2,200,0x113,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

