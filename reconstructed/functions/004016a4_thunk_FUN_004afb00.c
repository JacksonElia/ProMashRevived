/* Address: 004016a4; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004afb00(HWND param_1,int param_2)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_108 [260];
  
  SendDlgItemMessageA(param_1,0x1f59,0x184,0,0);
  if (0 < param_2) {
    iVar2 = 0;
    do {
      if (DAT_00506df0 == '\0') {
        sVar1 = *(short *)(iVar2 + 0x275 + DAT_0057c44c);
        if (DAT_00517c9d == '\0') {
          if (-1 < sVar1) {
            if (DAT_00506e08 < sVar1) {
              thunk_FUN_00482e90(*(float *)(iVar2 + DAT_0057c44c + 0x271));
              pcVar3 = s__s__s__7_2f__4_1f__7_2f_FW_00507054;
              goto LAB_004afe17;
            }
            thunk_FUN_00482e90(*(float *)(iVar2 + DAT_0057c44c + 0x271));
            FUN_004e1bce(auStack_108,(byte *)s__s__s__7_2f__4_1f__7_2f__3d_00507030);
            goto LAB_004afe1f;
          }
          thunk_FUN_00482e90(*(float *)(iVar2 + DAT_0057c44c + 0x271));
        }
        else {
          if (-1 < sVar1) {
            if (DAT_00506e08 < sVar1) {
              thunk_FUN_00482e90(*(float *)(iVar2 + DAT_0057c44c + 0x271));
              goto LAB_004afc65;
            }
            thunk_FUN_00482e90(*(float *)(iVar2 + DAT_0057c44c + 0x271));
            goto LAB_004afca4;
          }
          thunk_FUN_00482e90(*(float *)(iVar2 + 0x271 + DAT_0057c44c));
        }
LAB_004afe04:
        pcVar3 = s__s__s__7_2f__4_1f__7_2f_Dry_0050700c;
LAB_004afe17:
        FUN_004e1bce(auStack_108,(byte *)pcVar3);
      }
      else {
        sVar1 = *(short *)(iVar2 + 0x275 + DAT_0057c44c);
        if (sVar1 < 0) {
          thunk_FUN_00482e90(*(float *)(iVar2 + 0x271 + DAT_0057c44c));
          goto LAB_004afe04;
        }
        if (DAT_00506e08 < sVar1) {
          thunk_FUN_00482e90(*(float *)(iVar2 + DAT_0057c44c + 0x271));
LAB_004afc65:
          pcVar3 = s__s__s__7_2f__4_1f__7_2f_FW_00507054;
          goto LAB_004afe17;
        }
        thunk_FUN_00482e90(*(float *)(iVar2 + DAT_0057c44c + 0x271));
LAB_004afca4:
        FUN_004e1bce(auStack_108,(byte *)s__s__s__7_2f__4_1f__7_2f__3d_00507030);
      }
LAB_004afe1f:
      SendDlgItemMessageA(param_1,0x1f59,0x180,0,(LPARAM)auStack_108);
      iVar2 = iVar2 + 0x27b;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

