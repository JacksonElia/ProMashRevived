/* Address: 00401271; Ghidra reconstructed reference code. */

void thunk_FUN_00439400(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  thunk_FUN_004aeef0();
  if (DAT_00513f84 == '\0') {
    fVar1 = DAT_00581939;
    if (0.0 < DAT_00519274) {
      DAT_00581939 = DAT_0051b810 * DAT_00519274 * 0.25 * 4.0;
      fVar1 = DAT_0051b810;
    }
    uVar3 = (undefined2)((uint)fVar1 >> 0x10);
    uVar2 = CONCAT22(uVar3,(ushort)(DAT_0051b810 < 0.0) << 8 | (ushort)NAN(DAT_0051b810) << 10 |
                           (ushort)(DAT_0051b810 == 0.0) << 0xe);
    if ((DAT_0051b810 < 0.0 == 0 && (DAT_0051b810 == 0.0) == 0) &&
       (uVar2 = CONCAT22(uVar3,(ushort)(DAT_00581939 < 0.0) << 8 | (ushort)NAN(DAT_00581939) << 10 |
                               (ushort)(DAT_00581939 == 0.0) << 0xe),
       DAT_00581939 < 0.0 == 0 && (DAT_00581939 == 0.0) == 0)) {
      DAT_00519274 = DAT_00581939 / DAT_0051b810;
    }
    else {
      DAT_00519274 = 0.0;
    }
    thunk_FUN_0049e730((HWND)0x0,(float)CONCAT31((int3)((uint)uVar2 >> 8),(undefined1)DAT_00581900),
                       DAT_00581939,DAT_0051b810);
  }
  else {
    if (0.0 < DAT_00519274) {
      DAT_00576c88 = DAT_0051b810 * DAT_00519274 * 0.25;
      DAT_00581939 = DAT_00576c88 * 4.0;
    }
    else {
      DAT_00576c88 = DAT_00581939 * 0.25;
    }
    if ((DAT_0051b810 <= 0.0) || (DAT_00581939 <= 0.0)) {
      DAT_00519274 = 0.0;
    }
    else {
      DAT_00519274 = DAT_00581939 / DAT_0051b810;
    }
    thunk_FUN_004c9d60((HWND)0x0);
  }
  SendMessageA(DAT_00597e28,0x111,0x1b5a,0);
  thunk_FUN_0043ed10();
  thunk_FUN_00466cb0((HWND)0x0,(float *)&DAT_0059aa60,DAT_00517c96,'\0','\x01','\x01');
  SendMessageA(DAT_005993bc,0x111,0x1b59,0);
  return;
}

