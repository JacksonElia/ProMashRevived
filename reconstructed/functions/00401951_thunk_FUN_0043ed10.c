/* Address: 00401951; Ghidra reconstructed reference code. */

void thunk_FUN_0043ed10(void)

{
  float10 fVar1;
  
  thunk_FUN_004aeef0();
  DAT_0059aa70 = DAT_00581939 * 0.25;
  DAT_0059aa6c = DAT_0051b810;
  if (DAT_00513f84 == '\0') {
    if (DAT_005134a9 != '\x01') goto LAB_0043ee09;
    if ((char)DAT_00581900 != '\x02') {
      if ((DAT_00581911 != 0) && (DAT_00581915 != 0)) {
        DAT_0059aa70 = DAT_005134c4 * 0.25 + DAT_0059aa70;
      }
      if ((DAT_00581919 != 0) && (DAT_0058191d != 0)) {
        DAT_0059aa70 = DAT_005134c8 * 0.25 + DAT_0059aa70;
      }
      if ((DAT_00581921 != 0) && (DAT_00581925 != 0)) {
        DAT_0059aa70 = DAT_005134cc * 0.25 + DAT_0059aa70;
      }
    }
    if ((DAT_00581929 == 0) || (DAT_0058192d == 0)) goto LAB_0043ee09;
    fVar1 = (float10)DAT_005134d0 * (float10)0.25 + (float10)DAT_0059aa70;
  }
  else {
    fVar1 = thunk_FUN_004ca080();
    fVar1 = fVar1 * (float10)0.25;
  }
  DAT_0059aa70 = (float)fVar1;
LAB_0043ee09:
  if (DAT_0059aa6c != 0.0) {
    DAT_0059aa74 = (DAT_0059aa70 * 4.0) / DAT_0059aa6c;
  }
  DAT_0059aa84 = (float)DAT_00506e08;
  return;
}

