/* Address: 00401820; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004dda30(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 auStack_100 [256];
  
  uVar2 = thunk_FUN_004a7890(param_1);
  if ((int)uVar2 == 0) {
    return;
  }
  thunk_FUN_004a7f70();
  thunk_FUN_004a8090();
  thunk_FUN_004a8010(0,s_ProMash_Yeast_Detail_00509a34);
  thunk_FUN_004a8010(1,(char *)0x0);
  thunk_FUN_004a8010(3,(char *)0x0);
  thunk_FUN_004a8010(4,(char *)0x0);
  thunk_FUN_004a7ff0(1);
  FUN_004e1bce(auStack_100,(byte *)s_Lab___s_00509a28);
  thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_100,(byte *)s_Catalog_____s_00509a18);
  thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_100,(byte *)s_Name___s_00501ba0);
  thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
  switch(*(undefined1 *)(param_2 + 0x87)) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  default:
    goto switchD_004ddb2b_default;
  }
  thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
switchD_004ddb2b_default:
  cVar1 = *(char *)(param_2 + 0x88);
  if (((cVar1 == '\0') || (cVar1 == '\x01')) || (cVar1 == '\x02')) {
    thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
  }
  cVar1 = *(char *)(param_2 + 0x1d3);
  if (((cVar1 == '\0') || (cVar1 == '\x01')) || (cVar1 == '\x02')) {
    thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
  }
  thunk_FUN_004a83c0();
  FUN_004e1bce(auStack_100,(byte *)s_Flavors___s_00509930);
  thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_100,(byte *)s_Comments___s_00509920);
  thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  FUN_004e1bce(auStack_100,(byte *)s_Attenuation___d_to__d_00509904);
  thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_100,(byte *)s_Optimum_Temp___0_0f_F___0_1f_C_005098dc);
  thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  FUN_004e1bce(auStack_100,(byte *)s_Amount_In_Stock___0_2f_005098c0);
  thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  thunk_FUN_004a80f0();
  thunk_FUN_004a80c0();
  thunk_FUN_004a7ef0();
  return;
}

