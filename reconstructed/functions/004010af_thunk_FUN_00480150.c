/* Address: 004010af; Ghidra reconstructed reference code. */

int __cdecl thunk_FUN_00480150(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  
  iVar3 = 0;
  bVar2 = false;
  pbVar7 = DAT_00587680;
  if (0 < DAT_00517c8c) {
    do {
      pbVar6 = pbVar7;
      pbVar5 = param_1;
      if (bVar2) {
        return iVar3;
      }
      do {
        bVar1 = *pbVar6;
        bVar8 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_004801a5:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004801aa;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar8 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_004801a5;
        pbVar6 = pbVar6 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_004801aa:
      if (iVar4 == 0) {
        pbVar6 = param_1 + 0xf1;
        pbVar5 = pbVar7 + 0xf1;
        do {
          bVar1 = *pbVar5;
          bVar8 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
LAB_004801de:
            iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_004801e3;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar8 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_004801de;
          pbVar5 = pbVar5 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
LAB_004801e3:
        if (iVar4 != 0) goto LAB_004801ef;
        bVar2 = true;
      }
      else {
LAB_004801ef:
        iVar3 = iVar3 + 1;
        pbVar7 = pbVar7 + 0x266;
      }
    } while (iVar3 < DAT_00517c8c);
    if (bVar2) {
      return iVar3;
    }
  }
  return -1;
}

