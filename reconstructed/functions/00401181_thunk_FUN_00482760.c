/* Address: 00401181; Ghidra reconstructed reference code. */

int __thiscall thunk_FUN_00482760(void *this,byte param_1,char param_2)

{
  return (param_1 & 0xf) + CONCAT31((int3)((uint)this >> 8),param_2 << 4);
}

