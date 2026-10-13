/* Address: 0040167c; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_0041b020(undefined4 param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 uVar7;
  char *pcVar8;
  char acStack_208 [256];
  char acStack_108 [260];
  
  uVar7 = thunk_FUN_004a7890(param_1);
  if ((int)uVar7 == 0) {
    return;
  }
  thunk_FUN_004a7f70();
  if (param_2 == '\0') {
    pcVar8 = s_ProMash_Brewing_Session___Mash_D_004fe6f8;
  }
  else {
    pcVar8 = s_ProMash_Recipe___Mash_Details_Pr_004fe6c8;
  }
  thunk_FUN_004a8010(0,pcVar8);
  thunk_FUN_004a8010(1,(char *)0x0);
  thunk_FUN_004a8010(2,(char *)0x0);
  thunk_FUN_004a8010(3,(char *)0x0);
  thunk_FUN_004a8010(4,(char *)0x0);
  thunk_FUN_004a83c0();
  if (param_2 == '\0') {
    FUN_004e1bce(acStack_208,(byte *)s_Brewing_Date___d__d__d_004fe6ac);
    thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  }
  FUN_004e1bce(acStack_208,(byte *)s_Recipe____s_004fe694);
  thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  if ((char)DAT_00581900 == '\0') goto LAB_0041be3c;
  thunk_FUN_004aeef0();
  thunk_FUN_004a7e20(2);
  thunk_FUN_004a8710();
  thunk_FUN_004a83c0();
  switch(DAT_00581900 & 0xff) {
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  default:
    goto switchD_0041b158_default;
  }
  thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
switchD_0041b158_default:
  thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  if (DAT_00517c96 == '\0') {
    FUN_004e1bce(acStack_208,(byte *)s_Grain_kg____0_2f_004fe584);
    thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
    if (DAT_00502350 != '\0') {
      pcVar8 = s_Water_hL____0_2f_004fe54c;
      goto LAB_0041b2d2;
    }
    FUN_004e1bce(acStack_208,(byte *)s_Water_liters____0_2f_004fe568);
  }
  else {
    FUN_004e1bce(acStack_208,(byte *)s_Grain_Lbs____0_2f_004fe5d8);
    thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
    if (DAT_00502350 == '\0') {
      FUN_004e1bce(acStack_208,(byte *)s_Water_Gal____0_2f_004fe5bc);
    }
    else {
      pcVar8 = s_Water_bbl____0_2f_004fe5a0;
LAB_0041b2d2:
      FUN_004e1bce(acStack_208,(byte *)pcVar8);
    }
  }
  thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  if (DAT_00517c96 == '\0') {
    if (DAT_00502350 != '\0') {
      pcVar8 = s_Water_liters____0_2f_004fe568;
      goto LAB_0041b379;
    }
    FUN_004e1bce(acStack_208,(byte *)s_Water_Qts____0_2f_004fe530);
  }
  else if (DAT_00502350 == '\0') {
    pcVar8 = s_Water_Qts____0_2f_004fe530;
LAB_0041b379:
    FUN_004e1bce(acStack_208,(byte *)pcVar8);
  }
  else {
    FUN_004e1bce(acStack_208,(byte *)s_Water_Gal____0_2f_004fe5bc);
  }
  thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  if ((DAT_005134a9 == '\0') ||
     ((((DAT_00581911 == 0 || (DAT_00581915 == 0)) || (DAT_005134b0 == 0)) &&
      (((((DAT_00581919 == 0 || (DAT_0058191d == 0)) || (DAT_005134b4 == 0)) &&
        (((DAT_00581921 == 0 || (DAT_00581925 == 0)) || (DAT_005134b8 == 0)))) &&
       (((DAT_00581929 == 0 || (DAT_0058192d == 0)) || (DAT_005134bc == 0)))))))) {
    if (DAT_0051b810 == 0.0) {
      if (DAT_00517c96 == '\0') goto LAB_0041b53f;
      pcVar8 = s_Qts_Water_Per_Lbs_Grain___0_2f_T_004fe494;
    }
    else {
      if (DAT_00517c96 == '\0') goto LAB_0041b4e3;
      pcVar8 = s_Qts_Water_Per_Lbs_Grain___0_2f_T_004fe494;
    }
  }
  else if (DAT_0051b810 == 0.0) {
    if (DAT_00517c96 == '\0') {
LAB_0041b53f:
      pcVar8 = s_L_Water_Per_kg_Grain___0_2f_Tota_004fe43c;
    }
    else {
      pcVar8 = s_Qts_Water_Per_Lbs_Grain___0_2f_T_004fe4d0;
    }
  }
  else if (DAT_00517c96 == '\0') {
LAB_0041b4e3:
    pcVar8 = s_L_Water_Per_kg_Grain___0_2f_Tota_004fe43c;
  }
  else {
    pcVar8 = s_Qts_Water_Per_Lbs_Grain___0_2f_T_004fe4d0;
  }
  FUN_004e1bce(acStack_208,(byte *)pcVar8);
  thunk_FUN_004a8e20(2,0x78,0xbe,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  FUN_004e1bce(acStack_208,(byte *)s_Tun_Thermal_Mass___0_2f_004fce50);
  thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
  if (DAT_00517c97 == '\0') {
    thunk_FUN_00482e40();
    pcVar8 = s_Grain_Temp___0_0f_C_004fce20;
  }
  else {
    pcVar8 = s_Grain_Temp___0_0f_F_004fce38;
  }
  FUN_004e1bce(acStack_208,(byte *)pcVar8);
  thunk_FUN_004a8e20(1,0xaa,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  if (param_2 == '\0') {
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(acStack_208,(byte *)s_Dough_In_Temp___d_Time___d_004fe41c);
    thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
  }
  if ((char)DAT_00581900 != '\x02') {
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(acStack_208,(byte *)s_Acid_Rest_Temp___d_Time___d_004fe3f8);
    thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(acStack_208,(byte *)s_Protein_Rest_Temp___d_Time___d_004fe3d0);
    thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(acStack_208,(byte *)s_Intermediate_Rest_Temp___d_Time__004fe3a4);
    thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
  }
  thunk_FUN_00482e40();
  __ftol();
  FUN_004e1bce(acStack_208,(byte *)s_Saccharification_Rest_Temp___d_T_004fe374);
  thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
  thunk_FUN_00482e40();
  __ftol();
  FUN_004e1bce(acStack_208,(byte *)s_Mash_out_Rest_Temp___d_Time___d_004fe34c);
  thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
  thunk_FUN_00482e40();
  __ftol();
  FUN_004e1bce(acStack_208,(byte *)s_Sparge_Temp___d_Time___d_004fe32c);
  thunk_FUN_004a8e20(3,0xdc,0x118,0x154,400,0,0,0,0);
  thunk_FUN_004a83c0();
  if (param_2 == '\0') {
    FUN_004e1bce(acStack_208,(byte *)s_Runnings_Stopped_At___0_3f_SG_004fe308);
    thunk_FUN_004a8e20(3,0xb4,0x118,0x154,400,0,0,0,0);
    thunk_FUN_00442b90(DAT_004f4a3c);
    FUN_004e1bce(acStack_208,(byte *)s__0_2f_Plato_004fe2f8);
    thunk_FUN_004a8e20(3,0xb4,0x118,0x154,400,0,0,0,0);
  }
  if ((DAT_005134a9 != '\0') &&
     (((((DAT_00581911 != 0 && (DAT_00581915 != 0)) && (DAT_005134b0 != 0)) ||
       ((((DAT_00581919 != 0 && (DAT_0058191d != 0)) && (DAT_005134b4 != 0)) ||
        (((DAT_00581921 != 0 && (DAT_00581925 != 0)) && (DAT_005134b8 != 0)))))) ||
      (((DAT_00581929 != 0 && (DAT_0058192d != 0)) && (DAT_005134bc != 0)))))) {
    thunk_FUN_004a83c0();
    thunk_FUN_004a7e20(1);
    thunk_FUN_004a8710();
    thunk_FUN_004a8180();
    if ((char)DAT_00581900 != '\x02') {
      if (((DAT_00581911 != 0) && (DAT_00581915 != 0)) && (DAT_005134b0 != 0)) {
        if (DAT_00517c96 == '\0') {
          pcVar8 = s_Protein_Step___0_2f_L_of_004fe290;
        }
        else if (DAT_00502350 == '\0') {
          pcVar8 = s_Protein_Step___0_2f_Qts_of_004fe2d4;
        }
        else {
          thunk_FUN_00483210(DAT_005134c4);
          pcVar8 = s_Protein_Step___0_2f_Gal_of_004fe2b0;
        }
        FUN_004e1bce(acStack_208,(byte *)pcVar8);
        thunk_FUN_00482e40();
        __ftol();
        FUN_004e1bce(acStack_108,(byte *)s__0d_Degree_Water_Added_004fe274);
        uVar2 = 0xffffffff;
        pcVar8 = acStack_108;
        do {
          pcVar6 = pcVar8;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar6 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar6;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        iVar3 = -1;
        pcVar8 = acStack_208;
        do {
          pcVar5 = pcVar8;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar5 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar5;
        } while (cVar1 != '\0');
        pcVar8 = pcVar6 + -uVar2;
        pcVar6 = pcVar5 + -1;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar6 = pcVar6 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar6 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar6 = pcVar6 + 1;
        }
        thunk_FUN_004a8e20(3,0xb4,0xeb,0x154,400,0,0,0,0);
      }
      if (((DAT_00581919 != 0) && (DAT_0058191d != 0)) && (DAT_005134b4 != 0)) {
        if (DAT_00517c96 == '\0') {
          pcVar8 = s_Intermediate_Step___0_2f_L_of_004fe1fc;
        }
        else if (DAT_00502350 == '\0') {
          pcVar8 = s_Intermediate_Step___0_2f_Qts_of_004fe24c;
        }
        else {
          thunk_FUN_00483210(DAT_005134c8);
          pcVar8 = s_Intermediate_Step___0_2f_Gal_of_004fe224;
        }
        FUN_004e1bce(acStack_208,(byte *)pcVar8);
        thunk_FUN_00482e40();
        __ftol();
        FUN_004e1bce(acStack_108,(byte *)s__d_Degree_Water_Added_004fe1e0);
        uVar2 = 0xffffffff;
        pcVar8 = acStack_108;
        do {
          pcVar6 = pcVar8;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar6 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar6;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        iVar3 = -1;
        pcVar8 = acStack_208;
        do {
          pcVar5 = pcVar8;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar5 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar5;
        } while (cVar1 != '\0');
        pcVar8 = pcVar6 + -uVar2;
        pcVar6 = pcVar5 + -1;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar6 = pcVar6 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar6 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar6 = pcVar6 + 1;
        }
        thunk_FUN_004a8e20(3,0xb4,0xeb,0x154,400,0,0,0,0);
      }
      if (((DAT_00581921 != 0) && (DAT_00581925 != 0)) && (DAT_005134b0 != 0)) {
        if (DAT_00517c96 == '\0') {
          pcVar8 = s_Saccharification_Step___0_2f_L_o_004fe15c;
        }
        else if (DAT_00502350 == '\0') {
          pcVar8 = s_Saccharification_Step___0_2f_Qts_004fe1b4;
        }
        else {
          thunk_FUN_00483210(DAT_005134cc);
          pcVar8 = s_Saccharification_Step___0_2f_Gal_004fe188;
        }
        FUN_004e1bce(acStack_208,(byte *)pcVar8);
        thunk_FUN_00482e40();
        __ftol();
        FUN_004e1bce(acStack_108,(byte *)s__d_Degree_Water_Added_004fe1e0);
        uVar2 = 0xffffffff;
        pcVar8 = acStack_108;
        do {
          pcVar6 = pcVar8;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar6 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar6;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        iVar3 = -1;
        pcVar8 = acStack_208;
        do {
          pcVar5 = pcVar8;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar5 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar5;
        } while (cVar1 != '\0');
        pcVar8 = pcVar6 + -uVar2;
        pcVar6 = pcVar5 + -1;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar6 = pcVar6 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar6 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar6 = pcVar6 + 1;
        }
        thunk_FUN_004a8e20(3,0xb4,0xeb,0x154,400,0,0,0,0);
      }
    }
    if (((DAT_00581929 != 0) && (DAT_0058192d != 0)) && (DAT_005134bc != 0)) {
      if (DAT_00517c96 == '\0') {
        pcVar8 = s_Mash_Out_Step___0_2f_L_of_004fe118;
      }
      else if (DAT_00502350 == '\0') {
        pcVar8 = s_Mash_Out_Step___0_2f_Qts_of_004fe138;
      }
      else {
        thunk_FUN_00483210(DAT_005134d0);
        pcVar8 = s_Mash_Out_Step___0_2f_Qts_of_004fe138;
      }
      FUN_004e1bce(acStack_208,(byte *)pcVar8);
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(acStack_108,(byte *)s__d_Degree_Water_Added_004fe1e0);
      uVar2 = 0xffffffff;
      pcVar8 = acStack_108;
      do {
        pcVar6 = pcVar8;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar6 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar6;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      iVar3 = -1;
      pcVar8 = acStack_208;
      do {
        pcVar5 = pcVar8;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar5 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar5;
      } while (cVar1 != '\0');
      pcVar8 = pcVar6 + -uVar2;
      pcVar6 = pcVar5 + -1;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar6 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar6 = pcVar6 + 1;
      }
      thunk_FUN_004a8e20(3,0xb4,0xeb,0x154,400,0,0,0,0);
    }
  }
LAB_0041be3c:
  thunk_FUN_004a83c0();
  thunk_FUN_004a80f0();
  thunk_FUN_004a80c0();
  thunk_FUN_004a7ef0();
  return;
}

