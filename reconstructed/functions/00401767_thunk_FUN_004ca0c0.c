/* Address: 00401767; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004ca0c0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  int iStack_20c;
  char acStack_208 [256];
  char acStack_108 [260];
  
  uVar9 = thunk_FUN_004a7890(param_1);
  if ((int)uVar9 != 0) {
    thunk_FUN_004a7f70();
    thunk_FUN_004a8090();
    thunk_FUN_004a8010(0,s_ProMash_tm__005083b0);
    thunk_FUN_004a8010(1,(char *)0x0);
    thunk_FUN_004a8010(2,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a7ff0(1);
    thunk_FUN_004a83c0();
    thunk_FUN_004a7e20(2);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    FUN_004e1bce(acStack_208,(byte *)s_Mash_Name____s_00508368);
    thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
    if (DAT_00517c96 == '\0') {
      pcVar6 = s_Total_Grain_kg____6_2f_00508330;
    }
    else {
      pcVar6 = s_Total_Grain_LBS____6_2f_0050834c;
    }
    FUN_004e1bce(acStack_208,(byte *)pcVar6);
    thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
    if (DAT_00517c97 == '\0') {
      thunk_FUN_00482e40();
      pcVar6 = s_Grain_Temp____6_2f_C_005082f8;
    }
    else {
      pcVar6 = s_Grain_Temp____6_2f_F_00508314;
    }
    FUN_004e1bce(acStack_208,(byte *)pcVar6);
    thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar6 = s_Total_Water_QTS____6_2f_005082dc;
      }
      else {
        pcVar6 = s_Total_Water_l____6_2f_005082a4;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar6 = s_Total_Water_QTS____6_2f_005082dc;
    }
    else {
      pcVar6 = s_Total_Water_Gal____6_2f_005082c0;
    }
    FUN_004e1bce(acStack_208,(byte *)pcVar6);
    thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        thunk_FUN_00482be0(DAT_00576c88);
        pcVar6 = s_Total_Water_L____6_2f_00508250;
      }
      else {
        thunk_FUN_00482be0(DAT_00576c88);
        pcVar6 = s_Total_Water_hl____6_2f_00508234;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar6 = s_Total_Water_GAL____6_2f_00508288;
    }
    else {
      thunk_FUN_00482be0(DAT_00576c88);
      pcVar6 = s_Total_Water_bbl____6_2f_0050826c;
    }
    FUN_004e1bce(acStack_208,(byte *)pcVar6);
    thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
    FUN_004e1bce(acStack_208,(byte *)s_Tun_Thermal_Mass____6_2f_00508214);
    thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(acStack_208,(byte *)s_Step_Rest_Start_Stop_Direct__Inf_005081d4);
    thunk_FUN_004a7e20(1);
    thunk_FUN_004a8e20(8,0xaf,0xe1,0x113,0x145,0x177,0x1b3,0x1ea,0x226);
    FUN_004e1bce(acStack_208,(byte *)s_Step_Name_Time_Time_Temp_Temp_In_004fc85c);
    thunk_FUN_004a7e20(1);
    thunk_FUN_004a8e20(8,0xaf,0xe1,0x113,0x145,0x177,0x1b3,0x1ea,0x226);
    thunk_FUN_004a8180();
    iStack_20c = 0;
    if (0 < DAT_0051bfec) {
      puVar5 = &DAT_0056fa44;
      do {
        FUN_004e1bce(acStack_208,&DAT_004fd428);
        thunk_FUN_00482e40();
        __ftol();
        thunk_FUN_00482e40();
        __ftol();
        FUN_004e1bce(acStack_108,(byte *)s__3d__3d__3d__3d_004fc848);
        uVar2 = 0xffffffff;
        pcVar6 = acStack_108;
        do {
          pcVar8 = pcVar6;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar8 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar8;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        iVar3 = -1;
        pcVar6 = acStack_208;
        do {
          pcVar7 = pcVar6;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar7 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar7;
        } while (cVar1 != '\0');
        pcVar6 = pcVar8 + -uVar2;
        pcVar8 = pcVar7 + -1;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar8 = pcVar8 + 4;
        }
        cVar1 = *(char *)((int)puVar5 + -5);
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar8 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar8 = pcVar8 + 1;
        }
        if (cVar1 == '\0') {
          if (DAT_00517c96 == '\0') {
            thunk_FUN_00482e40();
            __ftol();
          }
          else if (DAT_00502350 == '\0') {
            thunk_FUN_00482e40();
            __ftol();
          }
          else {
            thunk_FUN_00482e40();
            __ftol();
          }
          FUN_004e1bce(acStack_108,(byte *)s_Infuse__3d__5_2f__4_2f_005081b8);
          pcVar6 = acStack_108;
        }
        else {
          pcVar6 = s_Direct________________004fc80c;
        }
        uVar2 = 0xffffffff;
        do {
          pcVar8 = pcVar6;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar8 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar8;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        iVar3 = -1;
        pcVar6 = acStack_208;
        do {
          pcVar7 = pcVar6;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar7 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar7;
        } while (cVar1 != '\0');
        pcVar6 = pcVar8 + -uVar2;
        pcVar8 = pcVar7 + -1;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar8 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar8 = pcVar8 + 1;
        }
        thunk_FUN_004a8e20(8,0xaf,0xe1,0x113,0x145,0x177,0x1b3,0x1e5,0x230);
        iStack_20c = iStack_20c + 1;
        puVar5 = puVar5 + 0x49;
      } while (iStack_20c < DAT_0051bfec);
    }
    thunk_FUN_004a83c0();
    thunk_FUN_004a8710();
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

