/* Address: 004014f1; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004d1790(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  DAT_0051c030 = 0;
  if (DAT_00502350 == '\0') {
    DAT_00508658 = 0x41200000;
    _DAT_0050865c = 0x40200000;
    DAT_00508660 = 0x41200000;
  }
  else {
    DAT_00508658 = 0x44960000;
    _DAT_0050865c = 0x43960000;
    DAT_00508660 = 0x44960000;
  }
  DAT_00508664 = 0x50;
  DAT_0051c034 = 0;
  puVar2 = &DAT_0056981c;
  do {
    puVar3 = puVar2 + 0x49;
    puVar4 = puVar2 + -0x47;
    for (iVar1 = 0x49; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *puVar2 = 0xff;
    puVar2[1] = 0xffff;
    puVar2 = puVar3;
  } while ((int)puVar3 < 0x56d124);
  return;
}

