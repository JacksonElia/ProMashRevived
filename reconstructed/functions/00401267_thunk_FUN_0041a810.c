/* Address: 00401267; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_0041a810(undefined4 param_1)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined1 auStack_208 [256];
  undefined1 auStack_108 [260];
  
  uVar1 = thunk_FUN_004a7890(param_1);
  if ((int)uVar1 == 0) {
    return;
  }
  thunk_FUN_004a7f70();
  thunk_FUN_004a8010(0,s_ProMash_Brewing_Session___Fermen_004fe0e0);
  thunk_FUN_004a8010(1,(char *)0x0);
  thunk_FUN_004a8010(2,(char *)0x0);
  thunk_FUN_004a8010(3,(char *)0x0);
  thunk_FUN_004a8010(4,(char *)0x0);
  thunk_FUN_004a83c0();
  if ((DAT_00517c72 == '\0') || (DAT_00517c72 == '\x01')) {
    FUN_004e1bce(auStack_208,(byte *)s_Brewing_Date___d__d__d_004fe0c4);
  }
  else if (DAT_00517c72 == '\x02') {
    thunk_FUN_004025c0(auStack_108,(int)DAT_00597e20,(int)DAT_00592680);
    FUN_004e1bce(auStack_208,(byte *)s_Brewing_Date___s_004fdf74);
  }
  thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_208,(byte *)s_Recipe___s_004fdf88);
  thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  FUN_004e1bce(auStack_208,(byte *)s_Yeast_Used___s__s__s_004fe0a8);
  thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  switch(DAT_00592be0 & 0xff) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  default:
    goto switchD_0041a9c0_default;
  }
  thunk_FUN_004a8e20(1,0x96,0,0,0,0,0,0,0);
switchD_0041a9c0_default:
  switch(DAT_00592be9) {
  case 0:
    pcVar2 = s_Amount_Pitched___d_mL_004fae0c;
    break;
  case 1:
    pcVar2 = s_Amount_Pitched___d_L_004fadf0;
    break;
  case 2:
    pcVar2 = s_Amount_Pitched___d_GR_004fadd4;
    break;
  case 3:
    pcVar2 = s_Amount_Pitched___d_OZ_004fadb8;
    break;
  case 4:
    pcVar2 = s_Amount_Pitched___d_LBS_004fad9c;
    break;
  case 5:
    pcVar2 = s_Amount_Pitched___d_QTS_004fad80;
    break;
  default:
    goto switchD_0041aa11_default;
  }
  FUN_004e1bce(auStack_208,(byte *)pcVar2);
switchD_0041aa11_default:
  thunk_FUN_004a8e20(1,0x96,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_208,(byte *)s_Lag_Time___0_2f_hours_004fad64);
  thunk_FUN_004a8e20(1,0x96,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  switch(DAT_00592bea) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  default:
    goto switchD_0041aaf8_default;
  }
  thunk_FUN_004a8e20(1,0xbe,0,0,0,0,0,0,0);
switchD_0041aaf8_default:
  if (((char)DAT_00592bec == '\0') || ((char)DAT_00592bec == '\x01')) {
    thunk_FUN_004a8e20(1,0xbe,0,0,0,0,0,0,0);
  }
  FUN_004e1bce(auStack_208,(byte *)s_Days_In_Primary___d_004fac70);
  thunk_FUN_004a8e20(1,0xbe,0,0,0,0,0,0,0);
  if (DAT_00517c97 == '\0') {
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(auStack_208,(byte *)s_Primary_Temperature___d_degrees_C_004fe044);
  }
  else {
    FUN_004e1bce(auStack_208,(byte *)s_Primary_Temperature___d_degrees_F_004fe074);
  }
  thunk_FUN_004a8e20(1,0xbe,0,0,0,0,0,0,0);
  if (DAT_00592bf2 < 1) goto LAB_0041ae07;
  thunk_FUN_004a83c0();
  switch(DAT_00592beb) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  default:
    goto switchD_0041ac40_default;
  }
  thunk_FUN_004a8e20(1,0xbe,0,0,0,0,0,0,0);
switchD_0041ac40_default:
  if ((DAT_00592bec._1_1_ == '\0') || (DAT_00592bec._1_1_ == '\x01')) {
    thunk_FUN_004a8e20(1,0xbe,0,0,0,0,0,0,0);
  }
  FUN_004e1bce(auStack_208,(byte *)s_Days_In_Secondary___d_004fab1c);
  thunk_FUN_004a8e20(1,0xbe,0,0,0,0,0,0,0);
  if (DAT_00517c97 == '\0') {
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(auStack_208,(byte *)s_Secondary_Temperature___d_degree_004fdfd8);
  }
  else {
    FUN_004e1bce(auStack_208,(byte *)s_Secondary_Temperature___d_degree_004fe00c);
  }
  thunk_FUN_004a8e20(1,0xbe,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  thunk_FUN_00442b90(DAT_004f4a34);
  FUN_004e1bce(auStack_208,(byte *)s_Original_Gravity___6_3f_SG__6_2f_004faa94);
  thunk_FUN_004a8e20(2,0x96,0x118,0,0,0,0,0,0);
  thunk_FUN_00442b90(DAT_004f4a38);
  FUN_004e1bce(auStack_208,(byte *)s_Finishing_Gravity___6_3f_SG__6_2_004faa64);
  thunk_FUN_004a8e20(2,0x96,0x118,0,0,0,0,0,0);
LAB_0041ae07:
  thunk_FUN_004a83c0();
  thunk_FUN_004a80f0();
  thunk_FUN_004a80c0();
  thunk_FUN_004a7ef0();
  return;
}

