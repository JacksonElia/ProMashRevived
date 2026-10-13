/* Address: 0040173a; Ghidra reconstructed reference code. */

ushort __cdecl thunk_FUN_00403e10(float param_1,float param_2,float param_3)

{
  ushort uVar1;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  float in_stack_00000070;
  float in_stack_00000074;
  float in_stack_00000078;
  
  if ((param_1 == in_stack_00000040) == 0) {
    return (ushort)(param_1 < in_stack_00000040) << 8 |
           (ushort)(NAN(param_1) || NAN(in_stack_00000040)) << 10 |
           (ushort)(param_1 == in_stack_00000040) << 0xe;
  }
  if ((param_2 == in_stack_00000044) == 0) {
    return (ushort)(param_2 < in_stack_00000044) << 8 |
           (ushort)(NAN(param_2) || NAN(in_stack_00000044)) << 10 |
           (ushort)(param_2 == in_stack_00000044) << 0xe;
  }
  if ((param_3 == in_stack_00000048) == 0) {
    return (ushort)(param_3 < in_stack_00000048) << 8 |
           (ushort)(NAN(param_3) || NAN(in_stack_00000048)) << 10 |
           (ushort)(param_3 == in_stack_00000048) << 0xe;
  }
  if ((in_stack_00000020 == in_stack_0000005c) == 0) {
    return (ushort)(in_stack_00000020 < in_stack_0000005c) << 8 |
           (ushort)(NAN(in_stack_00000020) || NAN(in_stack_0000005c)) << 10 |
           (ushort)(in_stack_00000020 == in_stack_0000005c) << 0xe;
  }
  if ((in_stack_00000024 == in_stack_00000060) == 0) {
    return (ushort)(in_stack_00000024 < in_stack_00000060) << 8 |
           (ushort)(NAN(in_stack_00000024) || NAN(in_stack_00000060)) << 10 |
           (ushort)(in_stack_00000024 == in_stack_00000060) << 0xe;
  }
  if ((in_stack_00000028 == in_stack_00000064) == 0) {
    return (ushort)(in_stack_00000028 < in_stack_00000064) << 8 |
           (ushort)(NAN(in_stack_00000028) || NAN(in_stack_00000064)) << 10 |
           (ushort)(in_stack_00000028 == in_stack_00000064) << 0xe;
  }
  if ((in_stack_0000002c == in_stack_00000068) == 0) {
    return (ushort)(in_stack_0000002c < in_stack_00000068) << 8 |
           (ushort)(NAN(in_stack_0000002c) || NAN(in_stack_00000068)) << 10 |
           (ushort)(in_stack_0000002c == in_stack_00000068) << 0xe;
  }
  if ((in_stack_00000030 == in_stack_0000006c) == 0) {
    return (ushort)(in_stack_00000030 < in_stack_0000006c) << 8 |
           (ushort)(NAN(in_stack_00000030) || NAN(in_stack_0000006c)) << 10 |
           (ushort)(in_stack_00000030 == in_stack_0000006c) << 0xe;
  }
  if ((in_stack_00000034 == in_stack_00000070) == 0) {
    return (ushort)(in_stack_00000034 < in_stack_00000070) << 8 |
           (ushort)(NAN(in_stack_00000034) || NAN(in_stack_00000070)) << 10 |
           (ushort)(in_stack_00000034 == in_stack_00000070) << 0xe;
  }
  if ((in_stack_00000038 == in_stack_00000074) == 0) {
    return (ushort)(in_stack_00000038 < in_stack_00000074) << 8 |
           (ushort)(NAN(in_stack_00000038) || NAN(in_stack_00000074)) << 10 |
           (ushort)(in_stack_00000038 == in_stack_00000074) << 0xe;
  }
  uVar1 = (ushort)(in_stack_0000003c < in_stack_00000078) << 8 |
          (ushort)(NAN(in_stack_0000003c) || NAN(in_stack_00000078)) << 10 |
          (ushort)(in_stack_0000003c == in_stack_00000078) << 0xe;
  if ((in_stack_0000003c == in_stack_00000078) == 0) {
    return uVar1;
  }
  return CONCAT11((char)(uVar1 >> 8),1);
}

