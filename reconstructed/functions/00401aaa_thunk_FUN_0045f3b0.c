/* Address: 00401aaa; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_0045f3b0(HWND param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  WPARAM WStack_20c;
  char acStack_208 [256];
  char acStack_108 [260];
  
  uVar9 = thunk_FUN_004a7890(param_1);
  if ((int)uVar9 != 0) {
    thunk_FUN_004a7f70();
    thunk_FUN_004a8090();
    thunk_FUN_004a8010(0,s_ProMash_Water_Profiles_005031c0);
    thunk_FUN_004a8010(1,(char *)0x0);
    thunk_FUN_004a8010(2,(char *)0x0);
    thunk_FUN_004a8010(3,(char *)0x0);
    thunk_FUN_004a8010(4,(char *)0x0);
    thunk_FUN_004a7ff0(1);
    thunk_FUN_004a83c0();
    thunk_FUN_004a7e20(1);
    thunk_FUN_004a8e20(6,200,0x109,0x14a,0x18b,0x1cc,0x20d,0,0);
    thunk_FUN_004a8180();
    WStack_20c = 0;
    if (0 < param_2) {
      do {
        SendDlgItemMessageA(param_1,0x76c,0x186,WStack_20c,0);
        iVar2 = thunk_FUN_0045a9a0(param_1,0x76c,WStack_20c);
        if (iVar2 != -1) {
          FUN_004e1bce(acStack_108,&DAT_004fd428);
          FUN_004e1bce(acStack_208,(byte *)s__0_1f_00503198);
          uVar4 = 0xffffffff;
          pcVar6 = acStack_208;
          do {
            pcVar8 = pcVar6;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar8 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar8;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          iVar2 = -1;
          pcVar6 = acStack_108;
          do {
            pcVar7 = pcVar6;
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            pcVar7 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar7;
          } while (cVar1 != '\0');
          pcVar6 = pcVar8 + -uVar4;
          pcVar8 = pcVar7 + -1;
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            pcVar8 = pcVar8 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar8 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            pcVar8 = pcVar8 + 1;
          }
          FUN_004e1bce(acStack_208,(byte *)s__0_1f_00503198);
          uVar4 = 0xffffffff;
          pcVar6 = acStack_208;
          do {
            pcVar8 = pcVar6;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar8 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar8;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          iVar2 = -1;
          pcVar6 = acStack_108;
          do {
            pcVar7 = pcVar6;
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            pcVar7 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar7;
          } while (cVar1 != '\0');
          pcVar6 = pcVar8 + -uVar4;
          pcVar8 = pcVar7 + -1;
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            pcVar8 = pcVar8 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar8 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            pcVar8 = pcVar8 + 1;
          }
          FUN_004e1bce(acStack_208,(byte *)s__0_1f_00503198);
          uVar4 = 0xffffffff;
          pcVar6 = acStack_208;
          do {
            pcVar8 = pcVar6;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar8 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar8;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          iVar2 = -1;
          pcVar6 = acStack_108;
          do {
            pcVar7 = pcVar6;
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            pcVar7 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar7;
          } while (cVar1 != '\0');
          pcVar6 = pcVar8 + -uVar4;
          pcVar8 = pcVar7 + -1;
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            pcVar8 = pcVar8 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar8 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            pcVar8 = pcVar8 + 1;
          }
          FUN_004e1bce(acStack_208,(byte *)s__0_1f_00503198);
          uVar4 = 0xffffffff;
          pcVar6 = acStack_208;
          do {
            pcVar8 = pcVar6;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar8 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar8;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          iVar2 = -1;
          pcVar6 = acStack_108;
          do {
            pcVar7 = pcVar6;
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            pcVar7 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar7;
          } while (cVar1 != '\0');
          pcVar6 = pcVar8 + -uVar4;
          pcVar8 = pcVar7 + -1;
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            pcVar8 = pcVar8 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar8 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            pcVar8 = pcVar8 + 1;
          }
          FUN_004e1bce(acStack_208,(byte *)s__0_1f_00503198);
          uVar4 = 0xffffffff;
          pcVar6 = acStack_208;
          do {
            pcVar8 = pcVar6;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar8 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar8;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          iVar2 = -1;
          pcVar6 = acStack_108;
          do {
            pcVar7 = pcVar6;
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            pcVar7 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar7;
          } while (cVar1 != '\0');
          pcVar6 = pcVar8 + -uVar4;
          pcVar8 = pcVar7 + -1;
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            pcVar8 = pcVar8 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar8 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            pcVar8 = pcVar8 + 1;
          }
          FUN_004e1bce(acStack_208,(byte *)s__0_1f_00503198);
          uVar4 = 0xffffffff;
          pcVar6 = acStack_208;
          do {
            pcVar8 = pcVar6;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar8 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar8;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          iVar2 = -1;
          pcVar6 = acStack_108;
          do {
            pcVar7 = pcVar6;
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            pcVar7 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar7;
          } while (cVar1 != '\0');
          pcVar6 = pcVar8 + -uVar4;
          pcVar8 = pcVar7 + -1;
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            pcVar8 = pcVar8 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar8 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            pcVar8 = pcVar8 + 1;
          }
          uVar3 = thunk_FUN_004a8380(2);
          if ((char)uVar3 != '\0') {
            thunk_FUN_004a83c0();
            thunk_FUN_004a7e20(1);
            thunk_FUN_004a8e20(6,200,0x109,0x14a,0x18b,0x1cc,0x20d,0,0);
            thunk_FUN_004a8180();
          }
          thunk_FUN_004a8e20(6,200,0x109,0x14a,0x18b,0x1cc,0x20d,0,0);
        }
        WStack_20c = WStack_20c + 1;
      } while ((int)WStack_20c < param_2);
    }
    thunk_FUN_004a83c0();
    thunk_FUN_004a80f0();
    thunk_FUN_004a80c0();
    thunk_FUN_004a7ef0();
  }
  return;
}

