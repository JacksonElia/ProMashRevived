/* Address: 00401a5a; Ghidra reconstructed reference code. */

ulonglong __fastcall thunk_FUN_004d5b30(undefined4 param_1,uint param_2,byte *param_3,byte *param_4)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  undefined3 uVar7;
  undefined4 uVar6;
  byte *pbVar8;
  bool bVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  pbVar4 = param_3;
  pbVar8 = param_4;
  do {
    bVar3 = *pbVar4;
    uVar7 = (undefined3)(param_2 >> 8);
    param_2 = CONCAT31(uVar7,bVar3);
    bVar9 = bVar3 < *pbVar8;
    if (bVar3 != *pbVar8) {
LAB_004d5b68:
      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_004d5b6d;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar4[1];
    param_2 = CONCAT31(uVar7,bVar3);
    bVar9 = bVar3 < pbVar8[1];
    if (bVar3 != pbVar8[1]) goto LAB_004d5b68;
    pbVar4 = pbVar4 + 2;
    pbVar8 = pbVar8 + 2;
  } while (bVar3 != 0);
  iVar5 = 0;
LAB_004d5b6d:
  if (iVar5 != 0) {
    return CONCAT44(param_2,iVar5) & 0xffffffffffffff00;
  }
  pbVar4 = param_4 + 0x37;
  pbVar8 = param_3 + 0x37;
  do {
    bVar3 = *pbVar8;
    uVar7 = (undefined3)(param_2 >> 8);
    param_2 = CONCAT31(uVar7,bVar3);
    bVar9 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_004d5ba6:
      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_004d5bab;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar8[1];
    param_2 = CONCAT31(uVar7,bVar3);
    bVar9 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_004d5ba6;
    pbVar8 = pbVar8 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  iVar5 = 0;
LAB_004d5bab:
  if (iVar5 != 0) {
    return (ulonglong)CONCAT43(param_2,(int3)((uint)iVar5 >> 8)) << 8;
  }
  if (param_3[0x6e] != param_4[0x6e]) {
    return (ulonglong)param_2 << 0x20;
  }
  fVar1 = *(float *)(param_3 + 0x6f);
  fVar2 = *(float *)(param_4 + 0x6f);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT44(param_2,(uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                          (ushort)(fVar1 == fVar2) << 0xe));
  }
  fVar1 = *(float *)(param_3 + 0x73);
  fVar2 = *(float *)(param_4 + 0x73);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT44(param_2,(uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                          (ushort)(fVar1 == fVar2) << 0xe));
  }
  fVar1 = *(float *)(param_3 + 0x77);
  fVar2 = *(float *)(param_4 + 0x77);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT44(param_2,(uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                          (ushort)(fVar1 == fVar2) << 0xe));
  }
  fVar1 = *(float *)(param_3 + 0x7b);
  fVar2 = *(float *)(param_4 + 0x7b);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT44(param_2,(uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                          (ushort)(fVar1 == fVar2) << 0xe));
  }
  fVar1 = *(float *)(param_3 + 0x7f);
  fVar2 = *(float *)(param_4 + 0x7f);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT44(param_2,(uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                          (ushort)(fVar1 == fVar2) << 0xe));
  }
  fVar1 = *(float *)(param_3 + 0x83);
  fVar2 = *(float *)(param_4 + 0x83);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT44(param_2,(uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                          (ushort)(fVar1 == fVar2) << 0xe));
  }
  fVar1 = *(float *)(param_3 + 0x87);
  fVar2 = *(float *)(param_4 + 0x87);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT44(param_2,(uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                          (ushort)(fVar1 == fVar2) << 0xe));
  }
  fVar1 = *(float *)(param_3 + 0x8b);
  fVar2 = *(float *)(param_4 + 0x8b);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT44(param_2,(uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                                           (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                          (ushort)(fVar1 == fVar2) << 0xe));
  }
  lVar10 = __ftol();
  uVar11 = __ftol();
  if ((int)lVar10 != (int)uVar11) {
    return uVar11 & 0xffffffffffffff00;
  }
  lVar10 = __ftol();
  uVar11 = __ftol();
  uVar6 = (undefined4)(uVar11 >> 0x20);
  if ((int)lVar10 != (int)uVar11) {
    return uVar11 & 0xffffffffffffff00;
  }
  pbVar4 = param_4 + 0x97;
  pbVar8 = param_3 + 0x97;
  do {
    bVar3 = *pbVar8;
    uVar7 = (undefined3)((uint)uVar6 >> 8);
    uVar6 = CONCAT31(uVar7,bVar3);
    bVar9 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_004d5cf3:
      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_004d5cf8;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar8[1];
    uVar6 = CONCAT31(uVar7,bVar3);
    bVar9 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_004d5cf3;
    pbVar8 = pbVar8 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  iVar5 = 0;
LAB_004d5cf8:
  if (iVar5 != 0) {
    return CONCAT44(uVar6,iVar5) & 0xffffffffffffff00;
  }
  pbVar4 = param_4 + 0x132;
  pbVar8 = param_3 + 0x132;
  do {
    bVar3 = *pbVar8;
    uVar7 = (undefined3)((uint)uVar6 >> 8);
    uVar6 = CONCAT31(uVar7,bVar3);
    bVar9 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_004d5d37:
      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_004d5d3c;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar8[1];
    uVar6 = CONCAT31(uVar7,bVar3);
    bVar9 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_004d5d37;
    pbVar8 = pbVar8 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  iVar5 = 0;
LAB_004d5d3c:
  if (iVar5 != 0) {
    return CONCAT44(uVar6,iVar5) & 0xffffffffffffff00;
  }
  pbVar4 = param_4 + 0x1cd;
  pbVar8 = param_3 + 0x1cd;
  do {
    bVar3 = *pbVar8;
    uVar7 = (undefined3)((uint)uVar6 >> 8);
    uVar6 = CONCAT31(uVar7,bVar3);
    bVar9 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_004d5d7b:
      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_004d5d80;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar8[1];
    uVar6 = CONCAT31(uVar7,bVar3);
    bVar9 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_004d5d7b;
    pbVar8 = pbVar8 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  iVar5 = 0;
LAB_004d5d80:
  if (iVar5 != 0) {
    return CONCAT44(uVar6,iVar5) & 0xffffffffffffff00;
  }
  pbVar4 = param_4 + 0x268;
  pbVar8 = param_3 + 0x268;
  do {
    bVar3 = *pbVar8;
    uVar7 = (undefined3)((uint)uVar6 >> 8);
    uVar6 = CONCAT31(uVar7,bVar3);
    bVar9 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_004d5dbf:
      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_004d5dc4;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar8[1];
    uVar6 = CONCAT31(uVar7,bVar3);
    bVar9 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_004d5dbf;
    pbVar8 = pbVar8 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  iVar5 = 0;
LAB_004d5dc4:
  if (iVar5 != 0) {
    return CONCAT44(uVar6,iVar5) & 0xffffffffffffff00;
  }
  pbVar4 = param_4 + 0x303;
  pbVar8 = param_3 + 0x303;
  do {
    bVar3 = *pbVar8;
    uVar7 = (undefined3)((uint)uVar6 >> 8);
    uVar6 = CONCAT31(uVar7,bVar3);
    bVar9 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_004d5e03:
      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_004d5e08;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar8[1];
    uVar6 = CONCAT31(uVar7,bVar3);
    bVar9 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_004d5e03;
    pbVar8 = pbVar8 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  iVar5 = 0;
LAB_004d5e08:
  if (iVar5 != 0) {
    return CONCAT44(uVar6,iVar5) & 0xffffffffffffff00;
  }
  bVar3 = (byte)((ushort)*(short *)(param_3 + 0x402) >> 8);
  if (*(short *)(param_3 + 0x402) != *(short *)(param_4 + 0x402)) {
    return (ulonglong)CONCAT43(uVar6,(uint3)bVar3) << 8;
  }
  return CONCAT44(uVar6,(uint)CONCAT11(bVar3,param_3[0x404] == param_4[0x404]));
}

