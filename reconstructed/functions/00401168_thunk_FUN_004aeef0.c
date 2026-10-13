/* Address: 00401168; Ghidra reconstructed reference code. */

void thunk_FUN_004aeef0(void)

{
  char *pcVar1;
  int iVar2;
  
  DAT_0051b810 = 0.0;
  if (0 < DAT_0051b804) {
    pcVar1 = (char *)(DAT_00581dcc + 0xa5);
    iVar2 = DAT_0051b804;
    do {
      if ((*pcVar1 == '\x01') || ((*pcVar1 == '\x04' && (pcVar1[1] != '\0')))) {
        DAT_0051b810 = DAT_0051b810 + *(float *)(pcVar1 + 0x164);
      }
      pcVar1 = pcVar1 + 0x211;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

