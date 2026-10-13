/* Address: 00401474; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_0041c210(undefined4 param_1)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined1 auStack_208 [256];
  char acStack_108 [260];
  
  uVar1 = thunk_FUN_004a7890(param_1);
  if ((int)uVar1 == 0) {
    return;
  }
  thunk_FUN_004a7f70();
  thunk_FUN_004a8010(0,s_ProMash_Brewing_Session___Bottli_004fe75c);
  thunk_FUN_004a8010(1,(char *)0x0);
  thunk_FUN_004a8010(2,(char *)0x0);
  thunk_FUN_004a8010(3,(char *)0x0);
  thunk_FUN_004a8010(4,(char *)0x0);
  thunk_FUN_004a83c0();
  FUN_004e1bce(auStack_208,(byte *)s_Recipe___s_004fdf88);
  thunk_FUN_004a8e20(1,0xd2,0,0,0,0,0,0,0);
  _DAT_0050d186 = DAT_00597e20;
  _DAT_0050d182 = DAT_00592680;
  _DAT_0050d180 = DAT_00592c98;
  thunk_FUN_00429170((SYSTEMTIME *)&DAT_0050d180,acStack_108);
  FUN_004e1bce(auStack_208,(byte *)s_Brewing_Date___s_004fdf74);
  thunk_FUN_004a8e20(1,0xd2,0,0,0,0,0,0,0);
  _DAT_0050d186 = DAT_00592820;
  _DAT_0050d182 = DAT_00592824;
  _DAT_0050d180 = DAT_00592828;
  thunk_FUN_00429170((SYSTEMTIME *)&DAT_0050d180,acStack_108);
  FUN_004e1bce(auStack_208,(byte *)s_Bottling_Date___s_004faa2c);
  thunk_FUN_004a8e20(1,0xd2,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_208,(byte *)s_Desired_Carbonation_Level___0_2f_004fa9f4);
  thunk_FUN_004a8e20(1,0xd2,0,0,0,0,0,0,0);
  if (DAT_00517c97 == '\0') {
    thunk_FUN_00482e40();
    __ftol();
    FUN_004e1bce(auStack_208,(byte *)s_Fermentation_Temperature___d_C_004fa9a4);
  }
  else {
    FUN_004e1bce(auStack_208,(byte *)s_Fermentation_Temperature___d_F_004fa9cc);
  }
  thunk_FUN_004a8e20(1,0xd2,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  if (DAT_00592835 != '\0') {
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar2 = s_Amount_In_Bottles___0_2f_Liters_004fa92c;
      }
      else {
        pcVar2 = s_Amount_In_Bottles___0_2f_Hectoli_004fa900;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar2 = s_Amount_In_Bottles___0_2f_Gallons_004fa97c;
    }
    else {
      pcVar2 = s_Amount_In_Bottles___0_2f_Barrels_004fa954;
    }
    FUN_004e1bce(auStack_208,(byte *)pcVar2);
    thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
    FUN_004e1bce(auStack_208,(byte *)s_Days_Conditioned___d_004fa8e4);
    thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
    if (DAT_00592844 == '\0') {
      FUN_004e1bce(auStack_208,(byte *)s_Carbonation_Method__Forced_004fa6f0);
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      if (DAT_00517c97 == '\0') {
        thunk_FUN_00482e40();
        __ftol();
        FUN_004e1bce(auStack_208,(byte *)s_Carbonation_Temperature___d_C_004fa6a8);
      }
      else {
        FUN_004e1bce(auStack_208,(byte *)s_Carbonation_Temperature___d_F_004fa6cc);
      }
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      if (DAT_00517c9a == '\0') {
        pcVar2 = s_Pressure_Used___0_2f_kPa_004fa668;
      }
      else {
        pcVar2 = s_Pressure_Used___0_2f_Psi_004fa688;
      }
    }
    else {
      FUN_004e1bce(auStack_208,(byte *)s_Carbonation_Method__Natural_004fa8c0);
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      if (DAT_00592847 == '\0') {
        pcVar2 = s_Priming_Medium_Used__Corn_Sugar_004fa850;
LAB_0041c589:
        FUN_004e1bce(auStack_208,(byte *)pcVar2);
      }
      else {
        if (DAT_00592847 == '\x01') {
          pcVar2 = s_Priming_Medium_Used__DME_004fa878;
          goto LAB_0041c589;
        }
        if (DAT_00592847 == '\x02') {
          pcVar2 = s_Priming_Medium_Used__Other_Type_004fa898;
          goto LAB_0041c589;
        }
      }
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          thunk_FUN_00482f30((float)CONCAT22(uRam0059284c,DAT_00592848._2_2_));
          pcVar2 = s_Amount_of_Priming_Used___0_2f_g_004fa7d8;
        }
        else {
          thunk_FUN_00482f30((float)CONCAT22(uRam0059284c,DAT_00592848._2_2_));
          pcVar2 = s_Amount_of_Priming_Used___0_2f_kg_004fa7b0;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar2 = s_Amount_of_Priming_Used___0_2f_Oz_004fa828;
      }
      else {
        thunk_FUN_00482f30((float)CONCAT22(uRam0059284c,DAT_00592848._2_2_));
        pcVar2 = s_Amount_of_Priming_Used___0_2f_Lb_004fa800;
      }
      FUN_004e1bce(auStack_208,(byte *)pcVar2);
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          pcVar2 = s_Amount_of_Liquid_Added___0_2f_l_004fe734;
        }
        else {
          pcVar2 = s_Amount_of_Liquid_Added___0_2f_hL_004fa710;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar2 = s_Amount_of_Liquid_Added___0_2f_Ga_004fa788;
      }
      else {
        pcVar2 = s_Amount_of_Liquid_Added___0_2f_bb_004fa760;
      }
    }
    FUN_004e1bce(auStack_208,(byte *)pcVar2);
    thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
  }
  if (DAT_00592836 != '\0') {
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar2 = s_Amount_Kegged___0_2f_Liters_004fa5fc;
      }
      else {
        pcVar2 = s_Amount_Kegged___0_2f_Hectoliters_004fa5d4;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar2 = s_Amount_Kegged___0_2f_Gallons_004fa644;
    }
    else {
      pcVar2 = s_Amount_Kegged___0_2f_Barrels_004fa620;
    }
    FUN_004e1bce(auStack_208,(byte *)pcVar2);
    thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
    FUN_004e1bce(auStack_208,(byte *)s_Days_Conditioned___d_004fa8e4);
    thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
    if (DAT_00592845 == '\0') {
      FUN_004e1bce(auStack_208,(byte *)s_Carbonation_Method__Forced_004fa6f0);
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      if (DAT_00517c97 == '\0') {
        thunk_FUN_00482e40();
        __ftol();
        FUN_004e1bce(auStack_208,(byte *)s_Carbonation_Temperature___d_C_004fa6a8);
      }
      else {
        FUN_004e1bce(auStack_208,(byte *)s_Carbonation_Temperature___d_F_004fa6cc);
      }
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      if (DAT_00517c9a == '\0') {
        pcVar2 = s_Pressure_Used___0_2f_kPa_004fa668;
      }
      else {
        pcVar2 = s_Pressure_Used___0_2f_Psi_004fa688;
      }
    }
    else {
      FUN_004e1bce(auStack_208,(byte *)s_Carbonation_Method__Natural_004fa8c0);
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      if ((char)DAT_00592848 == '\0') {
        pcVar2 = s_Priming_Medium_Used__Corn_Sugar_004fa850;
LAB_0041c934:
        FUN_004e1bce(auStack_208,(byte *)pcVar2);
      }
      else {
        if ((char)DAT_00592848 == '\x01') {
          pcVar2 = s_Priming_Medium_Used__DME_004fa878;
          goto LAB_0041c934;
        }
        if ((char)DAT_00592848 == '\x02') {
          pcVar2 = s_Priming_Medium_Used__Other_Type_004fa898;
          goto LAB_0041c934;
        }
      }
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          thunk_FUN_00482f30(DAT_0059284e);
          pcVar2 = s_Amount_of_Priming_Used___0_2f_g_004fa7d8;
        }
        else {
          thunk_FUN_00482f30(DAT_0059284e);
          pcVar2 = s_Amount_of_Priming_Used___0_2f_kg_004fa7b0;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar2 = s_Amount_of_Priming_Used___0_2f_Oz_004fa828;
      }
      else {
        thunk_FUN_00482f30(DAT_0059284e);
        pcVar2 = s_Amount_of_Priming_Used___0_2f_Lb_004fa800;
      }
      FUN_004e1bce(auStack_208,(byte *)pcVar2);
      thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
      if (DAT_00517c96 == '\0') {
        if (DAT_00502350 == '\0') {
          pcVar2 = s_Amount_of_Liquid_Added___0_2f_L_004fa738;
        }
        else {
          pcVar2 = s_Amount_of_Liquid_Added___0_2f_hL_004fa710;
        }
      }
      else if (DAT_00502350 == '\0') {
        pcVar2 = s_Amount_of_Liquid_Added___0_2f_Ga_004fa788;
      }
      else {
        pcVar2 = s_Amount_of_Liquid_Added___0_2f_bb_004fa760;
      }
    }
    FUN_004e1bce(auStack_208,(byte *)pcVar2);
    thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
  }
  if (DAT_00592837 == '\0') goto LAB_0041cf31;
  if (DAT_00517c96 == '\0') {
    if (DAT_00502350 == '\0') {
      pcVar2 = s_Amount_to_Serving_Tanks___0_2f_L_004fa544;
    }
    else {
      pcVar2 = s_Amount_to_Serving_Tanks___0_2f_H_004fa510;
    }
  }
  else if (DAT_00502350 == '\0') {
    pcVar2 = s_Amount_to_Serving_Tanks___0_2f_G_004fa5a4;
  }
  else {
    pcVar2 = s_Amount_to_Serving_Tanks___0_2f_B_004fa574;
  }
  FUN_004e1bce(auStack_208,(byte *)pcVar2);
  thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
  FUN_004e1bce(auStack_208,(byte *)s_Days_Conditioned___d_004fa8e4);
  thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
  if (DAT_00592846 == '\0') {
    FUN_004e1bce(auStack_208,(byte *)s_Carbonation_Method__Forced_004fa6f0);
    thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
    if (DAT_00517c97 == '\0') {
      thunk_FUN_00482e40();
      __ftol();
      FUN_004e1bce(auStack_208,(byte *)s_Carbonation_Temperature___d_C_004fa6a8);
    }
    else {
      FUN_004e1bce(auStack_208,(byte *)s_Carbonation_Temperature___d_F_004fa6cc);
    }
    thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
    if (DAT_00517c9a == '\0') {
      pcVar2 = s_Pressure_Used___0_2f_kPa_004fa668;
    }
    else {
      pcVar2 = s_Pressure_Used___0_2f_Psi_004fa688;
    }
  }
  else {
    FUN_004e1bce(auStack_208,(byte *)s_Carbonation_Method__Natural_004fa8c0);
    thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
    if (DAT_00592848._1_1_ == '\0') {
      pcVar2 = s_Priming_Medium_Used__Corn_Sugar_004fa850;
LAB_0041ccdc:
      FUN_004e1bce(auStack_208,(byte *)pcVar2);
    }
    else {
      if (DAT_00592848._1_1_ == '\x01') {
        pcVar2 = s_Priming_Medium_Used__DME_004fa878;
        goto LAB_0041ccdc;
      }
      if (DAT_00592848._1_1_ == '\x02') {
        pcVar2 = s_Priming_Medium_Used__Other_Type_004fa898;
        goto LAB_0041ccdc;
      }
    }
    thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        thunk_FUN_00482f30(DAT_00592852);
        pcVar2 = s_Amount_of_Priming_Used___0_2f_g_004fa7d8;
      }
      else {
        thunk_FUN_00482f30(DAT_00592852);
        pcVar2 = s_Amount_of_Priming_Used___0_2f_kg_004fa7b0;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar2 = s_Amount_of_Priming_Used___0_2f_Oz_004fa828;
    }
    else {
      thunk_FUN_00482f30(DAT_00592852);
      pcVar2 = s_Amount_of_Priming_Used___0_2f_Lb_004fa800;
    }
    FUN_004e1bce(auStack_208,(byte *)pcVar2);
    thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
    if (DAT_00517c96 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar2 = s_Amount_of_Liquid_Added___0_2f_L_004fa738;
      }
      else {
        pcVar2 = s_Amount_of_Liquid_Added___0_2f_hL_004fa710;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar2 = s_Amount_of_Liquid_Added___0_2f_Ga_004fa788;
    }
    else {
      pcVar2 = s_Amount_of_Liquid_Added___0_2f_bb_004fa760;
    }
  }
  FUN_004e1bce(auStack_208,(byte *)pcVar2);
  thunk_FUN_004a8e20(1,200,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
LAB_0041cf31:
  thunk_FUN_004a83c0();
  thunk_FUN_004a80f0();
  thunk_FUN_004a80c0();
  thunk_FUN_004a7ef0();
  return;
}

