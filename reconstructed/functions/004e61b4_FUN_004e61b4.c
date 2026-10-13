/* Address: 004e61b4; Ghidra reconstructed reference code. */

bool __cdecl FUN_004e61b4(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_0050a024 != 0) {
    uVar5 = param_1[5];
    if ((uVar5 != DAT_0050a0b8) || (uVar5 != DAT_0050a0c8)) {
      if (DAT_0051c340 == 0) {
        FUN_004e6360(1,1,uVar5,4,1,0,0,2,0,0,0);
        FUN_004e6360(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_0051c3e0 != 0) {
          uVar6 = (uint)DAT_0051c3e6;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = (uint)DAT_0051c3e4;
          uVar6 = 0;
          uVar4 = (uint)DAT_0051c3e6;
        }
        FUN_004e6360(1,(uint)(DAT_0051c3e0 == 0),uVar5,(uint)DAT_0051c3e2,uVar4,uVar3,uVar6,
                     (uint)DAT_0051c3e8,(uint)DAT_0051c3ea,(uint)DAT_0051c3ec,(uint)DAT_0051c3ee);
        if (DAT_0051c38c != 0) {
          uVar6 = (uint)DAT_0051c392;
          uVar3 = 0;
          uVar4 = 0;
          uVar5 = param_1[5];
        }
        else {
          uVar3 = (uint)DAT_0051c390;
          uVar6 = 0;
          uVar4 = (uint)DAT_0051c392;
          uVar5 = param_1[5];
        }
        FUN_004e6360(0,(uint)(DAT_0051c38c == 0),uVar5,(uint)DAT_0051c38e,uVar4,uVar3,uVar6,
                     (uint)DAT_0051c394,(uint)DAT_0051c396,(uint)DAT_0051c398,(uint)DAT_0051c39a);
      }
    }
    iVar1 = param_1[7];
    if (DAT_0050a0bc < DAT_0050a0cc) {
      if ((DAT_0050a0bc <= iVar1) && (iVar1 <= DAT_0050a0cc)) {
        if ((DAT_0050a0bc < iVar1) && (iVar1 < DAT_0050a0cc)) {
          return true;
        }
LAB_004e632c:
        iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_0050a0bc) {
          return DAT_0050a0c0 <= iVar2;
        }
        return iVar2 < DAT_0050a0d0;
      }
    }
    else {
      if (iVar1 < DAT_0050a0cc) {
        return true;
      }
      if (DAT_0050a0bc < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_0050a0cc) || (DAT_0050a0bc <= iVar1)) goto LAB_004e632c;
    }
  }
  return false;
}

