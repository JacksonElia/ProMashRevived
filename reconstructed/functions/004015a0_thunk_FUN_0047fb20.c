/* Address: 004015a0; Ghidra reconstructed reference code. */

int __cdecl thunk_FUN_0047fb20(HWND param_1,int param_2,WPARAM param_3,char param_4)

{
  byte bVar1;
  byte bVar2;
  LRESULT LVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  byte bStack_50d;
  int iStack_50c;
  float fStack_504;
  byte abStack_500 [256];
  byte abStack_400 [256];
  byte abStack_300 [256];
  byte abStack_200 [256];
  byte abStack_100 [256];
  
  LVar3 = SendDlgItemMessageA(param_1,param_2,0x189,param_3,(LPARAM)abStack_500);
  iVar6 = -1;
  if (LVar3 != 0) {
    bVar11 = false;
    iVar6 = 0;
    do {
      if (LVar3 <= iVar6) break;
      if (abStack_500[iVar6] == 9) {
        abStack_400[iVar6] = 0;
        bVar11 = true;
      }
      else {
        abStack_400[iVar6] = abStack_500[iVar6];
      }
      iVar6 = iVar6 + 1;
    } while (!bVar11);
    bVar11 = false;
    pbVar4 = abStack_200;
    do {
      if (LVar3 <= iVar6) break;
      if (abStack_500[iVar6] == 9) {
        *pbVar4 = 0;
        bVar11 = true;
      }
      else {
        *pbVar4 = abStack_500[iVar6];
      }
      iVar6 = iVar6 + 1;
      pbVar4 = pbVar4 + 1;
    } while (!bVar11);
    bVar11 = false;
    pbVar4 = abStack_100;
    do {
      if (LVar3 <= iVar6) break;
      if (abStack_500[iVar6] == 9) {
        *pbVar4 = 0;
        bVar11 = true;
      }
      else {
        *pbVar4 = abStack_500[iVar6];
      }
      iVar6 = iVar6 + 1;
      pbVar4 = pbVar4 + 1;
    } while (!bVar11);
    bVar11 = false;
    do {
      if (LVar3 <= iVar6) break;
      if (abStack_500[iVar6] == 9) {
        bVar11 = true;
      }
      iVar6 = iVar6 + 1;
    } while (!bVar11);
    bVar11 = false;
    do {
      if (LVar3 <= iVar6) break;
      if (abStack_500[iVar6] == 9) {
        bVar11 = true;
      }
      iVar6 = iVar6 + 1;
    } while (!bVar11);
    bVar11 = false;
    pbVar4 = abStack_300;
    do {
      iStack_50c = -1;
      if (LVar3 <= iVar6) break;
      bVar2 = abStack_500[iVar6];
      if ((bVar2 == 9) || (bVar2 == 0)) {
LAB_0047fc48:
        *pbVar4 = 0;
        bVar11 = true;
      }
      else {
        uVar5 = 0xffffffff;
        pbVar8 = abStack_500;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
        } while (bVar1 != 0);
        if (iVar6 == ~uVar5 - 2) goto LAB_0047fc48;
        *pbVar4 = bVar2;
      }
      iVar6 = iVar6 + 1;
      pbVar4 = pbVar4 + 1;
    } while (!bVar11);
    pbVar8 = &DAT_005046c0;
    pbVar4 = abStack_300;
    do {
      if (((*pbVar4 != *pbVar8) || (*pbVar4 == 0)) || (pbVar10 = pbVar4 + 1, *pbVar10 != pbVar8[1]))
      break;
      pbVar4 = pbVar4 + 2;
      pbVar8 = pbVar8 + 2;
    } while (*pbVar10 != 0);
    pbVar8 = &DAT_005046bc;
    pbVar4 = abStack_300;
    do {
      bVar2 = *pbVar4;
      bVar11 = bVar2 < *pbVar8;
      if (bVar2 != *pbVar8) {
LAB_0047fccc:
        iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_0047fcd1;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar4[1];
      bVar11 = bVar2 < pbVar8[1];
      if (bVar2 != pbVar8[1]) goto LAB_0047fccc;
      pbVar4 = pbVar4 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar2 != 0);
    iVar6 = 0;
LAB_0047fcd1:
    bStack_50d = iVar6 == 0;
    pcVar9 = s_Pelle_005046b4;
    pbVar4 = abStack_300;
    do {
      bVar2 = *pbVar4;
      bVar11 = bVar2 < (byte)*pcVar9;
      if (bVar2 != *pcVar9) {
LAB_0047fd0a:
        iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_0047fd0f;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar4[1];
      bVar11 = bVar2 < (byte)pcVar9[1];
      if (bVar2 != pcVar9[1]) goto LAB_0047fd0a;
      pbVar4 = pbVar4 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar2 != 0);
    iVar6 = 0;
LAB_0047fd0f:
    if (iVar6 == 0) {
      bStack_50d = 2;
    }
    FUN_004e29d6((char *)abStack_100,&DAT_005046b0);
    iVar7 = 0;
    bVar11 = false;
    iVar6 = -1;
    if (param_4 == '\0') {
      if (0 < DAT_00517c8c) {
        pbVar4 = (byte *)(DAT_00587680 + 0x51);
        while (iVar6 = iStack_50c, !bVar11) {
          pbVar10 = abStack_400;
          pbVar8 = pbVar4 + -0x51;
          do {
            bVar2 = *pbVar8;
            bVar12 = bVar2 < *pbVar10;
            if (bVar2 != *pbVar10) {
LAB_0047fd9b:
              iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_0047fda0;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar8[1];
            bVar12 = bVar2 < pbVar10[1];
            if (bVar2 != pbVar10[1]) goto LAB_0047fd9b;
            pbVar8 = pbVar8 + 2;
            pbVar10 = pbVar10 + 2;
          } while (bVar2 != 0);
          iVar6 = 0;
LAB_0047fda0:
          if (iVar6 == 0) {
            pbVar10 = abStack_200;
            pbVar8 = pbVar4 + 0xa0;
            do {
              bVar2 = *pbVar8;
              bVar12 = bVar2 < *pbVar10;
              if (bVar2 != *pbVar10) {
LAB_0047fdd5:
                iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                goto LAB_0047fdda;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar8[1];
              bVar12 = bVar2 < pbVar10[1];
              if (bVar2 != pbVar10[1]) goto LAB_0047fdd5;
              pbVar8 = pbVar8 + 2;
              pbVar10 = pbVar10 + 2;
            } while (bVar2 != 0);
            iVar6 = 0;
LAB_0047fdda:
            if (((iVar6 == 0) && (*pbVar4 >> 4 == bStack_50d)) &&
               (*(float *)(pbVar4 + -0x1a) == fStack_504)) {
              bVar11 = true;
              iStack_50c = iVar7;
            }
          }
          iVar7 = iVar7 + 1;
          pbVar4 = pbVar4 + 0x266;
          if (DAT_00517c8c <= iVar7) {
            return iStack_50c;
          }
        }
      }
    }
    else if (0 < DAT_0058453c) {
      pbVar4 = (byte *)(DAT_00586a1c + 0x51);
      do {
        if (bVar11) {
          return iStack_50c;
        }
        pbVar10 = abStack_400;
        pbVar8 = pbVar4 + -0x51;
        do {
          bVar2 = *pbVar8;
          bVar12 = bVar2 < *pbVar10;
          if (bVar2 != *pbVar10) {
LAB_0047fe79:
            iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
            goto LAB_0047fe7e;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar8[1];
          bVar12 = bVar2 < pbVar10[1];
          if (bVar2 != pbVar10[1]) goto LAB_0047fe79;
          pbVar8 = pbVar8 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar2 != 0);
        iVar6 = 0;
LAB_0047fe7e:
        if (iVar6 == 0) {
          pbVar10 = abStack_200;
          pbVar8 = pbVar4 + 0xa0;
          do {
            bVar2 = *pbVar8;
            bVar12 = bVar2 < *pbVar10;
            if (bVar2 != *pbVar10) {
LAB_0047feb3:
              iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_0047feb8;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar8[1];
            bVar12 = bVar2 < pbVar10[1];
            if (bVar2 != pbVar10[1]) goto LAB_0047feb3;
            pbVar8 = pbVar8 + 2;
            pbVar10 = pbVar10 + 2;
          } while (bVar2 != 0);
          iVar6 = 0;
LAB_0047feb8:
          if (((iVar6 == 0) && (*pbVar4 >> 4 == bStack_50d)) &&
             (*(float *)(pbVar4 + -0x1a) == fStack_504)) {
            bVar11 = true;
            iStack_50c = iVar7;
          }
        }
        iVar7 = iVar7 + 1;
        pbVar4 = pbVar4 + 0x266;
        iVar6 = iStack_50c;
      } while (iVar7 < DAT_0058453c);
    }
  }
  return iVar6;
}

