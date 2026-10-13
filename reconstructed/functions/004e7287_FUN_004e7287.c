/* Address: 004e7287; Ghidra reconstructed reference code. */

float10 __cdecl
FUN_004e7287(uint param_1,uint param_2,undefined8 param_3,double param_4,uint param_5)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  float10 fVar3;
  uint local_5c [14];
  uint local_24;
  
  bVar1 = FUN_004e7677(param_1,&param_4,param_5);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_24 = local_24 & 0xfffffffe;
    FUN_004e73c4(local_5c,&param_5,param_1,param_2,&param_3,&param_4);
  }
  iVar2 = FUN_004e7961((byte)param_1);
  if ((DAT_0050ab40 == 0) && (iVar2 != 0)) {
    fVar3 = FUN_004e788e(iVar2,param_2);
    return fVar3;
  }
  FUN_004e7916(iVar2);
  FUN_004e7b65();
  return (float10)param_4;
}

