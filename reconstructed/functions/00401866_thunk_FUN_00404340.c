/* Address: 00401866; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00404340(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char unaff_DI;
  char *pcVar7;
  undefined4 *puVar8;
  
  thunk_FUN_00466c20();
  thunk_FUN_00404180(unaff_DI);
  puVar6 = &DAT_00592be0;
  puVar8 = &DAT_005926a0;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar5 = (char *)&DAT_00592ae0;
  do {
    pcVar7 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar7 + -uVar3;
  pcVar7 = (char *)&DAT_00592580;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_00592480;
  do {
    pcVar7 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  DAT_00592062 = DAT_00597e20;
  pcVar5 = pcVar7 + -uVar3;
  pcVar7 = (char *)&DAT_005898c0;
  for (uVar4 = uVar3 >> 2; DAT_005929a8 = DAT_00592c98, _DAT_00592818 = DAT_004f4a34, uVar4 != 0;
      uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  DAT_00592060 = DAT_00592680;
  _DAT_00592240 = DAT_004f4a38;
  puVar6 = (undefined4 *)&DAT_00592820;
  puVar8 = &DAT_00592d80;
  for (iVar2 = 0x20; _DAT_00592810 = DAT_004f4a3c, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
  puVar6 = (undefined4 *)&DAT_0058d040;
  puVar8 = &DAT_00592e20;
  for (iVar2 = 0x1400; _DAT_005929a4 = DAT_00513f68, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  DAT_00592380 = DAT_005134a8;
  _DAT_0058d020 = DAT_00518754;
  DAT_0059267f = DAT_005134a9;
  DAT_0058d018 = DAT_005134b0;
  DAT_0058d00c = DAT_005134b4;
  DAT_0058d010 = DAT_005134b8;
  DAT_0058d014 = DAT_005134bc;
  _DAT_0059aa40 = DAT_005134c4;
  _DAT_0059aa4c = DAT_005134c8;
  _DAT_0059aa48 = DAT_005134cc;
  _DAT_0059aa44 = DAT_005134d0;
  _DAT_005993c0 = DAT_004f4a30;
  puVar6 = &DAT_0059aa60;
  puVar8 = &DAT_005926c0;
  for (iVar2 = 0xf; _DAT_005929ac = DAT_00513f70, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar6 = &DAT_005134e8;
  puVar8 = &DAT_005923a0;
  for (iVar2 = 0x37; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = *(undefined2 *)puVar6;
  puVar6 = &DAT_005135c8;
  puVar8 = &DAT_0059a960;
  for (iVar2 = 0x37; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = *(undefined2 *)puVar6;
  _DAT_00592c84 = DAT_00513f80;
  puVar6 = &DAT_005136a8;
  puVar8 = &DAT_00592ca0;
  for (iVar2 = 0x37; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = *(undefined2 *)puVar6;
  puVar6 = &DAT_00513948;
  puVar8 = &DAT_00592080;
  for (iVar2 = 0x37; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = *(undefined2 *)puVar6;
  _DAT_00592c94 = DAT_00513f78;
  puVar6 = &DAT_00513a28;
  puVar8 = &DAT_00592160;
  for (iVar2 = 0x37; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = *(undefined2 *)puVar6;
  puVar6 = &DAT_00513788;
  puVar8 = &DAT_00592260;
  for (iVar2 = 0x37; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = *(undefined2 *)puVar6;
  _DAT_00597e24 = DAT_00513f7c;
  puVar6 = (undefined4 *)&DAT_00513b08;
  puVar8 = &DAT_005928c0;
  for (iVar2 = 0x37; _DAT_00592040 = DAT_00513f74, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  _DAT_005993c4 = DAT_00513f6c;
  *(undefined2 *)puVar8 = *(undefined2 *)puVar6;
  puVar6 = &DAT_005993e0;
  puVar8 = &DAT_00597e40;
  for (iVar2 = 0x55e; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  return;
}

