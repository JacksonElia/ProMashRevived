/* Address: 0043eac0; Ghidra reconstructed reference code. */

undefined4 FUN_0043eac0(HWND param_1,int param_2,short param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  cVar1 = DAT_005134db;
  if (param_2 == 0x110) {
    DAT_00514030 = 0;
    if (DAT_005134db == '\0') {
      uVar3 = 0xffffffff;
      pcVar5 = &DAT_00592700;
      do {
        pcVar6 = pcVar5;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar6 = pcVar5 + 1;
        cVar2 = *pcVar5;
        pcVar5 = pcVar6;
      } while (cVar2 != '\0');
      uVar3 = ~uVar3;
      pcVar5 = pcVar6 + -uVar3;
      pcVar6 = (char *)&DAT_0050bc38;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
    }
    uVar3 = 0xffffffff;
    pcVar5 = &DAT_005929c0;
    do {
      pcVar6 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar6 = pcVar5 + 1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar2 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar6 + -uVar3;
    pcVar6 = (char *)&DAT_0050b954;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    if (cVar1 == '\0') {
      SetDlgItemTextA(param_1,0x597,&DAT_00592700);
    }
    SetDlgItemTextA(param_1,0x598,&DAT_005929c0);
    DAT_00514030 = 1;
    return 1;
  }
  if (param_2 == 0x111) {
    if (param_3 == 1) {
      DAT_00514030 = 0;
      if (DAT_005134db == '\0') {
        GetDlgItemTextA(param_1,0x597,&DAT_00592700,0xfd);
      }
      GetDlgItemTextA(param_1,0x598,&DAT_005929c0,0xfd);
      EndDialog(param_1,1);
    }
    else {
      if (param_3 == 2) {
        if (DAT_005134db == '\0') {
          uVar3 = 0xffffffff;
          pcVar5 = (char *)&DAT_0050bc38;
          do {
            pcVar6 = pcVar5;
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            pcVar6 = pcVar5 + 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar6;
          } while (cVar1 != '\0');
          uVar3 = ~uVar3;
          pcVar5 = pcVar6 + -uVar3;
          pcVar6 = &DAT_00592700;
          for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
            pcVar5 = pcVar5 + 4;
            pcVar6 = pcVar6 + 4;
          }
          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pcVar6 = *pcVar5;
            pcVar5 = pcVar5 + 1;
            pcVar6 = pcVar6 + 1;
          }
        }
        uVar3 = 0xffffffff;
        pcVar5 = (char *)&DAT_0050b954;
        do {
          pcVar6 = pcVar5;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar6 = pcVar5 + 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar6;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3;
        pcVar5 = pcVar6 + -uVar3;
        pcVar6 = &DAT_005929c0;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar6 = pcVar6 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar6 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        }
        EndDialog(param_1,0);
        return 0;
      }
      if (param_3 == 0x19f) {
        if (DAT_005134da == '\0') {
          WinHelpA(param_1,&DAT_00584e80,1,0x831);
          return 0;
        }
        WinHelpA(param_1,&DAT_00584e80,1,0x82e);
        return 0;
      }
    }
  }
  else if (param_2 != 0x133) {
    return 0;
  }
  return 0;
}

