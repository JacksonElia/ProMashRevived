/* Address: 004746c0; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004746c0(HWND param_1,undefined4 param_2,HDC param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  longlong lVar11;
  int local_20c;
  char local_208 [256];
  char local_108 [260];
  
  switch(param_2) {
  case 0x110:
    _DAT_00516ef4 = GetDialogBaseUnits();
    _DAT_00516ef4 = _DAT_00516ef4 & 0xffff;
    puVar5 = &DAT_0050240c;
    do {
      lVar11 = __ftol();
      *puVar5 = (int)lVar11;
      puVar5 = puVar5 + 1;
    } while ((int)puVar5 < 0x502424);
    SendDlgItemMessageA(param_1,0x76c,0x192,6,0x50240c);
    local_20c = 0;
    if (0 < DAT_00517c80) {
      do {
        FUN_004e1bce(local_208,&DAT_004f4b20);
        lVar11 = __ftol();
        thunk_FUN_004a77c0(local_208,(int)lVar11);
        FUN_004e1bce(local_108,(byte *)s__06_1f__06_1f__06_1f__06_1f__06__00503340);
        uVar7 = 0xffffffff;
        pcVar6 = local_108;
        do {
          pcVar9 = pcVar6;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar9 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar9;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        iVar2 = -1;
        pcVar6 = local_208;
        do {
          pcVar8 = pcVar6;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          pcVar8 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar8;
        } while (cVar1 != '\0');
        pcVar6 = pcVar9 + -uVar7;
        pcVar9 = pcVar8 + -1;
        for (uVar3 = uVar7 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar9 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar9 = pcVar9 + 1;
        }
        SendDlgItemMessageA(param_1,0x76c,0x180,0,(LPARAM)local_208);
        local_20c = local_20c + 1;
      } while (local_20c < DAT_00517c80);
    }
    DAT_00502408 = 0;
    DAT_00502404 = thunk_FUN_0045a9a0(param_1,0x76c,0);
    SendDlgItemMessageA(param_1,0x76c,0x186,DAT_00502408,0);
    return 1;
  case 0x111:
    break;
  default:
    goto switchD_004746ea_caseD_112;
  case 0x134:
    SetTextColor(param_3,DAT_005023b4);
    SetBkColor(param_3,DAT_005023b0);
    return DAT_00583cc4;
  }
  switch((uint)param_3 >> 0x10) {
  case 1:
    DAT_00502408 = SendDlgItemMessageA(param_1,0x76c,0x188,0,0);
    DAT_00502404 = thunk_FUN_0045a9a0(param_1,0x76c,DAT_00502408);
    goto LAB_004748f2;
  case 2:
    DAT_00502408 = SendDlgItemMessageA(param_1,0x76c,0x188,0,0);
    DAT_00502404 = thunk_FUN_0045a9a0(param_1,0x76c,DAT_00502408);
    if (((DAT_005187bc == 0x76c) && (-1 < DAT_00502404)) && (DAT_00502404 < DAT_00517c80)) {
      SendMessageA(param_1,0x111,0x274c,0);
      break;
    }
    goto LAB_004748f2;
  case 4:
    DAT_005187bc = (uint)param_3 & 0xffff;
    break;
  case 5:
    SendDlgItemMessageA(param_1,(int)param_3,0x186,0xffffffff,0);
  }
LAB_004748f2:
  iVar2 = DAT_00502404;
  uVar7 = (uint)param_3 & 0xffff;
  if (uVar7 == 2) {
    EndDialog(param_1,-1);
  }
  else {
    if (uVar7 == 0x19f) {
      WinHelpA(param_1,&DAT_00584e80,1,0x2afb);
      return 0;
    }
    if (uVar7 == 0x274c) {
      if (DAT_00502404 != -1) {
        puVar5 = (undefined4 *)(DAT_005885a0 + DAT_00502404 * 0xde);
        puVar10 = &DAT_00584560;
        for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar10 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar10 = puVar10 + 1;
        }
        *(undefined2 *)puVar10 = *(undefined2 *)puVar5;
      }
      EndDialog(param_1,iVar2);
      return 0;
    }
  }
switchD_004746ea_caseD_112:
  return 0;
}

