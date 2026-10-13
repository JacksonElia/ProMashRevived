; Ghidra disassembly fallback; C-like reconstruction failed.
; Function: FUN_004ad010; entry: 004ad010
004ad010  8a 84 24 d1 02 00 00   MOV AL,byte ptr [ESP + 0x2d1]
004ad017  8a 54 24 55   MOV DL,byte ptr [ESP + 0x55]
004ad01b  32 c2   XOR AL,DL
004ad01d  a8 f0   TEST AL,0xf0
004ad01f  74 03   JZ 0x004ad024
004ad021  32 c0   XOR AL,AL
004ad023  c3   RET
004ad024  53   PUSH EBX
004ad025  56   PUSH ESI
004ad026  8d b4 24 88 02 00 00   LEA ESI,[ESP + 0x288]
004ad02d  8d 44 24 0c   LEA EAX,[ESP + 0xc]
004ad031  8a 10   MOV DL,byte ptr [EAX]
004ad033  8a 1e   MOV BL,byte ptr [ESI]
004ad035  8a ca   MOV CL,DL
004ad037  3a d3   CMP DL,BL
004ad039  75 1e   JNZ 0x004ad059
004ad03b  84 c9   TEST CL,CL
004ad03d  74 16   JZ 0x004ad055
004ad03f  8a 50 01   MOV DL,byte ptr [EAX + 0x1]
004ad042  8a 5e 01   MOV BL,byte ptr [ESI + 0x1]
004ad045  8a ca   MOV CL,DL
004ad047  3a d3   CMP DL,BL
004ad049  75 0e   JNZ 0x004ad059
004ad04b  83 c0 02   ADD EAX,0x2
004ad04e  83 c6 02   ADD ESI,0x2
004ad051  84 c9   TEST CL,CL
004ad053  75 dc   JNZ 0x004ad031
004ad055  33 c0   XOR EAX,EAX
004ad057  eb 05   JMP 0x004ad05e
004ad059  1b c0   SBB EAX,EAX
004ad05b  83 d8 ff   SBB EAX,-0x1
004ad05e  5e   POP ESI
004ad05f  5b   POP EBX
004ad060  85 c0   TEST EAX,EAX
004ad062  74 03   JZ 0x004ad067
004ad064  32 c0   XOR AL,AL
004ad066  c3   RET
004ad067  d9 44 24 3b   FLD float ptr [ESP + 0x3b]
004ad06b  d8 9c 24 b7 02 00 00   FCOMP float ptr [ESP + 0x2b7]
004ad072  df e0   FNSTSW AX
004ad074  f6 c4 40   TEST AH,0x40
004ad077  75 03   JNZ 0x004ad07c
004ad079  32 c0   XOR AL,AL
004ad07b  c3   RET
004ad07c  d9 44 24 3f   FLD float ptr [ESP + 0x3f]
004ad080  d8 9c 24 bb 02 00 00   FCOMP float ptr [ESP + 0x2bb]
004ad087  df e0   FNSTSW AX
004ad089  f6 c4 40   TEST AH,0x40
004ad08c  75 03   JNZ 0x004ad091
004ad08e  32 c0   XOR AL,AL
004ad090  c3   RET
004ad091  d9 84 24 70 02 00 00   FLD float ptr [ESP + 0x270]
004ad098  d8 9c 24 ec 04 00 00   FCOMP float ptr [ESP + 0x4ec]
004ad09f  df e0   FNSTSW AX
004ad0a1  f6 c4 40   TEST AH,0x40
004ad0a4  75 03   JNZ 0x004ad0a9
004ad0a6  32 c0   XOR AL,AL
004ad0a8  c3   RET
004ad0a9  8a 84 24 74 02 00 00   MOV AL,byte ptr [ESP + 0x274]
004ad0b0  8a 8c 24 f0 04 00 00   MOV CL,byte ptr [ESP + 0x4f0]
004ad0b7  3a c1   CMP AL,CL
004ad0b9  74 03   JZ 0x004ad0be
004ad0bb  32 c0   XOR AL,AL
004ad0bd  c3   RET
004ad0be  d9 84 24 75 02 00 00   FLD float ptr [ESP + 0x275]
004ad0c5  d8 9c 24 f1 04 00 00   FCOMP float ptr [ESP + 0x4f1]
004ad0cc  df e0   FNSTSW AX
004ad0ce  f6 c4 40   TEST AH,0x40
004ad0d1  75 03   JNZ 0x004ad0d6
004ad0d3  32 c0   XOR AL,AL
004ad0d5  c3   RET
004ad0d6  66 8b 8c 24 79 02 00 00   MOV CX,word ptr [ESP + 0x279]
004ad0de  66 3b 8c 24 f5 04 00 00   CMP CX,word ptr [ESP + 0x4f5]
004ad0e6  0f 94 c0   SETZ AL
004ad0e9  c3   RET
