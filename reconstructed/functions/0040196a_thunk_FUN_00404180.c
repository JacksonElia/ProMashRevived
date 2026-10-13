/* Address: 0040196a; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00404180(char param_1)

{
  float10 fVar1;
  char unaff_retaddr;
  
  thunk_FUN_00466cb0((HWND)0x0,(float *)&DAT_0059aa60,DAT_00517c96,DAT_0051b820 != '\x02',
                     unaff_retaddr,param_1);
  thunk_FUN_004aeef0();
  DAT_0059aa70 = DAT_00581e19 * 0.25;
  DAT_0059aa6c = DAT_0051b810;
  if (DAT_00513f84 == '\0') {
    if (DAT_005134a9 != '\x01') goto LAB_004042a6;
    if ((char)DAT_00581de0 != '\x02') {
      if ((DAT_00581df1 != 0) && (DAT_00581df5 != 0)) {
        DAT_0059aa70 = DAT_005134c4 * 0.25 + DAT_0059aa70;
      }
      if ((DAT_00581df9 != 0) && (DAT_00581dfd != 0)) {
        DAT_0059aa70 = DAT_005134c8 * 0.25 + DAT_0059aa70;
      }
      if ((DAT_00581e01 != 0) && (DAT_00581e05 != 0)) {
        DAT_0059aa70 = DAT_005134cc * 0.25 + DAT_0059aa70;
      }
    }
    if ((DAT_00581e09 == 0) || (DAT_00581e0d == 0)) goto LAB_004042a6;
    fVar1 = (float10)DAT_005134d0 * (float10)0.25 + (float10)DAT_0059aa70;
  }
  else {
    fVar1 = thunk_FUN_004ca080();
    fVar1 = fVar1 * (float10)0.25;
  }
  DAT_0059aa70 = (float)fVar1;
LAB_004042a6:
  if (DAT_0059aa6c != 0.0) {
    DAT_0059aa74 = (DAT_0059aa70 * 4.0) / DAT_0059aa6c;
  }
  DAT_0059aa84 = (float)DAT_00506e08;
  return;
}

