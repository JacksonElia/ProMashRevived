/* Address: 00401a00; Ghidra reconstructed reference code. */

int __cdecl thunk_FUN_004531e0(byte *param_1)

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
  pbVar7 = DAT_00586a08;
  if (0 < DAT_00517c78) {
    do {
      pbVar4 = pbVar7;
      pbVar6 = param_1;
      if (bVar2) {
        return iVar3;
      }
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_0045322d:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00453232;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_0045322d;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_00453232:
      if ((iVar5 == 0) && (pbVar7[0x37] == param_1[0x37])) {
        bVar2 = true;
      }
      else {
        iVar3 = iVar3 + 1;
        pbVar7 = pbVar7 + 0x241;
      }
    } while (iVar3 < DAT_00517c78);
    if (bVar2) {
      return iVar3;
    }
  }
  return -1;
}

