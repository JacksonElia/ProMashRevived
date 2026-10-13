/* Address: 00401618; Ghidra reconstructed reference code. */

void __cdecl
thunk_FUN_00457c80(undefined4 param_1,HDC param_2,undefined4 *param_3,int param_4,int param_5)

{
  SetDIBitsToDevice(param_2,param_4,param_5,param_3[0x104],param_3[0x105],0,0,0,param_3[0x105],
                    (void *)param_3[2],(BITMAPINFO *)*param_3,0);
  return;
}

