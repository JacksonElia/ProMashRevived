/* Address: 00401695; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00475770(undefined4 param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined1 auStack_108 [260];
  
  uVar3 = thunk_FUN_004a7890(param_1);
  if ((int)uVar3 != 0) {
    thunk_FUN_004a7f70();
    thunk_FUN_004a8090();
    thunk_FUN_004a8010(0,s_ProMash_Hop_Detail_00503c04);
    thunk_FUN_004a8010(1,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a7ff0(1);
    FUN_004e1bce(auStack_108,(byte *)s_Name___s_00501ba0);
    thunk_FUN_004a8e20(1,0x9b,0,0,0,0,0,0,0);
    cVar1 = *(char *)(param_2 + 0x50);
    if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 == '\x03')) {
      thunk_FUN_004a8e20(1,0x9b,0,0,0,0,0,0,0);
    }
    thunk_FUN_004a8e20(1,0x9b,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_108,(byte *)s_Origin___s_00503b94);
    thunk_FUN_004a8e20(1,0x9b,0,0,0,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s_Best_For___s_00503b84);
    thunk_FUN_004a8e20(1,0x9b,0,0,0,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s_Tastes___s_00503b74);
    thunk_FUN_004a8e20(1,0x9b,0,0,0,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s_Subsitutes___s_00503b60);
    thunk_FUN_004a8e20(1,0x9b,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    bVar2 = *(byte *)(param_2 + 0x51) & 0xf;
    if (((bVar2 == 1) || (bVar2 == 2)) || (bVar2 == 3)) {
      thunk_FUN_004a8e20(1,0x9b,0,0,0,0,0,0,0);
    }
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_108,(byte *)s_Alpha_Acids___0_2f_00503af0);
    thunk_FUN_004a8e20(1,0x9b,0,0,0,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s_Beta_Acids___0_2f_00503ad8);
    thunk_FUN_004a8e20(1,0x9b,0,0,0,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s_Humulene___0_2f_00503ac4);
    thunk_FUN_004a8e20(1,0x9b,0,0,0,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s_Caryophyllene___0_2f_00503aa8);
    thunk_FUN_004a8e20(1,0x9b,0,0,0,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s_Cohumulone___0_2f_00503a90);
    thunk_FUN_004a8e20(1,0x9b,0,0,0,0,0,0,0);
    FUN_004e1bce(auStack_108,(byte *)s_Myrcene___0_2f_00503a7c);
    thunk_FUN_004a8e20(1,0x9b,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(auStack_108,(byte *)s_Amount_In_Stock___0_2f_Ounces_00503a58);
    thunk_FUN_004a8e20(1,0x9b,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

