/* Address: 0048c2e0; Ghidra reconstructed reference code. */

undefined4 FUN_0048c2e0(HWND param_1,int param_2,short param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (param_2 == 0x110) {
    uVar2 = 0xffffffff;
    pcVar4 = &DAT_005878a0;
    do {
      pcVar5 = pcVar4;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar5 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar5;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    DAT_005188b5 = 0;
    pcVar4 = pcVar5 + -uVar2;
    pcVar5 = (char *)&DAT_00517768;
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    uVar2 = 0xffffffff;
    pcVar4 = &DAT_00588098;
    do {
      pcVar5 = pcVar4;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar5 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar5;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar4 = pcVar5 + -uVar2;
    pcVar5 = (char *)&DAT_00516c88;
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    uVar2 = 0xffffffff;
    pcVar4 = &DAT_00587d9b;
    do {
      pcVar5 = pcVar4;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar5 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar5;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar4 = pcVar5 + -uVar2;
    pcVar5 = (char *)&DAT_00515dd4;
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    uVar2 = 0xffffffff;
    pcVar4 = &DAT_00587e9a;
    do {
      pcVar5 = pcVar4;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar5 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar5;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar4 = pcVar5 + -uVar2;
    pcVar5 = (char *)&DAT_00515ef4;
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    uVar2 = 0xffffffff;
    pcVar4 = &DAT_00587f99;
    do {
      pcVar5 = pcVar4;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar5 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar5;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar4 = pcVar5 + -uVar2;
    pcVar5 = (char *)&DAT_00516a74;
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    SetDlgItemTextA(param_1,0x592,&DAT_005878a0);
    SetDlgItemTextA(param_1,0x596,&DAT_00588098);
    SetDlgItemTextA(param_1,0x597,&DAT_00587d9b);
    SetDlgItemTextA(param_1,0x598,&DAT_00587e9a);
    SetDlgItemTextA(param_1,0x599,&DAT_00587f99);
    DAT_005188b5 = 1;
    return 1;
  }
  if (param_2 == 0x111) {
    if (param_3 == 1) {
      DAT_005188b5 = 0;
      GetDlgItemTextA(param_1,0x592,&DAT_005878a0,0x4f9);
      GetDlgItemTextA(param_1,0x596,&DAT_00588098,0xfd);
      GetDlgItemTextA(param_1,0x597,&DAT_00587d9b,0xfd);
      GetDlgItemTextA(param_1,0x598,&DAT_00587e9a,0xfd);
      GetDlgItemTextA(param_1,0x599,&DAT_00587f99,0xfd);
      EndDialog(param_1,1);
    }
    else {
      if (param_3 == 2) {
        uVar2 = 0xffffffff;
        pcVar4 = (char *)&DAT_00517768;
        do {
          pcVar5 = pcVar4;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar5 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar5;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar4 = pcVar5 + -uVar2;
        pcVar5 = &DAT_005878a0;
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar5 = pcVar5 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        uVar2 = 0xffffffff;
        pcVar4 = (char *)&DAT_00516c88;
        do {
          pcVar5 = pcVar4;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar5 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar5;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar4 = pcVar5 + -uVar2;
        pcVar5 = &DAT_00588098;
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar5 = pcVar5 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        uVar2 = 0xffffffff;
        pcVar4 = (char *)&DAT_00515dd4;
        do {
          pcVar5 = pcVar4;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar5 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar5;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar4 = pcVar5 + -uVar2;
        pcVar5 = &DAT_00587d9b;
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar5 = pcVar5 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        uVar2 = 0xffffffff;
        pcVar4 = (char *)&DAT_00515ef4;
        do {
          pcVar5 = pcVar4;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar5 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar5;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar4 = pcVar5 + -uVar2;
        pcVar5 = &DAT_00587e9a;
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar5 = pcVar5 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        uVar2 = 0xffffffff;
        pcVar4 = (char *)&DAT_00516a74;
        do {
          pcVar5 = pcVar4;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar5 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar5;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar4 = pcVar5 + -uVar2;
        pcVar5 = &DAT_00587f99;
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar5 = pcVar5 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        EndDialog(param_1,0);
        return 0;
      }
      if (param_3 == 0x19f) {
        WinHelpA(param_1,&DAT_00584e80,1,0x832);
        return 0;
      }
    }
  }
  else if (param_2 != 0x133) {
    return 0;
  }
  return 0;
}

