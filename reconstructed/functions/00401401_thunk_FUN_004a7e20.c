/* Address: 00401401; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004a7e20(undefined4 param_1)

{
  HGDIOBJ h;
  
  switch(param_1) {
  case 0:
    SelectObject(DAT_005828b0,DAT_00582198);
    DAT_005192e9 = 0;
    return;
  case 1:
    h = DAT_00582194;
    break;
  case 2:
    SelectObject(DAT_005828b0,DAT_00582184);
    DAT_005192e9 = 1;
    return;
  case 3:
    SelectObject(DAT_005828b0,DAT_0058218c);
    DAT_005192e9 = 1;
    return;
  case 4:
    h = DAT_00582188;
    break;
  default:
    goto switchD_004a7e29_default;
  }
  SelectObject(DAT_005828b0,h);
  DAT_005192e9 = 0;
switchD_004a7e29_default:
  return;
}

