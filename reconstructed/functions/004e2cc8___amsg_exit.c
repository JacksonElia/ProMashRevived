/* Address: 004e2cc8; Ghidra reconstructed reference code. */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0051c31c == 1) {
    FUN_004e8590();
  }
  FUN_004e85c9(param_1);
  (*(code *)PTR___exit_00509f44)(0xff);
  return;
}

