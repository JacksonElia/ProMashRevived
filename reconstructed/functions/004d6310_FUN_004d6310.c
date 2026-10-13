/* Address: 004d6310; Ghidra reconstructed reference code. */

int __cdecl FUN_004d6310(HWND param_1,int param_2,WPARAM param_3,char param_4)

{
  byte bVar1;
  LRESULT LVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  bool bVar8;
  bool bVar9;
  char local_409;
  int local_404;
  byte local_400 [256];
  byte local_300 [256];
  byte local_200 [256];
  byte local_100 [256];
  
  iVar5 = -1;
  local_404 = -1;
  LVar2 = SendDlgItemMessageA(param_1,param_2,0x189,param_3,(LPARAM)local_200);
  if (LVar2 != 0) {
    pbVar4 = local_100;
    for (iVar3 = 0x3f; iVar3 != 0; iVar3 = iVar3 + -1) {
      pbVar4[0] = 0;
      pbVar4[1] = 0;
      pbVar4[2] = 0;
      pbVar4[3] = 0;
      pbVar4 = pbVar4 + 4;
    }
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    iVar3 = 0;
    bVar8 = false;
    do {
      if (LVar2 <= iVar3) break;
      if (local_200[iVar3] == 9) {
        local_300[iVar3] = 0;
        bVar8 = true;
      }
      else {
        local_300[iVar3] = local_200[iVar3];
      }
      iVar3 = iVar3 + 1;
    } while (!bVar8);
    bVar8 = false;
    pbVar4 = local_300;
    do {
      if (LVar2 <= iVar3) break;
      if (local_200[iVar3] == 9) {
        *pbVar4 = 0;
        bVar8 = true;
      }
      else {
        *pbVar4 = local_200[iVar3];
      }
      iVar3 = iVar3 + 1;
      pbVar4 = pbVar4 + 1;
    } while (!bVar8);
    bVar8 = false;
    pbVar4 = local_100;
    do {
      if (LVar2 <= iVar3) break;
      bVar1 = local_200[iVar3];
      if ((bVar1 == 9) || (bVar1 == 0)) {
        *pbVar4 = 0;
        bVar8 = true;
      }
      else {
        *pbVar4 = bVar1;
      }
      iVar3 = iVar3 + 1;
      pbVar4 = pbVar4 + 1;
    } while (!bVar8);
    bVar8 = false;
    pbVar4 = local_400;
    do {
      if (LVar2 <= iVar3) break;
      bVar1 = local_200[iVar3];
      if ((bVar1 == 9) || (bVar1 == 0)) {
        *pbVar4 = 0;
        bVar8 = true;
      }
      else {
        *pbVar4 = bVar1;
      }
      pbVar4 = pbVar4 + 1;
      iVar3 = iVar3 + 1;
    } while (!bVar8);
    local_409 = '\n';
    pbVar6 = &DAT_00508b18;
    pbVar4 = local_400;
    do {
      bVar1 = *pbVar4;
      bVar8 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_004d6450:
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_004d6455;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar8 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_004d6450;
      pbVar4 = pbVar4 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_004d6455:
    if (iVar3 == 0) {
      local_409 = '\0';
    }
    else {
      pcVar7 = s_Lager_00508b10;
      pbVar4 = local_400;
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < (byte)*pcVar7;
        if (bVar1 != *pcVar7) {
LAB_004d648f:
          iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004d6494;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < (byte)pcVar7[1];
        if (bVar1 != pcVar7[1]) goto LAB_004d648f;
        pbVar4 = pbVar4 + 2;
        pcVar7 = pcVar7 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_004d6494:
      if (iVar3 == 0) {
        local_409 = '\x01';
      }
      else {
        pcVar7 = s_Cider_00508b08;
        pbVar4 = local_400;
        do {
          bVar1 = *pbVar4;
          bVar8 = bVar1 < (byte)*pcVar7;
          if (bVar1 != *pcVar7) {
LAB_004d64cf:
            iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_004d64d4;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar8 = bVar1 < (byte)pcVar7[1];
          if (bVar1 != pcVar7[1]) goto LAB_004d64cf;
          pbVar4 = pbVar4 + 2;
          pcVar7 = pcVar7 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_004d64d4:
        if (iVar3 == 0) {
          local_409 = '\x02';
        }
        else {
          pbVar6 = &DAT_00508b00;
          pbVar4 = local_400;
          do {
            bVar1 = *pbVar4;
            bVar8 = bVar1 < *pbVar6;
            if (bVar1 != *pbVar6) {
LAB_004d650f:
              iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
              goto LAB_004d6514;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar4[1];
            bVar8 = bVar1 < pbVar6[1];
            if (bVar1 != pbVar6[1]) goto LAB_004d650f;
            pbVar4 = pbVar4 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar1 != 0);
          iVar3 = 0;
LAB_004d6514:
          if (iVar3 == 0) {
            local_409 = '\x03';
          }
          else {
            pbVar6 = &DAT_00508af8;
            pbVar4 = local_400;
            do {
              bVar1 = *pbVar4;
              bVar8 = bVar1 < *pbVar6;
              if (bVar1 != *pbVar6) {
LAB_004d654c:
                iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                goto LAB_004d6551;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar4[1];
              bVar8 = bVar1 < pbVar6[1];
              if (bVar1 != pbVar6[1]) goto LAB_004d654c;
              pbVar4 = pbVar4 + 2;
              pbVar6 = pbVar6 + 2;
            } while (bVar1 != 0);
            iVar3 = 0;
LAB_004d6551:
            if (iVar3 == 0) {
              local_409 = '\x04';
            }
            else {
              pcVar7 = s_Ale_Lager_00508aec;
              pbVar4 = local_400;
              do {
                bVar1 = *pbVar4;
                bVar8 = bVar1 < (byte)*pcVar7;
                if (bVar1 != *pcVar7) {
LAB_004d6589:
                  iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                  goto LAB_004d658e;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar4[1];
                bVar8 = bVar1 < (byte)pcVar7[1];
                if (bVar1 != pcVar7[1]) goto LAB_004d6589;
                pbVar4 = pbVar4 + 2;
                pcVar7 = pcVar7 + 2;
              } while (bVar1 != 0);
              iVar3 = 0;
LAB_004d658e:
              if (iVar3 == 0) {
                local_409 = '\x05';
              }
            }
          }
        }
      }
    }
    iVar3 = 0;
    bVar8 = false;
    if (param_4 == '\0') {
      if (0 < DAT_00517c84) {
        pcVar7 = (char *)(DAT_00584544 + 0x6e);
        while (iVar5 = local_404, !bVar8) {
          pbVar6 = local_100;
          pbVar4 = (byte *)(pcVar7 + -0x37);
          do {
            bVar1 = *pbVar4;
            bVar9 = bVar1 < *pbVar6;
            if (bVar1 != *pbVar6) {
LAB_004d6600:
              iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
              goto LAB_004d6605;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar4[1];
            bVar9 = bVar1 < pbVar6[1];
            if (bVar1 != pbVar6[1]) goto LAB_004d6600;
            pbVar4 = pbVar4 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar1 != 0);
          iVar5 = 0;
LAB_004d6605:
          if (iVar5 == 0) {
            pbVar6 = local_300;
            pbVar4 = (byte *)(pcVar7 + -0x6e);
            do {
              bVar1 = *pbVar4;
              bVar9 = bVar1 < *pbVar6;
              if (bVar1 != *pbVar6) {
LAB_004d6637:
                iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
                goto LAB_004d663c;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar4[1];
              bVar9 = bVar1 < pbVar6[1];
              if (bVar1 != pbVar6[1]) goto LAB_004d6637;
              pbVar4 = pbVar4 + 2;
              pbVar6 = pbVar6 + 2;
            } while (bVar1 != 0);
            iVar5 = 0;
LAB_004d663c:
            if ((iVar5 == 0) && (local_409 == *pcVar7)) {
              bVar8 = true;
              local_404 = iVar3;
            }
          }
          iVar3 = iVar3 + 1;
          pcVar7 = pcVar7 + 0x407;
          if (DAT_00517c84 <= iVar3) {
            return local_404;
          }
        }
      }
    }
    else if (0 < DAT_005696f0) {
      pcVar7 = (char *)(DAT_005696f4 + 0x6e);
      do {
        if (bVar8) {
          return local_404;
        }
        pbVar6 = local_100;
        pbVar4 = (byte *)(pcVar7 + -0x37);
        do {
          bVar1 = *pbVar4;
          bVar9 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
LAB_004d66ca:
            iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_004d66cf;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar9 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_004d66ca;
          pbVar4 = pbVar4 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_004d66cf:
        if (iVar5 == 0) {
          pbVar6 = local_300;
          pbVar4 = (byte *)(pcVar7 + -0x6e);
          do {
            bVar1 = *pbVar4;
            bVar9 = bVar1 < *pbVar6;
            if (bVar1 != *pbVar6) {
LAB_004d6701:
              iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
              goto LAB_004d6706;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar4[1];
            bVar9 = bVar1 < pbVar6[1];
            if (bVar1 != pbVar6[1]) goto LAB_004d6701;
            pbVar4 = pbVar4 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar1 != 0);
          iVar5 = 0;
LAB_004d6706:
          if ((iVar5 == 0) && (local_409 == *pcVar7)) {
            bVar8 = true;
            local_404 = iVar3;
          }
        }
        iVar3 = iVar3 + 1;
        pcVar7 = pcVar7 + 0x407;
        iVar5 = local_404;
      } while (iVar3 < DAT_005696f0);
    }
  }
  return iVar5;
}

