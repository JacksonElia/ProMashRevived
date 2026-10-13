/* Address: 004d14d0; Ghidra reconstructed reference code. */

HBRUSH FUN_004d14d0(HWND param_1,int param_2,HDC param_3,HWND param_4)

{
  HWND pHVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 == 0x110) {
    SetDlgItemTextA(param_1,0x49e,(LPCSTR)&DAT_0056dd20);
    DAT_0051c020 = CreateSolidBrush(DAT_0056de20);
    DAT_0051c02c = CreateSolidBrush(DAT_0056de24);
    return (HBRUSH)0x1;
  }
  if (param_2 == 0x111) {
    uVar2 = (uint)param_3 & 0xffff;
    if (uVar2 < 0x4a1) {
      if (uVar2 == 0x4a0) {
        iVar3 = thunk_FUN_004597b0(param_1,&DAT_0056de20);
        if (iVar3 != 0) {
          DeleteObject(DAT_0051c020);
          DAT_0051c020 = CreateSolidBrush(DAT_0056de20);
          pHVar1 = GetDlgItem(param_1,0x4a2);
          SendMessageA(param_1,0x133,0,(LPARAM)pHVar1);
          SetDlgItemTextA(param_1,0x4a2,&DAT_00515b48);
          return (HBRUSH)0x0;
        }
      }
      else {
        if (uVar2 == 1) {
LAB_004d162b:
          GetDlgItemTextA(param_1,0x49e,(LPSTR)&DAT_0056dd20,0x13);
          EndDialog(param_1,1);
          return (HBRUSH)0x0;
        }
        if (uVar2 == 2) {
          EndDialog(param_1,0);
          return (HBRUSH)0x0;
        }
      }
    }
    else if (uVar2 == 0x4a1) {
      iVar3 = thunk_FUN_004597b0(param_1,&DAT_0056de24);
      if (iVar3 != 0) {
        DeleteObject(DAT_0051c02c);
        DAT_0051c02c = CreateSolidBrush(DAT_0056de24);
        pHVar1 = GetDlgItem(param_1,0x46c);
        SendMessageA(param_1,0x133,0,(LPARAM)pHVar1);
        SetDlgItemTextA(param_1,0x46c,&DAT_00515b48);
      }
    }
    else if (uVar2 == 0x274c) goto LAB_004d162b;
  }
  else {
    if (param_2 != 0x133) {
      return (HBRUSH)0x0;
    }
    pHVar1 = GetDlgItem(param_1,0x4a2);
    if (param_4 == pHVar1) {
      SetTextColor(param_3,DAT_0056de20);
      SetBkColor(param_3,DAT_0056de20);
      return DAT_0051c020;
    }
    pHVar1 = GetDlgItem(param_1,0x46c);
    if (param_4 == pHVar1) {
      SetTextColor(param_3,DAT_0056de24);
      SetBkColor(param_3,DAT_0056de24);
      return DAT_0051c02c;
    }
  }
  return (HBRUSH)0x0;
}

