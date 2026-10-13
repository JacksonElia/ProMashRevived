/* Address: 00433300; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00433300(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  float *pfVar1;
  char cVar2;
  bool bVar3;
  WPARAM WVar4;
  int iVar5;
  HBRUSH h;
  HGDIOBJ h_00;
  HINSTANCE pHVar6;
  INT_PTR IVar7;
  WPARAM WVar8;
  HWND pHVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  WPARAM WVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  char *pcVar18;
  float10 fVar19;
  char *pcVar20;
  WPARAM local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  tagPAINTSTRUCT local_140;
  char local_100 [256];
  
  local_150 = 0x78;
  local_14c = 0xaa;
  local_148 = 0xdc;
  local_144 = 0xf5;
  if (0x111 < param_2) {
    if (param_2 != 0x133) {
      if (param_2 != 0x134) {
        return 0;
      }
      SetTextColor(param_3,DAT_0050239c);
      SetBkColor(param_3,DAT_00502398);
      return DAT_00586a00;
    }
    iVar10 = thunk_FUN_004b4890(param_1,param_3,param_4);
    if (iVar10 != 0) {
      return DAT_0058787c;
    }
    pHVar9 = GetDlgItem(param_1,0x1f70);
    if (param_4 != pHVar9) {
      pHVar9 = GetDlgItem(param_1,0x1f5c);
      if (param_4 == pHVar9) {
        SetTextColor(param_3,DAT_0050238c);
        SetBkColor(param_3,DAT_00502388);
        return DAT_00585908;
      }
      pHVar9 = GetDlgItem(param_1,0x14bb);
      if ((param_4 != pHVar9) && (pHVar9 = GetDlgItem(param_1,0x14bc), param_4 != pHVar9)) {
        SetTextColor(param_3,DAT_005023ac);
        SetBkColor(param_3,DAT_005023a8);
        return DAT_0058454c;
      }
      SetTextColor(param_3,DAT_005023a4);
      SetBkColor(param_3,DAT_005023a0);
      return DAT_005885c8;
    }
    SetTextColor(param_3,DAT_00502394);
    SetBkColor(param_3,DAT_00502390);
    return DAT_005885c4;
  }
  if (param_2 == 0x111) {
    uVar12 = (uint)param_3 >> 0x10;
    if (uVar12 != 1) {
      if (uVar12 == 2) {
        DAT_004f4a74 = SendDlgItemMessageA(param_1,0x1f72,0x188,0,0);
        SendMessageA(param_1,0x111,0x1f77,0);
        goto LAB_004336a2;
      }
      if (uVar12 != 4) goto LAB_004336a2;
      _DAT_00514000 = (uint)param_3 & 0xffff;
    }
    DAT_004f4a74 = SendDlgItemMessageA(param_1,0x1f72,0x188,0,0);
LAB_004336a2:
    thunk_FUN_004b4970(param_1,(short)param_3,&DAT_00514004);
    uVar12 = (uint)param_3 & 0xffff;
    if (uVar12 < 0x1f76) {
      if (uVar12 == 0x1f75) {
        if ((DAT_004f4a74 != 0xffffffff) &&
           (pfVar1 = (float *)(DAT_0057c568 + DAT_004f4a74 + 0x241 + DAT_004f4a74 * 0x24c),
           0.05 <= *(float *)(DAT_0057c568 + DAT_004f4a74 + 0x241 + DAT_004f4a74 * 0x24c))) {
          *pfVar1 = *pfVar1 - 0.05;
          thunk_FUN_004b12c0(local_100,DAT_004f4a74);
          SendDlgItemMessageA(param_1,0x1f72,0x182,DAT_004f4a74,0);
          SendDlgItemMessageA(param_1,0x1f72,0x181,DAT_004f4a74,(LPARAM)local_100);
          SendDlgItemMessageA(param_1,0x1f72,0x186,DAT_004f4a74,(LPARAM)local_100);
          return 0;
        }
      }
      else if (uVar12 < 0x1f71) {
        if (uVar12 == 0x1f70) {
          if (DAT_00514004 != '\0') {
            DAT_00514004 = 0;
            SetDlgItemTextA(param_1,0x1f70,&DAT_005817c0);
            DAT_00514004 = 1;
            return 0;
          }
        }
        else {
          if (uVar12 == 2) {
            iVar10 = 0;
            if (0 < (int)DAT_0051b808) {
              iVar5 = 0;
              do {
                iVar10 = iVar10 + 1;
                puVar16 = (undefined4 *)(iVar5 + (int)DAT_0050cf40);
                puVar15 = (undefined4 *)(iVar5 + DAT_0057c568);
                for (iVar11 = 0x93; iVar11 != 0; iVar11 = iVar11 + -1) {
                  *puVar15 = *puVar16;
                  puVar16 = puVar16 + 1;
                  puVar15 = puVar15 + 1;
                }
                *(undefined1 *)puVar15 = *(undefined1 *)puVar16;
                iVar5 = iVar5 + 0x24d;
              } while (iVar10 < (int)DAT_0051b808);
            }
            uVar12 = 0xffffffff;
            pcVar20 = &DAT_0050d2b4;
            do {
              pcVar18 = pcVar20;
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              pcVar18 = pcVar20 + 1;
              cVar2 = *pcVar20;
              pcVar20 = pcVar18;
            } while (cVar2 != '\0');
            uVar12 = ~uVar12;
            DAT_0051b808 = DAT_0050d294;
            pcVar20 = pcVar18 + -uVar12;
            pcVar18 = &DAT_00580140;
            for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
              *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
              pcVar20 = pcVar20 + 4;
              pcVar18 = pcVar18 + 4;
            }
            for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
              *pcVar18 = *pcVar20;
              pcVar20 = pcVar20 + 1;
              pcVar18 = pcVar18 + 1;
            }
            uVar12 = 0xffffffff;
            pcVar20 = &DAT_0050bf7c;
            do {
              pcVar18 = pcVar20;
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              pcVar18 = pcVar20 + 1;
              cVar2 = *pcVar20;
              pcVar20 = pcVar18;
            } while (cVar2 != '\0');
            uVar12 = ~uVar12;
            pcVar20 = pcVar18 + -uVar12;
            pcVar18 = &DAT_0057e940;
            for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
              *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
              pcVar20 = pcVar20 + 4;
              pcVar18 = pcVar18 + 4;
            }
            for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
              *pcVar18 = *pcVar20;
              pcVar20 = pcVar20 + 1;
              pcVar18 = pcVar18 + 1;
            }
            SendMessageA(param_1,0x10,0,0);
            return 0;
          }
          if (uVar12 == 0x19f) {
            WinHelpA(param_1,&DAT_00584e80,1,0x232a);
            return 0;
          }
          if ((uVar12 == 0x1f5c) && (DAT_00514004 != '\0')) {
            pcVar20 = s__4_1f_004ff6ac;
            DAT_00514004 = 0;
            fVar19 = thunk_FUN_00482be0(DAT_00506e00);
            thunk_FUN_00452210(param_1,0x1f5c,(float)fVar19,(byte *)pcVar20);
            DAT_00514004 = 1;
            return 0;
          }
        }
      }
      else if (uVar12 == 0x1f73) {
        if (DAT_004f4a74 != 0xffffffff) {
          *(int *)(DAT_0057c568 + DAT_004f4a74 + 0x38 + DAT_004f4a74 * 0x24c) =
               *(int *)(DAT_0057c568 + DAT_004f4a74 + 0x38 + DAT_004f4a74 * 0x24c) + 1;
          thunk_FUN_004b12c0(local_100,DAT_004f4a74);
          SendDlgItemMessageA(param_1,0x1f72,0x182,DAT_004f4a74,0);
          SendDlgItemMessageA(param_1,0x1f72,0x181,DAT_004f4a74,(LPARAM)local_100);
          SendDlgItemMessageA(param_1,0x1f72,0x186,DAT_004f4a74,(LPARAM)local_100);
          return 0;
        }
      }
      else if ((uVar12 == 0x1f74) && (DAT_004f4a74 != 0xffffffff)) {
        iVar10 = *(int *)(DAT_0057c568 + DAT_004f4a74 + 0x38 + DAT_004f4a74 * 0x24c);
        if (0 < iVar10) {
          *(int *)(DAT_0057c568 + DAT_004f4a74 + 0x38 + DAT_004f4a74 * 0x24c) = iVar10 + -1;
          thunk_FUN_004b12c0(local_100,DAT_004f4a74);
          SendDlgItemMessageA(param_1,0x1f72,0x182,DAT_004f4a74,0);
          SendDlgItemMessageA(param_1,0x1f72,0x181,DAT_004f4a74,(LPARAM)local_100);
          SendDlgItemMessageA(param_1,0x1f72,0x186,DAT_004f4a74,(LPARAM)local_100);
          return 0;
        }
      }
    }
    else if (uVar12 < 0x1f79) {
      if (uVar12 == 0x1f78) {
        if ((DAT_004f4a74 != 0xffffffff) && (DAT_0051b808 != 0)) {
          SendDlgItemMessageA(param_1,0x1f72,0x182,DAT_004f4a74,0);
          local_154 = DAT_004f4a74;
          if ((int)DAT_004f4a74 < (int)(DAT_0051b808 - 1)) {
            iVar10 = DAT_004f4a74 * 0x24d;
            do {
              iVar5 = iVar10 + 0x24d;
              puVar16 = (undefined4 *)(iVar10 + DAT_0057c568);
              iVar10 = iVar10 + 0x24d;
              puVar15 = (undefined4 *)(iVar5 + DAT_0057c568);
              for (iVar11 = 0x93; iVar11 != 0; iVar11 = iVar11 + -1) {
                *puVar16 = *puVar15;
                puVar15 = puVar15 + 1;
                puVar16 = puVar16 + 1;
              }
              *(undefined1 *)puVar16 = *(undefined1 *)puVar15;
              local_154 = local_154 + 1;
            } while ((int)local_154 < (int)(DAT_0051b808 - 1));
          }
          puVar16 = (undefined4 *)(DAT_0057c568 + DAT_0051b808 * 0x24d);
          for (iVar10 = 0x93; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar16 = 0;
            puVar16 = puVar16 + 1;
          }
          *(undefined1 *)puVar16 = 0;
          DAT_0051b808 = DAT_0051b808 - 1;
          DAT_004f4a74 = DAT_004f4a74 - 1;
          if ((int)DAT_004f4a74 < 0) {
            DAT_004f4a74 = 0;
          }
          SendDlgItemMessageA(param_1,0x1f72,0x186,DAT_004f4a74,0);
          thunk_FUN_004bfdd0(param_1,DAT_0051b808);
          return 0;
        }
      }
      else if (uVar12 == 0x1f76) {
        if (DAT_004f4a74 != 0xffffffff) {
          *(float *)(DAT_0057c568 + DAT_004f4a74 + 0x241 + DAT_004f4a74 * 0x24c) =
               *(float *)(DAT_0057c568 + DAT_004f4a74 + 0x241 + DAT_004f4a74 * 0x24c) + 0.05;
          thunk_FUN_004b12c0(local_100,DAT_004f4a74);
          SendDlgItemMessageA(param_1,0x1f72,0x182,DAT_004f4a74,0);
          SendDlgItemMessageA(param_1,0x1f72,0x181,DAT_004f4a74,(LPARAM)local_100);
          SendDlgItemMessageA(param_1,0x1f72,0x186,DAT_004f4a74,(LPARAM)local_100);
          return 0;
        }
      }
      else if ((uVar12 == 0x1f77) && (DAT_004f4a74 != 0xffffffff)) {
        puVar16 = (undefined4 *)(DAT_0057c568 + DAT_004f4a74 * 0x24d);
        puVar15 = &DAT_0057fc20;
        for (iVar10 = 0x93; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar15 = *puVar16;
          puVar16 = puVar16 + 1;
          puVar15 = puVar15 + 1;
        }
        *(undefined1 *)puVar15 = *(undefined1 *)puVar16;
        pHVar6 = (HINSTANCE)GetWindowLongA(param_1,-6);
        IVar7 = DialogBoxParamA(pHVar6,s_EXTRASHORTEDITDIALOG_004ffba8,param_1,
                                (DLGPROC)&LAB_00401906,0);
        if (IVar7 != 0) {
          puVar16 = &DAT_0057fc20;
          puVar15 = (undefined4 *)(DAT_0057c568 + DAT_004f4a74 * 0x24d);
          for (iVar10 = 0x93; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar15 = *puVar16;
            puVar16 = puVar16 + 1;
            puVar15 = puVar15 + 1;
          }
          *(undefined1 *)puVar15 = *(undefined1 *)puVar16;
          thunk_FUN_004b12c0(local_100,DAT_004f4a74);
          SendDlgItemMessageA(param_1,0x1f72,0x182,DAT_004f4a74,0);
          SendDlgItemMessageA(param_1,0x1f72,0x181,DAT_004f4a74,(LPARAM)local_100);
          SendDlgItemMessageA(param_1,0x1f72,0x186,DAT_004f4a74,(LPARAM)local_100);
          return 0;
        }
      }
    }
    else if (uVar12 == 0x1f79) {
      pHVar6 = (HINSTANCE)GetWindowLongA(param_1,-6);
      IVar7 = DialogBoxParamA(pHVar6,s_EXTRAPICKDIALOG_004ffb94,param_1,(DLGPROC)&LAB_0040164a,0);
      WVar8 = DAT_0051b808;
      WVar4 = DAT_004f4a74;
      if (IVar7 != -1) {
        bVar3 = false;
        if ((DAT_004f4a74 == 0xffffffff) || ((int)(DAT_0051b808 - 1) <= (int)DAT_004f4a74)) {
          iVar10 = DAT_0051b808 * 0x24d;
          puVar16 = &DAT_00586780;
          puVar15 = (undefined4 *)(iVar10 + DAT_0057c568);
          for (iVar5 = 0x90; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar15 = *puVar16;
            puVar16 = puVar16 + 1;
            puVar15 = puVar15 + 1;
          }
          *(undefined1 *)puVar15 = *(undefined1 *)puVar16;
        }
        else {
          WVar8 = DAT_0051b808 + 1;
          bVar3 = true;
          DAT_0051b808 = WVar8;
          if ((int)DAT_004f4a74 < (int)WVar8) {
            iVar10 = WVar8 * 0x24d;
            WVar14 = DAT_004f4a74;
            do {
              if (0 < (int)WVar8) {
                puVar16 = (undefined4 *)(iVar10 + DAT_0057c568 + -0x24d);
                puVar15 = (undefined4 *)(iVar10 + DAT_0057c568);
                for (iVar5 = 0x93; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *puVar15 = *puVar16;
                  puVar16 = puVar16 + 1;
                  puVar15 = puVar15 + 1;
                }
                *(undefined1 *)puVar15 = *(undefined1 *)puVar16;
                WVar14 = DAT_004f4a74;
              }
              WVar8 = WVar8 - 1;
              iVar10 = iVar10 + -0x24d;
            } while ((int)WVar14 < (int)WVar8);
          }
          iVar10 = WVar4 * 0x24d;
          puVar16 = &DAT_00586780;
          puVar15 = (undefined4 *)(iVar10 + DAT_0057c568);
          for (iVar5 = 0x90; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar15 = *puVar16;
            puVar16 = puVar16 + 1;
            puVar15 = puVar15 + 1;
          }
          *(undefined1 *)puVar15 = *(undefined1 *)puVar16;
          WVar8 = WVar4;
        }
        *(undefined4 *)(iVar10 + 0x241 + DAT_0057c568) = 0;
        thunk_FUN_004b12c0(local_100,WVar8);
        if (!bVar3) {
          DAT_004f4a74 = DAT_0051b808;
          DAT_0051b808 = DAT_0051b808 + 1;
        }
        thunk_FUN_004aff40(param_1,DAT_0051b808);
        SendDlgItemMessageA(param_1,0x1f72,0x186,DAT_004f4a74,(LPARAM)local_100);
        thunk_FUN_004bfdd0(param_1,DAT_0051b808);
      }
    }
    else if (uVar12 == 0x274c) {
      GetDlgItemTextA(param_1,0x14bb,&DAT_0057e940,0xfb6);
      GetDlgItemTextA(param_1,0x14bc,&DAT_00580140,0xfb6);
      SendMessageA(DAT_00592244,0x111,0x232c,0);
      SendMessageA(param_1,0x10,0,0);
      return 0;
    }
    return 0;
  }
  if (param_2 == 0xf) {
    BeginPaint(param_1,&local_140);
    if (local_140.fErase != 0) {
      h = CreateSolidBrush(1);
      h_00 = SelectObject(local_140.hdc,h);
      Rectangle(local_140.hdc,local_140.rcPaint.left,local_140.rcPaint.top,local_140.rcPaint.right,
                local_140.rcPaint.bottom);
      SelectObject(local_140.hdc,h_00);
      DeleteObject(h);
    }
    EndPaint(param_1,&local_140);
    return 0;
  }
  if (param_2 == 0x10) {
    DAT_004f4a78 = 1;
    DAT_00514004 = 0;
    if (DAT_0050cf40 != (LPVOID)0x0) {
      FUN_004e1d24(DAT_0050cf40);
    }
    SendMessageA(DAT_00592244,0x111,0x232d,0);
    DestroyWindow(param_1);
    return 0;
  }
  if (param_2 != 0x110) {
    return 0;
  }
  DAT_0050cf40 = FUN_004e1ca7(0x19,0x24d);
  piVar17 = DAT_0050cf40;
  for (iVar10 = 0xe61; iVar10 != 0; iVar10 = iVar10 + -1) {
    *piVar17 = 0;
    piVar17 = piVar17 + 1;
  }
  *(undefined1 *)piVar17 = 0;
  iVar10 = 0;
  if (0 < (int)DAT_0051b808) {
    iVar5 = 0;
    do {
      iVar10 = iVar10 + 1;
      puVar16 = (undefined4 *)(iVar5 + DAT_0057c568);
      puVar15 = (undefined4 *)(iVar5 + (int)DAT_0050cf40);
      for (iVar11 = 0x93; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar15 = *puVar16;
        puVar16 = puVar16 + 1;
        puVar15 = puVar15 + 1;
      }
      *(undefined1 *)puVar15 = *(undefined1 *)puVar16;
      iVar5 = iVar5 + 0x24d;
    } while (iVar10 < (int)DAT_0051b808);
  }
  DAT_0050d294 = DAT_0051b808;
  uVar12 = 0xffffffff;
  pcVar20 = &DAT_00580140;
  do {
    pcVar18 = pcVar20;
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    pcVar18 = pcVar20 + 1;
    cVar2 = *pcVar20;
    pcVar20 = pcVar18;
  } while (cVar2 != '\0');
  uVar12 = ~uVar12;
  DAT_004f4a74 = 0xffffffff;
  pcVar20 = pcVar18 + -uVar12;
  pcVar18 = &DAT_0050d2b4;
  for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
    *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
    pcVar20 = pcVar20 + 4;
    pcVar18 = pcVar18 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pcVar18 = *pcVar20;
    pcVar20 = pcVar20 + 1;
    pcVar18 = pcVar18 + 1;
  }
  uVar12 = 0xffffffff;
  pcVar20 = &DAT_0057e940;
  do {
    pcVar18 = pcVar20;
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    pcVar18 = pcVar20 + 1;
    cVar2 = *pcVar20;
    pcVar20 = pcVar18;
  } while (cVar2 != '\0');
  uVar12 = ~uVar12;
  pcVar20 = pcVar18 + -uVar12;
  pcVar18 = &DAT_0050bf7c;
  for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
    *(undefined4 *)pcVar18 = *(undefined4 *)pcVar20;
    pcVar20 = pcVar20 + 4;
    pcVar18 = pcVar18 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pcVar18 = *pcVar20;
    pcVar20 = pcVar20 + 1;
    pcVar18 = pcVar18 + 1;
  }
  SendDlgItemMessageA(param_1,0x1f72,0x192,4,(LPARAM)&local_150);
  if (DAT_00517c96 == '\0') {
    if (DAT_00502350 == '\0') {
      pcVar20 = s_Batch_Size__L__004ffbe8;
    }
    else {
      pcVar20 = s_Batch_Size__hL__004ffbd4;
    }
  }
  else if (DAT_00502350 == '\0') {
    pcVar20 = s_Batch_Size__GAL__004ffc10;
  }
  else {
    pcVar20 = s_Batch_Size__BBL__004ffbfc;
  }
  SetDlgItemTextA(param_1,0x4e0,pcVar20);
  if (DAT_00517c9b == '\0') {
    pcVar20 = s__SRM__004ffbcc;
  }
  else {
    pcVar20 = s__EBC__004ffbc4;
  }
  SetDlgItemTextA(param_1,0x5a8,pcVar20);
  switch(DAT_0058140e) {
  case 0:
    iVar10 = 0x1f69;
    break;
  case 1:
    iVar10 = 0x1f68;
    break;
  case 2:
    iVar10 = 0x1f67;
    break;
  case 3:
    iVar10 = 0x1f66;
    break;
  default:
    goto switchD_00433496_caseD_4;
  case 5:
    iVar10 = 0x1f7a;
  }
  CheckDlgButton(param_1,iVar10,1);
switchD_00433496_caseD_4:
  SetDlgItemTextA(param_1,0x1f70,&DAT_005817c0);
  pcVar20 = s__4_1f_004ff6ac;
  fVar19 = thunk_FUN_00482be0(DAT_00506e00);
  thunk_FUN_00452210(param_1,0x1f5c,(float)fVar19,(byte *)pcVar20);
  thunk_FUN_004b1590(param_1);
  if ((DAT_0051b808 != 0) && (thunk_FUN_004aff40(param_1,DAT_0051b808), DAT_0051b808 != 0)) {
    DAT_004f4a74 = 0;
    SendDlgItemMessageA(param_1,0x1f72,0x186,0,0);
  }
  thunk_FUN_004bfdd0(param_1,DAT_0051b808);
  SetDlgItemTextA(param_1,0x14bb,&DAT_0057e940);
  SetDlgItemTextA(param_1,0x14bc,&DAT_00580140);
  DAT_00514004 = 1;
  return 1;
}

