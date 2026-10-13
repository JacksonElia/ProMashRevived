
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004c9d60(HWND param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  WPARAM wParam;
  int *piVar6;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 fVar7;
  longlong lVar8;
  float local_10c;
  char local_100 [256];
  
  if (0 < DAT_0051bfec) {
    local_10c = DAT_00576c88 * (float)_DAT_004f2040;
    DAT_0056fa58 = local_10c;
    lVar8 = __ftol();
    DAT_0056fa48 = (undefined4)lVar8;
    fVar7 = extraout_ST0;
    if (DAT_0051bff0 != (float)_DAT_004f2030) {
      lVar8 = __ftol();
      fVar7 = extraout_ST1;
    }
    DAT_0056fa48 = (undefined4)lVar8;
    if (DAT_00517c96 == '\0') {
      fVar7 = ((float10)local_10c * (float10)_DAT_004f2050 * (float10)_DAT_004f2150) /
              ((float10)DAT_0051b810 * (float10)_DAT_004f2130);
    }
    DAT_0056fa54 = (float)fVar7;
    if (param_1 != (HWND)0x0) {
      thunk_FUN_004d0630(0x56f940,local_100,CONCAT31((int3)((ulonglong)lVar8 >> 0x28),DAT_00517c97),
                         DAT_00517c96);
      SendDlgItemMessageA(param_1,0x4a5,0x182,0,(LPARAM)local_100);
      SendDlgItemMessageA(param_1,0x4a5,0x181,0,(LPARAM)local_100);
    }
    wParam = 1;
    if (1 < DAT_0051bfec) {
      piVar6 = &DAT_0056fb64;
      cVar5 = DAT_00517c96;
      do {
        iVar4 = *piVar6 - piVar6[-0x48];
        fVar1 = ((DAT_0051b810 * (float)_DAT_004f2cb8 + local_10c) * (float)iVar4) /
                ((float)piVar6[2] - (float)*piVar6);
        piVar6[6] = (int)fVar1;
        fVar2 = (float)_DAT_004f2030;
        if (fVar1 < fVar2 != 0) {
          piVar6[6] = 0;
        }
        if (*(char *)((int)piVar6 + -1) == '\0') {
          local_10c = local_10c + (float)piVar6[6];
          if (cVar5 == '\0') {
            fVar3 = (local_10c * (float)_DAT_004f2050 * (float)_DAT_004f2150) /
                    (DAT_0051b810 * (float)_DAT_004f2130);
          }
          else {
            fVar3 = local_10c / DAT_0051b810;
          }
          piVar6[5] = (int)fVar3;
        }
        if (param_1 != (HWND)0x0) {
          thunk_FUN_004d0630((int)(piVar6 + -0x40),local_100,
                             CONCAT31((int3)(CONCAT22((short)((uint)iVar4 >> 0x10),
                                                      (ushort)(fVar1 < fVar2) << 8 |
                                                      (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                                      (ushort)(fVar1 == fVar2) << 0xe) >> 8),
                                      DAT_00517c97),cVar5);
          SendDlgItemMessageA(param_1,0x4a5,0x182,wParam,(LPARAM)local_100);
          SendDlgItemMessageA(param_1,0x4a5,0x181,wParam,(LPARAM)local_100);
          cVar5 = DAT_00517c96;
        }
        wParam = wParam + 1;
        piVar6 = piVar6 + 0x49;
      } while ((int)wParam < DAT_0051bfec);
    }
  }
  if (DAT_00519268 == '\0') {
    thunk_FUN_0043ed10();
    thunk_FUN_00466cb0(param_1,(float *)&DAT_0059aa60,DAT_00517c96,'\0','\x01','\x01');
    SendMessageA(DAT_005993bc,0x111,0x1b59,0);
  }
  return;
}

