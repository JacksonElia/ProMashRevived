/* Address: 004343d0; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004343d0(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  uint uVar1;
  HBRUSH h;
  HGDIOBJ h_00;
  HINSTANCE pHVar2;
  INT_PTR IVar3;
  HWND pHVar4;
  int iVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 *puVar8;
  float fVar9;
  char *pcVar10;
  tagPAINTSTRUCT local_40;
  
  if (0x111 < param_2) {
    if (param_2 == 0x115) {
      return 0;
    }
    if (param_2 != 0x133) {
      return 0;
    }
    iVar5 = thunk_FUN_004b4890(param_1,param_3,param_4);
    if (iVar5 != 0) {
      return DAT_0058787c;
    }
    pHVar4 = GetDlgItem(param_1,0x1f70);
    if ((((param_4 != pHVar4) && (pHVar4 = GetDlgItem(param_1,0x13f4), param_4 != pHVar4)) &&
        (pHVar4 = GetDlgItem(param_1,0x13f5), param_4 != pHVar4)) &&
       ((pHVar4 = GetDlgItem(param_1,0x13f3), param_4 != pHVar4 &&
        (pHVar4 = GetDlgItem(param_1,0x232c), param_4 != pHVar4)))) {
      pHVar4 = GetDlgItem(param_1,0x13fd);
      if ((((param_4 != pHVar4) &&
           ((pHVar4 = GetDlgItem(param_1,0x13fe), param_4 != pHVar4 &&
            (pHVar4 = GetDlgItem(param_1,0x13fc), param_4 != pHVar4)))) &&
          (pHVar4 = GetDlgItem(param_1,0x13f9), param_4 != pHVar4)) &&
         ((((pHVar4 = GetDlgItem(param_1,0x233a), param_4 != pHVar4 &&
            (pHVar4 = GetDlgItem(param_1,0x233a), param_4 != pHVar4)) &&
           (pHVar4 = GetDlgItem(param_1,0x2338), param_4 != pHVar4)) &&
          (((pHVar4 = GetDlgItem(param_1,0x2336), param_4 != pHVar4 &&
            (pHVar4 = GetDlgItem(param_1,0x2334), param_4 != pHVar4)) &&
           ((pHVar4 = GetDlgItem(param_1,0x2332), param_4 != pHVar4 &&
            ((pHVar4 = GetDlgItem(param_1,0x232e), param_4 != pHVar4 &&
             (pHVar4 = GetDlgItem(param_1,0x2330), param_4 != pHVar4)))))))))) {
        SetTextColor(param_3,DAT_005023ac);
        SetBkColor(param_3,DAT_005023a8);
        return DAT_0058454c;
      }
      SetTextColor(param_3,DAT_0050238c);
      SetBkColor(param_3,DAT_00502388);
      return DAT_00585908;
    }
    SetTextColor(param_3,DAT_00502394);
    SetBkColor(param_3,DAT_00502390);
    return DAT_005885c4;
  }
  if (param_2 == 0x111) {
    thunk_FUN_004b4970(param_1,(short)param_3,&DAT_0051400c);
    pcVar7 = SendMessageA_exref;
    pHVar4 = DAT_005993c8;
    uVar1 = (uint)param_3 & 0xffff;
    if (0x1fa5 < uVar1) {
      if (uVar1 < 0x2335) {
        if (uVar1 == 0x2334) {
          if (DAT_0051400c == '\0') {
            return 0;
          }
          pcVar10 = s__0_1f_004ffc5c;
          iVar5 = 0x2334;
          fVar9 = DAT_00581beb;
        }
        else {
          switch(uVar1) {
          case 0x2329:
            pHVar2 = (HINSTANCE)GetWindowLongA(param_1,-6);
            IVar3 = DialogBoxParamA(pHVar2,s_WATERPICKDIALOG_004ffc24,param_1,(DLGPROC)&LAB_00401631
                                    ,0);
            if (IVar3 == -1) {
              return 0;
            }
            puVar6 = &DAT_00584560;
            puVar8 = &DAT_00581bc0;
            for (iVar5 = 0x37; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar8 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar8 = puVar8 + 1;
            }
            *(undefined2 *)puVar8 = *(undefined2 *)puVar6;
            SetDlgItemTextA(param_1,0x232c,(LPCSTR)&DAT_00581bc0);
            thunk_FUN_00452210(param_1,0x233a,DAT_00581bdb,(byte *)s__4_1f_004ff6ac);
            thunk_FUN_00452210(param_1,0x2338,DAT_00581bdf,(byte *)s__4_1f_004ff6ac);
            thunk_FUN_00452210(param_1,0x2336,DAT_00581be3,(byte *)s__4_1f_004ff6ac);
            thunk_FUN_00452210(param_1,0x2334,DAT_00581beb,(byte *)s__4_1f_004ff6ac);
            thunk_FUN_00452210(param_1,0x2332,DAT_00581bef,(byte *)s__4_1f_004ff6ac);
            thunk_FUN_00452210(param_1,0x2330,DAT_00581bf3,(byte *)s__4_1f_004ff6ac);
            thunk_FUN_00452210(param_1,0x232e,DAT_00581bf7,(byte *)s__4_2f_004ffc38);
            if (DAT_005993c8 == (HWND)0x0) {
              return 0;
            }
            SendMessageA(DAT_005993c8,0x111,0x1b5b,0);
            return 0;
          default:
            return 0;
          case 0x232c:
            if (DAT_0051400c == '\0') {
              return 0;
            }
            DAT_0051400c = 0;
            SetDlgItemTextA(param_1,0x232c,(LPCSTR)&DAT_00581bc0);
            DAT_0051400c = 1;
            return 0;
          case 0x232e:
            if (DAT_0051400c == '\0') {
              return 0;
            }
            pcVar10 = s__4_2f_004ffc38;
            iVar5 = 0x232e;
            fVar9 = DAT_00581bf7;
            break;
          case 0x2330:
            if (DAT_0051400c == '\0') {
              return 0;
            }
            pcVar10 = s__0_1f_004ffc5c;
            iVar5 = 0x2330;
            fVar9 = DAT_00581bf3;
            break;
          case 0x2332:
            if (DAT_0051400c == '\0') {
              return 0;
            }
            pcVar10 = s__0_1f_004ffc5c;
            iVar5 = 0x2332;
            fVar9 = DAT_00581bef;
          }
        }
      }
      else {
        if (0x233a < uVar1) {
          if (uVar1 != 0x274c) {
            return 0;
          }
          SendMessageA(DAT_00592244,0x111,0x232a,0);
          goto LAB_00434ee9;
        }
        if (uVar1 == 0x233a) {
          if (DAT_0051400c == '\0') {
            return 0;
          }
          pcVar10 = s__0_1f_004ffc5c;
          iVar5 = 0x233a;
          fVar9 = DAT_00581bdb;
        }
        else if (uVar1 == 0x2336) {
          if (DAT_0051400c == '\0') {
            return 0;
          }
          pcVar10 = s__0_1f_004ffc5c;
          iVar5 = 0x2336;
          fVar9 = DAT_00581be3;
        }
        else {
          if (uVar1 != 0x2338) {
            return 0;
          }
          if (DAT_0051400c == '\0') {
            return 0;
          }
          pcVar10 = s__0_1f_004ffc5c;
          iVar5 = 0x2338;
          fVar9 = DAT_00581bdf;
        }
      }
LAB_00434cc9:
      DAT_0051400c = 0;
      thunk_FUN_00452210(param_1,iVar5,fVar9,(byte *)pcVar10);
      DAT_0051400c = 1;
      return 0;
    }
    if (uVar1 != 0x1fa5) {
      if (uVar1 < 0x13fa) {
        if (uVar1 == 0x13f9) {
          if (DAT_0051400c == '\0') {
            return 0;
          }
          DAT_0051400c = 0;
          thunk_FUN_00452280(param_1,0x13f9,DAT_00581fe7,&DAT_004ffa78);
          DAT_0051400c = 1;
          return 0;
        }
        if (0x13f3 < uVar1) {
          if (uVar1 == 0x13f4) {
            if (DAT_0051400c == '\0') {
              return 0;
            }
            DAT_0051400c = 0;
            SetDlgItemTextA(param_1,0x13f4,&DAT_00581e20);
            DAT_0051400c = 1;
            return 0;
          }
          if (uVar1 != 0x13f5) {
            return 0;
          }
          if (DAT_0051400c == '\0') {
            return 0;
          }
          DAT_0051400c = 0;
          SetDlgItemTextA(param_1,0x13f5,&DAT_00581e57);
          DAT_0051400c = 1;
          return 0;
        }
        if (uVar1 == 0x13f3) {
          if (DAT_0051400c == '\0') {
            return 0;
          }
          DAT_0051400c = 0;
          SetDlgItemTextA(param_1,0x13f3,&DAT_00581e8e);
          DAT_0051400c = 1;
          return 0;
        }
        if (uVar1 != 2) {
          if (uVar1 != 0x1a0) {
            return 0;
          }
          WinHelpA(param_1,&DAT_00584e80,1,0x2329);
          return 0;
        }
        puVar6 = &DAT_0050cf48;
        puVar8 = &DAT_00581bc0;
        for (iVar5 = 0x37; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        *(undefined2 *)puVar8 = *(undefined2 *)puVar6;
        puVar6 = &DAT_0050ba58;
        puVar8 = (undefined4 *)&DAT_00581e20;
        for (iVar5 = 0x76; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        pcVar7 = SendMessageA_exref;
        if (pHVar4 != (HWND)0x0) {
          SendMessageA(pHVar4,0x111,0x1b5b,0);
          SendMessageA(param_1,0x10,0,0);
          return 0;
        }
LAB_00434ee9:
        (*pcVar7)(param_1,0x10,0,0);
        return 0;
      }
      if (0x13fe < uVar1) {
        if (uVar1 != 0x1f70) {
          return 0;
        }
        if (DAT_0051400c == '\0') {
          return 0;
        }
        DAT_0051400c = 0;
        SetDlgItemTextA(param_1,0x1f70,&DAT_005817c0);
        DAT_0051400c = 1;
        return 0;
      }
      if (uVar1 == 0x13fe) {
        if (DAT_0051400c == '\0') {
          return 0;
        }
        pcVar10 = s__5_2f_004ffc64;
        fVar9 = (DAT_00581fef - 32.0) * 0.5555556;
        iVar5 = 0x13fe;
      }
      else {
        if (uVar1 == 0x13fc) {
          if (DAT_0051400c == '\0') {
            return 0;
          }
          DAT_0051400c = 0;
          thunk_FUN_00452280(param_1,0x13fc,DAT_00581feb,&DAT_004ffa78);
          DAT_0051400c = 1;
          return 0;
        }
        if (uVar1 != 0x13fd) {
          return 0;
        }
        if (DAT_0051400c == '\0') {
          return 0;
        }
        pcVar10 = s__5_2f_004ffc64;
        iVar5 = 0x13fd;
        fVar9 = DAT_00581fef;
      }
      goto LAB_00434cc9;
    }
    pHVar2 = (HINSTANCE)GetWindowLongA(param_1,-6);
    IVar3 = DialogBoxParamA(pHVar2,s_YEASTPICKDIALOG_004ffc40,param_1,(DLGPROC)&LAB_004011cc,0);
    if (IVar3 == -1) {
      return 0;
    }
    puVar6 = &DAT_005876a0;
    puVar8 = (undefined4 *)&DAT_00581e20;
    for (iVar5 = 0x75; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    SetDlgItemTextA(param_1,0x13f4,&DAT_00581e20);
    SetDlgItemTextA(param_1,0x13f5,&DAT_00581e57);
    SetDlgItemTextA(param_1,0x13f3,&DAT_00581e8e);
    thunk_FUN_00452210(param_1,0x13fd,DAT_00581fef,(byte *)s__5_2f_004ffc64);
    thunk_FUN_00452210(param_1,0x13fe,(DAT_00581fef - 32.0) * 0.5555556,(byte *)s__5_2f_004ffc64);
    thunk_FUN_00452280(param_1,0x13fc,DAT_00581feb,&DAT_004ffa78);
    thunk_FUN_00452280(param_1,0x13f9,DAT_00581fe7,&DAT_004ffa78);
    CheckDlgButton(param_1,0x13f2,0);
    CheckDlgButton(param_1,0x13f1,0);
    CheckDlgButton(param_1,0x13ff,0);
    CheckDlgButton(param_1,0x1400,0);
    switch(DAT_00581ea7) {
    case 0:
      iVar5 = 0x13f2;
      break;
    case 1:
      iVar5 = 0x13f1;
      break;
    case 2:
      iVar5 = 0x13ff;
      break;
    case 3:
      iVar5 = 0x1400;
      break;
    default:
      goto switchD_00434b50_default;
    }
    CheckDlgButton(param_1,iVar5,1);
switchD_00434b50_default:
    uVar1 = _DAT_00581ea8 & 0xff;
    if (uVar1 == 0) {
      iVar5 = 0x13f0;
    }
    else if (uVar1 == 1) {
      iVar5 = 0x13ef;
    }
    else {
      if (uVar1 != 2) goto LAB_00434bad;
      iVar5 = 0x13ee;
    }
    CheckDlgButton(param_1,iVar5,1);
LAB_00434bad:
    if (DAT_00581ff3 == '\0') {
      CheckDlgButton(param_1,0x13f6,1);
      return 0;
    }
    if (DAT_00581ff3 != '\x01') {
      if (DAT_00581ff3 == '\x02') {
        CheckDlgButton(param_1,0x13f8,1);
      }
      return 0;
    }
    CheckDlgButton(param_1,0x13f7,1);
    return 0;
  }
  if (param_2 == 0xf) {
    BeginPaint(param_1,&local_40);
    if (local_40.fErase != 0) {
      h = CreateSolidBrush(1);
      h_00 = SelectObject(local_40.hdc,h);
      Rectangle(local_40.hdc,local_40.rcPaint.left,local_40.rcPaint.top,local_40.rcPaint.right,
                local_40.rcPaint.bottom);
      SelectObject(local_40.hdc,h_00);
      DeleteObject(h);
    }
    EndPaint(param_1,&local_40);
    return 0;
  }
  if (param_2 == 0x10) {
    DAT_004f4a79 = 1;
    DAT_0051400c = 0;
    SendMessageA(DAT_00592244,0x111,0x232b,0);
    DestroyWindow(param_1);
    return 0;
  }
  if (param_2 != 0x110) {
    return 0;
  }
  puVar6 = &DAT_00581bc0;
  puVar8 = &DAT_0050cf48;
  for (iVar5 = 0x37; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = *(undefined2 *)puVar6;
  puVar6 = (undefined4 *)&DAT_00581e20;
  puVar8 = &DAT_0050ba58;
  for (iVar5 = 0x76; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
  SetDlgItemTextA(param_1,0x1f70,&DAT_005817c0);
  SetDlgItemTextA(param_1,0x1f64,(LPCSTR)&DAT_005813a0);
  SetDlgItemTextA(param_1,0x1f63,&DAT_005813d7);
  switch(DAT_0058140e) {
  case 0:
    iVar5 = 0x1f69;
    break;
  case 1:
    iVar5 = 0x1f68;
    break;
  case 2:
    iVar5 = 0x1f67;
    break;
  case 3:
    iVar5 = 0x1f66;
    break;
  default:
    goto switchD_0043446f_caseD_4;
  case 5:
    iVar5 = 0x1f73;
  }
  CheckDlgButton(param_1,iVar5,1);
switchD_0043446f_caseD_4:
  if (((DAT_00581e20 == '\0') && (DAT_00581e57 == '\0')) && (DAT_00581e8e == '\0'))
  goto LAB_004345f1;
  SetDlgItemTextA(param_1,0x13f4,&DAT_00581e20);
  SetDlgItemTextA(param_1,0x13f5,&DAT_00581e57);
  SetDlgItemTextA(param_1,0x13f3,&DAT_00581e8e);
  thunk_FUN_00452210(param_1,0x13fd,DAT_00581fef,(byte *)s__5_2f_004ffc64);
  thunk_FUN_00452210(param_1,0x13fe,(DAT_00581fef - 32.0) * 0.5555556,(byte *)s__5_2f_004ffc64);
  thunk_FUN_00452280(param_1,0x13fc,DAT_00581feb,&DAT_004ffa78);
  thunk_FUN_00452280(param_1,0x13f9,DAT_00581fe7,&DAT_004ffa78);
  switch(DAT_00581ea7) {
  case 0:
    iVar5 = 0x13f2;
    break;
  case 1:
    iVar5 = 0x13f1;
    break;
  case 2:
    iVar5 = 0x13ff;
    break;
  case 3:
    iVar5 = 0x1400;
    break;
  default:
    goto switchD_00434566_default;
  }
  CheckDlgButton(param_1,iVar5,1);
switchD_00434566_default:
  uVar1 = _DAT_00581ea8 & 0xff;
  if (uVar1 == 0) {
    iVar5 = 0x13f0;
LAB_004345c0:
    CheckDlgButton(param_1,iVar5,1);
  }
  else {
    if (uVar1 == 1) {
      iVar5 = 0x13ef;
      goto LAB_004345c0;
    }
    if (uVar1 == 2) {
      iVar5 = 0x13ee;
      goto LAB_004345c0;
    }
  }
  if (DAT_00581ff3 == '\0') {
    iVar5 = 0x13f6;
  }
  else if (DAT_00581ff3 == '\x01') {
    iVar5 = 0x13f7;
  }
  else {
    if (DAT_00581ff3 != '\x02') goto LAB_004345f1;
    iVar5 = 0x13f8;
  }
  CheckDlgButton(param_1,iVar5,1);
LAB_004345f1:
  SetDlgItemTextA(param_1,0x232c,(LPCSTR)&DAT_00581bc0);
  thunk_FUN_00452210(param_1,0x233a,DAT_00581bdb,(byte *)s__0_1f_004ffc5c);
  thunk_FUN_00452210(param_1,0x2338,DAT_00581bdf,(byte *)s__0_1f_004ffc5c);
  thunk_FUN_00452210(param_1,0x2336,DAT_00581be3,(byte *)s__0_1f_004ffc5c);
  thunk_FUN_00452210(param_1,0x2334,DAT_00581beb,(byte *)s__0_1f_004ffc5c);
  thunk_FUN_00452210(param_1,0x2332,DAT_00581bef,(byte *)s__0_1f_004ffc5c);
  thunk_FUN_00452210(param_1,0x2330,DAT_00581bf3,(byte *)s__0_1f_004ffc5c);
  thunk_FUN_00452210(param_1,0x232e,DAT_00581bf7,(byte *)s__0_2f_004ffc54);
  DAT_0051400c = 1;
  return 1;
}

