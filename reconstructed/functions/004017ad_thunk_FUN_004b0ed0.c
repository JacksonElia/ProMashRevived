/* Address: 004017ad; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_004b0ed0(undefined1 *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  iVar2 = param_2 * 0x27b;
  if (DAT_00506df0 == '\0') {
    sVar1 = *(short *)(iVar2 + 0x275 + DAT_0057c44c);
    if (DAT_00517c9d == '\0') {
      if (-1 < sVar1) {
        if (DAT_00506e08 < sVar1) {
          thunk_FUN_00482e90(*(float *)(iVar2 + DAT_0057c44c + 0x271));
          FUN_004e1bce(param_1,(byte *)s__s__s__7_2f__4_1f__7_2f_FW_00507054);
          return;
        }
        thunk_FUN_00482e90(*(float *)(iVar2 + DAT_0057c44c + 0x271));
        FUN_004e1bce(param_1,(byte *)s__s__s__7_2f__4_1f__7_2f__3d_00507030);
        return;
      }
      thunk_FUN_00482e90(*(float *)(iVar2 + DAT_0057c44c + 0x271));
    }
    else {
      if (-1 < sVar1) {
        if (sVar1 <= DAT_00506e08) {
          thunk_FUN_00482e90(*(float *)(iVar2 + DAT_0057c44c + 0x271));
          goto LAB_004b1065;
        }
        thunk_FUN_00482e90(*(float *)(iVar2 + DAT_0057c44c + 0x271));
        goto LAB_004b101a;
      }
      thunk_FUN_00482e90(*(float *)(iVar2 + 0x271 + DAT_0057c44c));
    }
  }
  else {
    sVar1 = *(short *)(iVar2 + 0x275 + DAT_0057c44c);
    if (-1 < sVar1) {
      if (sVar1 <= DAT_00506e08) {
        thunk_FUN_00482e90(*(float *)(iVar2 + DAT_0057c44c + 0x271));
LAB_004b1065:
        FUN_004e1bce(param_1,(byte *)s__s__s__7_2f__4_1f__7_2f__3d_00507030);
        return;
      }
      thunk_FUN_00482e90(*(float *)(iVar2 + DAT_0057c44c + 0x271));
LAB_004b101a:
      FUN_004e1bce(param_1,(byte *)s__s__s__7_2f__4_1f__7_2f_FW_00507054);
      return;
    }
    thunk_FUN_00482e90(*(float *)(iVar2 + 0x271 + DAT_0057c44c));
  }
  FUN_004e1bce(param_1,(byte *)s__s__s__7_2f__4_1f__7_2f_Dry_0050700c);
  return;
}

