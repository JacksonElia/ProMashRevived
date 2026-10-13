/* Address: 004016cc; Ghidra reconstructed reference code. */

undefined4 __cdecl thunk_FUN_004053d0(LPCSTR param_1)

{
  FILE *pFVar1;
  undefined2 uVar3;
  float fVar2;
  char *pcVar4;
  
  DAT_0059281c = 0;
  if (*param_1 != '\0') {
    pFVar1 = (FILE *)FUN_004e1ed3(param_1,&DAT_004f4f20);
    if (pFVar1 != (FILE *)0x0) goto LAB_00405415;
  }
  pFVar1 = (FILE *)FUN_004e1ed3(param_1,&DAT_004f4f1c);
  if (pFVar1 == (FILE *)0x0) {
    return 0;
  }
  DAT_0059281c = 1;
LAB_00405415:
  FUN_004e1ee6(&DAT_005817c0,1,0x55,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_0051b800,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_0051b804,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_0051b808,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00506dfc,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00506e00,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_0051b818,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_0051b81c,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00506e04,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00506e08,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00506e0c,4,1,(int *)pFVar1);
  FUN_004e1ee6(&DAT_0051b820,1,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_005813a0,0x407,1,(int *)pFVar1);
  FUN_004e1ee6(DAT_0057c44c,0x27b,DAT_0051b800,(int *)pFVar1);
  FUN_004e1ee6(DAT_00581dcc,0x211,DAT_0051b804,(int *)pFVar1);
  FUN_004e1ee6(DAT_0057c568,0x24d,DAT_0051b808,(int *)pFVar1);
  FUN_004e1ee6(&DAT_00581e20,0x1d9,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00581bc0,0xde,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00581de0,0x3e,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00592be0,0x20,1,(int *)pFVar1);
  FUN_004e1ee6(&DAT_0057e940,1,0xfbc,(int *)pFVar1);
  FUN_004e1ee6(&DAT_00580140,1,0xfbc,(int *)pFVar1);
  FUN_004e1ee6(&DAT_0057f900,1,0xff,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00592ae0,1,0xff,(int *)pFVar1);
  FUN_004e1ee6(&DAT_00592480,1,0xff,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00597e20,2,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00592680,2,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00592c98,2,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_004f4a34,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_004f4a38,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_004f4a3c,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00592820,0x81,1,(int *)pFVar1);
  FUN_004e1ee6(&DAT_0058d040,0x5000,1,(int *)pFVar1);
  FUN_004e1ee6(&DAT_005134a8,1,1,(int *)pFVar1);
  FUN_004e1ee6(&DAT_005134a9,1,1,(int *)pFVar1);
  FUN_004e1ee6(&DAT_005134aa,1,1,(int *)pFVar1);
  FUN_004e1ee6(&DAT_005134ab,1,1,(int *)pFVar1);
  FUN_004e1ee6(&DAT_005134ac,1,1,(int *)pFVar1);
  FUN_004e1ee6(&DAT_005134ad,1,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_005134b0,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_005134b4,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_005134b8,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_005134bc,4,1,(int *)pFVar1);
  FUN_004e1ee6(&DAT_005134c0,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_005134c4,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_005134c8,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_005134cc,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_005134d0,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_004f4a30,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_0059aa60,0x3c,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_005134e8,0xde,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_005135c8,0xde,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_005136a8,0xde,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00513788,0xde,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00513948,0xde,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00513a28,0xde,1,(int *)pFVar1);
  FUN_004e1ee6(&DAT_00513b08,0xde,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00513f68,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00513f6c,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00513f70,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00513f80,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00513f74,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00513f78,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00513f7c,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_005134e0,4,1,(int *)pFVar1);
  DAT_005134dc = DAT_005134e0 * 0.25;
  FUN_004e1ee6((char *)&DAT_00518754,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_0051bfec,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_00508128,4,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_0051bff0,4,1,(int *)pFVar1);
  pcVar4 = (char *)&DAT_0056f940;
  do {
    FUN_004e1ee6(pcVar4,0x124,1,(int *)pFVar1);
    pcVar4 = pcVar4 + 0x124;
  } while ((int)pcVar4 < 0x573248);
  FUN_004e1ee6((char *)&DAT_0056f820,1,0xff,(int *)pFVar1);
  FUN_004e1ee6(&DAT_00513f84,1,1,(int *)pFVar1);
  FUN_004e1ee6((char *)&DAT_005993e0,0x1578,1,(int *)pFVar1);
  FUN_004e1d53(pFVar1);
  if ((char)DAT_00581de0 == '\0') {
    DAT_00581de0._0_1_ = '\x02';
  }
  DAT_0051bff0 = DAT_00588f7c;
  DAT_00592c9c = DAT_0059a91c;
  DAT_00592c90 = DAT_0059a8db;
  DAT_0059aa54 = DAT_0059a920;
  uVar3 = (undefined2)((uint)DAT_00588f7c >> 0x10);
  if ((DAT_0059a91c == 0.0) && (DAT_00592c9c = DAT_00506e00, DAT_00506e00 == 0.0)) {
    DAT_00592c9c = 1.0;
  }
  fVar2 = (float)CONCAT22(uVar3,(ushort)(DAT_0059a920 < 0.0) << 8 | (ushort)NAN(DAT_0059a920) << 10
                                | (ushort)(DAT_0059a920 == 0.0) << 0xe);
  if ((DAT_0059a920 == 0.0) != 0) {
    if (DAT_004f4a34 < 1.0 != 0 || (DAT_004f4a34 == 1.0) != 0) {
      DAT_0059aa54 = (float)DAT_0051b818;
      DAT_00513ebf = DAT_0059a924;
      return CONCAT31((int3)(CONCAT22(uVar3,(ushort)(DAT_004f4a34 < 1.0) << 8 |
                                            (ushort)NAN(DAT_004f4a34) << 10 |
                                            (ushort)(DAT_004f4a34 == 1.0) << 0xe) >> 8),1);
    }
    DAT_0059aa54 = DAT_004f4a34;
    fVar2 = DAT_004f4a34;
  }
  DAT_00513ebf = DAT_0059a924;
  return CONCAT31((int3)((uint)fVar2 >> 8),1);
}

