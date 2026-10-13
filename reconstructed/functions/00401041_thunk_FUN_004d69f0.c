/* Address: 00401041; Ghidra reconstructed reference code. */

int __cdecl thunk_FUN_004d69f0(byte *param_1)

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
  if (0 < DAT_00517c84) {
    pbVar7 = (byte *)(DAT_00584544 + 0x6e);
    do {
      if (bVar2) {
        return iVar3;
      }
      pbVar6 = param_1 + 0x37;
      pbVar4 = pbVar7 + -0x37;
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_004d6a4a:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004d6a4f;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_004d6a4a;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_004d6a4f:
      if (iVar5 == 0) {
        pbVar6 = pbVar7 + -0x6e;
        pbVar4 = param_1;
        do {
          bVar1 = *pbVar6;
          bVar8 = bVar1 < *pbVar4;
          if (bVar1 != *pbVar4) {
LAB_004d6a7c:
            iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_004d6a81;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar8 = bVar1 < pbVar4[1];
          if (bVar1 != pbVar4[1]) goto LAB_004d6a7c;
          pbVar6 = pbVar6 + 2;
          pbVar4 = pbVar4 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_004d6a81:
        if ((iVar5 != 0) || (*pbVar7 != param_1[0x6e])) goto LAB_004d6a96;
        bVar2 = true;
      }
      else {
LAB_004d6a96:
        iVar3 = iVar3 + 1;
        pbVar7 = pbVar7 + 0x407;
      }
    } while (iVar3 < DAT_00517c84);
    if (bVar2) {
      return iVar3;
    }
  }
  return -1;
}

