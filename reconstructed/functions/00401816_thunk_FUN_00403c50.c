/* Address: 00401816; Ghidra reconstructed reference code. */

uint __cdecl thunk_FUN_00403c50(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  pbVar2 = param_1;
  pbVar5 = param_2;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_00403c88:
      uVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00403c8d;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_00403c88;
    pbVar2 = pbVar2 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_00403c8d:
  if (uVar3 != 0) {
    return uVar3 & 0xffffff00;
  }
  pbVar2 = param_2 + 0x1000;
  pbVar5 = param_1 + 0x1000;
  do {
    bVar1 = *pbVar5;
    bVar6 = bVar1 < *pbVar2;
    if (bVar1 != *pbVar2) {
LAB_00403ccc:
      uVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00403cd1;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar6 = bVar1 < pbVar2[1];
    if (bVar1 != pbVar2[1]) goto LAB_00403ccc;
    pbVar5 = pbVar5 + 2;
    pbVar2 = pbVar2 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_00403cd1:
  if (uVar3 != 0) {
    return uVar3 & 0xffffff00;
  }
  pbVar2 = param_2 + 0x2000;
  pbVar5 = param_1 + 0x2000;
  do {
    bVar1 = *pbVar5;
    bVar6 = bVar1 < *pbVar2;
    if (bVar1 != *pbVar2) {
LAB_00403d10:
      uVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00403d15;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar6 = bVar1 < pbVar2[1];
    if (bVar1 != pbVar2[1]) goto LAB_00403d10;
    pbVar5 = pbVar5 + 2;
    pbVar2 = pbVar2 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_00403d15:
  if (uVar3 != 0) {
    return uVar3 & 0xffffff00;
  }
  pbVar2 = param_2 + 0x3000;
  pbVar5 = param_1 + 0x3000;
  do {
    bVar1 = *pbVar5;
    bVar6 = bVar1 < *pbVar2;
    if (bVar1 != *pbVar2) {
LAB_00403d54:
      uVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00403d59;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar6 = bVar1 < pbVar2[1];
    if (bVar1 != pbVar2[1]) goto LAB_00403d54;
    pbVar5 = pbVar5 + 2;
    pbVar2 = pbVar2 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_00403d59:
  if (uVar3 != 0) {
    return uVar3 & 0xffffff00;
  }
  pbVar2 = param_2 + 0x4000;
  pbVar5 = param_1 + 0x4000;
  while( true ) {
    bVar1 = *pbVar5;
    bVar6 = bVar1 < *pbVar2;
    if (bVar1 != *pbVar2) break;
    if (bVar1 == 0) {
      return 1;
    }
    bVar1 = pbVar5[1];
    bVar6 = bVar1 < pbVar2[1];
    if (bVar1 != pbVar2[1]) break;
    pbVar5 = pbVar5 + 2;
    pbVar2 = pbVar2 + 2;
    if (bVar1 == 0) {
      return 1;
    }
  }
  iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
  return CONCAT31((int3)((uint)iVar4 >> 8),iVar4 == 0);
}

