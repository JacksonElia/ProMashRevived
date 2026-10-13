/* Address: 00401677; Ghidra reconstructed reference code. */

int __cdecl thunk_FUN_00452c70(HWND param_1,int param_2,WPARAM param_3,char param_4)

{
  byte bVar1;
  LRESULT LVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  byte bStack_306;
  int iStack_304;
  byte abStack_300 [256];
  byte abStack_200 [256];
  byte abStack_100 [256];
  
  iStack_304 = -1;
  LVar2 = SendDlgItemMessageA(param_1,param_2,0x189,param_3,(LPARAM)abStack_100);
  if (LVar2 == 0) {
    return -1;
  }
  bVar9 = false;
  pbVar6 = abStack_200;
  for (iVar5 = 0x3f; iVar5 != 0; iVar5 = iVar5 + -1) {
    pbVar6[0] = 0;
    pbVar6[1] = 0;
    pbVar6[2] = 0;
    pbVar6[3] = 0;
    pbVar6 = pbVar6 + 4;
  }
  pbVar6[0] = 0;
  pbVar6[1] = 0;
  pbVar6[2] = 0;
  iVar5 = 0;
  do {
    if (LVar2 <= iVar5) break;
    if (abStack_100[iVar5] == 9) {
      abStack_200[iVar5] = 0;
      bVar9 = true;
    }
    else {
      abStack_200[iVar5] = abStack_100[iVar5];
    }
    iVar5 = iVar5 + 1;
  } while (!bVar9);
  bVar9 = false;
  pbVar6 = abStack_300;
  do {
    if (LVar2 <= iVar5) break;
    if (abStack_100[iVar5] == 9) {
      *pbVar6 = 0;
      bVar9 = true;
    }
    else {
      *pbVar6 = abStack_100[iVar5];
    }
    iVar5 = iVar5 + 1;
    pbVar6 = pbVar6 + 1;
  } while (!bVar9);
  pcVar7 = s_Spice_00501800;
  pbVar6 = abStack_300;
  do {
    if (((*pbVar6 != *pcVar7) || (*pbVar6 == 0)) || (pbVar8 = pbVar6 + 1, *pbVar8 != pcVar7[1]))
    break;
    pbVar6 = pbVar6 + 2;
    pcVar7 = pcVar7 + 2;
  } while (*pbVar8 != 0);
  pcVar7 = s_Fruit_005017f8;
  pbVar6 = abStack_300;
  do {
    bVar1 = *pbVar6;
    bVar9 = bVar1 < (byte)*pcVar7;
    if (bVar1 != *pcVar7) {
LAB_00452d8e:
      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_00452d93;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar9 = bVar1 < (byte)pcVar7[1];
    if (bVar1 != pcVar7[1]) goto LAB_00452d8e;
    pbVar6 = pbVar6 + 2;
    pcVar7 = pcVar7 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_00452d93:
  bStack_306 = iVar5 == 0;
  pcVar7 = s_Coffee_005017f0;
  pbVar6 = abStack_300;
  do {
    bVar1 = *pbVar6;
    bVar9 = bVar1 < (byte)*pcVar7;
    if (bVar1 != *pcVar7) {
LAB_00452dcd:
      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_00452dd2;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar9 = bVar1 < (byte)pcVar7[1];
    if (bVar1 != pcVar7[1]) goto LAB_00452dcd;
    pbVar6 = pbVar6 + 2;
    pcVar7 = pcVar7 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_00452dd2:
  if (iVar5 == 0) {
    bStack_306 = 2;
  }
  pcVar7 = s_Fining_005017e8;
  pbVar6 = abStack_300;
  do {
    bVar1 = *pbVar6;
    bVar9 = bVar1 < (byte)*pcVar7;
    if (bVar1 != *pcVar7) {
LAB_00452e0c:
      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_00452e11;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar9 = bVar1 < (byte)pcVar7[1];
    if (bVar1 != pcVar7[1]) goto LAB_00452e0c;
    pbVar6 = pbVar6 + 2;
    pcVar7 = pcVar7 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_00452e11:
  if (iVar5 == 0) {
    bStack_306 = 4;
  }
  pcVar7 = s_Other_005017e0;
  pbVar6 = abStack_300;
  do {
    bVar1 = *pbVar6;
    bVar9 = bVar1 < (byte)*pcVar7;
    if (bVar1 != *pcVar7) {
LAB_00452e4b:
      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_00452e50;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar9 = bVar1 < (byte)pcVar7[1];
    if (bVar1 != pcVar7[1]) goto LAB_00452e4b;
    pbVar6 = pbVar6 + 2;
    pcVar7 = pcVar7 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_00452e50:
  if (iVar5 == 0) {
    bStack_306 = 3;
  }
  pbVar8 = &DAT_005017d8;
  pbVar6 = abStack_300;
  do {
    bVar1 = *pbVar6;
    bVar9 = bVar1 < *pbVar8;
    if (bVar1 != *pbVar8) {
LAB_00452e8a:
      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_00452e8f;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar9 = bVar1 < pbVar8[1];
    if (bVar1 != pbVar8[1]) goto LAB_00452e8a;
    pbVar6 = pbVar6 + 2;
    pbVar8 = pbVar8 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_00452e8f:
  if (iVar5 == 0) {
    bStack_306 = 5;
  }
  iVar5 = 0;
  bVar9 = false;
  bVar10 = false;
  if (param_4 == '\0') {
    pbVar6 = DAT_00586a08;
    if (0 < DAT_00517c78) {
      do {
        if (bVar9) {
          return iStack_304;
        }
        pbVar8 = abStack_200;
        pbVar3 = pbVar6;
        do {
          bVar1 = *pbVar3;
          bVar10 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_00452eeb:
            iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_00452ef0;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar10 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_00452eeb;
          pbVar3 = pbVar3 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
LAB_00452ef0:
        if ((iVar4 == 0) && (pbVar6[0x37] == bStack_306)) {
          bVar9 = true;
          iStack_304 = iVar5;
        }
        iVar5 = iVar5 + 1;
        pbVar6 = pbVar6 + 0x241;
      } while (iVar5 < DAT_00517c78);
    }
  }
  else {
    pbVar6 = DAT_00589864;
    if (0 < DAT_00589878) {
      do {
        if (bVar10) {
          return iStack_304;
        }
        pbVar8 = abStack_200;
        pbVar3 = pbVar6;
        do {
          bVar1 = *pbVar3;
          bVar9 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_00452f68:
            iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_00452f6d;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar9 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_00452f68;
          pbVar3 = pbVar3 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
LAB_00452f6d:
        if ((iVar4 == 0) && (pbVar6[0x37] == bStack_306)) {
          bVar10 = true;
          iStack_304 = iVar5;
        }
        iVar5 = iVar5 + 1;
        pbVar6 = pbVar6 + 0x241;
        if (DAT_00589878 <= iVar5) {
          return iStack_304;
        }
      } while( true );
    }
  }
  return iStack_304;
}

