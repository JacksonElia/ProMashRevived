/* Address: 00401889; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_004d0b00(undefined4 param_1,char param_2,char param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  char *pcVar11;
  int iStack_20c;
  char acStack_208 [256];
  char acStack_108 [260];
  
  uVar8 = thunk_FUN_004a7890(param_1);
  if ((int)uVar8 != 0) {
    thunk_FUN_004a7f70();
    thunk_FUN_004a8090();
    thunk_FUN_004a8010(0,s_ProMash_Detailed_Mash_Schedule_00508990);
    thunk_FUN_004a8010(1,(char *)0x0);
    thunk_FUN_004a8010(2,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a7ff0(1);
    thunk_FUN_004a83c0();
    thunk_FUN_004a83c0();
    FUN_004e1bce(acStack_208,(byte *)s_Mash_Name___s_004fcaa0);
    thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
    if (param_3 == '\0') {
      pcVar11 = s_Total_Grain___0_2f_Kilograms_00508950;
    }
    else {
      pcVar11 = s_Total_Grain___0_2f_LBS_00508974;
    }
    FUN_004e1bce(acStack_208,(byte *)pcVar11);
    thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
    if (param_2 == '\0') {
      pcVar11 = s_Grain_Temp___0_2f_C_00507c64;
    }
    else {
      pcVar11 = s_Grain_Temp___0_2f_F_00507c7c;
    }
    FUN_004e1bce(acStack_208,(byte *)pcVar11);
    thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
    if (param_3 == '\0') {
      pcVar11 = s_Initial_Water___0_2f_Liters_005088ec;
    }
    else if (DAT_00502350 == '\0') {
      pcVar11 = s_Initial_Water___0_2f_QTS_00508930;
    }
    else {
      pcVar11 = s_Initial_Water___0_2f_Gal_00508910;
    }
    FUN_004e1bce(acStack_208,(byte *)pcVar11);
    thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
    FUN_004e1bce(acStack_208,(byte *)s_Tun_Thermal_Mass___0_2f_005088cc);
    thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    FUN_004e1bce(acStack_208,(byte *)s_Step_Rest_Start_Stop_Direct__Inf_005081d4);
    thunk_FUN_004a7e20(1);
    thunk_FUN_004a8e20(8,0xaf,0xe1,0x113,0x145,0x177,0x1b3,0x1ea,0x226);
    FUN_004e1bce(acStack_208,(byte *)s_Step_Name_Time_Time_Temp_Temp_In_00508888);
    thunk_FUN_004a7e20(1);
    thunk_FUN_004a8e20(8,0xaf,0xe1,0x113,0x145,0x177,0x1b3,0x1ea,0x226);
    thunk_FUN_004a8180();
    iStack_20c = 0;
    if (0 < DAT_0051c030) {
      puVar5 = &DAT_00569800;
      do {
        FUN_004e1bce(acStack_208,&DAT_004fd428);
        if (param_2 == '\0') {
          lVar10 = __ftol();
          if (-1 < (int)lVar10) {
            lVar9 = __ftol();
            if ((int)lVar9 < 0) {
              if ((int)lVar10 < 0) goto LAB_004d0ed2;
            }
            else {
              __ftol();
            }
            __ftol();
            pcVar11 = s__3d__3d__3d__3d_004fc848;
            goto LAB_004d0f2b;
          }
LAB_004d0ed2:
          lVar10 = __ftol();
          if (-1 < (int)lVar10) {
            __ftol();
            pcVar11 = s__3d__3d__3d__3d_00508874;
            goto LAB_004d0f2b;
          }
        }
        else {
          pcVar11 = s__3d__3d__3d__3d_004fc848;
LAB_004d0f2b:
          FUN_004e1bce(acStack_108,(byte *)pcVar11);
        }
        uVar2 = 0xffffffff;
        pcVar11 = acStack_108;
        do {
          pcVar7 = pcVar11;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar7 = pcVar11 + 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar7;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        iVar3 = -1;
        pcVar11 = acStack_208;
        do {
          pcVar6 = pcVar11;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar6 = pcVar11 + 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar6;
        } while (cVar1 != '\0');
        pcVar11 = pcVar7 + -uVar2;
        pcVar7 = pcVar6 + -1;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar7 = pcVar7 + 4;
        }
        cVar1 = *(char *)((int)puVar5 + -1);
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar7 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar7 = pcVar7 + 1;
        }
        if (cVar1 == '\0') {
          if (param_3 == '\0') {
            if (param_2 == '\0') {
              lVar10 = __ftol();
              if ((int)lVar10 < 0) goto LAB_004d114e;
              pcVar11 = s_Infuse__3d__5_2__4_2f_00508858;
            }
            else {
LAB_004d10cc:
              pcVar11 = s_Infuse__3d__5_2f__4_2f_005081b8;
            }
          }
          else if (param_2 == '\0') {
            lVar10 = __ftol();
            if ((int)lVar10 < 0) {
              if (DAT_00502350 == '\0') {
                pcVar11 = s_Infuse__3d__5_2f__4_2f_005081b8;
              }
              else {
                pcVar11 = s_Infuse__3d__5_2f__4_2f_005081b8;
              }
            }
            else {
              if (DAT_00502350 != '\0') {
                __ftol();
                goto LAB_004d114e;
              }
              __ftol();
              pcVar11 = s_Infuse__3d__5_2f__4_2f_005081b8;
            }
          }
          else {
            if (DAT_00502350 == '\0') goto LAB_004d10cc;
LAB_004d114e:
            pcVar11 = s_Infuse__3d__5_2f__4_2f_005081b8;
          }
          FUN_004e1bce(acStack_108,(byte *)pcVar11);
          pcVar11 = acStack_108;
        }
        else {
          pcVar11 = s_Direct________________004fc80c;
        }
        uVar2 = 0xffffffff;
        do {
          pcVar7 = pcVar11;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar7 = pcVar11 + 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar7;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        iVar3 = -1;
        pcVar11 = acStack_208;
        do {
          pcVar6 = pcVar11;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar6 = pcVar11 + 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar6;
        } while (cVar1 != '\0');
        pcVar11 = pcVar7 + -uVar2;
        pcVar7 = pcVar6 + -1;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar7 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar7 = pcVar7 + 1;
        }
        thunk_FUN_004a8e20(8,0xaf,0xe1,0x113,0x145,0x177,0x1b3,0x1e5,0x230);
        iStack_20c = iStack_20c + 1;
        puVar5 = puVar5 + 0x49;
      } while (iStack_20c < DAT_0051c030);
    }
    thunk_FUN_004a83c0();
    if (param_2 == '\0') {
      pcVar11 = s_All_Step_Rest_temperatures_are_i_005087dc;
    }
    else {
      pcVar11 = s_All_Step_Rest_temperatures_are_i_00508818;
    }
    FUN_004e1bce(acStack_208,(byte *)pcVar11);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    if (param_3 == '\0') {
      pcVar11 = s_All_Infusion_amounts_are_in_Lite_00508758;
    }
    else if (DAT_00502350 == '\0') {
      pcVar11 = s_All_Infusion_amounts_are_in_Quar_005087b0;
    }
    else {
      pcVar11 = s_All_Infusion_amounts_are_in_Gall_00508784;
    }
    FUN_004e1bce(acStack_208,(byte *)pcVar11);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    if (param_3 == '\0') {
      pcVar11 = s_All_Infusion_ratios_are_in_Liter_005086f4;
    }
    else {
      pcVar11 = s_All_Infusion_ratios_are_Quarts_L_0050872c;
    }
    FUN_004e1bce(acStack_208,(byte *)pcVar11);
    thunk_FUN_004a8710();
    thunk_FUN_004a83c0();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

