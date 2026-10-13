/* Address: 0048ae70; Ghidra reconstructed reference code. */

undefined4 FUN_0048ae70(HWND param_1,int param_2,undefined2 param_3)

{
  if (param_2 == 0x110) {
    SetDlgItemTextA(param_1,0x570,&DAT_00586a40);
    SetDlgItemTextA(param_1,0x572,(LPCSTR)&DAT_00585fc0);
  }
  else if (param_2 == 0x111) {
    switch(param_3) {
    case 0x56c:
      EndDialog(param_1,1);
      return 0;
    case 0x56d:
      EndDialog(param_1,2);
      return 0;
    case 0x56e:
      EndDialog(param_1,3);
      return 0;
    case 0x56f:
      EndDialog(param_1,4);
      return 0;
    }
  }
  return 0;
}

