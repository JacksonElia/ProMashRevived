/* Address: 004ebf57; Ghidra reconstructed reference code. */

int __cdecl FUN_004ebf57(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0051c588 = 1;
                    /* WARNING: Could not recover jumptable at 0x004ebf71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0051c588 = 1;
                    /* WARNING: Could not recover jumptable at 0x004ebf86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0051c57c;
  }
  DAT_0051c588 = (uint)bVar2;
  return param_1;
}

