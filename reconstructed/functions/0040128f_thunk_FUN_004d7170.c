/* Address: 0040128f; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004d7170(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined1 auStack_108 [260];
  
  uVar1 = thunk_FUN_004a7890(param_1);
  if ((int)uVar1 == 0) {
    return;
  }
  thunk_FUN_004a7f70();
  thunk_FUN_004a8090();
  if (DAT_00517c71 == '\0') {
    pcVar2 = s_ProMash_AHA_Style_Detail_00508ee4;
  }
  else {
    pcVar2 = s_ProMash_BJCP_Style_Detail_00508ec4;
  }
  thunk_FUN_004a8010(0,pcVar2);
  thunk_FUN_004a8010(1,(char *)0x0);
  thunk_FUN_004a8010(3,(char *)0x0);
  thunk_FUN_004a8010(4,(char *)0x0);
  thunk_FUN_004a7ff0(1);
  thunk_FUN_004a83c0();
  FUN_004e1bce(auStack_108,(byte *)s_Category___d____s_00508eac);
  thunk_FUN_004a8e20(1,100,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_108,(byte *)s_Name___s____s_00508e9c);
  thunk_FUN_004a8e20(1,100,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  switch(*(undefined1 *)(param_2 + 0x6e)) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  default:
    goto switchD_004d7267_caseD_4;
  case 5:
  }
  thunk_FUN_004a8e20(1,100,0,0,0,0,0,0,0);
switchD_004d7267_caseD_4:
  FUN_004e1bce(auStack_108,(byte *)s_Color_Note___s_00508e0c);
  thunk_FUN_004a8e20(1,100,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_108,(byte *)s_Malt_Note___s_00508dfc);
  thunk_FUN_004a8e20(1,100,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_108,(byte *)s_Hop_Note___s_00508dec);
  thunk_FUN_004a8e20(1,100,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_108,(byte *)s_Yeast_Note___s_00508dd8);
  thunk_FUN_004a8e20(1,100,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_108,(byte *)s_Examples___s_00508dc8);
  thunk_FUN_004a8e20(1,100,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  FUN_004e1bce(auStack_108,(byte *)s_OG__Balling__Min_Max___0_3f__0_3_00508da0);
  thunk_FUN_004a8e20(2,200,300,0,0,0,0,0,0);
  FUN_004e1bce(auStack_108,(byte *)s_FG__Balling__Min_Max___0_3f__0_3_00508d78);
  thunk_FUN_004a8e20(2,200,300,0,0,0,0,0,0);
  FUN_004e1bce(auStack_108,(byte *)s__c_Achohol_Min_Max___0_2f__0_2f_00508d50);
  thunk_FUN_004a8e20(2,200,300,0,0,0,0,0,0);
  FUN_004e1bce(auStack_108,(byte *)s_IBUs_Min_Max___0_2f__0_2f_00508d30);
  thunk_FUN_004a8e20(2,200,300,0,0,0,0,0,0);
  if (DAT_00517c9b == '\0') {
    pcVar2 = s_Color__SRM__Min_Max___0_2f__0_2f_00508d08;
  }
  else {
    thunk_FUN_004827c0(*(float *)(param_2 + 0x93));
    thunk_FUN_004827c0(*(float *)(param_2 + 0x8f));
    pcVar2 = s_Color__EBC__Min_Max___0_2f__0_2f_00508ce0;
  }
  FUN_004e1bce(auStack_108,(byte *)pcVar2);
  thunk_FUN_004a8e20(2,200,300,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  thunk_FUN_004a80f0();
  thunk_FUN_004a80c0();
  thunk_FUN_004a7ef0();
  return;
}

