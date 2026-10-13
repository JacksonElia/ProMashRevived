/* Address: 004eac37; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_004eac37(uint param_1,undefined4 param_2)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  uint uVar5;
  int local_8;
  
  uVar2 = FUN_004e7b65();
  dVar1 = (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = FUN_004e7a2d(param_1,(uint)((ulonglong)dVar1 >> 0x20));
    if (0 < iVar3) {
      if (iVar3 < 3) {
        FUN_004e7b65();
        return (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
      }
      if (iVar3 == 3) {
        fVar4 = FUN_004e71d5(0x25,(double)CONCAT44((int)(CONCAT26(param_2._2_2_,
                                                                  CONCAT24((undefined2)param_2,
                                                                           param_1)) >> 0x20),
                                                   param_1));
        return fVar4;
      }
    }
    dVar1 = (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) + 1.0;
    uVar5 = 8;
  }
  else {
    if (dVar1 != 0.0) {
      FUN_004e7a87(param_1,(uint)(CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) >>
                                 0x20),&local_8);
      FUN_004e7b65();
      return (float10)(local_8 + -1);
    }
    dVar1 = -_DAT_0050a448;
    uVar5 = 4;
  }
  fVar4 = FUN_004e7287(uVar5,0x25,CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)),
                       dVar1,uVar2);
  return fVar4;
}

