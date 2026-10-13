; Ghidra disassembly fallback; C-like reconstruction failed.
; Function: FUN_004ad3d0; entry: 004ad3d0
004ad3d0  53   PUSH EBX
004ad3d1  56   PUSH ESI
004ad3d2  8d b4 24 e8 01 00 00   LEA ESI,[ESP + 0x1e8]
004ad3d9  8d 44 24 0c   LEA EAX,[ESP + 0xc]
004ad3dd  8a 10   MOV DL,byte ptr [EAX]
004ad3df  8a 1e   MOV BL,byte ptr [ESI]
004ad3e1  8a ca   MOV CL,DL
004ad3e3  3a d3   CMP DL,BL
004ad3e5  75 1e   JNZ 0x004ad405
004ad3e7  84 c9   TEST CL,CL
004ad3e9  74 16   JZ 0x004ad401
004ad3eb  8a 50 01   MOV DL,byte ptr [EAX + 0x1]
004ad3ee  8a 5e 01   MOV BL,byte ptr [ESI + 0x1]
004ad3f1  8a ca   MOV CL,DL
004ad3f3  3a d3   CMP DL,BL
004ad3f5  75 0e   JNZ 0x004ad405
004ad3f7  83 c0 02   ADD EAX,0x2
004ad3fa  83 c6 02   ADD ESI,0x2
004ad3fd  84 c9   TEST CL,CL
004ad3ff  75 dc   JNZ 0x004ad3dd
004ad401  33 c0   XOR EAX,EAX
004ad403  eb 05   JMP 0x004ad40a
004ad405  1b c0   SBB EAX,EAX
004ad407  83 d8 ff   SBB EAX,-0x1
004ad40a  85 c0   TEST EAX,EAX
004ad40c  74 05   JZ 0x004ad413
004ad40e  5e   POP ESI
004ad40f  32 c0   XOR AL,AL
004ad411  5b   POP EBX
004ad412  c3   RET
004ad413  8d b4 24 1f 02 00 00   LEA ESI,[ESP + 0x21f]
004ad41a  8d 44 24 43   LEA EAX,[ESP + 0x43]
004ad41e  8a 10   MOV DL,byte ptr [EAX]
004ad420  8a 1e   MOV BL,byte ptr [ESI]
004ad422  8a ca   MOV CL,DL
004ad424  3a d3   CMP DL,BL
004ad426  75 1e   JNZ 0x004ad446
004ad428  84 c9   TEST CL,CL
004ad42a  74 16   JZ 0x004ad442
004ad42c  8a 50 01   MOV DL,byte ptr [EAX + 0x1]
004ad42f  8a 5e 01   MOV BL,byte ptr [ESI + 0x1]
004ad432  8a ca   MOV CL,DL
004ad434  3a d3   CMP DL,BL
004ad436  75 0e   JNZ 0x004ad446
004ad438  83 c0 02   ADD EAX,0x2
004ad43b  83 c6 02   ADD ESI,0x2
004ad43e  84 c9   TEST CL,CL
004ad440  75 dc   JNZ 0x004ad41e
004ad442  33 c0   XOR EAX,EAX
004ad444  eb 05   JMP 0x004ad44b
004ad446  1b c0   SBB EAX,EAX
004ad448  83 d8 ff   SBB EAX,-0x1
004ad44b  85 c0   TEST EAX,EAX
004ad44d  74 05   JZ 0x004ad454
004ad44f  5e   POP ESI
004ad450  32 c0   XOR AL,AL
004ad452  5b   POP EBX
004ad453  c3   RET
004ad454  8d b4 24 56 02 00 00   LEA ESI,[ESP + 0x256]
004ad45b  8d 44 24 7a   LEA EAX,[ESP + 0x7a]
004ad45f  8a 10   MOV DL,byte ptr [EAX]
004ad461  8a 1e   MOV BL,byte ptr [ESI]
004ad463  8a ca   MOV CL,DL
004ad465  3a d3   CMP DL,BL
004ad467  75 1e   JNZ 0x004ad487
004ad469  84 c9   TEST CL,CL
004ad46b  74 16   JZ 0x004ad483
004ad46d  8a 50 01   MOV DL,byte ptr [EAX + 0x1]
004ad470  8a 5e 01   MOV BL,byte ptr [ESI + 0x1]
004ad473  8a ca   MOV CL,DL
004ad475  3a d3   CMP DL,BL
004ad477  75 0e   JNZ 0x004ad487
004ad479  83 c0 02   ADD EAX,0x2
004ad47c  83 c6 02   ADD ESI,0x2
004ad47f  84 c9   TEST CL,CL
004ad481  75 dc   JNZ 0x004ad45f
004ad483  33 c0   XOR EAX,EAX
004ad485  eb 05   JMP 0x004ad48c
004ad487  1b c0   SBB EAX,EAX
004ad489  83 d8 ff   SBB EAX,-0x1
004ad48c  85 c0   TEST EAX,EAX
004ad48e  74 05   JZ 0x004ad495
004ad490  5e   POP ESI
004ad491  32 c0   XOR AL,AL
004ad493  5b   POP EBX
004ad494  c3   RET
004ad495  8b 84 24 d3 01 00 00   MOV EAX,dword ptr [ESP + 0x1d3]
004ad49c  8b 8c 24 af 03 00 00   MOV ECX,dword ptr [ESP + 0x3af]
004ad4a3  3b c1   CMP EAX,ECX
004ad4a5  74 05   JZ 0x004ad4ac
004ad4a7  5e   POP ESI
004ad4a8  32 c0   XOR AL,AL
004ad4aa  5b   POP EBX
004ad4ab  c3   RET
004ad4ac  8b 8c 24 d7 01 00 00   MOV ECX,dword ptr [ESP + 0x1d7]
004ad4b3  8b 84 24 b3 03 00 00   MOV EAX,dword ptr [ESP + 0x3b3]
004ad4ba  3b c8   CMP ECX,EAX
004ad4bc  74 05   JZ 0x004ad4c3
004ad4be  5e   POP ESI
004ad4bf  32 c0   XOR AL,AL
004ad4c1  5b   POP EBX
004ad4c2  c3   RET
004ad4c3  8a 94 24 df 01 00 00   MOV DL,byte ptr [ESP + 0x1df]
004ad4ca  8a 84 24 bb 03 00 00   MOV AL,byte ptr [ESP + 0x3bb]
004ad4d1  3a d0   CMP DL,AL
004ad4d3  5e   POP ESI
004ad4d4  0f 94 c0   SETZ AL
004ad4d7  5b   POP EBX
004ad4d8  c3   RET
