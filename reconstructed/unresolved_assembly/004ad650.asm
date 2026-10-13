; Ghidra disassembly fallback; C-like reconstruction failed.
; Function: FUN_004ad650; entry: 004ad650
004ad650  8a 44 24 04   MOV AL,byte ptr [ESP + 0x4]
004ad654  8a 4c 24 44   MOV CL,byte ptr [ESP + 0x44]
004ad658  3a c1   CMP AL,CL
004ad65a  74 03   JZ 0x004ad65f
004ad65c  32 c0   XOR AL,AL
004ad65e  c3   RET
004ad65f  8b 4c 24 05   MOV ECX,dword ptr [ESP + 0x5]
004ad663  8b 44 24 45   MOV EAX,dword ptr [ESP + 0x45]
004ad667  3b c8   CMP ECX,EAX
004ad669  74 03   JZ 0x004ad66e
004ad66b  32 c0   XOR AL,AL
004ad66d  c3   RET
004ad66e  8b 54 24 09   MOV EDX,dword ptr [ESP + 0x9]
004ad672  8b 44 24 49   MOV EAX,dword ptr [ESP + 0x49]
004ad676  3b d0   CMP EDX,EAX
004ad678  74 03   JZ 0x004ad67d
004ad67a  32 c0   XOR AL,AL
004ad67c  c3   RET
004ad67d  8b 44 24 0d   MOV EAX,dword ptr [ESP + 0xd]
004ad681  8b 4c 24 4d   MOV ECX,dword ptr [ESP + 0x4d]
004ad685  3b c1   CMP EAX,ECX
004ad687  74 03   JZ 0x004ad68c
004ad689  32 c0   XOR AL,AL
004ad68b  c3   RET
004ad68c  8b 4c 24 11   MOV ECX,dword ptr [ESP + 0x11]
004ad690  8b 44 24 51   MOV EAX,dword ptr [ESP + 0x51]
004ad694  3b c8   CMP ECX,EAX
004ad696  74 03   JZ 0x004ad69b
004ad698  32 c0   XOR AL,AL
004ad69a  c3   RET
004ad69b  8b 54 24 15   MOV EDX,dword ptr [ESP + 0x15]
004ad69f  8b 44 24 55   MOV EAX,dword ptr [ESP + 0x55]
004ad6a3  3b d0   CMP EDX,EAX
004ad6a5  74 03   JZ 0x004ad6aa
004ad6a7  32 c0   XOR AL,AL
004ad6a9  c3   RET
004ad6aa  8b 44 24 19   MOV EAX,dword ptr [ESP + 0x19]
004ad6ae  8b 4c 24 59   MOV ECX,dword ptr [ESP + 0x59]
004ad6b2  3b c1   CMP EAX,ECX
004ad6b4  74 03   JZ 0x004ad6b9
004ad6b6  32 c0   XOR AL,AL
004ad6b8  c3   RET
004ad6b9  8b 4c 24 1d   MOV ECX,dword ptr [ESP + 0x1d]
004ad6bd  8b 44 24 5d   MOV EAX,dword ptr [ESP + 0x5d]
004ad6c1  3b c8   CMP ECX,EAX
004ad6c3  74 03   JZ 0x004ad6c8
004ad6c5  32 c0   XOR AL,AL
004ad6c7  c3   RET
004ad6c8  8b 54 24 21   MOV EDX,dword ptr [ESP + 0x21]
004ad6cc  8b 44 24 61   MOV EAX,dword ptr [ESP + 0x61]
004ad6d0  3b d0   CMP EDX,EAX
004ad6d2  74 03   JZ 0x004ad6d7
004ad6d4  32 c0   XOR AL,AL
004ad6d6  c3   RET
004ad6d7  8b 44 24 25   MOV EAX,dword ptr [ESP + 0x25]
004ad6db  8b 4c 24 65   MOV ECX,dword ptr [ESP + 0x65]
004ad6df  3b c1   CMP EAX,ECX
004ad6e1  74 03   JZ 0x004ad6e6
004ad6e3  32 c0   XOR AL,AL
004ad6e5  c3   RET
004ad6e6  8b 4c 24 29   MOV ECX,dword ptr [ESP + 0x29]
004ad6ea  8b 44 24 69   MOV EAX,dword ptr [ESP + 0x69]
004ad6ee  3b c8   CMP ECX,EAX
004ad6f0  74 03   JZ 0x004ad6f5
004ad6f2  32 c0   XOR AL,AL
004ad6f4  c3   RET
004ad6f5  8b 54 24 2d   MOV EDX,dword ptr [ESP + 0x2d]
004ad6f9  8b 44 24 6d   MOV EAX,dword ptr [ESP + 0x6d]
004ad6fd  3b d0   CMP EDX,EAX
004ad6ff  74 03   JZ 0x004ad704
004ad701  32 c0   XOR AL,AL
004ad703  c3   RET
004ad704  8b 44 24 31   MOV EAX,dword ptr [ESP + 0x31]
004ad708  8b 4c 24 71   MOV ECX,dword ptr [ESP + 0x71]
004ad70c  3b c1   CMP EAX,ECX
004ad70e  74 03   JZ 0x004ad713
004ad710  32 c0   XOR AL,AL
004ad712  c3   RET
004ad713  8b 4c 24 35   MOV ECX,dword ptr [ESP + 0x35]
004ad717  8b 44 24 75   MOV EAX,dword ptr [ESP + 0x75]
004ad71b  3b c8   CMP ECX,EAX
004ad71d  74 03   JZ 0x004ad722
004ad71f  32 c0   XOR AL,AL
004ad721  c3   RET
004ad722  8b 54 24 39   MOV EDX,dword ptr [ESP + 0x39]
004ad726  8b 44 24 79   MOV EAX,dword ptr [ESP + 0x79]
004ad72a  3b d0   CMP EDX,EAX
004ad72c  74 03   JZ 0x004ad731
004ad72e  32 c0   XOR AL,AL
004ad730  c3   RET
004ad731  d9 44 24 3d   FLD float ptr [ESP + 0x3d]
004ad735  d8 5c 24 7d   FCOMP float ptr [ESP + 0x7d]
004ad739  df e0   FNSTSW AX
004ad73b  f6 c4 40   TEST AH,0x40
004ad73e  75 03   JNZ 0x004ad743
004ad740  32 c0   XOR AL,AL
004ad742  c3   RET
004ad743  8a 44 24 41   MOV AL,byte ptr [ESP + 0x41]
004ad747  8a 8c 24 81 00 00 00   MOV CL,byte ptr [ESP + 0x81]
004ad74e  3a c1   CMP AL,CL
004ad750  0f 94 c0   SETZ AL
004ad753  c3   RET
