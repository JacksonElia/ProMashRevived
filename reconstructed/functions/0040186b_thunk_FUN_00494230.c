/* Address: 0040186b; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00494230(undefined4 param_1,int param_2)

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
  thunk_FUN_004a8010(0,s_ProMash_Malt_Detail_00505b44);
  thunk_FUN_004a8010(1,(char *)0x0);
  thunk_FUN_004a8010(3,(char *)0x0);
  thunk_FUN_004a8010(4,(char *)0x0);
  thunk_FUN_004a7ff0(1);
  FUN_004e1bce(auStack_108,(byte *)s_Name___s_00501ba0);
  thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
  switch(*(undefined1 *)(param_2 + 0xa5)) {
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  default:
    goto switchD_004942ca_default;
  }
  thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
switchD_004942ca_default:
  FUN_004e1bce(auStack_108,(byte *)s_Supplier___s_00505b04);
  thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_108,(byte *)s_Origin___s_00503b94);
  thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
  if (*(char *)(param_2 + 0xa6) == '\0') {
    pcVar2 = s_Must_Mash__No_00505ae0;
  }
  else {
    pcVar2 = s_Must_Mash__Yes_00505af0;
  }
  FUN_004e1bce(auStack_108,(byte *)pcVar2);
  thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  FUN_004e1bce(auStack_108,(byte *)s_Use_For___s_00505ad0);
  thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_108,(byte *)s_Comment___s_00505ac0);
  thunk_FUN_004a8e20(1,0x7d,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  if (DAT_00517c95 == '\0') {
    thunk_FUN_004828a0(*(float *)(param_2 + 0xa7));
    pcVar2 = s_Gravity__SG_per_lbs____0_3f_00505a58;
  }
  else if (DAT_00517c95 == '\x01') {
    thunk_FUN_004828a0(*(float *)(param_2 + 0xa7));
    pcVar2 = s_Gravity__Pts_per_lbs____0_2f_00505a7c;
  }
  else {
    if (DAT_00517c95 != '\x02') goto LAB_00494492;
    thunk_FUN_004828a0(*(float *)(param_2 + 0xa7));
    pcVar2 = s_Gravity__IOB___HWE____0_2f_00505aa0;
  }
  FUN_004e1bce(auStack_108,(byte *)pcVar2);
LAB_00494492:
  thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
  if (*(float *)(param_2 + 0x205) != 0.0) {
    FUN_004e1bce(auStack_108,(byte *)s_Dry_Base_Coarse_Grind___0_2f_00505a34);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    if (*(float *)(param_2 + 0x201) != 0.0) {
      FUN_004e1bce(auStack_108,(byte *)s_Dry_Base_Fine_Grind___0_2f_00505a14);
      thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    }
    FUN_004e1bce(auStack_108,(byte *)s_Moisture_Content___0_2f_005059f8);
    thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
  }
  if (DAT_00517c9b == '\0') {
    pcVar2 = s_SRM_Color___0_2f_005059e4;
  }
  else {
    thunk_FUN_004827c0(*(float *)(param_2 + 0xab));
    pcVar2 = s_EBC_Color___0_2f_005059d0;
  }
  FUN_004e1bce(auStack_108,(byte *)pcVar2);
  thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_108,(byte *)s_Maximum__c_in_Batch___0_2f_005059b0);
  thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_108,(byte *)s_Diastic_Power___0_2f_00505994);
  thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_108,(byte *)s__c_Protein___0_2f_0050597c);
  thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_108,(byte *)s__c_TSN___0_2f_0050596c);
  thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  if (DAT_00517c99 == '\0') {
    pcVar2 = s_Amount_In_Stock___0_2f_Kg_0050592c;
  }
  else {
    pcVar2 = s_Amount_In_Stock___0_2f_Lbs_0050594c;
  }
  FUN_004e1bce(auStack_108,(byte *)pcVar2);
  thunk_FUN_004a8e20(1,0xb4,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  thunk_FUN_004a80f0();
  thunk_FUN_004a80c0();
  thunk_FUN_004a7ef0();
  return;
}

