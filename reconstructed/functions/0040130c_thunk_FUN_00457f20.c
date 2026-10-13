/* Address: 0040130c; Ghidra reconstructed reference code. */

undefined4 __cdecl thunk_FUN_00457f20(HWND param_1,int param_2,LPCSTR param_3)

{
  uint *lpString1;
  int iVar1;
  LPCSTR lpPathName;
  HFILE hFile;
  UINT UVar2;
  undefined1 auStack_48 [4];
  ushort uStack_44;
  ushort uStack_42;
  uint uStack_3e;
  short asStack_38 [8];
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1a;
  
  lpPathName = param_3;
  iVar1 = param_2;
  lpString1 = (uint *)(param_2 + 4);
  lstrcpyA((LPSTR)lpString1,param_3);
  FUN_004ed8b8(lpString1);
  hFile = _lopen(lpPathName,0);
  if (hFile == -1) {
    MessageBoxA(param_1,s_Fail1_00502800,s_Error_00502808,0);
    return 0;
  }
  UVar2 = _lread(hFile,asStack_38,0xe);
  if (UVar2 == 0xe) {
    if (asStack_38[0] != DAT_005027fc) {
      _lclose(hFile);
      MessageBoxA(param_1,s_Fail3_005027e4,s_Error_00502808,0);
      return 0;
    }
    _lread(hFile,&param_2,4);
    _llseek(hFile,-4,1);
    if (param_2 == 0xc) {
      UVar2 = _lread(hFile,auStack_48,0xc);
      if (UVar2 != 0xc) {
        _lclose(hFile);
        MessageBoxA(param_1,s_Fail4_005027f4,s_Error_00502808,0);
        return 0;
      }
      *(uint *)(iVar1 + 0x404) = (uint)uStack_44;
      *(uint *)(iVar1 + 0x408) = (uint)uStack_42;
      *(uint *)(iVar1 + 0x40c) = uStack_3e & 0xffff;
      *(undefined4 *)(iVar1 + 0x410) = 1;
    }
    else {
      UVar2 = _lread(hFile,auStack_28,0x28);
      if (UVar2 != 0x28) {
        _lclose(hFile);
        MessageBoxA(param_1,s_Fail5_005027ec,s_Error_00502808,0);
        return 0;
      }
      *(undefined4 *)(iVar1 + 0x404) = uStack_24;
      *(undefined4 *)(iVar1 + 0x408) = uStack_20;
      *(uint *)(iVar1 + 0x40c) = uStack_1a & 0xffff;
      *(undefined4 *)(iVar1 + 0x410) = 0;
    }
    *(uint *)(iVar1 + 0x414) =
         (*(int *)(iVar1 + 0x404) + 7U >> 3) * *(int *)(iVar1 + 0x408) * *(int *)(iVar1 + 0x40c);
    _lclose(hFile);
    return 1;
  }
  _lclose(hFile);
  MessageBoxA(param_1,s_Fail2_005027dc,s_Error_00502808,0);
  return 0;
}

