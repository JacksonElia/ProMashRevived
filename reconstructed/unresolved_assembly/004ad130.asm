; Ghidra disassembly fallback; C-like reconstruction failed.
; Function: FUN_004ad130; entry: 004ad130
004ad130  53   PUSH EBX
004ad131  56   PUSH ESI
004ad132  8d b4 24 20 02 00 00   LEA ESI,[ESP + 0x220]
004ad139  8d 44 24 0c   LEA EAX,[ESP + 0xc]
004ad13d  8a 10   MOV DL,byte ptr [EAX]
004ad13f  8a 1e   MOV BL,byte ptr [ESI]
004ad141  8a ca   MOV CL,DL
004ad143  3a d3   CMP DL,BL
004ad145  75 1e   JNZ 0x004ad165
004ad147  84 c9   TEST CL,CL
004ad149  74 16   JZ 0x004ad161
004ad14b  8a 50 01   MOV DL,byte ptr [EAX + 0x1]
004ad14e  8a 5e 01   MOV BL,byte ptr [ESI + 0x1]
004ad151  8a ca   MOV CL,DL
004ad153  3a d3   CMP DL,BL
004ad155  75 0e   JNZ 0x004ad165
004ad157  83 c0 02   ADD EAX,0x2
004ad15a  83 c6 02   ADD ESI,0x2
004ad15d  84 c9   TEST CL,CL
004ad15f  75 dc   JNZ 0x004ad13d
004ad161  33 c0   XOR EAX,EAX
004ad163  eb 05   JMP 0x004ad16a
004ad165  1b c0   SBB EAX,EAX
004ad167  83 d8 ff   SBB EAX,-0x1
004ad16a  5e   POP ESI
004ad16b  5b   POP EBX
004ad16c  85 c0   TEST EAX,EAX
004ad16e  74 03   JZ 0x004ad173
004ad170  32 c0   XOR AL,AL
004ad172  c3   RET
004ad173  d9 84 24 ab 00 00 00   FLD float ptr [ESP + 0xab]
004ad17a  d8 9c 24 bf 02 00 00   FCOMP float ptr [ESP + 0x2bf]
004ad181  df e0   FNSTSW AX
004ad183  f6 c4 40   TEST AH,0x40
004ad186  75 03   JNZ 0x004ad18b
004ad188  32 c0   XOR AL,AL
004ad18a  c3   RET
004ad18b  d9 84 24 af 00 00 00   FLD float ptr [ESP + 0xaf]
004ad192  d8 9c 24 c3 02 00 00   FCOMP float ptr [ESP + 0x2c3]
004ad199  df e0   FNSTSW AX
004ad19b  f6 c4 40   TEST AH,0x40
004ad19e  75 03   JNZ 0x004ad1a3
004ad1a0  32 c0   XOR AL,AL
004ad1a2  c3   RET
004ad1a3  d9 84 24 0d 02 00 00   FLD float ptr [ESP + 0x20d]
004ad1aa  d8 9c 24 21 04 00 00   FCOMP float ptr [ESP + 0x421]
004ad1b1  df e0   FNSTSW AX
004ad1b3  f6 c4 40   TEST AH,0x40
004ad1b6  75 03   JNZ 0x004ad1bb
004ad1b8  32 c0   XOR AL,AL
004ad1ba  c3   RET
004ad1bb  b0 01   MOV AL,0x1
004ad1bd  c3   RET
