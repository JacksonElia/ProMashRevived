/* Address: 004522d0; Ghidra reconstructed reference code. */

undefined4 __cdecl
FUN_004522d0(HWND param_1,int param_2,float *param_3,float param_4,float param_5,int param_6)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  byte *pbVar7;
  float10 fVar8;
  float local_108;
  float local_104;
  byte local_100 [256];
  
  uVar6 = 0;
  GetCaretPos((LPPOINT)&DAT_00515c50);
  local_108 = *param_3;
  local_100[0] = 0;
  GetDlgItemTextA(param_1,param_2,(LPSTR)local_100,param_6 + 2);
  iVar2 = -1;
  puVar5 = (undefined *)0x0;
  pbVar7 = local_100;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  puVar4 = (undefined *)0x0;
  if (iVar2 != -2) {
    do {
      bVar1 = local_100[(int)puVar5];
      if (((((char)bVar1 < '0') || ('9' < (char)bVar1)) && (bVar1 != 0x2e)) && (bVar1 != 0x20)) {
        if (puVar5 == (undefined *)0x0) {
          FUN_004e1bce(local_100,(byte *)s__0_2f_004ffc54);
        }
        else {
          local_100[(int)puVar5] = 0;
        }
        SetDlgItemTextA(param_1,param_2,(LPCSTR)local_100);
        SetCaretPos(DAT_00515c50,DAT_00515c54);
        return 0;
      }
      uVar3 = 0xffffffff;
      puVar5 = puVar5 + 1;
      pbVar7 = local_100;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      } while (bVar1 != 0);
      puVar4 = (undefined *)(~uVar3 - 1);
    } while (puVar5 < puVar4);
  }
  if (local_100[0] != 0) {
    fVar8 = FUN_004e27af(puVar4,local_100);
    local_104 = (float)fVar8;
  }
  if (((param_4 <= local_104) && (local_104 <= param_5)) && (local_104 != local_108)) {
    uVar6 = 1;
    local_108 = local_104;
  }
  *param_3 = local_108;
  return uVar6;
}

