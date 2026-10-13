/* Address: 004019f6; Ghidra reconstructed reference code. */

int __cdecl thunk_FUN_0042aa90(HWND param_1)

{
  float fVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  int iVar12;
  WPARAM WVar13;
  char *pcVar14;
  bool bVar15;
  longlong lVar16;
  longlong lVar17;
  byte *pbStack_324;
  int iStack_320;
  WPARAM WStack_31c;
  int iStack_318;
  int iStack_314;
  undefined1 auStack_308 [256];
  char acStack_208 [4];
  char acStack_204 [4];
  char acStack_200 [248];
  char acStack_108 [12];
  undefined1 uStack_fc;
  
  SendDlgItemMessageA(param_1,0x48c,0x184,0,0);
  FUN_004e1bce(auStack_308,(byte *)s_Inventory_Analysis_For_Brewing_S_004ff664);
  SendDlgItemMessageA(param_1,0x48c,0x181,0,(LPARAM)auStack_308);
  FUN_004e1bce(auStack_308,(byte *)s__________________________________004ff618);
  WStack_31c = 2;
  SendDlgItemMessageA(param_1,0x48c,0x181,1,(LPARAM)auStack_308);
  if (0 < DAT_0051b804) {
    FUN_004e1bce(auStack_308,&DAT_00515b48);
    SendDlgItemMessageA(param_1,0x48c,0x181,2,(LPARAM)auStack_308);
    if (DAT_00517c99 == '\0') {
      pcVar11 = s_Grain_Malt_Recipe_kg_kg_In_Stock_004ff5ac;
    }
    else {
      pcVar11 = s_Grain_Malt_Recipe_Lbs_Lbs_In_Sto_004ff5e0;
    }
    FUN_004e1bce(auStack_308,(byte *)pcVar11);
    SendDlgItemMessageA(param_1,0x48c,0x181,3,(LPARAM)auStack_308);
    FUN_004e1bce(auStack_308,(byte *)s__________________________________004ff548);
    WStack_31c = 5;
    SendDlgItemMessageA(param_1,0x48c,0x181,4,(LPARAM)auStack_308);
    thunk_FUN_004935c0();
    thunk_FUN_004936c0();
    iStack_314 = 0;
    if (0 < DAT_0051b804) {
      iVar12 = 0;
      do {
        iStack_320 = 0;
        pbStack_324 = (byte *)0x0;
        iVar6 = DAT_00581dcc;
        do {
          pbVar4 = (byte *)(iVar12 + iVar6);
          pbVar9 = (byte *)((int)pbStack_324 + DAT_00584548);
          do {
            bVar3 = *pbVar4;
            bVar15 = bVar3 < *pbVar9;
            if (bVar3 != *pbVar9) {
LAB_0042ac12:
              iVar5 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
              goto LAB_0042ac17;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar4[1];
            bVar15 = bVar3 < pbVar9[1];
            if (bVar3 != pbVar9[1]) goto LAB_0042ac12;
            pbVar4 = pbVar4 + 2;
            pbVar9 = pbVar9 + 2;
          } while (bVar3 != 0);
          iVar5 = 0;
LAB_0042ac17:
          if (iVar5 == 0) {
            pbVar4 = (byte *)((int)pbStack_324 + DAT_00584548) + 0x6e;
            pbVar9 = (byte *)(iVar12 + 0x6e + iVar6);
            do {
              bVar3 = *pbVar9;
              bVar15 = bVar3 < *pbVar4;
              if (bVar3 != *pbVar4) {
LAB_0042ac4e:
                iVar5 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
                goto LAB_0042ac53;
              }
              if (bVar3 == 0) break;
              bVar3 = pbVar9[1];
              bVar15 = bVar3 < pbVar4[1];
              if (bVar3 != pbVar4[1]) goto LAB_0042ac4e;
              pbVar9 = pbVar9 + 2;
              pbVar4 = pbVar4 + 2;
            } while (bVar3 != 0);
            iVar5 = 0;
LAB_0042ac53:
            if ((iVar5 == 0) &&
               (iVar5 = thunk_FUN_00482af0(), iVar6 = DAT_00581dcc, (char)iVar5 != '\0')) {
              lVar16 = __ftol();
              lVar17 = __ftol();
              if ((int)lVar16 == (int)lVar17) {
                iStack_320 = iStack_320 * 0x209;
                FUN_004e1bce(auStack_308,(byte *)s__s____s__7_2f__7_2f__7_2f_004ff528);
                SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c,(LPARAM)auStack_308);
                *(float *)(iStack_320 + 0x1fd + DAT_00584548) =
                     *(float *)(iStack_320 + 0x1fd + DAT_00584548) -
                     *(float *)(iVar12 + 0x209 + DAT_00581dcc);
                if (*(float *)(iStack_320 + 0x1fd + DAT_00584548) < 0.0) {
                  *(undefined4 *)(iStack_320 + 0x1fd + DAT_00584548) = 0;
                }
                goto LAB_0042aeac;
              }
            }
          }
          pbStack_324 = (byte *)((int)pbStack_324 + 0x209);
          iStack_320 = iStack_320 + 1;
        } while ((int)pbStack_324 < 0x7f328);
        FUN_004e1bce(auStack_308,(byte *)s__s____s__7_2f__7_2f__7_2f___004ff504);
        SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c,(LPARAM)auStack_308);
LAB_0042aeac:
        WStack_31c = WStack_31c + 1;
        iStack_314 = iStack_314 + 1;
        iVar12 = iVar12 + 0x211;
      } while (iStack_314 < DAT_0051b804);
    }
  }
  if (0 < DAT_0051b800) {
    FUN_004e1bce(auStack_308,&DAT_00515b48);
    SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c,(LPARAM)auStack_308);
    if (DAT_00517c98 == '\0') {
      if (DAT_00502350 == '\0') {
        pcVar11 = s_Hops_Recipe_g_g_In_Stock_g_Neede_004ff480;
      }
      else {
        pcVar11 = s_Hops_Recipe_kg_kg_In_Stock_kg_Ne_004ff454;
      }
    }
    else if (DAT_00502350 == '\0') {
      pcVar11 = s_Hops_Recipe_Oz_Oz_In_Stock_Oz_Ne_004ff4d8;
    }
    else {
      pcVar11 = s_Hops_Recipe_Lbs_Lbs_In_Stock_Lbs_004ff4a8;
    }
    FUN_004e1bce(auStack_308,(byte *)pcVar11);
    WVar13 = WStack_31c + 2;
    SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c + 1,(LPARAM)auStack_308);
    FUN_004e1bce(auStack_308,(byte *)s__________________________________004ff548);
    WStack_31c = WStack_31c + 3;
    SendDlgItemMessageA(param_1,0x48c,0x181,WVar13,(LPARAM)auStack_308);
    thunk_FUN_00475080();
    thunk_FUN_00475180();
    iStack_314 = 0;
    if (0 < DAT_0051b800) {
      iStack_318 = 0x271;
LAB_0042afc2:
      iVar12 = DAT_0057c44c;
      iStack_320 = 0;
      pbStack_324 = (byte *)(DAT_00587680 + 0x51);
      do {
        pbVar4 = pbStack_324 + -0x51;
        pbVar9 = (byte *)(iStack_318 + -0x271 + DAT_0057c44c);
        do {
          bVar3 = *pbVar9;
          bVar15 = bVar3 < *pbVar4;
          if (bVar3 != *pbVar4) {
LAB_0042b00f:
            iVar6 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
            goto LAB_0042b014;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar9[1];
          bVar15 = bVar3 < pbVar4[1];
          if (bVar3 != pbVar4[1]) goto LAB_0042b00f;
          pbVar9 = pbVar9 + 2;
          pbVar4 = pbVar4 + 2;
        } while (bVar3 != 0);
        iVar6 = 0;
LAB_0042b014:
        if (iVar6 == 0) {
          pbVar9 = (byte *)(iStack_318 + -0x180 + DAT_0057c44c);
          pbVar4 = pbStack_324 + 0xa0;
          do {
            bVar3 = *pbVar9;
            bVar15 = bVar3 < *pbVar4;
            if (bVar3 != *pbVar4) {
LAB_0042b04d:
              iVar6 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
              goto LAB_0042b052;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar9[1];
            bVar15 = bVar3 < pbVar4[1];
            if (bVar3 != pbVar4[1]) goto LAB_0042b04d;
            pbVar9 = pbVar9 + 2;
            pbVar4 = pbVar4 + 2;
          } while (bVar3 != 0);
          iVar6 = 0;
LAB_0042b052:
          if ((iVar6 == 0) &&
             (((*(byte *)(iStack_318 + -0x220 + DAT_0057c44c) ^ *pbStack_324) & 0xf0) == 0)) {
            iStack_320 = iStack_320 * 0x266;
            if (*(float *)(iStack_320 + 0x262 + DAT_00587680) <=
                *(float *)(iStack_318 + DAT_0057c44c)) {
              fVar1 = *(float *)(iStack_318 + DAT_0057c44c) -
                      *(float *)(iStack_320 + 0x262 + DAT_00587680);
            }
            else {
              fVar1 = 0.0;
            }
            bVar3 = *(byte *)(iStack_318 + -0x220 + DAT_0057c44c) >> 4;
            if (bVar3 == 0) {
              acStack_208[0] = s___Whole_004f51b0[0];
              acStack_208[1] = s___Whole_004f51b0[1];
              acStack_208[2] = s___Whole_004f51b0[2];
              acStack_208[3] = s___Whole_004f51b0[3];
              acStack_204[0] = s___Whole_004f51b0[4];
              acStack_204[1] = s___Whole_004f51b0[5];
              acStack_204[2] = s___Whole_004f51b0[6];
              acStack_204[3] = s___Whole_004f51b0[7];
              acStack_200[0] = s___Whole_004f51b0[8];
            }
            else if (bVar3 == 1) {
              acStack_208[0] = (char)DAT_004f51bc;
              acStack_208[1] = DAT_004f51bc._1_1_;
              acStack_208[2] = DAT_004f51bc._2_1_;
              acStack_208[3] = DAT_004f51bc._3_1_;
              acStack_204[0] = (char)DAT_004f51c0;
              acStack_204[1] = DAT_004f51c0._1_1_;
              acStack_204[2] = DAT_004f51c0._2_1_;
              acStack_204[3] = DAT_004f51c0._3_1_;
            }
            else if (bVar3 == 2) {
              acStack_208[0] = s___Pellet_004f51c8[0];
              acStack_208[1] = s___Pellet_004f51c8[1];
              acStack_208[2] = s___Pellet_004f51c8[2];
              acStack_208[3] = s___Pellet_004f51c8[3];
              acStack_204[0] = s___Pellet_004f51c8[4];
              acStack_204[1] = s___Pellet_004f51c8[5];
              acStack_204[2] = s___Pellet_004f51c8[6];
              acStack_204[3] = s___Pellet_004f51c8[7];
              acStack_200[0] = s___Pellet_004f51c8[8];
              acStack_200[1] = s___Pellet_004f51c8[9];
            }
            uVar7 = 0xffffffff;
            pcVar11 = (char *)(iStack_318 + -0x180 + DAT_0057c44c);
            goto code_r0x0042b161;
          }
        }
        iStack_320 = iStack_320 + 1;
        pbStack_324 = pbStack_324 + 0x266;
      } while (iStack_320 < 1000);
      uVar7 = 0xffffffff;
      pcVar11 = (char *)(DAT_0057c44c + -0x180 + iStack_318);
      do {
        pcVar14 = pcVar11;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar14 = pcVar11 + 1;
        cVar2 = *pcVar11;
        pcVar11 = pcVar14;
      } while (cVar2 != '\0');
      fVar1 = *(float *)(DAT_0057c44c + iStack_318);
      uVar7 = ~uVar7;
      pcVar11 = pcVar14 + -uVar7;
      pcVar14 = acStack_108;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar14 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar14 = pcVar14 + 1;
      }
      uVar7 = 0xffffffff;
      pcVar11 = acStack_108;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar2 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar2 != '\0');
      if (0xc < ~uVar7 - 1) {
        uStack_fc = 0;
      }
      bVar3 = *(byte *)(iVar12 + -0x220 + iStack_318) >> 4;
      if (bVar3 == 0) {
        acStack_208[0] = s___Whole_004f51b0[0];
        acStack_208[1] = s___Whole_004f51b0[1];
        acStack_208[2] = s___Whole_004f51b0[2];
        acStack_208[3] = s___Whole_004f51b0[3];
        acStack_204[0] = s___Whole_004f51b0[4];
        acStack_204[1] = s___Whole_004f51b0[5];
        acStack_204[2] = s___Whole_004f51b0[6];
        acStack_204[3] = s___Whole_004f51b0[7];
        acStack_200[0] = s___Whole_004f51b0[8];
      }
      else if (bVar3 == 1) {
        acStack_208[0] = (char)DAT_004f51bc;
        acStack_208[1] = DAT_004f51bc._1_1_;
        acStack_208[2] = DAT_004f51bc._2_1_;
        acStack_208[3] = DAT_004f51bc._3_1_;
        acStack_204[0] = (char)DAT_004f51c0;
        acStack_204[1] = DAT_004f51c0._1_1_;
        acStack_204[2] = DAT_004f51c0._2_1_;
        acStack_204[3] = DAT_004f51c0._3_1_;
      }
      else if (bVar3 == 2) {
        acStack_208[0] = s___Pellet_004f51c8[0];
        acStack_208[1] = s___Pellet_004f51c8[1];
        acStack_208[2] = s___Pellet_004f51c8[2];
        acStack_208[3] = s___Pellet_004f51c8[3];
        acStack_204[0] = s___Pellet_004f51c8[4];
        acStack_204[1] = s___Pellet_004f51c8[5];
        acStack_204[2] = s___Pellet_004f51c8[6];
        acStack_204[3] = s___Pellet_004f51c8[7];
        acStack_200[0] = s___Pellet_004f51c8[8];
        acStack_200[1] = s___Pellet_004f51c8[9];
      }
      thunk_FUN_00482e90(fVar1);
      thunk_FUN_00482e90(*(float *)(DAT_0057c44c + iStack_318));
      FUN_004e1bce(auStack_308,(byte *)s__s____s_s__7_2f__7_2f__7_2f___004ff408);
      SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c,(LPARAM)auStack_308);
      goto LAB_0042b3d2;
    }
  }
LAB_0042b3f7:
  if (0 < DAT_0051b808) {
    FUN_004e1bce(auStack_308,&DAT_00515b48);
    SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c,(LPARAM)auStack_308);
    FUN_004e1bce(auStack_308,(byte *)s_Extras_Recipe_In_Stock_Needed_004fa360);
    WVar13 = WStack_31c + 2;
    SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c + 1,(LPARAM)auStack_308);
    FUN_004e1bce(auStack_308,(byte *)s__________________________________004ff548);
    WStack_31c = WStack_31c + 3;
    SendDlgItemMessageA(param_1,0x48c,0x181,WVar13,(LPARAM)auStack_308);
    thunk_FUN_004529f0();
    thunk_FUN_00452b00();
    iStack_314 = 0;
    if (0 < DAT_0051b808) {
      iVar12 = 0;
      do {
        iStack_320 = 0;
        pbVar4 = DAT_00586a08;
        do {
          pbVar9 = (byte *)(iVar12 + DAT_0057c568);
          pbVar10 = pbVar4;
          do {
            bVar3 = *pbVar9;
            bVar15 = bVar3 < *pbVar10;
            if (bVar3 != *pbVar10) {
LAB_0042b4e5:
              iVar6 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
              goto LAB_0042b4ea;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar9[1];
            bVar15 = bVar3 < pbVar10[1];
            if (bVar3 != pbVar10[1]) goto LAB_0042b4e5;
            pbVar9 = pbVar9 + 2;
            pbVar10 = pbVar10 + 2;
          } while (bVar3 != 0);
          iVar6 = 0;
LAB_0042b4ea:
          if ((iVar6 == 0) && (*(byte *)(iVar12 + 0x37 + DAT_0057c568) == pbVar4[0x37])) {
            iStack_320 = iStack_320 * 0x241;
            FUN_004e1bce(auStack_308,(byte *)s__s__7_2f__7_2f__7_2f_004ff3ec);
            SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c,(LPARAM)auStack_308);
            *(float *)(DAT_00586a08 + iStack_320 + 0x3f) =
                 *(float *)(DAT_00586a08 + iStack_320 + 0x3f) -
                 *(float *)(iVar12 + 0x241 + DAT_0057c568);
            if (*(float *)(DAT_00586a08 + iStack_320 + 0x3f) < 0.0) {
              pbVar4 = DAT_00586a08 + iStack_320 + 0x3f;
              pbVar4[0] = 0;
              pbVar4[1] = 0;
              pbVar4[2] = 0;
              pbVar4[3] = 0;
            }
            goto LAB_0042b637;
          }
          iStack_320 = iStack_320 + 1;
          pbVar4 = pbVar4 + 0x241;
        } while (iStack_320 < 1000);
        FUN_004e1bce(auStack_308,(byte *)s__s__7_2f__7_2f__7_2f___004ff3d0);
        SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c,(LPARAM)auStack_308);
LAB_0042b637:
        WStack_31c = WStack_31c + 1;
        iStack_314 = iStack_314 + 1;
        iVar12 = iVar12 + 0x24d;
      } while (iStack_314 < DAT_0051b808);
    }
  }
  FUN_004e1bce(auStack_308,&DAT_00515b48);
  SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c,(LPARAM)auStack_308);
  FUN_004e1bce(auStack_308,(byte *)s_Yeast_Recipe_In_Stock_Needed_004fa33c);
  SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c + 1,(LPARAM)auStack_308);
  FUN_004e1bce(auStack_308,(byte *)s__________________________________004ff548);
  SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c + 2,(LPARAM)auStack_308);
  thunk_FUN_004dcc60();
  thunk_FUN_004dcd70();
  iStack_320 = 0;
  pbVar4 = (byte *)(DAT_005863c0 + 0x6e);
  do {
    pbVar10 = pbVar4 + -0x6e;
    pbVar9 = &DAT_00581e20;
    do {
      bVar3 = *pbVar9;
      bVar15 = bVar3 < *pbVar10;
      if (bVar3 != *pbVar10) {
LAB_0042b72e:
        iVar12 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
        goto LAB_0042b733;
      }
      if (bVar3 == 0) break;
      bVar3 = pbVar9[1];
      bVar15 = bVar3 < pbVar10[1];
      if (bVar3 != pbVar10[1]) goto LAB_0042b72e;
      pbVar9 = pbVar9 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar3 != 0);
    iVar12 = 0;
LAB_0042b733:
    if (iVar12 == 0) {
      pbVar9 = pbVar4 + -0x37;
      pbVar10 = &DAT_00581e57;
      do {
        bVar3 = *pbVar10;
        bVar15 = bVar3 < *pbVar9;
        if (bVar3 != *pbVar9) {
LAB_0042b76b:
          iVar12 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
          goto LAB_0042b770;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar10[1];
        bVar15 = bVar3 < pbVar9[1];
        if (bVar3 != pbVar9[1]) goto LAB_0042b76b;
        pbVar10 = pbVar10 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar3 != 0);
      iVar12 = 0;
LAB_0042b770:
      if (iVar12 == 0) {
        pbVar10 = &DAT_00581e8e;
        pbVar9 = pbVar4;
        do {
          bVar3 = *pbVar10;
          bVar15 = bVar3 < *pbVar9;
          if (bVar3 != *pbVar9) {
LAB_0042b7a1:
            iVar12 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
            goto LAB_0042b7a6;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar10[1];
          bVar15 = bVar3 < pbVar9[1];
          if (bVar3 != pbVar9[1]) goto LAB_0042b7a1;
          pbVar10 = pbVar10 + 2;
          pbVar9 = pbVar9 + 2;
        } while (bVar3 != 0);
        iVar12 = 0;
LAB_0042b7a6:
        if (((iVar12 == 0) && (DAT_00581ea7 == pbVar4[0x19])) && (DAT_00581ea8 == pbVar4[0x1a])) {
          iStack_320 = iStack_320 * 0x1d4;
          FUN_004e1bce(auStack_308,(byte *)s__s__7_2f__7_2f__7_2f_004ff3ec);
          SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c + 3,(LPARAM)auStack_308);
          *(float *)(iStack_320 + 0x1c3 + DAT_005863c0) =
               *(float *)(iStack_320 + 0x1c3 + DAT_005863c0) - 1.0;
          if (*(float *)(iStack_320 + 0x1c3 + DAT_005863c0) < 0.0) {
            *(undefined4 *)(iStack_320 + 0x1c3 + DAT_005863c0) = 0;
          }
          goto LAB_0042b8f4;
        }
      }
    }
    iStack_320 = iStack_320 + 1;
    pbVar4 = pbVar4 + 0x1d4;
  } while (iStack_320 < 1000);
  FUN_004e1bce(auStack_308,(byte *)s__s__7_2f__7_2f__7_2f___004ff3d0);
  SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c + 3,(LPARAM)auStack_308);
LAB_0042b8f4:
  WVar13 = WStack_31c + 4;
  if ((0 < DAT_0051b800) && (DAT_00517c9c != '\0')) {
    FUN_004e1bce(auStack_308,&DAT_00515b48);
    SendDlgItemMessageA(param_1,0x48c,0x181,WVar13,(LPARAM)auStack_308);
    FUN_004e1bce(auStack_308,&DAT_00515b48);
    SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c + 5,(LPARAM)auStack_308);
    if (DAT_00517c9d == '\0') {
      pcVar11 = s_Hop_MBU_s_In_Recipe_In_Stock_Nee_004fa2d8;
    }
    else {
      pcVar11 = s_Hop_HBU_s_In_Recipe_In_Stock_Nee_004fa304;
    }
    FUN_004e1bce(auStack_308,(byte *)pcVar11);
    WVar13 = WStack_31c + 7;
    SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c + 6,(LPARAM)auStack_308);
    FUN_004e1bce(auStack_308,(byte *)s__________________________________004ff548);
    WStack_31c = WStack_31c + 8;
    SendDlgItemMessageA(param_1,0x48c,0x181,WVar13,(LPARAM)auStack_308);
    if (0 < DAT_0051b800) {
      thunk_FUN_004750c0();
    }
    thunk_FUN_00475080();
    thunk_FUN_00475180();
    iStack_314 = 0;
    if (0 < DAT_0051b800) {
      iStack_318 = 0x26c;
LAB_0042ba02:
      pbStack_324 = (byte *)(DAT_00587680 + 0x51);
      iStack_320 = 0;
      do {
        pbVar4 = pbStack_324 + -0x51;
        pbVar9 = (byte *)(iStack_318 + -0x26c + DAT_0057c44c);
        do {
          bVar3 = *pbVar9;
          bVar15 = bVar3 < *pbVar4;
          if (bVar3 != *pbVar4) {
LAB_0042ba53:
            iVar12 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
            goto LAB_0042ba58;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar9[1];
          bVar15 = bVar3 < pbVar4[1];
          if (bVar3 != pbVar4[1]) goto LAB_0042ba53;
          pbVar9 = pbVar9 + 2;
          pbVar4 = pbVar4 + 2;
        } while (bVar3 != 0);
        iVar12 = 0;
LAB_0042ba58:
        if (iVar12 == 0) {
          pbVar9 = (byte *)(iStack_318 + -0x17b + DAT_0057c44c);
          pbVar4 = pbStack_324 + 0xa0;
          do {
            bVar3 = *pbVar9;
            bVar15 = bVar3 < *pbVar4;
            if (bVar3 != *pbVar4) {
LAB_0042ba91:
              iVar12 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
              goto LAB_0042ba96;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar9[1];
            bVar15 = bVar3 < pbVar4[1];
            if (bVar3 != pbVar4[1]) goto LAB_0042ba91;
            pbVar9 = pbVar9 + 2;
            pbVar4 = pbVar4 + 2;
          } while (bVar3 != 0);
          iVar12 = 0;
LAB_0042ba96:
          if ((iVar12 == 0) &&
             (((*(byte *)(iStack_318 + -0x21b + DAT_0057c44c) ^ *pbStack_324) & 0xf0) == 0)) {
            iStack_320 = iStack_320 * 0x266;
            bVar3 = *(byte *)(iStack_318 + -0x21b + DAT_0057c44c) >> 4;
            if (bVar3 == 0) {
              acStack_208[0] = s___Whole_004f51b0[0];
              acStack_208[1] = s___Whole_004f51b0[1];
              acStack_208[2] = s___Whole_004f51b0[2];
              acStack_208[3] = s___Whole_004f51b0[3];
              acStack_204[0] = s___Whole_004f51b0[4];
              acStack_204[1] = s___Whole_004f51b0[5];
              acStack_204[2] = s___Whole_004f51b0[6];
              acStack_204[3] = s___Whole_004f51b0[7];
              acStack_200[0] = s___Whole_004f51b0[8];
            }
            else if (bVar3 == 1) {
              acStack_208[0] = (char)DAT_004f51bc;
              acStack_208[1] = DAT_004f51bc._1_1_;
              acStack_208[2] = DAT_004f51bc._2_1_;
              acStack_208[3] = DAT_004f51bc._3_1_;
              acStack_204[0] = (char)DAT_004f51c0;
              acStack_204[1] = DAT_004f51c0._1_1_;
              acStack_204[2] = DAT_004f51c0._2_1_;
              acStack_204[3] = DAT_004f51c0._3_1_;
            }
            else if (bVar3 == 2) {
              acStack_208[0] = s___Pellet_004f51c8[0];
              acStack_208[1] = s___Pellet_004f51c8[1];
              acStack_208[2] = s___Pellet_004f51c8[2];
              acStack_208[3] = s___Pellet_004f51c8[3];
              acStack_204[0] = s___Pellet_004f51c8[4];
              acStack_204[1] = s___Pellet_004f51c8[5];
              acStack_204[2] = s___Pellet_004f51c8[6];
              acStack_204[3] = s___Pellet_004f51c8[7];
              acStack_200[0] = s___Pellet_004f51c8[8];
              acStack_200[1] = s___Pellet_004f51c8[9];
            }
            uVar7 = 0xffffffff;
            pcVar11 = (char *)(iStack_318 + -0x17b + DAT_0057c44c);
            goto code_r0x0042bba4;
          }
        }
        iStack_320 = iStack_320 + 1;
        pbStack_324 = pbStack_324 + 0x266;
      } while (iStack_320 < 1000);
      iVar12 = iStack_318 + -0x26c + DAT_0057c44c;
      uVar7 = 0xffffffff;
      pcVar11 = (char *)(iVar12 + 0xf1);
      do {
        pcVar14 = pcVar11;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar14 = pcVar11 + 1;
        cVar2 = *pcVar11;
        pcVar11 = pcVar14;
      } while (cVar2 != '\0');
      uVar7 = ~uVar7;
      pcVar11 = pcVar14 + -uVar7;
      pcVar14 = acStack_108;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar14 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar14 = pcVar14 + 1;
      }
      uVar7 = 0xffffffff;
      pcVar11 = acStack_108;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar2 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar2 != '\0');
      if (0xc < ~uVar7 - 1) {
        uStack_fc = 0;
      }
      bVar3 = *(byte *)(iVar12 + 0x51) >> 4;
      if (bVar3 == 0) {
        acStack_208[0] = s___Whole_004f51b0[0];
        acStack_208[1] = s___Whole_004f51b0[1];
        acStack_208[2] = s___Whole_004f51b0[2];
        acStack_208[3] = s___Whole_004f51b0[3];
        acStack_204[0] = s___Whole_004f51b0[4];
        acStack_204[1] = s___Whole_004f51b0[5];
        acStack_204[2] = s___Whole_004f51b0[6];
        acStack_204[3] = s___Whole_004f51b0[7];
        acStack_200[0] = s___Whole_004f51b0[8];
      }
      else if (bVar3 == 1) {
        acStack_208[0] = (char)DAT_004f51bc;
        acStack_208[1] = DAT_004f51bc._1_1_;
        acStack_208[2] = DAT_004f51bc._2_1_;
        acStack_208[3] = DAT_004f51bc._3_1_;
        acStack_204[0] = (char)DAT_004f51c0;
        acStack_204[1] = DAT_004f51c0._1_1_;
        acStack_204[2] = DAT_004f51c0._2_1_;
        acStack_204[3] = DAT_004f51c0._3_1_;
      }
      else if (bVar3 == 2) {
        acStack_208[0] = s___Pellet_004f51c8[0];
        acStack_208[1] = s___Pellet_004f51c8[1];
        acStack_208[2] = s___Pellet_004f51c8[2];
        acStack_208[3] = s___Pellet_004f51c8[3];
        acStack_204[0] = s___Pellet_004f51c8[4];
        acStack_204[1] = s___Pellet_004f51c8[5];
        acStack_204[2] = s___Pellet_004f51c8[6];
        acStack_204[3] = s___Pellet_004f51c8[7];
        acStack_200[0] = s___Pellet_004f51c8[8];
        acStack_200[1] = s___Pellet_004f51c8[9];
      }
      FUN_004e1bce(auStack_308,(byte *)s__s____s_s__7_2f__7_2f__7_2f___004ff408);
      SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c,(LPARAM)auStack_308);
      goto LAB_0042bebb;
    }
LAB_0042bedc:
    FUN_004e1bce(auStack_308,&DAT_00515b48);
    WVar13 = WStack_31c + 1;
    SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c,(LPARAM)auStack_308);
  }
  FUN_004e1bce(auStack_308,&DAT_00515b48);
  SendDlgItemMessageA(param_1,0x48c,0x181,WVar13,(LPARAM)auStack_308);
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
  return WVar13 + 1;
  while( true ) {
    uVar7 = uVar7 - 1;
    pcVar14 = pcVar11 + 1;
    cVar2 = *pcVar11;
    pcVar11 = pcVar14;
    if (cVar2 == '\0') break;
code_r0x0042b161:
    pcVar14 = pcVar11;
    if (uVar7 == 0) break;
  }
  uVar7 = ~uVar7;
  pcVar11 = pcVar14 + -uVar7;
  pcVar14 = acStack_108;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar14 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar14 = pcVar14 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar11 = acStack_108;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar2 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar2 != '\0');
  if (0xc < ~uVar7 - 1) {
    uStack_fc = 0;
  }
  thunk_FUN_00482e90(fVar1);
  thunk_FUN_00482e90(*(float *)(iStack_320 + 0x262 + DAT_00587680));
  thunk_FUN_00482e90(*(float *)(iStack_318 + DAT_0057c44c));
  FUN_004e1bce(auStack_308,(byte *)s__s____s_s__7_2f__7_2f__7_2f_004ff430);
  SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c,(LPARAM)auStack_308);
  *(float *)(iStack_320 + 0x262 + DAT_00587680) =
       *(float *)(iStack_320 + 0x262 + DAT_00587680) - *(float *)(iStack_318 + DAT_0057c44c);
  if (*(float *)(iStack_320 + 0x262 + DAT_00587680) < 0.0) {
    *(undefined4 *)(iStack_320 + 0x262 + DAT_00587680) = 0;
  }
LAB_0042b3d2:
  WStack_31c = WStack_31c + 1;
  iStack_314 = iStack_314 + 1;
  iStack_318 = iStack_318 + 0x27b;
  if (DAT_0051b800 <= iStack_314) goto LAB_0042b3f7;
  goto LAB_0042afc2;
  while( true ) {
    uVar7 = uVar7 - 1;
    pcVar14 = pcVar11 + 1;
    cVar2 = *pcVar11;
    pcVar11 = pcVar14;
    if (cVar2 == '\0') break;
code_r0x0042bba4:
    pcVar14 = pcVar11;
    if (uVar7 == 0) break;
  }
  uVar7 = ~uVar7;
  pcVar11 = pcVar14 + -uVar7;
  pcVar14 = acStack_108;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar14 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar14 = pcVar14 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar11 = acStack_108;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar2 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar2 != '\0');
  if (0xc < ~uVar7 - 1) {
    uStack_fc = 0;
  }
  if (DAT_00517c9d == '\0') {
    FUN_004e1bce(auStack_308,(byte *)s__s____s_s__7_2f__7_2f__7_2f_004ff430);
  }
  else {
    FUN_004e1bce(auStack_308,(byte *)s__s____s_s__7_2f__7_2f__7_2f_004ff430);
  }
  SendDlgItemMessageA(param_1,0x48c,0x181,WStack_31c,(LPARAM)auStack_308);
  *(float *)(iStack_320 + 0x262 + DAT_00587680) =
       *(float *)(iStack_320 + 0x262 + DAT_00587680) - *(float *)(iStack_318 + 5 + DAT_0057c44c);
  if (*(float *)(iStack_320 + 0x262 + DAT_00587680) < 0.0) {
    *(undefined4 *)(iStack_320 + 0x262 + DAT_00587680) = 0;
  }
LAB_0042bebb:
  WStack_31c = WStack_31c + 1;
  iStack_314 = iStack_314 + 1;
  iStack_318 = iStack_318 + 0x27b;
  if (DAT_0051b800 <= iStack_314) goto LAB_0042bedc;
  goto LAB_0042ba02;
}

