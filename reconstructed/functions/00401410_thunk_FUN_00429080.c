/* Address: 00401410; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_00429080(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  
  switch(*param_2) {
  case 1:
  case 3:
  case 5:
  case 7:
  case 8:
  case 10:
  case 0xc:
    iVar1 = *param_1 + param_4;
    if (0x1f < iVar1) {
      iVar1 = iVar1 + -0x1f;
LAB_004290be:
      *param_1 = iVar1;
      iVar1 = *param_2;
      *param_2 = iVar1 + 1;
      if (iVar1 + 1 < 0xd) {
        return;
      }
      *param_2 = 1;
      *param_3 = *param_3 + 1;
      return;
    }
    break;
  case 2:
    iVar1 = *param_1 + param_4;
    if (0x1d < iVar1) {
      *param_1 = iVar1 + -0x1d;
      iVar1 = *param_2;
      *param_2 = iVar1 + 1;
      if (iVar1 + 1 < 0xd) {
        return;
      }
      *param_2 = 1;
      *param_3 = *param_3 + 1;
      return;
    }
    break;
  case 4:
  case 6:
  case 9:
  case 0xb:
    iVar1 = *param_1 + param_4;
    if (0x1e < iVar1) {
      iVar1 = iVar1 + -0x1e;
      goto LAB_004290be;
    }
    break;
  default:
    goto switchD_0042908d_default;
  }
  *param_1 = iVar1;
switchD_0042908d_default:
  return;
}

