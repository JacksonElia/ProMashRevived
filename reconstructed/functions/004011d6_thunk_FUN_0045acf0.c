/* Address: 004011d6; Ghidra reconstructed reference code. */

int __cdecl thunk_FUN_0045acf0(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  
  iVar5 = 0;
  bVar2 = false;
  pbVar7 = DAT_005885a0;
  if (0 < DAT_00517c80) {
    do {
      pbVar3 = pbVar7;
      pbVar6 = param_1;
      if (bVar2) {
        return iVar5;
      }
      do {
        bVar1 = *pbVar3;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_0045ad36:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0045ad3b;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_0045ad36;
        pbVar3 = pbVar3 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0045ad3b:
      if (iVar4 == 0) {
        bVar2 = true;
      }
      else {
        iVar5 = iVar5 + 1;
        pbVar7 = pbVar7 + 0xde;
      }
    } while (iVar5 < DAT_00517c80);
    if (bVar2) {
      return iVar5;
    }
  }
  return -1;
}

