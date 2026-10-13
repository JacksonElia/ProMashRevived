/* Address: 00401776; Ghidra reconstructed reference code. */

undefined4 thunk_FUN_00402a40(void)

{
  float fVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  undefined2 uVar13;
  undefined3 uVar12;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  bool bVar17;
  bool bVar18;
  longlong lVar19;
  longlong lVar20;
  char cStack_e;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  bVar6 = false;
  bVar7 = false;
  bVar8 = false;
  bVar3 = true;
  bVar4 = true;
  bVar5 = true;
  cStack_e = '\x01';
  if (0 < DAT_0051b804) {
    thunk_FUN_004935c0();
    thunk_FUN_004936c0();
    bVar6 = false;
    iStack_c = 0;
    if (0 < DAT_0051b804) {
      iVar15 = 0xa7;
      iVar14 = DAT_00581dcc;
      do {
        iStack_8 = 0;
        iStack_4 = 0;
        do {
          pbVar9 = (byte *)(iVar15 + -0xa7 + iVar14);
          pbVar16 = (byte *)(iStack_4 + DAT_00584548);
          do {
            bVar2 = *pbVar9;
            bVar17 = bVar2 < *pbVar16;
            if (bVar2 != *pbVar16) {
LAB_00402aea:
              iVar10 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
              goto LAB_00402aef;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar9[1];
            bVar17 = bVar2 < pbVar16[1];
            if (bVar2 != pbVar16[1]) goto LAB_00402aea;
            pbVar9 = pbVar9 + 2;
            pbVar16 = pbVar16 + 2;
          } while (bVar2 != 0);
          iVar10 = 0;
LAB_00402aef:
          if (iVar10 == 0) {
            pbVar9 = (byte *)(iStack_4 + DAT_00584548) + 0x6e;
            pbVar16 = (byte *)(iVar15 + -0x39 + iVar14);
            do {
              bVar2 = *pbVar16;
              bVar17 = bVar2 < *pbVar9;
              if (bVar2 != *pbVar9) {
LAB_00402b1e:
                iVar10 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
                goto LAB_00402b23;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar16[1];
              bVar17 = bVar2 < pbVar9[1];
              if (bVar2 != pbVar9[1]) goto LAB_00402b1e;
              pbVar16 = pbVar16 + 2;
              pbVar9 = pbVar9 + 2;
            } while (bVar2 != 0);
            iVar10 = 0;
LAB_00402b23:
            if ((iVar10 == 0) &&
               (iVar10 = thunk_FUN_00482af0(), iVar14 = DAT_00581dcc, (char)iVar10 != '\0')) {
              lVar19 = __ftol();
              iVar10 = DAT_00584548;
              lVar20 = __ftol();
              if ((int)lVar19 == (int)lVar20) {
                iStack_8 = iStack_8 * 0x209;
                if (0.0 < *(float *)(iStack_8 + 0x1fd + iVar10)) {
                  *(float *)(iStack_8 + 0x1fd + iVar10) =
                       *(float *)(iStack_8 + 0x1fd + iVar10) - *(float *)(iVar15 + 0x162 + iVar14);
                  iVar14 = DAT_00581dcc;
                  if (*(float *)(iStack_8 + 0x1fd + DAT_00584548) < 0.0) {
                    *(undefined4 *)(iStack_8 + 0x1fd + DAT_00584548) = 0;
                    iVar14 = DAT_00581dcc;
                  }
                }
                else {
                  bVar3 = false;
                }
                bVar6 = true;
                break;
              }
            }
          }
          iStack_4 = iStack_4 + 0x209;
          iStack_8 = iStack_8 + 1;
        } while (iStack_4 < 0x7f328);
        iStack_c = iStack_c + 1;
        iVar15 = iVar15 + 0x211;
      } while (iStack_c < DAT_0051b804);
    }
  }
  if (0 < DAT_0051b800) {
    thunk_FUN_00475080();
    thunk_FUN_00475180();
    bVar7 = false;
    iStack_c = 0;
    if (0 < DAT_0051b800) {
      iVar15 = 0x51;
      iVar14 = DAT_0057c44c;
      do {
        iStack_8 = 0;
        pbVar9 = (byte *)(DAT_00587680 + 0x51);
        do {
          pbVar16 = pbVar9 + -0x51;
          pbVar11 = (byte *)(iVar14 + -0x51 + iVar15);
          do {
            bVar2 = *pbVar11;
            bVar17 = bVar2 < *pbVar16;
            if (bVar2 != *pbVar16) {
LAB_00402c8e:
              iVar10 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
              goto LAB_00402c93;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar11[1];
            bVar17 = bVar2 < pbVar16[1];
            if (bVar2 != pbVar16[1]) goto LAB_00402c8e;
            pbVar11 = pbVar11 + 2;
            pbVar16 = pbVar16 + 2;
          } while (bVar2 != 0);
          iVar10 = 0;
LAB_00402c93:
          if (iVar10 == 0) {
            pbVar16 = pbVar9 + 0xa0;
            pbVar11 = (byte *)(iVar14 + 0xa0 + iVar15);
            do {
              bVar2 = *pbVar11;
              bVar17 = bVar2 < *pbVar16;
              if (bVar2 != *pbVar16) {
LAB_00402cc8:
                iVar10 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
                goto LAB_00402ccd;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar11[1];
              bVar17 = bVar2 < pbVar16[1];
              if (bVar2 != pbVar16[1]) goto LAB_00402cc8;
              pbVar11 = pbVar11 + 2;
              pbVar16 = pbVar16 + 2;
            } while (bVar2 != 0);
            iVar10 = 0;
LAB_00402ccd:
            if ((iVar10 == 0) && (((*(byte *)(iVar14 + iVar15) ^ *pbVar9) & 0xf0) == 0)) {
              iStack_8 = iStack_8 * 0x266;
              if (0.0 < *(float *)(iStack_8 + 0x262 + DAT_00587680)) {
                *(float *)(iStack_8 + 0x262 + DAT_00587680) =
                     *(float *)(iStack_8 + 0x262 + DAT_00587680) -
                     *(float *)(iVar14 + 0x220 + iVar15);
                if (*(float *)(iStack_8 + 0x262 + DAT_00587680) < 0.0) {
                  *(undefined4 *)(iStack_8 + 0x262 + DAT_00587680) = 0;
                }
                bVar7 = true;
                iVar14 = DAT_0057c44c;
              }
              else {
                bVar4 = false;
                bVar7 = true;
              }
              break;
            }
          }
          pbVar9 = pbVar9 + 0x266;
          iStack_8 = iStack_8 + 1;
        } while (iStack_8 < 1000);
        iStack_c = iStack_c + 1;
        iVar15 = iVar15 + 0x27b;
      } while (iStack_c < DAT_0051b800);
    }
  }
  if (0 < DAT_0051b808) {
    thunk_FUN_004529f0();
    thunk_FUN_00452b00();
    bVar8 = false;
    iStack_c = 0;
    if (0 < DAT_0051b808) {
      iVar14 = 0x241;
      do {
        iVar15 = 0;
        pbVar9 = DAT_00586a08;
        do {
          pbVar16 = (byte *)(iVar14 + -0x241 + DAT_0057c568);
          pbVar11 = pbVar9;
          do {
            bVar2 = *pbVar16;
            bVar17 = bVar2 < *pbVar11;
            if (bVar2 != *pbVar11) {
LAB_00402e16:
              iVar10 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
              goto LAB_00402e1b;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar16[1];
            bVar17 = bVar2 < pbVar11[1];
            if (bVar2 != pbVar11[1]) goto LAB_00402e16;
            pbVar16 = pbVar16 + 2;
            pbVar11 = pbVar11 + 2;
          } while (bVar2 != 0);
          iVar10 = 0;
LAB_00402e1b:
          if ((iVar10 == 0) && (*(byte *)(iVar14 + -0x20a + DAT_0057c568) == pbVar9[0x37])) {
            iVar15 = iVar15 * 0x241;
            if (0.0 < *(float *)(DAT_00586a08 + iVar15 + 0x3f)) {
              *(float *)(DAT_00586a08 + iVar15 + 0x3f) =
                   *(float *)(DAT_00586a08 + iVar15 + 0x3f) - *(float *)(iVar14 + DAT_0057c568);
              if (*(float *)(DAT_00586a08 + iVar15 + 0x3f) < 0.0) {
                pbVar9 = DAT_00586a08 + iVar15 + 0x3f;
                pbVar9[0] = 0;
                pbVar9[1] = 0;
                pbVar9[2] = 0;
                pbVar9[3] = 0;
              }
              bVar8 = true;
            }
            else {
              bVar5 = false;
              bVar8 = true;
            }
            break;
          }
          iVar15 = iVar15 + 1;
          pbVar9 = pbVar9 + 0x241;
        } while (iVar15 < 1000);
        iStack_c = iStack_c + 1;
        iVar14 = iVar14 + 0x24d;
      } while (iStack_c < DAT_0051b808);
    }
  }
  thunk_FUN_004dcc60();
  thunk_FUN_004dcd70();
  bVar17 = false;
  iVar14 = 0;
  pbVar9 = (byte *)(DAT_005863c0 + 0x6e);
  do {
    pbVar16 = pbVar9 + -0x6e;
    pbVar11 = &DAT_00581e20;
    do {
      bVar2 = *pbVar11;
      bVar18 = bVar2 < *pbVar16;
      if (bVar2 != *pbVar16) {
LAB_00402f10:
        iVar15 = (1 - (uint)bVar18) - (uint)(bVar18 != 0);
        goto LAB_00402f15;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar11[1];
      bVar18 = bVar2 < pbVar16[1];
      if (bVar2 != pbVar16[1]) goto LAB_00402f10;
      pbVar11 = pbVar11 + 2;
      pbVar16 = pbVar16 + 2;
    } while (bVar2 != 0);
    iVar15 = 0;
LAB_00402f15:
    if (iVar15 == 0) {
      pbVar16 = pbVar9 + -0x37;
      pbVar11 = &DAT_00581e57;
      do {
        bVar2 = *pbVar11;
        bVar18 = bVar2 < *pbVar16;
        if (bVar2 != *pbVar16) {
LAB_00402f49:
          iVar15 = (1 - (uint)bVar18) - (uint)(bVar18 != 0);
          goto LAB_00402f4e;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar11[1];
        bVar18 = bVar2 < pbVar16[1];
        if (bVar2 != pbVar16[1]) goto LAB_00402f49;
        pbVar11 = pbVar11 + 2;
        pbVar16 = pbVar16 + 2;
      } while (bVar2 != 0);
      iVar15 = 0;
LAB_00402f4e:
      if (iVar15 == 0) {
        pbVar11 = &DAT_00581e8e;
        pbVar16 = pbVar9;
        do {
          bVar2 = *pbVar11;
          bVar18 = bVar2 < *pbVar16;
          if (bVar2 != *pbVar16) {
LAB_00402f7d:
            iVar15 = (1 - (uint)bVar18) - (uint)(bVar18 != 0);
            goto LAB_00402f82;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar11[1];
          bVar18 = bVar2 < pbVar16[1];
          if (bVar2 != pbVar16[1]) goto LAB_00402f7d;
          pbVar11 = pbVar11 + 2;
          pbVar16 = pbVar16 + 2;
        } while (bVar2 != 0);
        iVar15 = 0;
LAB_00402f82:
        if (((iVar15 == 0) && (iVar15 = 0, DAT_00581ea7 == pbVar9[0x19])) &&
           (iVar15 = 0, DAT_00581ea8 == pbVar9[0x1a])) {
          iVar10 = iVar14 * 0x1d4;
          fVar1 = *(float *)(iVar10 + 0x1c3 + DAT_005863c0);
          uVar13 = (undefined2)((uint)(iVar14 * 0xd) >> 0x10);
          iVar15 = CONCAT22(uVar13,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                   (ushort)(fVar1 == 0.0) << 0xe);
          if (fVar1 < 0.0 == 0 && (fVar1 == 0.0) == 0) {
            *(float *)(iVar10 + 0x1c3 + DAT_005863c0) =
                 *(float *)(iVar10 + 0x1c3 + DAT_005863c0) - 1.0;
            fVar1 = *(float *)(iVar10 + 0x1c3 + DAT_005863c0);
            iVar15 = CONCAT22(uVar13,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                     (ushort)(fVar1 == 0.0) << 0xe);
            if (fVar1 < 0.0 != 0) {
              *(undefined4 *)(iVar10 + 0x1c3 + DAT_005863c0) = 0;
            }
          }
          else {
            cStack_e = '\0';
          }
          bVar17 = true;
          goto LAB_0040301a;
        }
      }
    }
    iVar14 = iVar14 + 1;
    pbVar9 = pbVar9 + 0x1d4;
    if (999 < iVar14) {
LAB_0040301a:
      if ((((!bVar3) || (!bVar4)) ||
          ((!bVar5 || (iVar14 = CONCAT31((int3)((uint)iVar15 >> 8),cStack_e), cStack_e == '\0'))))
         && (iVar14 = MessageBoxA((HWND)0x0,s_Some_ingredients_were_not_found_o_004f4c4c,
                                  s_ProMash_004f4b24,0x24), iVar14 == 6)) {
        return 0;
      }
      uVar12 = (undefined3)((uint)iVar14 >> 8);
      if (bVar6) {
        thunk_FUN_00493640();
        uVar12 = extraout_var;
      }
      if (bVar7) {
        thunk_FUN_00475100();
        uVar12 = extraout_var_00;
      }
      if (bVar8) {
        thunk_FUN_00452a80();
        uVar12 = extraout_var_01;
      }
      if (bVar17) {
        thunk_FUN_004dccf0();
        uVar12 = extraout_var_02;
      }
      DAT_005134a8 = 1;
      if ((DAT_00517c90._2_2_ != 0) && ((char)DAT_005881a0 != '\0')) {
        thunk_FUN_00404d10((LPCSTR)&DAT_005881a0);
        uVar12 = extraout_var_03;
      }
      return CONCAT31(uVar12,1);
    }
  } while( true );
}

