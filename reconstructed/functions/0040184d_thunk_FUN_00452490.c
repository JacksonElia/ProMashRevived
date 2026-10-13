/* Address: 0040184d; Ghidra reconstructed reference code. */

undefined4 __cdecl
thunk_FUN_00452490(HWND param_1,int param_2,float *param_3,float param_4,float param_5,int param_6)

{
  byte bVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  byte *pbVar7;
  float10 fVar8;
  byte abStack_100 [256];
  
  GetCaretPos((LPPOINT)&DAT_00515c48);
  fVar2 = *param_3;
  abStack_100[0] = 0;
  GetDlgItemTextA(param_1,param_2,(LPSTR)abStack_100,param_6 + 2);
  iVar3 = -1;
  puVar6 = (undefined *)0x0;
  pbVar7 = abStack_100;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  puVar5 = (undefined *)0x0;
  if (iVar3 != -2) {
    do {
      bVar1 = abStack_100[(int)puVar6];
      if (((((char)bVar1 < '0') || ('9' < (char)bVar1)) && (bVar1 != 0x2e)) &&
         ((bVar1 != 0x2d && (bVar1 != 0x20)))) {
        if (puVar6 == (undefined *)0x0) {
          FUN_004e1bce(abStack_100,(byte *)s__0_2f_004ffc54);
        }
        else {
          abStack_100[(int)puVar6] = 0;
        }
        SetDlgItemTextA(param_1,param_2,(LPCSTR)abStack_100);
        SetCaretPos(DAT_00515c48,DAT_00515c4c);
        return 0;
      }
      uVar4 = 0xffffffff;
      puVar6 = puVar6 + 1;
      pbVar7 = abStack_100;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      } while (bVar1 != 0);
      puVar5 = (undefined *)(~uVar4 - 1);
    } while (puVar6 < puVar5);
  }
  if (abStack_100[0] != 0) {
    fVar8 = FUN_004e27af(puVar5,abStack_100);
    if ((float10)param_5 < fVar8) {
      fVar8 = (float10)param_5;
    }
    if (fVar8 < (float10)param_4) {
      fVar8 = (float10)param_4;
    }
    if ((fVar8 <= (float10)param_5) && (fVar8 != (float10)fVar2)) {
      *param_3 = (float)fVar8;
      return 1;
    }
  }
  *param_3 = fVar2;
  return 0;
}

