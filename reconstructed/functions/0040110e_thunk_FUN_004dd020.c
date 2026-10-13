/* Address: 0040110e; Ghidra reconstructed reference code. */

int __cdecl thunk_FUN_004dd020(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  
  iVar3 = 0;
  bVar2 = false;
  if (0 < DAT_00517c7c) {
    pbVar7 = (byte *)(DAT_005863c0 + 0x37);
    do {
      if (bVar2) {
        return iVar3;
      }
      pbVar4 = pbVar7 + -0x37;
      pbVar6 = param_1;
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_004dd079:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004dd07e;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_004dd079;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_004dd07e:
      if (iVar5 == 0) {
        pbVar4 = param_1 + 0x6e;
        pbVar6 = pbVar7 + 0x37;
        do {
          bVar1 = *pbVar6;
          bVar8 = bVar1 < *pbVar4;
          if (bVar1 != *pbVar4) {
LAB_004dd0ac:
            iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_004dd0b1;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar8 = bVar1 < pbVar4[1];
          if (bVar1 != pbVar4[1]) goto LAB_004dd0ac;
          pbVar6 = pbVar6 + 2;
          pbVar4 = pbVar4 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_004dd0b1:
        if (iVar5 != 0) goto LAB_004dd0ef;
        pbVar4 = param_1 + 0x37;
        pbVar6 = pbVar7;
        do {
          bVar1 = *pbVar6;
          bVar8 = bVar1 < *pbVar4;
          if (bVar1 != *pbVar4) {
LAB_004dd0de:
            iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_004dd0e3;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar8 = bVar1 < pbVar4[1];
          if (bVar1 != pbVar4[1]) goto LAB_004dd0de;
          pbVar6 = pbVar6 + 2;
          pbVar4 = pbVar4 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_004dd0e3:
        if (iVar5 != 0) goto LAB_004dd0ef;
        bVar2 = true;
      }
      else {
LAB_004dd0ef:
        iVar3 = iVar3 + 1;
        pbVar7 = pbVar7 + 0x1d4;
      }
    } while (iVar3 < DAT_00517c7c);
    if (bVar2) {
      return iVar3;
    }
  }
  return -1;
}

