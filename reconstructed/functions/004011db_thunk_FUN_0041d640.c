/* Address: 004011db; Ghidra reconstructed reference code. */

undefined4 __cdecl thunk_FUN_0041d640(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  float fVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  bool bVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  int iStack_420;
  float fStack_41c;
  int iStack_414;
  int iStack_410;
  int iStack_40c;
  char acStack_408 [256];
  char acStack_308 [4];
  char acStack_304 [4];
  char acStack_300 [248];
  char acStack_208 [256];
  char acStack_108 [12];
  undefined1 uStack_fc;
  
  uVar15 = thunk_FUN_004a7890(param_1);
  if ((int)uVar15 == 0) {
    return 0;
  }
  thunk_FUN_004a7f70();
  thunk_FUN_004a8010(0,s_ProMash_Inventory_Analysis_For_B_004fe7f8);
  thunk_FUN_004a8010(1,(char *)0x0);
  thunk_FUN_004a8010(2,(char *)0x0);
  thunk_FUN_004a8010(3,(char *)0x0);
  thunk_FUN_004a8010(4,(char *)0x0);
  thunk_FUN_004a83c0();
  FUN_004e1bce(acStack_408,(byte *)s_Recipe___s_004fdf88);
  thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  if ((DAT_00517c72 == '\0') || (DAT_00517c72 == '\x01')) {
    FUN_004e1bce(acStack_408,(byte *)s_Brewing_Date___d__d__d_004fe0c4);
  }
  else if (DAT_00517c72 == '\x02') {
    thunk_FUN_004025c0(acStack_208,(int)DAT_00597e20,(int)DAT_00592680);
    FUN_004e1bce(acStack_408,(byte *)s_Brewing_Date___s_004fdf74);
  }
  thunk_FUN_004a8e20(1,0x78,0,0,0,0,0,0,0);
  thunk_FUN_004a83c0();
  if (DAT_00517c99 == '\0') {
    pcVar11 = s_Grain_Malt_Extract_Sugar_Recipe_k_004fa46c;
  }
  else {
    pcVar11 = s_Grain_Malt_Extract_Sugar_Recipe_L_004fa4b0;
  }
  FUN_004e1bce(acStack_408,(byte *)pcVar11);
  thunk_FUN_004a7e20(1);
  thunk_FUN_004a8e20(3,0x131,0x195,0x1f9,0,0,0,0,0);
  thunk_FUN_004a8180();
  if (0 < DAT_0051b804) {
    thunk_FUN_004935c0();
    thunk_FUN_004936c0();
    iStack_414 = 0;
    if (0 < DAT_0051b804) {
      iStack_40c = 0x209;
LAB_0041d837:
      iStack_410 = 0;
      iStack_420 = 0;
      iVar8 = DAT_00581dcc;
      do {
        pbVar4 = (byte *)(iStack_40c + -0x209 + iVar8);
        pbVar10 = (byte *)(iStack_420 + DAT_00584548);
        do {
          bVar2 = *pbVar4;
          bVar14 = bVar2 < *pbVar10;
          if (bVar2 != *pbVar10) {
LAB_0041d880:
            iVar5 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
            goto LAB_0041d885;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar4[1];
          bVar14 = bVar2 < pbVar10[1];
          if (bVar2 != pbVar10[1]) goto LAB_0041d880;
          pbVar4 = pbVar4 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar2 != 0);
        iVar5 = 0;
LAB_0041d885:
        if (iVar5 == 0) {
          pbVar4 = (byte *)(iStack_420 + DAT_00584548) + 0x6e;
          pbVar10 = (byte *)(iStack_40c + -0x19b + iVar8);
          do {
            bVar2 = *pbVar10;
            bVar14 = bVar2 < *pbVar4;
            if (bVar2 != *pbVar4) {
LAB_0041d8bf:
              iVar5 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
              goto LAB_0041d8c4;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar10[1];
            bVar14 = bVar2 < pbVar4[1];
            if (bVar2 != pbVar4[1]) goto LAB_0041d8bf;
            pbVar10 = pbVar10 + 2;
            pbVar4 = pbVar4 + 2;
          } while (bVar2 != 0);
          iVar5 = 0;
LAB_0041d8c4:
          if ((iVar5 == 0) &&
             (iVar5 = thunk_FUN_00482af0(), iVar8 = DAT_00581dcc, (char)iVar5 != '\0')) {
            lVar16 = __ftol();
            lVar17 = __ftol();
            if ((int)lVar16 == (int)lVar17) {
              iStack_410 = iStack_410 * 0x209;
              FUN_004e1bce(acStack_408,(byte *)s__s____s_004fa460);
              FUN_004e1bce(acStack_208,(byte *)s__0_2f__0_2f__0_2f_004fa448);
              uVar7 = 0xffffffff;
              pcVar11 = acStack_208;
              goto code_r0x0041da2b;
            }
          }
        }
        iStack_420 = iStack_420 + 0x209;
        iStack_410 = iStack_410 + 1;
      } while (iStack_420 < 0x7f328);
      FUN_004e1bce(acStack_408,(byte *)s__s____s_004fa460);
      FUN_004e1bce(acStack_208,(byte *)s__0_2f__0_2f__0_2f_004fa448);
      uVar7 = 0xffffffff;
      pcVar11 = acStack_208;
      do {
        pcVar13 = pcVar11;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar13 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar13;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      iVar8 = -1;
      pcVar11 = acStack_408;
      do {
        pcVar12 = pcVar11;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar12 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar12;
      } while (cVar1 != '\0');
      pcVar11 = pcVar13 + -uVar7;
      pcVar13 = pcVar12 + -1;
      for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      thunk_FUN_004a8e20(3,0x131,0x195,0x1f9,0,0,0,0,0);
      goto LAB_0041dbec;
    }
  }
LAB_0041dc11:
  thunk_FUN_004a83c0();
  thunk_FUN_004a8380(DAT_0051b800 + 4);
  if (DAT_00517c98 == '\0') {
    if (DAT_00502350 == '\0') {
      pcVar11 = s_Hop_Recipe_g_g_In_Stock_g_Needed_004fe7d0;
    }
    else {
      pcVar11 = s_Hop_Recipe_kg_kg_In_Stock_kg_Nee_004fa394;
    }
  }
  else if (DAT_00502350 == '\0') {
    pcVar11 = s_Hop_Recipe_Oz_Oz_In_Stock_Oz_Nee_004fa41c;
  }
  else {
    pcVar11 = s_Hop_Recipe_Lbs_Lbs_In_Stock_Lbs_N_004fa3ec;
  }
  FUN_004e1bce(acStack_408,(byte *)pcVar11);
  thunk_FUN_004a7e20(1);
  thunk_FUN_004a8e20(3,0x131,0x195,0x1f9,0,0,0,0,0);
  thunk_FUN_004a8180();
  if (0 < DAT_0051b800) {
    thunk_FUN_00475080();
    thunk_FUN_00475180();
    iStack_414 = 0;
    if (0 < DAT_0051b800) {
      iStack_420 = 0x271;
LAB_0041dce0:
      iVar8 = DAT_0057c44c;
      iStack_410 = 0;
      pbVar4 = (byte *)(DAT_00587680 + 0x51);
      do {
        pbVar10 = pbVar4 + -0x51;
        pbVar6 = (byte *)(iStack_420 + -0x271 + DAT_0057c44c);
        do {
          bVar2 = *pbVar6;
          bVar14 = bVar2 < *pbVar10;
          if (bVar2 != *pbVar10) {
LAB_0041dd25:
            iVar5 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
            goto LAB_0041dd2a;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar14 = bVar2 < pbVar10[1];
          if (bVar2 != pbVar10[1]) goto LAB_0041dd25;
          pbVar6 = pbVar6 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar2 != 0);
        iVar5 = 0;
LAB_0041dd2a:
        if (iVar5 == 0) {
          pbVar10 = pbVar4 + 0xa0;
          pbVar6 = (byte *)(DAT_0057c44c + -0x180 + iStack_420);
          do {
            bVar2 = *pbVar6;
            bVar14 = bVar2 < *pbVar10;
            if (bVar2 != *pbVar10) {
LAB_0041dd63:
              iVar5 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
              goto LAB_0041dd68;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar6[1];
            bVar14 = bVar2 < pbVar10[1];
            if (bVar2 != pbVar10[1]) goto LAB_0041dd63;
            pbVar6 = pbVar6 + 2;
            pbVar10 = pbVar10 + 2;
          } while (bVar2 != 0);
          iVar5 = 0;
LAB_0041dd68:
          if ((iVar5 == 0) &&
             (((*(byte *)(DAT_0057c44c + -0x220 + iStack_420) ^ *pbVar4) & 0xf0) == 0)) {
            uVar7 = 0xffffffff;
            pcVar11 = (char *)(DAT_0057c44c + -0x180 + iStack_420);
            goto code_r0x0041ddb8;
          }
        }
        pbVar4 = pbVar4 + 0x266;
        iStack_410 = iStack_410 + 1;
      } while (iStack_410 < 1000);
      fVar3 = *(float *)(DAT_0057c44c + iStack_420);
      iVar8 = DAT_0057c44c + -0x271 + iStack_420;
      uVar7 = 0xffffffff;
      pcVar11 = (char *)(iVar8 + 0xf1);
      do {
        pcVar13 = pcVar11;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar13 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar13;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar11 = pcVar13 + -uVar7;
      pcVar13 = acStack_108;
      for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      uVar7 = 0xffffffff;
      pcVar11 = acStack_108;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      if (0xc < ~uVar7 - 1) {
        uStack_fc = 0;
      }
      bVar2 = *(byte *)(iVar8 + 0x51) >> 4;
      if (bVar2 == 0) {
        acStack_308[0] = s___Whole_004f51b0[0];
        acStack_308[1] = s___Whole_004f51b0[1];
        acStack_308[2] = s___Whole_004f51b0[2];
        acStack_308[3] = s___Whole_004f51b0[3];
        acStack_304[0] = s___Whole_004f51b0[4];
        acStack_304[1] = s___Whole_004f51b0[5];
        acStack_304[2] = s___Whole_004f51b0[6];
        acStack_304[3] = s___Whole_004f51b0[7];
        acStack_300[0] = s___Whole_004f51b0[8];
      }
      else if (bVar2 == 1) {
        acStack_308[0] = (char)DAT_004f51bc;
        acStack_308[1] = DAT_004f51bc._1_1_;
        acStack_308[2] = DAT_004f51bc._2_1_;
        acStack_308[3] = DAT_004f51bc._3_1_;
        acStack_304[0] = (char)DAT_004f51c0;
        acStack_304[1] = DAT_004f51c0._1_1_;
        acStack_304[2] = DAT_004f51c0._2_1_;
        acStack_304[3] = DAT_004f51c0._3_1_;
      }
      else if (bVar2 == 2) {
        acStack_308[0] = s___Pellet_004f51c8[0];
        acStack_308[1] = s___Pellet_004f51c8[1];
        acStack_308[2] = s___Pellet_004f51c8[2];
        acStack_308[3] = s___Pellet_004f51c8[3];
        acStack_304[0] = s___Pellet_004f51c8[4];
        acStack_304[1] = s___Pellet_004f51c8[5];
        acStack_304[2] = s___Pellet_004f51c8[6];
        acStack_304[3] = s___Pellet_004f51c8[7];
        acStack_300[0] = s___Pellet_004f51c8[8];
        acStack_300[1] = s___Pellet_004f51c8[9];
      }
      FUN_004e1bce(acStack_408,(byte *)s__s____s_s_004fa384);
      thunk_FUN_00482e90(fVar3);
      thunk_FUN_00482e90(*(float *)(DAT_0057c44c + iStack_420));
      FUN_004e1bce(acStack_208,(byte *)s__0_2f__0_2f__0_2f_004fa448);
      uVar7 = 0xffffffff;
      pcVar11 = acStack_208;
      do {
        pcVar13 = pcVar11;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar13 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar13;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      iVar8 = -1;
      pcVar11 = acStack_408;
      do {
        pcVar12 = pcVar11;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar12 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar12;
      } while (cVar1 != '\0');
      pcVar11 = pcVar13 + -uVar7;
      pcVar13 = pcVar12 + -1;
      for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      thunk_FUN_004a8e20(3,0x131,0x195,0x1f9,0,0,0,0,0);
      goto LAB_0041e15f;
    }
  }
LAB_0041e184:
  thunk_FUN_004a83c0();
  thunk_FUN_004a8380(DAT_0051b808 + 4);
  FUN_004e1bce(acStack_408,(byte *)s_Extras_Recipe_In_Stock_Needed_004fa360);
  thunk_FUN_004a7e20(1);
  thunk_FUN_004a8e20(3,0x131,0x195,0x1f9,0,0,0,0,0);
  thunk_FUN_004a8180();
  if (0 < DAT_0051b808) {
    thunk_FUN_004529f0();
    thunk_FUN_00452b00();
    iStack_414 = 0;
    if (0 < DAT_0051b808) {
      iStack_420 = 0;
LAB_0041e211:
      iVar8 = 0;
      pbVar4 = DAT_00586a08;
      do {
        pbVar10 = (byte *)(DAT_0057c568 + iStack_420);
        pbVar6 = pbVar4;
        do {
          bVar2 = *pbVar10;
          bVar14 = bVar2 < *pbVar6;
          if (bVar2 != *pbVar6) {
LAB_0041e24e:
            iVar5 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
            goto LAB_0041e253;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar10[1];
          bVar14 = bVar2 < pbVar6[1];
          if (bVar2 != pbVar6[1]) goto LAB_0041e24e;
          pbVar10 = pbVar10 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar2 != 0);
        iVar5 = 0;
LAB_0041e253:
        if (iVar5 == 0) {
          iVar8 = iVar8 * 0x241;
          FUN_004e1bce(acStack_408,&DAT_004fd428);
          FUN_004e1bce(acStack_208,(byte *)s__0_2f__0_2f__0_2f_004fa448);
          uVar7 = 0xffffffff;
          pcVar11 = acStack_208;
          goto code_r0x0041e316;
        }
        iVar8 = iVar8 + 1;
        pbVar4 = pbVar4 + 0x241;
      } while (iVar8 < 1000);
      FUN_004e1bce(acStack_408,&DAT_004fd428);
      FUN_004e1bce(acStack_208,(byte *)s__0_2f__0_2f__0_2f_004fa448);
      uVar7 = 0xffffffff;
      pcVar11 = acStack_208;
      do {
        pcVar13 = pcVar11;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar13 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar13;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      iVar8 = -1;
      pcVar11 = acStack_408;
      do {
        pcVar12 = pcVar11;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar12 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar12;
      } while (cVar1 != '\0');
      pcVar11 = pcVar13 + -uVar7;
      pcVar13 = pcVar12 + -1;
      for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      thunk_FUN_004a8e20(3,0x131,0x195,0x1f9,0,0,0,0,0);
      goto LAB_0041e467;
    }
  }
LAB_0041e48c:
  thunk_FUN_004a83c0();
  thunk_FUN_004a8380(4);
  thunk_FUN_004a7e20(1);
  FUN_004e1bce(acStack_408,(byte *)s_Yeast_Recipe_In_Stock_Needed_004fa33c);
  thunk_FUN_004a8e20(3,0x131,0x195,0x1f9,0,0,0,0,0);
  thunk_FUN_004a8180();
  thunk_FUN_004dcc60();
  thunk_FUN_004dcd70();
  iVar8 = 0;
  pbVar4 = (byte *)(DAT_005863c0 + 0x6e);
  do {
    pbVar10 = pbVar4 + -0x6e;
    pbVar6 = &DAT_00581e20;
    do {
      bVar2 = *pbVar6;
      bVar14 = bVar2 < *pbVar10;
      if (bVar2 != *pbVar10) {
LAB_0041e51d:
        iVar5 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
        goto LAB_0041e522;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar6[1];
      bVar14 = bVar2 < pbVar10[1];
      if (bVar2 != pbVar10[1]) goto LAB_0041e51d;
      pbVar6 = pbVar6 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar2 != 0);
    iVar5 = 0;
LAB_0041e522:
    if (iVar5 == 0) {
      pbVar10 = pbVar4 + -0x37;
      pbVar6 = &DAT_00581e57;
      do {
        bVar2 = *pbVar6;
        bVar14 = bVar2 < *pbVar10;
        if (bVar2 != *pbVar10) {
LAB_0041e552:
          iVar5 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
          goto LAB_0041e557;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar6[1];
        bVar14 = bVar2 < pbVar10[1];
        if (bVar2 != pbVar10[1]) goto LAB_0041e552;
        pbVar6 = pbVar6 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bVar2 != 0);
      iVar5 = 0;
LAB_0041e557:
      if (iVar5 == 0) {
        pbVar6 = &DAT_00581e8e;
        pbVar10 = pbVar4;
        do {
          bVar2 = *pbVar6;
          bVar14 = bVar2 < *pbVar10;
          if (bVar2 != *pbVar10) {
LAB_0041e586:
            iVar5 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
            goto LAB_0041e58b;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar14 = bVar2 < pbVar10[1];
          if (bVar2 != pbVar10[1]) goto LAB_0041e586;
          pbVar6 = pbVar6 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar2 != 0);
        iVar5 = 0;
LAB_0041e58b:
        if (iVar5 == 0) {
          iVar8 = iVar8 * 0x1d4;
          FUN_004e1bce(acStack_408,&DAT_004fd428);
          FUN_004e1bce(acStack_208,(byte *)s__0_2f__0_2f__0_2f_004fa448);
          uVar7 = 0xffffffff;
          pcVar11 = acStack_208;
          goto code_r0x0041e636;
        }
      }
    }
    iVar8 = iVar8 + 1;
    pbVar4 = pbVar4 + 0x1d4;
  } while (iVar8 < 1000);
  FUN_004e1bce(acStack_408,&DAT_004fd428);
  FUN_004e1bce(acStack_208,(byte *)s__0_2f__0_2f__0_2f_004fa448);
  uVar7 = 0xffffffff;
  pcVar11 = acStack_208;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar8 = -1;
  pcVar11 = acStack_408;
  do {
    pcVar12 = pcVar11;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = pcVar12 + -1;
  for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  thunk_FUN_004a8e20(3,0x131,0x195,0x1f9,0,0,0,0,0);
  FUN_004e1bce(acStack_408,(byte *)s___s__s__004fa330);
  thunk_FUN_004a8e20(3,0x131,0x195,0x1f9,0,0,0,0,0);
LAB_0041e7d7:
  thunk_FUN_004a83c0();
  if ((0 < DAT_0051b800) && (DAT_00517c9c != '\0')) {
    thunk_FUN_004a83c0();
    if (DAT_00517c9d == '\0') {
      pcVar11 = s_Hop_MBU_s_In_Recipe_In_Stock_Nee_004fa2d8;
    }
    else {
      pcVar11 = s_Hop_HBU_s_In_Recipe_In_Stock_Nee_004fa304;
    }
    FUN_004e1bce(acStack_408,(byte *)pcVar11);
    thunk_FUN_004a8e20(3,0x131,0x195,0x1f9,0,0,0,0,0);
    thunk_FUN_004a8180();
    if (0 < DAT_0051b800) {
      thunk_FUN_004750c0();
    }
    thunk_FUN_00475080();
    thunk_FUN_00475180();
    iStack_414 = 0;
    if (0 < DAT_0051b800) {
      iStack_420 = 0x26c;
LAB_0041e895:
      iVar8 = DAT_0057c44c;
      iStack_410 = 0;
      pbVar4 = (byte *)(DAT_00587680 + 0x51);
      do {
        pbVar10 = pbVar4 + -0x51;
        pbVar6 = (byte *)(iStack_420 + -0x26c + DAT_0057c44c);
        do {
          bVar2 = *pbVar6;
          bVar14 = bVar2 < *pbVar10;
          if (bVar2 != *pbVar10) {
LAB_0041e8d9:
            iVar5 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
            goto LAB_0041e8de;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar14 = bVar2 < pbVar10[1];
          if (bVar2 != pbVar10[1]) goto LAB_0041e8d9;
          pbVar6 = pbVar6 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar2 != 0);
        iVar5 = 0;
LAB_0041e8de:
        if (iVar5 == 0) {
          pbVar10 = pbVar4 + 0xa0;
          pbVar6 = (byte *)(iStack_420 + -0x17b + DAT_0057c44c);
          do {
            bVar2 = *pbVar6;
            bVar14 = bVar2 < *pbVar10;
            if (bVar2 != *pbVar10) {
LAB_0041e918:
              iVar5 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
              goto LAB_0041e91d;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar6[1];
            bVar14 = bVar2 < pbVar10[1];
            if (bVar2 != pbVar10[1]) goto LAB_0041e918;
            pbVar6 = pbVar6 + 2;
            pbVar10 = pbVar10 + 2;
          } while (bVar2 != 0);
          iVar5 = 0;
LAB_0041e91d:
          if ((iVar5 == 0) &&
             (((*(byte *)(iStack_420 + -0x21b + DAT_0057c44c) ^ *pbVar4) & 0xf0) == 0)) {
            uVar7 = 0xffffffff;
            pcVar11 = (char *)(iStack_420 + -0x17b + DAT_0057c44c);
            goto code_r0x0041e970;
          }
        }
        pbVar4 = pbVar4 + 0x266;
        iStack_410 = iStack_410 + 1;
      } while (iStack_410 < 1000);
      iVar8 = iStack_420 + -0x26c + DAT_0057c44c;
      uVar7 = 0xffffffff;
      pcVar11 = (char *)(iVar8 + 0xf1);
      do {
        pcVar13 = pcVar11;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar13 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar13;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar11 = pcVar13 + -uVar7;
      pcVar13 = acStack_108;
      for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      uVar7 = 0xffffffff;
      pcVar11 = acStack_108;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      if (0xc < ~uVar7 - 1) {
        uStack_fc = 0;
      }
      bVar2 = *(byte *)(iVar8 + 0x51) >> 4;
      if (bVar2 == 0) {
        acStack_308[0] = s___Whole_004f51b0[0];
        acStack_308[1] = s___Whole_004f51b0[1];
        acStack_308[2] = s___Whole_004f51b0[2];
        acStack_308[3] = s___Whole_004f51b0[3];
        acStack_304[0] = s___Whole_004f51b0[4];
        acStack_304[1] = s___Whole_004f51b0[5];
        acStack_304[2] = s___Whole_004f51b0[6];
        acStack_304[3] = s___Whole_004f51b0[7];
        acStack_300[0] = s___Whole_004f51b0[8];
      }
      else if (bVar2 == 1) {
        acStack_308[0] = (char)DAT_004f51bc;
        acStack_308[1] = DAT_004f51bc._1_1_;
        acStack_308[2] = DAT_004f51bc._2_1_;
        acStack_308[3] = DAT_004f51bc._3_1_;
        acStack_304[0] = (char)DAT_004f51c0;
        acStack_304[1] = DAT_004f51c0._1_1_;
        acStack_304[2] = DAT_004f51c0._2_1_;
        acStack_304[3] = DAT_004f51c0._3_1_;
      }
      else if (bVar2 == 2) {
        acStack_308[0] = s___Pellet_004f51c8[0];
        acStack_308[1] = s___Pellet_004f51c8[1];
        acStack_308[2] = s___Pellet_004f51c8[2];
        acStack_308[3] = s___Pellet_004f51c8[3];
        acStack_304[0] = s___Pellet_004f51c8[4];
        acStack_304[1] = s___Pellet_004f51c8[5];
        acStack_304[2] = s___Pellet_004f51c8[6];
        acStack_304[3] = s___Pellet_004f51c8[7];
        acStack_300[0] = s___Pellet_004f51c8[8];
        acStack_300[1] = s___Pellet_004f51c8[9];
      }
      FUN_004e1bce(acStack_408,(byte *)s__s____s_s_004fa384);
      FUN_004e1bce(acStack_208,(byte *)s__0_2f__0_2f__0_2f_004fa448);
      uVar7 = 0xffffffff;
      pcVar11 = acStack_208;
      do {
        pcVar13 = pcVar11;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar13 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar13;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      iVar8 = -1;
      pcVar11 = acStack_408;
      do {
        pcVar12 = pcVar11;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar12 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar12;
      } while (cVar1 != '\0');
      pcVar11 = pcVar13 + -uVar7;
      pcVar13 = pcVar12 + -1;
      for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      thunk_FUN_004a8e20(3,0x131,0x195,0x1f9,0,0,0,0,0);
      goto LAB_0041eda6;
    }
  }
LAB_0041edcb:
  thunk_FUN_004a80f0();
  thunk_FUN_004a80c0();
  thunk_FUN_004a7ef0();
  if (0 < DAT_0051b804) {
    thunk_FUN_00493600();
  }
  if (0 < DAT_0051b800) {
    thunk_FUN_004750c0();
  }
  if (0 < DAT_0051b808) {
    thunk_FUN_00452a40();
  }
  thunk_FUN_004dccb0();
  thunk_FUN_004935c0();
  thunk_FUN_004936c0();
  thunk_FUN_00475080();
  thunk_FUN_00475180();
  thunk_FUN_004529f0();
  thunk_FUN_00452b00();
  thunk_FUN_004dcc60();
  thunk_FUN_004dcd70();
  return 0;
  while( true ) {
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
    if (cVar1 == '\0') break;
code_r0x0041da2b:
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
  }
  uVar7 = ~uVar7;
  iVar8 = -1;
  pcVar11 = acStack_408;
  do {
    pcVar12 = pcVar11;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = pcVar12 + -1;
  for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  thunk_FUN_004a8e20(3,0x131,0x195,0x1f9,0,0,0,0,0);
  *(float *)(iStack_410 + 0x1fd + DAT_00584548) =
       *(float *)(iStack_410 + 0x1fd + DAT_00584548) - *(float *)(iStack_40c + DAT_00581dcc);
  if (*(float *)(iStack_410 + 0x1fd + DAT_00584548) < 0.0) {
    *(undefined4 *)(iStack_410 + 0x1fd + DAT_00584548) = 0;
  }
LAB_0041dbec:
  iStack_414 = iStack_414 + 1;
  iStack_40c = iStack_40c + 0x211;
  if (DAT_0051b804 <= iStack_414) goto LAB_0041dc11;
  goto LAB_0041d837;
  while( true ) {
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
    if (cVar1 == '\0') break;
code_r0x0041ddb8:
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
  }
  uVar7 = ~uVar7;
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = acStack_108;
  for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar11 = acStack_108;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  if (0xc < ~uVar7 - 1) {
    uStack_fc = 0;
  }
  bVar2 = *(byte *)(iVar8 + -0x220 + iStack_420) >> 4;
  if (bVar2 == 0) {
    acStack_308[0] = s___Whole_004f51b0[0];
    acStack_308[1] = s___Whole_004f51b0[1];
    acStack_308[2] = s___Whole_004f51b0[2];
    acStack_308[3] = s___Whole_004f51b0[3];
    acStack_304[0] = s___Whole_004f51b0[4];
    acStack_304[1] = s___Whole_004f51b0[5];
    acStack_304[2] = s___Whole_004f51b0[6];
    acStack_304[3] = s___Whole_004f51b0[7];
    acStack_300[0] = s___Whole_004f51b0[8];
  }
  else if (bVar2 == 1) {
    acStack_308[0] = (char)DAT_004f51bc;
    acStack_308[1] = DAT_004f51bc._1_1_;
    acStack_308[2] = DAT_004f51bc._2_1_;
    acStack_308[3] = DAT_004f51bc._3_1_;
    acStack_304[0] = (char)DAT_004f51c0;
    acStack_304[1] = DAT_004f51c0._1_1_;
    acStack_304[2] = DAT_004f51c0._2_1_;
    acStack_304[3] = DAT_004f51c0._3_1_;
  }
  else if (bVar2 == 2) {
    acStack_308[0] = s___Pellet_004f51c8[0];
    acStack_308[1] = s___Pellet_004f51c8[1];
    acStack_308[2] = s___Pellet_004f51c8[2];
    acStack_308[3] = s___Pellet_004f51c8[3];
    acStack_304[0] = s___Pellet_004f51c8[4];
    acStack_304[1] = s___Pellet_004f51c8[5];
    acStack_304[2] = s___Pellet_004f51c8[6];
    acStack_304[3] = s___Pellet_004f51c8[7];
    acStack_300[0] = s___Pellet_004f51c8[8];
    acStack_300[1] = s___Pellet_004f51c8[9];
  }
  iStack_410 = iStack_410 * 0x266;
  if (*(float *)(iStack_410 + 0x262 + DAT_00587680) <= *(float *)(iStack_420 + iVar8)) {
    fStack_41c = *(float *)(iStack_420 + iVar8) - *(float *)(iStack_410 + 0x262 + DAT_00587680);
  }
  else {
    fStack_41c = 0.0;
  }
  FUN_004e1bce(acStack_408,(byte *)s__s____s_s_004fa384);
  thunk_FUN_00482e90(fStack_41c);
  thunk_FUN_00482e90(*(float *)(iStack_410 + 0x262 + DAT_00587680));
  thunk_FUN_00482e90(*(float *)(iStack_420 + DAT_0057c44c));
  FUN_004e1bce(acStack_208,(byte *)s__0_2f__0_2f__0_2f_004fa448);
  uVar7 = 0xffffffff;
  pcVar11 = acStack_208;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar8 = -1;
  pcVar11 = acStack_408;
  do {
    pcVar12 = pcVar11;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = pcVar12 + -1;
  for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  thunk_FUN_004a8e20(3,0x131,0x195,0x1f9,0,0,0,0,0);
  *(float *)(iStack_410 + 0x262 + DAT_00587680) =
       *(float *)(iStack_410 + 0x262 + DAT_00587680) - *(float *)(iStack_420 + DAT_0057c44c);
  if (*(float *)(iStack_410 + 0x262 + DAT_00587680) < 0.0) {
    *(undefined4 *)(iStack_410 + 0x262 + DAT_00587680) = 0;
  }
LAB_0041e15f:
  iStack_414 = iStack_414 + 1;
  iStack_420 = iStack_420 + 0x27b;
  if (DAT_0051b800 <= iStack_414) goto LAB_0041e184;
  goto LAB_0041dce0;
  while( true ) {
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
    if (cVar1 == '\0') break;
code_r0x0041e316:
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
  }
  uVar7 = ~uVar7;
  iVar5 = -1;
  pcVar11 = acStack_408;
  do {
    pcVar12 = pcVar11;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = pcVar12 + -1;
  for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  thunk_FUN_004a8e20(3,0x131,0x195,0x1f9,0,0,0,0,0);
  *(float *)(DAT_00586a08 + iVar8 + 0x3f) =
       *(float *)(DAT_00586a08 + iVar8 + 0x3f) - *(float *)(DAT_0057c568 + 0x241 + iStack_420);
  if (*(float *)(DAT_00586a08 + iVar8 + 0x3f) < 0.0) {
    pbVar4 = DAT_00586a08 + iVar8 + 0x3f;
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
  }
LAB_0041e467:
  iStack_414 = iStack_414 + 1;
  iStack_420 = iStack_420 + 0x24d;
  if (DAT_0051b808 <= iStack_414) goto LAB_0041e48c;
  goto LAB_0041e211;
  while( true ) {
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
    if (cVar1 == '\0') break;
code_r0x0041e636:
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
  }
  uVar7 = ~uVar7;
  iVar5 = -1;
  pcVar11 = acStack_408;
  do {
    pcVar12 = pcVar11;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = pcVar12 + -1;
  for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  thunk_FUN_004a8e20(3,0x131,0x195,0x1f9,0,0,0,0,0);
  FUN_004e1bce(acStack_408,(byte *)s___s__s__004fa330);
  thunk_FUN_004a8e20(3,0x131,0x195,0x1f9,0,0,0,0,0);
  *(float *)(iVar8 + 0x1c3 + DAT_005863c0) = *(float *)(iVar8 + 0x1c3 + DAT_005863c0) - 1.0;
  if (*(float *)(iVar8 + 0x1c3 + DAT_005863c0) < 0.0) {
    *(undefined4 *)(iVar8 + 0x1c3 + DAT_005863c0) = 0;
  }
  goto LAB_0041e7d7;
  while( true ) {
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
    if (cVar1 == '\0') break;
code_r0x0041e970:
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
  }
  uVar7 = ~uVar7;
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = acStack_108;
  for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar11 = acStack_108;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  if (0xc < ~uVar7 - 1) {
    uStack_fc = 0;
  }
  bVar2 = *(byte *)(iStack_420 + -0x21b + iVar8) >> 4;
  if (bVar2 == 0) {
    acStack_308[0] = s___Whole_004f51b0[0];
    acStack_308[1] = s___Whole_004f51b0[1];
    acStack_308[2] = s___Whole_004f51b0[2];
    acStack_308[3] = s___Whole_004f51b0[3];
    acStack_304[0] = s___Whole_004f51b0[4];
    acStack_304[1] = s___Whole_004f51b0[5];
    acStack_304[2] = s___Whole_004f51b0[6];
    acStack_304[3] = s___Whole_004f51b0[7];
    acStack_300[0] = s___Whole_004f51b0[8];
  }
  else if (bVar2 == 1) {
    acStack_308[0] = (char)DAT_004f51bc;
    acStack_308[1] = DAT_004f51bc._1_1_;
    acStack_308[2] = DAT_004f51bc._2_1_;
    acStack_308[3] = DAT_004f51bc._3_1_;
    acStack_304[0] = (char)DAT_004f51c0;
    acStack_304[1] = DAT_004f51c0._1_1_;
    acStack_304[2] = DAT_004f51c0._2_1_;
    acStack_304[3] = DAT_004f51c0._3_1_;
  }
  else if (bVar2 == 2) {
    acStack_308[0] = s___Pellet_004f51c8[0];
    acStack_308[1] = s___Pellet_004f51c8[1];
    acStack_308[2] = s___Pellet_004f51c8[2];
    acStack_308[3] = s___Pellet_004f51c8[3];
    acStack_304[0] = s___Pellet_004f51c8[4];
    acStack_304[1] = s___Pellet_004f51c8[5];
    acStack_304[2] = s___Pellet_004f51c8[6];
    acStack_304[3] = s___Pellet_004f51c8[7];
    acStack_300[0] = s___Pellet_004f51c8[8];
    acStack_300[1] = s___Pellet_004f51c8[9];
  }
  iStack_410 = iStack_410 * 0x266;
  FUN_004e1bce(acStack_408,(byte *)s__s____s_s_004fa384);
  FUN_004e1bce(acStack_208,(byte *)s__0_2f__0_2f__0_2f_004fa448);
  uVar7 = 0xffffffff;
  pcVar11 = acStack_208;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar8 = -1;
  pcVar11 = acStack_408;
  do {
    pcVar12 = pcVar11;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = pcVar12 + -1;
  for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  thunk_FUN_004a8e20(3,0x131,0x195,0x1f9,0,0,0,0,0);
  *(float *)(iStack_410 + 0x262 + DAT_00587680) =
       *(float *)(iStack_410 + 0x262 + DAT_00587680) - *(float *)(iStack_420 + 5 + DAT_0057c44c);
  if (*(float *)(iStack_410 + 0x262 + DAT_00587680) < 0.0) {
    *(undefined4 *)(iStack_410 + 0x262 + DAT_00587680) = 0;
  }
LAB_0041eda6:
  iStack_414 = iStack_414 + 1;
  iStack_420 = iStack_420 + 0x27b;
  if (DAT_0051b800 <= iStack_414) goto LAB_0041edcb;
  goto LAB_0041e895;
}

