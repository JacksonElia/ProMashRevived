/* Address: 00401438; Ghidra reconstructed reference code. */

ulonglong __cdecl thunk_FUN_00493210(byte *param_1,byte *param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  undefined2 uVar7;
  uint3 uVar6;
  uint in_EDX;
  undefined3 uVar9;
  undefined4 uVar8;
  byte *pbVar10;
  bool bVar11;
  longlong lVar12;
  ulonglong uVar13;
  
  pbVar4 = param_1;
  pbVar10 = param_2;
  do {
    bVar3 = *pbVar4;
    uVar9 = (undefined3)(in_EDX >> 8);
    in_EDX = CONCAT31(uVar9,bVar3);
    bVar11 = bVar3 < *pbVar10;
    if (bVar3 != *pbVar10) {
LAB_00493248:
      iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_0049324d;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar4[1];
    in_EDX = CONCAT31(uVar9,bVar3);
    bVar11 = bVar3 < pbVar10[1];
    if (bVar3 != pbVar10[1]) goto LAB_00493248;
    pbVar4 = pbVar4 + 2;
    pbVar10 = pbVar10 + 2;
  } while (bVar3 != 0);
  iVar5 = 0;
LAB_0049324d:
  if (iVar5 != 0) {
    return CONCAT44(in_EDX,iVar5) & 0xffffffffffffff00;
  }
  pbVar4 = param_2 + 0x37;
  pbVar10 = param_1 + 0x37;
  do {
    bVar3 = *pbVar10;
    uVar9 = (undefined3)(in_EDX >> 8);
    in_EDX = CONCAT31(uVar9,bVar3);
    bVar11 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_00493286:
      iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_0049328b;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar10[1];
    in_EDX = CONCAT31(uVar9,bVar3);
    bVar11 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_00493286;
    pbVar10 = pbVar10 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  iVar5 = 0;
LAB_0049328b:
  if (iVar5 != 0) {
    return CONCAT44(in_EDX,iVar5) & 0xffffffffffffff00;
  }
  pbVar4 = param_2 + 0x6e;
  pbVar10 = param_1 + 0x6e;
  do {
    bVar3 = *pbVar10;
    uVar9 = (undefined3)(in_EDX >> 8);
    in_EDX = CONCAT31(uVar9,bVar3);
    bVar11 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_004932c4:
      iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_004932c9;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar10[1];
    in_EDX = CONCAT31(uVar9,bVar3);
    bVar11 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_004932c4;
    pbVar10 = pbVar10 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  iVar5 = 0;
LAB_004932c9:
  if (iVar5 != 0) {
    return (ulonglong)CONCAT43(in_EDX,(int3)((uint)iVar5 >> 8)) << 8;
  }
  if (param_1[0xa5] != param_2[0xa5]) {
    return (ulonglong)in_EDX << 0x20;
  }
  if (param_1[0xa6] != param_2[0xa6]) {
    return (ulonglong)in_EDX << 0x20;
  }
  fVar1 = *(float *)(param_1 + 0xa7);
  fVar2 = *(float *)(param_2 + 0xa7);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT44(in_EDX,(uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                                          (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                         (ushort)(fVar1 == fVar2) << 0xe));
  }
  lVar12 = __ftol();
  uVar13 = __ftol();
  uVar8 = (undefined4)(uVar13 >> 0x20);
  if ((int)lVar12 != (int)uVar13) {
    return uVar13 & 0xffffffffffffff00;
  }
  fVar1 = *(float *)(param_1 + 0xb3);
  fVar2 = *(float *)(param_2 + 0xb3);
  uVar7 = (undefined2)(uVar13 >> 0x10);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT44(uVar8,CONCAT22(uVar7,(ushort)(fVar1 < fVar2) << 8 |
                                         (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                         (ushort)(fVar1 == fVar2) << 0xe));
  }
  fVar1 = *(float *)(param_1 + 0xb7);
  fVar2 = *(float *)(param_2 + 0xb7);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT44(uVar8,CONCAT22(uVar7,(ushort)(fVar1 < fVar2) << 8 |
                                         (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                         (ushort)(fVar1 == fVar2) << 0xe));
  }
  fVar1 = *(float *)(param_1 + 0xbb);
  fVar2 = *(float *)(param_2 + 0xbb);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT44(uVar8,CONCAT22(uVar7,(ushort)(fVar1 < fVar2) << 8 |
                                         (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                         (ushort)(fVar1 == fVar2) << 0xe));
  }
  fVar1 = *(float *)(param_1 + 0xbf);
  fVar2 = *(float *)(param_2 + 0xbf);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT44(uVar8,CONCAT22(uVar7,(ushort)(fVar1 < fVar2) << 8 |
                                         (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                         (ushort)(fVar1 == fVar2) << 0xe));
  }
  fVar1 = *(float *)(param_1 + 0x205);
  fVar2 = *(float *)(param_2 + 0x205);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT44(uVar8,CONCAT22(uVar7,(ushort)(fVar1 < fVar2) << 8 |
                                         (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                         (ushort)(fVar1 == fVar2) << 0xe));
  }
  fVar1 = *(float *)(param_1 + 0x201);
  fVar2 = *(float *)(param_2 + 0x201);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT44(uVar8,CONCAT22(uVar7,(ushort)(fVar1 < fVar2) << 8 |
                                         (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                         (ushort)(fVar1 == fVar2) << 0xe));
  }
  pbVar4 = param_2 + 0xc3;
  pbVar10 = param_1 + 0xc3;
  do {
    bVar3 = *pbVar10;
    uVar9 = (undefined3)((uint)uVar8 >> 8);
    uVar8 = CONCAT31(uVar9,bVar3);
    bVar11 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_0049340f:
      iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_00493414;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar10[1];
    uVar8 = CONCAT31(uVar9,bVar3);
    bVar11 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_0049340f;
    pbVar10 = pbVar10 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  iVar5 = 0;
LAB_00493414:
  if (iVar5 != 0) {
    return CONCAT44(uVar8,iVar5) & 0xffffffffffffff00;
  }
  pbVar4 = param_2 + 0x15e;
  pbVar10 = param_1 + 0x15e;
  do {
    bVar3 = *pbVar10;
    uVar9 = (undefined3)((uint)uVar8 >> 8);
    uVar8 = CONCAT31(uVar9,bVar3);
    bVar11 = bVar3 < *pbVar4;
    if (bVar3 != *pbVar4) {
LAB_00493453:
      iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_00493458;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar10[1];
    uVar8 = CONCAT31(uVar9,bVar3);
    bVar11 = bVar3 < pbVar4[1];
    if (bVar3 != pbVar4[1]) goto LAB_00493453;
    pbVar10 = pbVar10 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar3 != 0);
  iVar5 = 0;
LAB_00493458:
  if (iVar5 != 0) {
    return CONCAT44(uVar8,iVar5) & 0xffffffffffffff00;
  }
  fVar1 = *(float *)(param_1 + 0x1f9);
  fVar2 = *(float *)(param_2 + 0x1f9);
  if ((fVar1 == fVar2) == 0) {
    return CONCAT44(uVar8,(uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                                         (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                        (ushort)(fVar1 == fVar2) << 0xe));
  }
  fVar1 = *(float *)(param_1 + 0x1fd);
  fVar2 = *(float *)(param_2 + 0x1fd);
  uVar6 = (uint3)(byte)(fVar1 < fVar2 |
                        (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                       (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8));
  if ((fVar1 == fVar2) == 0) {
    return (ulonglong)CONCAT43(uVar8,uVar6) << 8;
  }
  return CONCAT44(uVar8,CONCAT31(uVar6,1));
}

