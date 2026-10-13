; Ghidra disassembly fallback; C-like reconstruction failed.
; Function: FUN_004ad530; entry: 004ad530
004ad530  53   PUSH EBX
004ad531  56   PUSH ESI
004ad532  8d b4 24 ec 00 00 00   LEA ESI,[ESP + 0xec]
004ad539  8d 44 24 0c   LEA EAX,[ESP + 0xc]
004ad53d  8a 10   MOV DL,byte ptr [EAX]
004ad53f  8a 1e   MOV BL,byte ptr [ESI]
004ad541  8a ca   MOV CL,DL
004ad543  3a d3   CMP DL,BL
004ad545  75 1e   JNZ 0x004ad565
004ad547  84 c9   TEST CL,CL
004ad549  74 16   JZ 0x004ad561
004ad54b  8a 50 01   MOV DL,byte ptr [EAX + 0x1]
004ad54e  8a 5e 01   MOV BL,byte ptr [ESI + 0x1]
004ad551  8a ca   MOV CL,DL
004ad553  3a d3   CMP DL,BL
004ad555  75 0e   JNZ 0x004ad565
004ad557  83 c0 02   ADD EAX,0x2
004ad55a  83 c6 02   ADD ESI,0x2
004ad55d  84 c9   TEST CL,CL
004ad55f  75 dc   JNZ 0x004ad53d
004ad561  33 c0   XOR EAX,EAX
004ad563  eb 05   JMP 0x004ad56a
004ad565  1b c0   SBB EAX,EAX
004ad567  83 d8 ff   SBB EAX,-0x1
004ad56a  5e   POP ESI
004ad56b  5b   POP EBX
004ad56c  85 c0   TEST EAX,EAX
004ad56e  74 03   JZ 0x004ad573
004ad570  32 c0   XOR AL,AL
004ad572  c3   RET
004ad573  d9 44 24 1f   FLD float ptr [ESP + 0x1f]
004ad577  d8 9c 24 ff 00 00 00   FCOMP float ptr [ESP + 0xff]
004ad57e  df e0   FNSTSW AX
004ad580  f6 c4 40   TEST AH,0x40
004ad583  75 03   JNZ 0x004ad588
004ad585  32 c0   XOR AL,AL
004ad587  c3   RET
004ad588  d9 44 24 23   FLD float ptr [ESP + 0x23]
004ad58c  d8 9c 24 03 01 00 00   FCOMP float ptr [ESP + 0x103]
004ad593  df e0   FNSTSW AX
004ad595  f6 c4 40   TEST AH,0x40
004ad598  75 03   JNZ 0x004ad59d
004ad59a  32 c0   XOR AL,AL
004ad59c  c3   RET
004ad59d  d9 44 24 27   FLD float ptr [ESP + 0x27]
004ad5a1  d8 9c 24 07 01 00 00   FCOMP float ptr [ESP + 0x107]
004ad5a8  df e0   FNSTSW AX
004ad5aa  f6 c4 40   TEST AH,0x40
004ad5ad  75 03   JNZ 0x004ad5b2
004ad5af  32 c0   XOR AL,AL
004ad5b1  c3   RET
004ad5b2  d9 44 24 2b   FLD float ptr [ESP + 0x2b]
004ad5b6  d8 9c 24 0b 01 00 00   FCOMP float ptr [ESP + 0x10b]
004ad5bd  df e0   FNSTSW AX
004ad5bf  f6 c4 40   TEST AH,0x40
004ad5c2  75 03   JNZ 0x004ad5c7
004ad5c4  32 c0   XOR AL,AL
004ad5c6  c3   RET
004ad5c7  d9 44 24 2f   FLD float ptr [ESP + 0x2f]
004ad5cb  d8 9c 24 0f 01 00 00   FCOMP float ptr [ESP + 0x10f]
004ad5d2  df e0   FNSTSW AX
004ad5d4  f6 c4 40   TEST AH,0x40
004ad5d7  75 03   JNZ 0x004ad5dc
004ad5d9  32 c0   XOR AL,AL
004ad5db  c3   RET
004ad5dc  d9 44 24 33   FLD float ptr [ESP + 0x33]
004ad5e0  d8 9c 24 13 01 00 00   FCOMP float ptr [ESP + 0x113]
004ad5e7  df e0   FNSTSW AX
004ad5e9  f6 c4 40   TEST AH,0x40
004ad5ec  75 03   JNZ 0x004ad5f1
004ad5ee  32 c0   XOR AL,AL
004ad5f0  c3   RET
004ad5f1  d9 44 24 37   FLD float ptr [ESP + 0x37]
004ad5f5  d8 9c 24 17 01 00 00   FCOMP float ptr [ESP + 0x117]
004ad5fc  df e0   FNSTSW AX
004ad5fe  f6 c4 40   TEST AH,0x40
004ad601  75 03   JNZ 0x004ad606
004ad603  32 c0   XOR AL,AL
004ad605  c3   RET
004ad606  b0 01   MOV AL,0x1
004ad608  c3   RET
