/* Address: 00493900; Ghidra reconstructed reference code. */

int __cdecl FUN_00493900(HWND param_1,int param_2,WPARAM param_3,char param_4)

{
  byte bVar1;
  bool bVar2;
  LRESULT LVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  bool bVar9;
  longlong lVar10;
  longlong lVar11;
  int local_510;
  byte local_500 [256];
  byte local_400 [256];
  byte local_300 [256];
  byte local_200 [256];
  byte local_100 [256];
  
  local_510 = -1;
  LVar3 = SendDlgItemMessageA(param_1,param_2,0x189,param_3,(LPARAM)local_500);
  iVar8 = 0;
  if (LVar3 != 0) {
    bVar2 = false;
    iVar6 = 0;
    do {
      if (LVar3 <= iVar6) {
        if (!bVar2) goto LAB_00493a0b;
        break;
      }
      if (local_500[iVar6] == 9) {
        local_400[iVar6] = 0;
        bVar2 = true;
      }
      else {
        local_400[iVar6] = local_500[iVar6];
      }
      iVar6 = iVar6 + 1;
    } while (!bVar2);
    bVar2 = false;
    pbVar7 = local_300;
    do {
      if (LVar3 <= iVar6) {
        if (!bVar2) goto LAB_00493a0b;
        break;
      }
      if (local_500[iVar6] == 9) {
        *pbVar7 = 0;
        bVar2 = true;
      }
      else {
        *pbVar7 = local_500[iVar6];
      }
      iVar6 = iVar6 + 1;
      pbVar7 = pbVar7 + 1;
    } while (!bVar2);
    bVar2 = false;
    pbVar7 = local_200;
    do {
      if (LVar3 <= iVar6) {
        if (!bVar2) goto LAB_00493a0b;
        break;
      }
      if (local_500[iVar6] == 9) {
        *pbVar7 = 0;
        bVar2 = true;
      }
      else {
        *pbVar7 = local_500[iVar6];
      }
      iVar6 = iVar6 + 1;
      pbVar7 = pbVar7 + 1;
    } while (!bVar2);
    bVar2 = false;
    pbVar7 = local_100;
    do {
      if (LVar3 <= iVar6) break;
      if (local_500[iVar6] == 9) {
        *pbVar7 = 0;
        bVar2 = true;
      }
      else {
        *pbVar7 = local_500[iVar6];
      }
      iVar6 = iVar6 + 1;
      pbVar7 = pbVar7 + 1;
    } while (!bVar2);
LAB_00493a0b:
    FUN_004e29d6((char *)local_200,&DAT_005046b0);
    FUN_004e29d6((char *)local_100,&DAT_005046b0);
    bVar2 = false;
    if (param_4 == '\0') {
      if (0 < DAT_00517c88) {
        iVar6 = 0;
        do {
          if (bVar2) {
            return local_510;
          }
          pbVar7 = local_400;
          pbVar4 = (byte *)(DAT_00584548 + iVar6);
          do {
            bVar1 = *pbVar4;
            bVar9 = bVar1 < *pbVar7;
            if (bVar1 != *pbVar7) {
LAB_00493a9f:
              iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
              goto LAB_00493aa4;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar4[1];
            bVar9 = bVar1 < pbVar7[1];
            if (bVar1 != pbVar7[1]) goto LAB_00493a9f;
            pbVar4 = pbVar4 + 2;
            pbVar7 = pbVar7 + 2;
          } while (bVar1 != 0);
          iVar5 = 0;
LAB_00493aa4:
          if (iVar5 == 0) {
            pbVar4 = local_300;
            pbVar7 = (byte *)(DAT_00584548 + iVar6) + 0x6e;
            do {
              bVar1 = *pbVar7;
              bVar9 = bVar1 < *pbVar4;
              if (bVar1 != *pbVar4) {
LAB_00493ada:
                iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
                goto LAB_00493adf;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar7[1];
              bVar9 = bVar1 < pbVar4[1];
              if (bVar1 != pbVar4[1]) goto LAB_00493ada;
              pbVar7 = pbVar7 + 2;
              pbVar4 = pbVar4 + 2;
            } while (bVar1 != 0);
            iVar5 = 0;
LAB_00493adf:
            if ((iVar5 == 0) && (iVar5 = thunk_FUN_00482a00(), (char)iVar5 != '\0')) {
              thunk_FUN_004827c0(*(float *)(DAT_00584548 + 0xab + iVar6));
              lVar10 = __ftol();
              lVar11 = __ftol();
              if ((int)lVar10 == (int)lVar11) {
                bVar2 = true;
                local_510 = iVar8;
              }
            }
          }
          iVar8 = iVar8 + 1;
          iVar6 = iVar6 + 0x209;
          if (DAT_00517c88 <= iVar8) {
            return local_510;
          }
        } while( true );
      }
    }
    else if (0 < DAT_00582a84) {
      iVar6 = 0;
      do {
        if (bVar2) {
          return local_510;
        }
        pbVar7 = local_400;
        pbVar4 = (byte *)(DAT_00582a94 + iVar6);
        do {
          bVar1 = *pbVar4;
          bVar9 = bVar1 < *pbVar7;
          if (bVar1 != *pbVar7) {
LAB_00493baa:
            iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_00493baf;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar9 = bVar1 < pbVar7[1];
          if (bVar1 != pbVar7[1]) goto LAB_00493baa;
          pbVar4 = pbVar4 + 2;
          pbVar7 = pbVar7 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_00493baf:
        if (iVar5 == 0) {
          pbVar4 = local_300;
          pbVar7 = (byte *)(DAT_00582a94 + iVar6) + 0x6e;
          do {
            bVar1 = *pbVar7;
            bVar9 = bVar1 < *pbVar4;
            if (bVar1 != *pbVar4) {
LAB_00493be5:
              iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
              goto LAB_00493bea;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar9 = bVar1 < pbVar4[1];
            if (bVar1 != pbVar4[1]) goto LAB_00493be5;
            pbVar7 = pbVar7 + 2;
            pbVar4 = pbVar4 + 2;
          } while (bVar1 != 0);
          iVar5 = 0;
LAB_00493bea:
          if ((iVar5 == 0) && (iVar5 = thunk_FUN_00482a00(), (char)iVar5 != '\0')) {
            thunk_FUN_004827c0(*(float *)(DAT_00582a94 + 0xab + iVar6));
            lVar10 = __ftol();
            lVar11 = __ftol();
            if ((int)lVar10 == (int)lVar11) {
              bVar2 = true;
              local_510 = iVar8;
            }
          }
        }
        iVar8 = iVar8 + 1;
        iVar6 = iVar6 + 0x209;
        if (DAT_00582a84 <= iVar8) {
          return local_510;
        }
      } while( true );
    }
  }
  return -1;
}

