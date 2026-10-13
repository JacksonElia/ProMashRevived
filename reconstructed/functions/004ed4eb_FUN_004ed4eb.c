/* Address: 004ed4eb; Ghidra reconstructed reference code. */

int * __cdecl FUN_004ed4eb(int *param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = _malloc((size_t)param_2);
  }
  else {
    if (param_2 == (uint *)0x0) {
      FUN_004e1d24(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_004e3c85((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_0059c224,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_00509f74) {
              iVar3 = FUN_004e4490(puVar2,(int)param_1,(int)param_2);
              piVar1 = param_1;
              if (iVar3 == 0) {
                piVar1 = FUN_004e3fdb(param_2);
                if (piVar1 == (int *)0x0) goto LAB_004ed584;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_004e4f20(piVar1,param_1,(uint)puVar4);
                FUN_004e3cb0(puVar2,(uint)param_1);
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_004ed584:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_0059c224,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_004ed5e7;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_004e4f20(piVar1,param_1,(uint)puVar4);
            FUN_004e3cb0(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_004ed5e7:
        if (DAT_0051c334 == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_004e3b5e(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}

