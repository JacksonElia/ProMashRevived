/* Address: 004ed2a5; Ghidra reconstructed reference code. */

undefined4 __cdecl FUN_004ed2a5(uint *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  uint *lpName;
  byte *pbVar5;
  int *piVar6;
  bool bVar7;
  
  if (param_1 == (uint *)0x0) {
    return 0xffffffff;
  }
  puVar1 = (uint *)FUN_004ed60b((byte *)param_1,0x3d);
  if (puVar1 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == puVar1) {
    return 0xffffffff;
  }
  bVar7 = *(byte *)((int)puVar1 + 1) == 0;
  if (DAT_0051c2b4 == DAT_0051c2b8) {
    DAT_0051c2b4 = FUN_004ed484(DAT_0051c2b4);
  }
  if (DAT_0051c2b4 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_0051c2bc == (undefined4 *)0x0)) {
      if (bVar7) {
        return 0;
      }
      DAT_0051c2b4 = _malloc(4);
      if (DAT_0051c2b4 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_0051c2b4 = 0;
      if (DAT_0051c2bc == (undefined4 *)0x0) {
        DAT_0051c2bc = _malloc(4);
        if (DAT_0051c2bc == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_0051c2bc = 0;
      }
    }
    else {
      iVar2 = FUN_004ecc7d();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_0051c2b4;
  iVar2 = FUN_004ed42c((uchar *)param_1,(int)puVar1 - (int)param_1);
  if ((iVar2 < 0) || (*piVar3 == 0)) {
    if (bVar7) {
      return 0;
    }
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    piVar3 = FUN_004ed4eb(piVar3,(uint *)(iVar2 * 4 + 8));
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar3[iVar2] = (int)param_1;
    piVar3[iVar2 + 1] = 0;
  }
  else {
    if (!bVar7) {
      piVar3[iVar2] = (int)param_1;
      goto LAB_004ed3d9;
    }
    piVar6 = piVar3 + iVar2;
    FUN_004e1d24((LPVOID)piVar3[iVar2]);
    for (; *piVar6 != 0; piVar6 = piVar6 + 1) {
      iVar2 = iVar2 + 1;
      *piVar6 = piVar6[1];
    }
    piVar3 = FUN_004ed4eb(piVar3,(uint *)(iVar2 << 2));
    if (piVar3 == (int *)0x0) goto LAB_004ed3d9;
  }
  DAT_0051c2b4 = piVar3;
LAB_004ed3d9:
  if (param_2 != 0) {
    sVar4 = _strlen((char *)param_1);
    lpName = _malloc(sVar4 + 2);
    if (lpName != (uint *)0x0) {
      FUN_004e91c0(lpName,param_1);
      pbVar5 = (byte *)(((int)lpName - (int)param_1) + (int)puVar1);
      *pbVar5 = 0;
      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar7 & (uint)(pbVar5 + 1)));
      FUN_004e1d24(lpName);
    }
  }
  return 0;
}

