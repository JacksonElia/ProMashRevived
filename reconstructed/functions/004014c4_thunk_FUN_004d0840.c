/* Address: 004014c4; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_004d0840(HWND param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  WPARAM wParam;
  int *piVar2;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 fVar3;
  longlong lVar4;
  float fStack_10c;
  char acStack_100 [256];
  
  if (0 < DAT_0051c030) {
    fStack_10c = _DAT_0050865c * 4.0;
    DAT_00569818 = fStack_10c;
    lVar4 = __ftol();
    DAT_00569808 = (undefined4)lVar4;
    fVar3 = extraout_ST0;
    if (DAT_0051c034 != 0.0) {
      lVar4 = __ftol();
      DAT_00569808 = (undefined4)lVar4;
      fVar3 = extraout_ST1;
    }
    if (param_3 == '\0') {
      fVar3 = ((float10)fStack_10c * (float10)0.25 * (float10)3.7853) /
              ((float10)DAT_00508658 * (float10)0.45360000000000006);
    }
    DAT_00569814 = (float)fVar3;
    thunk_FUN_004d0630(0x569700,acStack_100,param_2,param_3);
    SendDlgItemMessageA(param_1,0x49d,0x182,0,(LPARAM)acStack_100);
    SendDlgItemMessageA(param_1,0x49d,0x181,0,(LPARAM)acStack_100);
    wParam = 1;
    if (1 < DAT_0051c030) {
      piVar2 = &DAT_00569924;
      do {
        fVar1 = ((DAT_00508658 * 0.2 + fStack_10c) * (float)(*piVar2 - piVar2[-0x48])) /
                ((float)piVar2[2] - (float)*piVar2);
        piVar2[6] = (int)fVar1;
        if (fVar1 < 0.0) {
          piVar2[6] = 0;
        }
        if (*(char *)((int)piVar2 + -1) == '\0') {
          fStack_10c = fStack_10c + (float)piVar2[6];
          if (param_3 == '\0') {
            fVar1 = (fStack_10c * 0.25 * 3.7853) / (DAT_00508658 * 0.4536);
          }
          else {
            fVar1 = fStack_10c / DAT_00508658;
          }
          piVar2[5] = (int)fVar1;
        }
        thunk_FUN_004d0630((int)(piVar2 + -0x40),acStack_100,param_2,param_3);
        SendDlgItemMessageA(param_1,0x49d,0x182,wParam,(LPARAM)acStack_100);
        SendDlgItemMessageA(param_1,0x49d,0x181,wParam,(LPARAM)acStack_100);
        wParam = wParam + 1;
        piVar2 = piVar2 + 0x49;
      } while ((int)wParam < DAT_0051c030);
    }
  }
  return;
}

