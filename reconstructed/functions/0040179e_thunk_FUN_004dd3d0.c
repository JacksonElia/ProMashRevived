/* Address: 0040179e; Ghidra reconstructed reference code. */

int __cdecl thunk_FUN_004dd3d0(HWND param_1,int param_2,WPARAM param_3,char param_4)

{
  byte bVar1;
  LRESULT LVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  byte bStack_60a;
  byte bStack_609;
  int iStack_608;
  byte abStack_600 [256];
  byte abStack_500 [256];
  byte abStack_400 [256];
  byte abStack_300 [256];
  byte abStack_200 [256];
  byte abStack_100 [256];
  
  iStack_608 = -1;
  LVar2 = SendDlgItemMessageA(param_1,param_2,0x189,param_3,(LPARAM)abStack_600);
  if (LVar2 == 0) {
    return -1;
  }
  bVar9 = false;
  pbVar5 = abStack_400;
  for (iVar4 = 0x3f; iVar4 != 0; iVar4 = iVar4 + -1) {
    pbVar5[0] = 0;
    pbVar5[1] = 0;
    pbVar5[2] = 0;
    pbVar5[3] = 0;
    pbVar5 = pbVar5 + 4;
  }
  pbVar5[0] = 0;
  pbVar5[1] = 0;
  pbVar5[2] = 0;
  iVar4 = 0;
  do {
    if (LVar2 <= iVar4) break;
    if (abStack_600[iVar4] == 9) {
      abStack_300[iVar4] = 0;
      bVar9 = true;
    }
    else {
      abStack_300[iVar4] = abStack_600[iVar4];
    }
    iVar4 = iVar4 + 1;
  } while (!bVar9);
  bVar9 = false;
  pbVar5 = abStack_100;
  do {
    if (LVar2 <= iVar4) break;
    if (abStack_600[iVar4] == 9) {
      *pbVar5 = 0;
      bVar9 = true;
    }
    else {
      *pbVar5 = abStack_600[iVar4];
    }
    iVar4 = iVar4 + 1;
    pbVar5 = pbVar5 + 1;
  } while (!bVar9);
  bVar9 = false;
  pbVar5 = abStack_400;
  do {
    if (LVar2 <= iVar4) break;
    bVar1 = abStack_600[iVar4];
    if ((bVar1 == 9) || (bVar1 == 0)) {
      *pbVar5 = 0;
      bVar9 = true;
    }
    else {
      *pbVar5 = bVar1;
    }
    iVar4 = iVar4 + 1;
    pbVar5 = pbVar5 + 1;
  } while (!bVar9);
  bVar9 = false;
  pbVar5 = abStack_500;
  do {
    if (LVar2 <= iVar4) break;
    bVar1 = abStack_600[iVar4];
    if ((bVar1 == 9) || (bVar1 == 0)) {
      *pbVar5 = 0;
      bVar9 = true;
    }
    else {
      *pbVar5 = bVar1;
    }
    iVar4 = iVar4 + 1;
    pbVar5 = pbVar5 + 1;
  } while (!bVar9);
  bVar9 = false;
  pbVar5 = abStack_200;
  do {
    if (LVar2 <= iVar4) break;
    bVar1 = abStack_600[iVar4];
    if ((bVar1 == 9) || (bVar1 == 0)) {
      *pbVar5 = 0;
      bVar9 = true;
    }
    else {
      *pbVar5 = bVar1;
    }
    iVar4 = iVar4 + 1;
    pbVar5 = pbVar5 + 1;
  } while (!bVar9);
  pbVar6 = &DAT_00508b18;
  pbVar5 = abStack_500;
  do {
    if (((*pbVar5 != *pbVar6) || (*pbVar5 == 0)) || (pbVar8 = pbVar5 + 1, *pbVar8 != pbVar6[1]))
    break;
    pbVar5 = pbVar5 + 2;
    pbVar6 = pbVar6 + 2;
  } while (*pbVar8 != 0);
  pcVar7 = s_Lager_00508b10;
  pbVar5 = abStack_500;
  do {
    bVar1 = *pbVar5;
    bVar9 = bVar1 < (byte)*pcVar7;
    if (bVar1 != *pcVar7) {
LAB_004dd571:
      iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_004dd576;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar9 = bVar1 < (byte)pcVar7[1];
    if (bVar1 != pcVar7[1]) goto LAB_004dd571;
    pbVar5 = pbVar5 + 2;
    pcVar7 = pcVar7 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_004dd576:
  bStack_60a = iVar4 == 0;
  pbVar6 = &DAT_005098b8;
  pbVar5 = abStack_500;
  do {
    bVar1 = *pbVar5;
    bVar9 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_004dd5ad:
      iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_004dd5b2;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar9 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_004dd5ad;
    pbVar5 = pbVar5 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_004dd5b2:
  if (iVar4 == 0) {
    bStack_60a = 2;
  }
  pcVar7 = s_Champagne_005098ac;
  pbVar5 = abStack_500;
  do {
    bVar1 = *pbVar5;
    bVar9 = bVar1 < (byte)*pcVar7;
    if (bVar1 != *pcVar7) {
LAB_004dd5e8:
      iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_004dd5ed;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar9 = bVar1 < (byte)pcVar7[1];
    if (bVar1 != pcVar7[1]) goto LAB_004dd5e8;
    pbVar5 = pbVar5 + 2;
    pcVar7 = pcVar7 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_004dd5ed:
  if (iVar4 == 0) {
    bStack_60a = 3;
  }
  pbVar6 = &DAT_005071b8;
  pbVar5 = abStack_200;
  do {
    if (((*pbVar5 != *pbVar6) || (*pbVar5 == 0)) || (pbVar8 = pbVar5 + 1, *pbVar8 != pbVar6[1]))
    break;
    pbVar5 = pbVar5 + 2;
    pbVar6 = pbVar6 + 2;
  } while (*pbVar8 != 0);
  pcVar7 = s_Liquid_005098a4;
  pbVar5 = abStack_200;
  do {
    bVar1 = *pbVar5;
    bVar9 = bVar1 < (byte)*pcVar7;
    if (bVar1 != *pcVar7) {
LAB_004dd65f:
      iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_004dd664;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar9 = bVar1 < (byte)pcVar7[1];
    if (bVar1 != pcVar7[1]) goto LAB_004dd65f;
    pbVar5 = pbVar5 + 2;
    pcVar7 = pcVar7 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_004dd664:
  bStack_609 = iVar4 == 0;
  pbVar6 = &DAT_0050989c;
  pbVar5 = abStack_200;
  do {
    bVar1 = *pbVar5;
    bVar9 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_004dd69b:
      iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_004dd6a0;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar9 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_004dd69b;
    pbVar5 = pbVar5 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_004dd6a0:
  if (iVar4 == 0) {
    bStack_609 = 2;
  }
  iVar4 = 0;
  bVar9 = false;
  if (param_4 == '\0') {
    if (0 < DAT_00517c7c) {
      pbVar5 = (byte *)(DAT_005863c0 + 0x37);
      do {
        if (bVar9) {
          return iStack_608;
        }
        pbVar8 = abStack_400;
        pbVar6 = pbVar5 + -0x37;
        do {
          bVar1 = *pbVar6;
          bVar10 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_004dd712:
            iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_004dd717;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar10 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_004dd712;
          pbVar6 = pbVar6 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_004dd717:
        if (iVar3 == 0) {
          pbVar8 = abStack_100;
          pbVar6 = pbVar5 + 0x37;
          do {
            bVar1 = *pbVar6;
            bVar10 = bVar1 < *pbVar8;
            if (bVar1 != *pbVar8) {
LAB_004dd74d:
              iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
              goto LAB_004dd752;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar6[1];
            bVar10 = bVar1 < pbVar8[1];
            if (bVar1 != pbVar8[1]) goto LAB_004dd74d;
            pbVar6 = pbVar6 + 2;
            pbVar8 = pbVar8 + 2;
          } while (bVar1 != 0);
          iVar3 = 0;
LAB_004dd752:
          if (iVar3 == 0) {
            pbVar6 = abStack_300;
            pbVar8 = pbVar5;
            do {
              bVar1 = *pbVar8;
              bVar10 = bVar1 < *pbVar6;
              if (bVar1 != *pbVar6) {
LAB_004dd783:
                iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                goto LAB_004dd788;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar8[1];
              bVar10 = bVar1 < pbVar6[1];
              if (bVar1 != pbVar6[1]) goto LAB_004dd783;
              pbVar8 = pbVar8 + 2;
              pbVar6 = pbVar6 + 2;
            } while (bVar1 != 0);
            iVar3 = 0;
LAB_004dd788:
            if (((iVar3 == 0) && (pbVar5[0x50] == bStack_60a)) && (pbVar5[0x51] == bStack_609)) {
              bVar9 = true;
              iStack_608 = iVar4;
            }
          }
        }
        iVar4 = iVar4 + 1;
        pbVar5 = pbVar5 + 0x1d4;
      } while (iVar4 < DAT_00517c7c);
    }
  }
  else if (0 < DAT_0051c5b8) {
    pbVar5 = (byte *)(DAT_0051c5bc + 0x37);
    while (!bVar9) {
      pbVar8 = abStack_400;
      pbVar6 = pbVar5 + -0x37;
      do {
        bVar1 = *pbVar6;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_004dd814:
          iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_004dd819;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_004dd814;
        pbVar6 = pbVar6 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_004dd819:
      if (iVar3 == 0) {
        pbVar8 = abStack_100;
        pbVar6 = pbVar5 + 0x37;
        do {
          bVar1 = *pbVar6;
          bVar10 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_004dd84f:
            iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_004dd854;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar10 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_004dd84f;
          pbVar6 = pbVar6 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_004dd854:
        if (iVar3 == 0) {
          pbVar6 = abStack_300;
          pbVar8 = pbVar5;
          do {
            bVar1 = *pbVar8;
            bVar10 = bVar1 < *pbVar6;
            if (bVar1 != *pbVar6) {
LAB_004dd885:
              iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
              goto LAB_004dd88a;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar10 = bVar1 < pbVar6[1];
            if (bVar1 != pbVar6[1]) goto LAB_004dd885;
            pbVar8 = pbVar8 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar1 != 0);
          iVar3 = 0;
LAB_004dd88a:
          if (((iVar3 == 0) && (pbVar5[0x50] == bStack_60a)) && (pbVar5[0x51] == bStack_609)) {
            bVar9 = true;
            iStack_608 = iVar4;
          }
        }
      }
      iVar4 = iVar4 + 1;
      pbVar5 = pbVar5 + 0x1d4;
      if (DAT_0051c5b8 <= iVar4) {
        return iStack_608;
      }
    }
  }
  return iStack_608;
}

