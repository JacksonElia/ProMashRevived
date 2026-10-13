/* Address: 0040149c; Ghidra reconstructed reference code. */

int __cdecl thunk_FUN_0045a9a0(HWND param_1,int param_2,WPARAM param_3)

{
  byte bVar1;
  bool bVar2;
  LRESULT LVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  bool bVar12;
  int iStack_304;
  byte abStack_300 [256];
  byte abStack_200 [256];
  byte abStack_100 [256];
  
  iStack_304 = -1;
  LVar3 = SendDlgItemMessageA(param_1,param_2,0x189,param_3,(LPARAM)abStack_100);
  if (LVar3 == 0) {
    return -1;
  }
  bVar2 = false;
  iVar6 = 0;
  do {
    if (LVar3 <= iVar6) break;
    if (abStack_100[iVar6] == 9) {
      abStack_300[iVar6] = 0;
      bVar2 = true;
    }
    else {
      abStack_300[iVar6] = abStack_100[iVar6];
    }
    iVar6 = iVar6 + 1;
  } while (!bVar2);
  iVar6 = -1;
  bVar2 = false;
  uVar8 = 0;
  uVar9 = 0;
  pbVar10 = abStack_300;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar1 = *pbVar10;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  if (iVar6 != -2) {
    do {
      if (abStack_300[uVar9] == 0x20) {
        bVar2 = false;
      }
      else if (abStack_300[uVar9] != 0) {
        uVar8 = uVar9 + 1;
        bVar2 = true;
      }
      uVar7 = 0xffffffff;
      uVar9 = uVar9 + 1;
      pbVar10 = abStack_300;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar1 != 0);
    } while (uVar9 < ~uVar7 - 1);
    if ((!bVar2) && (uVar8 != 0)) {
      uVar9 = 0;
      if (0 < (int)uVar8) {
        pbVar10 = abStack_300;
        pbVar11 = abStack_200;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pbVar11 = *(undefined4 *)pbVar10;
          pbVar10 = pbVar10 + 4;
          pbVar11 = pbVar11 + 4;
        }
        for (uVar7 = uVar8 & 3; uVar9 = uVar8, uVar7 != 0; uVar7 = uVar7 - 1) {
          *pbVar11 = *pbVar10;
          pbVar10 = pbVar10 + 1;
          pbVar11 = pbVar11 + 1;
        }
      }
      abStack_200[uVar9] = 0;
      goto LAB_0045aab7;
    }
  }
  uVar8 = 0xffffffff;
  pbVar10 = abStack_300;
  do {
    pbVar11 = pbVar10;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pbVar11 = pbVar10 + 1;
    bVar1 = *pbVar10;
    pbVar10 = pbVar11;
  } while (bVar1 != 0);
  uVar8 = ~uVar8;
  pbVar10 = pbVar11 + -uVar8;
  pbVar11 = abStack_200;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pbVar11 = *(undefined4 *)pbVar10;
    pbVar10 = pbVar10 + 4;
    pbVar11 = pbVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pbVar11 = *pbVar10;
    pbVar10 = pbVar10 + 1;
    pbVar11 = pbVar11 + 1;
  }
LAB_0045aab7:
  bVar2 = false;
  iVar6 = 0;
  pbVar10 = DAT_005885a0;
  if (0 < DAT_00517c80) {
    do {
      if (bVar2) {
        return iStack_304;
      }
      pbVar11 = abStack_200;
      pbVar4 = pbVar10;
      do {
        bVar1 = *pbVar4;
        bVar12 = bVar1 < *pbVar11;
        if (bVar1 != *pbVar11) {
LAB_0045aafb:
          iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
          goto LAB_0045ab00;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar12 = bVar1 < pbVar11[1];
        if (bVar1 != pbVar11[1]) goto LAB_0045aafb;
        pbVar4 = pbVar4 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_0045ab00:
      if (iVar5 == 0) {
        bVar2 = true;
        iStack_304 = iVar6;
      }
      iVar6 = iVar6 + 1;
      pbVar10 = pbVar10 + 0xde;
    } while (iVar6 < DAT_00517c80);
  }
  return iStack_304;
}

