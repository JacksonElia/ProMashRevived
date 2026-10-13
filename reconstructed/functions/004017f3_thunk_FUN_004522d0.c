/* Address: 004017f3; Ghidra reconstructed reference code. */

undefined4 __cdecl
thunk_FUN_004522d0(HWND param_1,int param_2,float *param_3,float param_4,float param_5,int param_6)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  byte *pbVar7;
  float10 fVar8;
  float fStack_108;
  float fStack_104;
  byte abStack_100 [256];
  
  uVar6 = 0;
  GetCaretPos((LPPOINT)&DAT_00515c50);
  fStack_108 = *param_3;
  abStack_100[0] = 0;
  GetDlgItemTextA(param_1,param_2,(LPSTR)abStack_100,param_6 + 2);
  iVar2 = -1;
  puVar5 = (undefined *)0x0;
  pbVar7 = abStack_100;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  puVar4 = (undefined *)0x0;
  if (iVar2 != -2) {
    do {
      bVar1 = abStack_100[(int)puVar5];
      if (((((char)bVar1 < '0') || ('9' < (char)bVar1)) && (bVar1 != 0x2e)) && (bVar1 != 0x20)) {
        if (puVar5 == (undefined *)0x0) {
          FUN_004e1bce(abStack_100,(byte *)s__0_2f_004ffc54);
        }
        else {
          abStack_100[(int)puVar5] = 0;
        }
        SetDlgItemTextA(param_1,param_2,(LPCSTR)abStack_100);
        SetCaretPos(DAT_00515c50,DAT_00515c54);
        return 0;
      }
      uVar3 = 0xffffffff;
      puVar5 = puVar5 + 1;
      pbVar7 = abStack_100;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      } while (bVar1 != 0);
      puVar4 = (undefined *)(~uVar3 - 1);
    } while (puVar5 < puVar4);
  }
  if (abStack_100[0] != 0) {
    fVar8 = FUN_004e27af(puVar4,abStack_100);
    fStack_104 = (float)fVar8;
  }
  if (((param_4 <= fStack_104) && (fStack_104 <= param_5)) && (fStack_104 != fStack_108)) {
    uVar6 = 1;
    fStack_108 = fStack_104;
  }
  *param_3 = fStack_108;
  return uVar6;
}

