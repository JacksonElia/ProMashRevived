/* Address: 004e8590; Ghidra reconstructed reference code. */

void FUN_004e8590(void)

{
  if ((DAT_0051c31c == 1) || ((DAT_0051c31c == 0 && (DAT_00509f48 == 1)))) {
    FUN_004e85c9(0xfc);
    if (DAT_0051c524 != (code *)0x0) {
      (*DAT_0051c524)();
    }
    FUN_004e85c9(0xff);
  }
  return;
}

