/* Address: 004e3c85; Ghidra reconstructed reference code. */

uint __cdecl FUN_004e3c85(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_0059c220;
  while( true ) {
    if (DAT_0059c220 + DAT_0059c21c * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}

