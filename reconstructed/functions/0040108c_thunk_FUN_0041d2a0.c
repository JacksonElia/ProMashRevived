/* Address: 0040108c; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_0041d2a0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 auStack_200 [256];
  undefined1 auStack_100 [256];
  
  uVar4 = thunk_FUN_004a7890(param_1);
  if ((int)uVar4 != 0) {
    thunk_FUN_004a7f70();
    thunk_FUN_004a8010(0,s_ProMash_Brewing_Session___Additi_004fe79c);
    thunk_FUN_004a8010(1,(char *)0x0);
    thunk_FUN_004a8010(2,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a83c0();
    if ((DAT_00517c72 == '\0') || (DAT_00517c72 == '\x01')) {
      FUN_004e1bce(auStack_200,(byte *)s_Brewing_Date___d__d__d_004fe0c4);
    }
    else if (DAT_00517c72 == '\x02') {
      thunk_FUN_004025c0(auStack_100,(int)DAT_00597e20,(int)DAT_00592680);
      FUN_004e1bce(auStack_200,(byte *)s_Brewing_Date___s_004fdf74);
    }
    thunk_FUN_004a8e20(1,0xa0,0,0,0,0,0,0,0);
    FUN_004e1bce(auStack_200,(byte *)s_Recipe___s_004fdf88);
    thunk_FUN_004a8e20(1,0xa0,0,0,0,0,0,0,0);
    thunk_FUN_004a83c0();
    uVar2 = 0xffffffff;
    pcVar3 = &DAT_0058d040;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (1 < ~uVar2 - 1) {
      thunk_FUN_004a8d70(&DAT_0058d040);
      thunk_FUN_004a7e20(2);
      thunk_FUN_004a8710();
      thunk_FUN_004a83c0();
      thunk_FUN_004a7e20(4);
      thunk_FUN_004a8a80(0xd040);
      thunk_FUN_004a83c0();
    }
    uVar2 = 0xffffffff;
    pcVar3 = &DAT_0058e040;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (1 < ~uVar2 - 1) {
      thunk_FUN_004a8d70(&DAT_0058e040);
      thunk_FUN_004a7e20(2);
      thunk_FUN_004a8710();
      thunk_FUN_004a83c0();
      thunk_FUN_004a7e20(4);
      thunk_FUN_004a8a80(0xe040);
      thunk_FUN_004a83c0();
    }
    uVar2 = 0xffffffff;
    pcVar3 = &DAT_0058f040;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (1 < ~uVar2 - 1) {
      thunk_FUN_004a8d70(&DAT_0058f040);
      thunk_FUN_004a7e20(2);
      thunk_FUN_004a8710();
      thunk_FUN_004a83c0();
      thunk_FUN_004a7e20(4);
      thunk_FUN_004a8a80(0xf040);
      thunk_FUN_004a83c0();
    }
    uVar2 = 0xffffffff;
    pcVar3 = &DAT_00590040;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (1 < ~uVar2 - 1) {
      thunk_FUN_004a8d70(&DAT_00590040);
      thunk_FUN_004a7e20(2);
      thunk_FUN_004a8710();
      thunk_FUN_004a83c0();
      thunk_FUN_004a7e20(4);
      thunk_FUN_004a8a80(0x40);
      thunk_FUN_004a83c0();
    }
    thunk_FUN_004a83c0();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

