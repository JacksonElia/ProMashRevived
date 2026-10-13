/* Address: 004019c9; Ghidra reconstructed reference code. */

undefined4 __cdecl thunk_FUN_004b4890(HWND param_1,HDC param_2,HWND param_3)

{
  HWND pHVar1;
  
  pHVar1 = GetDlgItem(param_1,0x1f6b);
  if (param_3 != pHVar1) {
    pHVar1 = GetDlgItem(param_1,0x1f64);
    if (param_3 != pHVar1) {
      pHVar1 = GetDlgItem(param_1,0x1f63);
      if (param_3 != pHVar1) {
        pHVar1 = GetDlgItem(param_1,0x1f62);
        if (param_3 != pHVar1) {
          pHVar1 = GetDlgItem(param_1,0x1f61);
          if (param_3 != pHVar1) {
            pHVar1 = GetDlgItem(param_1,0x1f60);
            if (param_3 != pHVar1) {
              pHVar1 = GetDlgItem(param_1,0x1f5f);
              if (param_3 != pHVar1) {
                pHVar1 = GetDlgItem(param_1,0x1f5e);
                if (param_3 != pHVar1) {
                  pHVar1 = GetDlgItem(param_1,0x1f5d);
                  if (param_3 != pHVar1) {
                    return 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  SetTextColor(param_2,DAT_00502384);
  SetBkColor(param_2,DAT_00502380);
  return 1;
}

