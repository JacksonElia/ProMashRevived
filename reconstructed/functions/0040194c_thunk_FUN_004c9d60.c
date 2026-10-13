/* Address: 0040194c; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004c9d60(HWND param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  WPARAM wParam;
  int *piVar5;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 fVar6;
  longlong lVar7;
  float fStack_10c;
  char acStack_100 [256];
  
  if (0 < DAT_0051bfec) {
    fStack_10c = DAT_00576c88 * 4.0;
    DAT_0056fa58 = fStack_10c;
    lVar7 = __ftol();
    DAT_0056fa48 = (undefined4)lVar7;
    fVar6 = extraout_ST0;
    if (DAT_0051bff0 != 0.0) {
      lVar7 = __ftol();
      fVar6 = extraout_ST1;
    }
    DAT_0056fa48 = (undefined4)lVar7;
    if (DAT_00517c96 == '\0') {
      fVar6 = ((float10)fStack_10c * (float10)0.25 * (float10)3.7853) /
              ((float10)DAT_0051b810 * (float10)0.45360000000000006);
    }
    DAT_0056fa54 = (float)fVar6;
    if (param_1 != (HWND)0x0) {
      thunk_FUN_004d0630(0x56f940,acStack_100,
                         CONCAT31((int3)((ulonglong)lVar7 >> 0x28),DAT_00517c97),DAT_00517c96);
      SendDlgItemMessageA(param_1,0x4a5,0x182,0,(LPARAM)acStack_100);
      SendDlgItemMessageA(param_1,0x4a5,0x181,0,(LPARAM)acStack_100);
    }
    wParam = 1;
    if (1 < DAT_0051bfec) {
      piVar5 = &DAT_0056fb64;
      cVar4 = DAT_00517c96;
      do {
        iVar3 = *piVar5 - piVar5[-0x48];
        fVar1 = ((DAT_0051b810 * 0.2 + fStack_10c) * (float)iVar3) /
                ((float)piVar5[2] - (float)*piVar5);
        piVar5[6] = (int)fVar1;
        if (fVar1 < 0.0 != 0) {
          piVar5[6] = 0;
        }
        if (*(char *)((int)piVar5 + -1) == '\0') {
          fStack_10c = fStack_10c + (float)piVar5[6];
          if (cVar4 == '\0') {
            fVar2 = (fStack_10c * 0.25 * 3.7853) / (DAT_0051b810 * 0.4536);
          }
          else {
            fVar2 = fStack_10c / DAT_0051b810;
          }
          piVar5[5] = (int)fVar2;
        }
        if (param_1 != (HWND)0x0) {
          thunk_FUN_004d0630((int)(piVar5 + -0x40),acStack_100,
                             CONCAT31((int3)(CONCAT22((short)((uint)iVar3 >> 0x10),
                                                      (ushort)(fVar1 < 0.0) << 8 |
                                                      (ushort)NAN(fVar1) << 10 |
                                                      (ushort)(fVar1 == 0.0) << 0xe) >> 8),
                                      DAT_00517c97),cVar4);
          SendDlgItemMessageA(param_1,0x4a5,0x182,wParam,(LPARAM)acStack_100);
          SendDlgItemMessageA(param_1,0x4a5,0x181,wParam,(LPARAM)acStack_100);
          cVar4 = DAT_00517c96;
        }
        wParam = wParam + 1;
        piVar5 = piVar5 + 0x49;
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

