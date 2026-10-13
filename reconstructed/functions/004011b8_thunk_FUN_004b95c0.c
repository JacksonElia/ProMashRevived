/* Address: 004011b8; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004b95c0(undefined4 param_1,char param_2,LPCSTR param_3)

{
  char cVar1;
  byte bVar2;
  FILE *pFVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  char *pcVar10;
  int iStack_204;
  byte abStack_200 [256];
  char acStack_100 [256];
  
  pFVar3 = (FILE *)FUN_004e1ed3(param_3,&DAT_004fa244);
  if (pFVar3 != (FILE *)0x0) {
    iStack_204 = 4;
    do {
      FUN_004e1fce((int *)pFVar3,(byte *)s__________________________________004fed4c);
      if (DAT_005929c0 == '\0') {
LAB_004b963b:
        if (DAT_005817a6 == '\0') {
          if (DAT_005817a4 == '\0') {
            pcVar10 = s_AHA_Style___02d_00507a84;
LAB_004b96b7:
            FUN_004e1bce(abStack_200,(byte *)pcVar10);
          }
          else {
            FUN_004e1bce(abStack_200,(byte *)s_AHA_Style___02d__c_00507a9c);
          }
        }
        else {
          if (DAT_005817a4 == '\0') {
            pcVar10 = s_BJCP_Style___02d_00507a50;
            goto LAB_004b96b7;
          }
          FUN_004e1bce(abStack_200,(byte *)s_BJCP_Style___02d__c_00507a68);
        }
        FUN_004e1bce(acStack_100,(byte *)s__s___s_004fa078);
        uVar4 = 0xffffffff;
        pcVar10 = acStack_100;
        do {
          pcVar8 = pcVar10;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar8 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar5 = -1;
        pbVar7 = abStack_200;
        do {
          pbVar9 = pbVar7;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          pbVar9 = pbVar7 + 1;
          bVar2 = *pbVar7;
          pbVar7 = pbVar9;
        } while (bVar2 != 0);
        pbVar7 = (byte *)(pcVar8 + -uVar4);
        pbVar9 = pbVar9 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pbVar9 = *(undefined4 *)pbVar7;
          pbVar7 = pbVar7 + 4;
          pbVar9 = pbVar9 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pbVar9 = *pbVar7;
          pbVar7 = pbVar7 + 1;
          pbVar9 = pbVar9 + 1;
        }
        FUN_004e1fce((int *)pFVar3,abStack_200);
      }
      else {
        FUN_004e1bce(abStack_200,(byte *)s_Competition_Style___s_004febd8);
        FUN_004e1fce((int *)pFVar3,abStack_200);
        if (DAT_005929c0 == '\0') goto LAB_004b963b;
      }
      FUN_004e1bce(abStack_200,(byte *)s_Recipe_Name___s_004fecd4);
      FUN_004e1fce((int *)pFVar3,abStack_200);
      FUN_004e1bce(abStack_200,(byte *)s_Submitted_By__004fecc0);
      FUN_004e1fce((int *)pFVar3,abStack_200);
      if (param_2 == '\0') {
        if (DAT_00588aff == '\0') goto LAB_004b97a1;
LAB_004b9788:
        FUN_004e1bce(abStack_200,(byte *)s__s_and__s_004feba0);
      }
      else {
        if (DAT_00592480 != '\0') goto LAB_004b9788;
LAB_004b97a1:
        FUN_004e1bce(abStack_200,&DAT_004feb9c);
      }
      FUN_004e1fce((int *)pFVar3,abStack_200);
      if (DAT_00588098 != '\0') {
        FUN_004e1bce(abStack_200,(byte *)s_Brew_Club___s_004feb88);
        FUN_004e1fce((int *)pFVar3,abStack_200);
      }
      FUN_004e1fce((int *)pFVar3,&DAT_004f9b28);
      thunk_FUN_004b4c40((int *)pFVar3,&DAT_005878a0);
      FUN_004e1fce((int *)pFVar3,&DAT_004f925c);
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
      iStack_204 = iStack_204 + -1;
    } while (iStack_204 != 0);
    FUN_004e1fce((int *)pFVar3,(byte *)s__________________________________004fec64);
    FUN_004e1d53(pFVar3);
  }
  return;
}

