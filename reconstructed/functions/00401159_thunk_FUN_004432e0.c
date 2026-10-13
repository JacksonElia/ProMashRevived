/* Address: 00401159; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004432e0(undefined4 param_1)

{
  undefined8 uVar1;
  undefined1 auStack_108 [260];
  
  uVar1 = thunk_FUN_004a7890(param_1);
  if ((int)uVar1 != 0) {
    thunk_FUN_004a7f70();
    thunk_FUN_004a8090();
    thunk_FUN_004a8010(0,s_ProMash___Alcohol_Calculator_00500ce8);
    thunk_FUN_004a8010(1,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a7ff0(1);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_108,(byte *)s_Measured_OG___8_3f_Plato___0_3f_00500cc0);
    thunk_FUN_004a8e20(2,0x7d,0xf5,0,0,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s_Measured_FG___8_3f_Plato___0_3f_00500c98);
    thunk_FUN_004a8e20(2,0x7d,0xf5,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_108,(byte *)s___Alcohol_By_Weight___8_2f_00500c78);
    thunk_FUN_004a8e20(1,0xa5,0,0,0,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s___Alcohol_By_Volume___8_2f_00500c58);
    thunk_FUN_004a8e20(1,0xa5,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

