/* Address: 0040123a; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00423f30(undefined4 param_1,LPCSTR param_2)

{
  char cVar1;
  byte bVar2;
  FILE *pFVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  char *pcVar11;
  byte abStack_200 [256];
  char acStack_100 [256];
  
  pFVar3 = (FILE *)FUN_004e1ed3(param_2,&DAT_004fa244);
  if (pFVar3 != (FILE *)0x0) {
    iVar7 = 4;
    do {
      FUN_004e1fce((int *)pFVar3,(byte *)s__________________________________004fed4c);
      if (DAT_005929c0 == '\0') {
LAB_00423fa1:
        if (DAT_005817a6 == '\0') {
          if (DAT_005817a4 == '\0') {
            pcVar11 = s_AHA_Style___02d_004fed20;
LAB_0042401d:
            FUN_004e1bce(abStack_200,(byte *)pcVar11);
          }
          else {
            FUN_004e1bce(abStack_200,(byte *)s_AHA_Style___02d__c_004fed34);
          }
        }
        else {
          if (DAT_005817a4 == '\0') {
            pcVar11 = s_BJCP_Style___02d_004fecec;
            goto LAB_0042401d;
          }
          FUN_004e1bce(abStack_200,(byte *)s_BJCP_Style___02d__c_004fed04);
        }
        FUN_004e1bce(acStack_100,(byte *)s__s___s_004fa078);
        uVar4 = 0xffffffff;
        pcVar11 = acStack_100;
        do {
          pcVar9 = pcVar11;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar9 = pcVar11 + 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar9;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar5 = -1;
        pbVar8 = abStack_200;
        do {
          pbVar10 = pbVar8;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          pbVar10 = pbVar8 + 1;
          bVar2 = *pbVar8;
          pbVar8 = pbVar10;
        } while (bVar2 != 0);
        pbVar8 = (byte *)(pcVar9 + -uVar4);
        pbVar10 = pbVar10 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pbVar10 = *(undefined4 *)pbVar8;
          pbVar8 = pbVar8 + 4;
          pbVar10 = pbVar10 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pbVar10 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          pbVar10 = pbVar10 + 1;
        }
        FUN_004e1fce((int *)pFVar3,abStack_200);
      }
      else {
        FUN_004e1bce(abStack_200,(byte *)s_Competition_Style___s_004febd8);
        FUN_004e1fce((int *)pFVar3,abStack_200);
        if (DAT_005929c0 == '\0') goto LAB_00423fa1;
      }
      FUN_004e1bce(abStack_200,(byte *)s_Recipe_Name___s_004fecd4);
      FUN_004e1fce((int *)pFVar3,abStack_200);
      FUN_004e1bce(abStack_200,(byte *)s_Submitted_By__004fecc0);
      FUN_004e1fce((int *)pFVar3,abStack_200);
      if (DAT_00592480 == '\0') {
        FUN_004e1bce(abStack_200,&DAT_004feb9c);
      }
      else {
        FUN_004e1bce(abStack_200,(byte *)s__s_and__s_004feba0);
      }
      FUN_004e1fce((int *)pFVar3,abStack_200);
      if (DAT_00588098 != '\0') {
        FUN_004e1bce(abStack_200,(byte *)s_Brew_Club___s_004feb88);
        FUN_004e1fce((int *)pFVar3,abStack_200);
      }
      FUN_004e1fce((int *)pFVar3,&DAT_004f9b28);
      thunk_FUN_004b4c40((int *)pFVar3,&DAT_005878a0);
      FUN_004e1fce((int *)pFVar3,&DAT_004f9b28);
      if (DAT_00587d9b != '\0') {
        FUN_004e1bce(abStack_200,(byte *)s_Daytime_Phone___s_004feb70);
        FUN_004e1fce((int *)pFVar3,abStack_200);
      }
      if (DAT_00587e9a != '\0') {
        FUN_004e1bce(abStack_200,(byte *)s_Evening_Phone___s_004feb58);
        FUN_004e1fce((int *)pFVar3,abStack_200);
      }
      if (DAT_00587f99 != '\0') {
        FUN_004e1bce(abStack_200,(byte *)s_Email___s_004feb40);
        FUN_004e1fce((int *)pFVar3,abStack_200);
      }
      FUN_004e1fce((int *)pFVar3,&DAT_004f925c);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    FUN_004e1fce((int *)pFVar3,(byte *)s__________________________________004fec64);
    FUN_004e1d53(pFVar3);
  }
  return;
}

