/* Address: 004017e4; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_0049e730(HWND param_1,float param_2,float param_3,float param_4)

{
  HWND pHVar1;
  HWND pHVar2;
  int iVar3;
  bool bVar4;
  float10 fVar5;
  longlong lVar6;
  float fVar7;
  char *pcVar8;
  
  pHVar2 = param_1;
  if (DAT_00519268 == '\0') {
    if (param_1 != (HWND)0x0) {
      thunk_FUN_00452690(param_1,0x3fa,(int *)((int)&DAT_00581900 + 1),0,300,4);
    }
    if ((DAT_00517c97 == '\0') && (0 < ram0x00581901)) {
      lVar6 = __ftol();
      register0x00000000 = (int)lVar6;
    }
    if (param_1 != (HWND)0x0) {
      thunk_FUN_00452690(param_1,0xfb8,(int *)((int)&DAT_00581904 + 1),0,300,4);
      goto LAB_0049e7b0;
    }
  }
  else {
LAB_0049e7b0:
    if (param_1 != (HWND)0x0) {
      thunk_FUN_00452690(param_1,0x3f0,&DAT_00581909,0,300,4);
      thunk_FUN_00452690(param_1,0x3f2,&DAT_00581911,0,300,4);
      thunk_FUN_00452690(param_1,0x3f4,&DAT_00581919,0,300,4);
      thunk_FUN_00452690(param_1,0x3f6,&DAT_00581921,0,300,4);
      thunk_FUN_00452690(param_1,0x3f8,&DAT_00581929,0,300,4);
    }
  }
  iVar3 = DAT_00581911;
  if (DAT_00517c97 == '\0') {
    if (param_1 != (HWND)0x0) {
      if (0 < DAT_00581909) {
        lVar6 = __ftol();
        DAT_00581909 = (int)lVar6;
      }
      if (0 < DAT_00581911) {
        lVar6 = __ftol();
        DAT_00581911 = (int)lVar6;
      }
      iVar3 = DAT_00581911;
      if (0 < DAT_00581919) {
        lVar6 = __ftol();
        DAT_00581919 = (int)lVar6;
      }
      if (0 < DAT_00581921) {
        lVar6 = __ftol();
        DAT_00581921 = (int)lVar6;
      }
      if (0 < DAT_00581929) {
        lVar6 = __ftol();
        DAT_00581929 = (int)lVar6;
      }
      goto LAB_0049e918;
    }
  }
  else {
LAB_0049e918:
    if (param_1 != (HWND)0x0) {
      thunk_FUN_00452690(param_1,0xfb9,&DAT_0058190d,0,300,4);
      thunk_FUN_00452690(param_1,0xfb5,&DAT_00581915,0,300,4);
      thunk_FUN_00452690(param_1,0xfb7,&DAT_0058191d,0,300,4);
      thunk_FUN_00452690(param_1,0xfba,&DAT_00581925,0,300,4);
      thunk_FUN_00452690(param_1,0xfbb,&DAT_0058192d,0,300,4);
      iVar3 = DAT_00581911;
    }
  }
  if (param_2._0_1_ == '\x02') {
    if ((((DAT_00581921 == 0) || (DAT_00581925 == 0)) || (DAT_00581929 == 0)) ||
       ((DAT_0058192d == 0 || (DAT_005134bc == 0)))) {
      DAT_005134d0 = 0.0;
      if (param_1 == (HWND)0x0) goto LAB_0049f0ab;
      pcVar8 = s__6_2f_004ff69c;
      fVar7 = 0.0;
    }
    else {
      DAT_005134d0 = (((float)DAT_00581929 - (float)DAT_00581921) * (param_4 * 0.2 + param_3)) /
                     ((float)DAT_005134bc - (float)DAT_00581929);
      if (DAT_005134d0 < 0.0) {
        DAT_005134d0 = 0.0;
      }
      if (param_1 == (HWND)0x0) goto LAB_0049f0ab;
      pcVar8 = s__6_2f_004ff69c;
      fVar5 = thunk_FUN_00483050(DAT_005134d0);
      fVar7 = (float)fVar5;
    }
    thunk_FUN_00452210(param_1,0xfd3,fVar7,(byte *)pcVar8);
    if ((DAT_00517c96 == '\0') && (DAT_00502350 == '\0')) {
      pcVar8 = s__6_2f_004ff69c;
      fVar7 = DAT_005134d0;
    }
    else {
      pcVar8 = s__6_2f_004ff69c;
      fVar5 = thunk_FUN_00483050(DAT_005134d0);
      fVar7 = (float)fVar5;
    }
    thunk_FUN_00452210(param_1,0xfd7,fVar7,(byte *)pcVar8);
    fVar7 = DAT_005134d0;
  }
  else {
    if ((((DAT_00581909 == 0) || (DAT_0058190d == 0)) || (iVar3 == 0)) ||
       ((DAT_00581915 == 0 || (DAT_005134b0 == 0)))) {
      DAT_005134c4 = 0.0;
      if (param_1 != (HWND)0x0) {
        pcVar8 = s__6_2f_004ff69c;
        fVar7 = 0.0;
        goto LAB_0049ea64;
      }
    }
    else {
      pHVar1 = (HWND)(float)DAT_00581909;
      DAT_005134c4 = (((float)DAT_00581911 - (float)pHVar1) * (param_4 * 0.2 + param_3)) /
                     ((float)DAT_005134b0 - (float)DAT_00581911);
      if (DAT_005134c4 < 0.0) {
        DAT_005134c4 = 0.0;
      }
      bVar4 = param_1 != (HWND)0x0;
      param_1 = pHVar1;
      if (bVar4) {
        pcVar8 = s__6_2f_004ff69c;
        fVar5 = thunk_FUN_00483050(DAT_005134c4);
        fVar7 = (float)fVar5;
LAB_0049ea64:
        thunk_FUN_00452210(pHVar2,0xfd1,fVar7,(byte *)pcVar8);
        iVar3 = DAT_00581911;
      }
    }
    if ((((DAT_00581909 == 0) || (DAT_0058190d == 0)) && ((iVar3 == 0 || (DAT_00581915 == 0)))) ||
       (((DAT_00581919 == 0 || (DAT_0058191d == 0)) || (DAT_005134b4 == 0)))) {
      DAT_005134c8 = 0.0;
      if (pHVar2 != (HWND)0x0) {
        pcVar8 = s__6_2f_004ff69c;
        fVar7 = 0.0;
        goto LAB_0049eb86;
      }
    }
    else {
      if ((iVar3 == 0) || (DAT_00581915 == 0)) {
        if ((DAT_00581909 != 0) && (DAT_0058190d != 0)) {
          param_1 = (HWND)(float)DAT_00581909;
          param_2 = param_3;
        }
      }
      else {
        param_1 = (HWND)(float)DAT_00581911;
        param_2 = DAT_005134c4 + param_3;
      }
      DAT_005134c8 = (((float)DAT_00581919 - (float)param_1) * (param_4 * 0.2 + param_2)) /
                     ((float)DAT_005134b4 - (float)DAT_00581919);
      if (DAT_005134c8 < 0.0) {
        DAT_005134c8 = 0.0;
      }
      if (pHVar2 != (HWND)0x0) {
        pcVar8 = s__6_2f_004ff69c;
        fVar5 = thunk_FUN_00483050(DAT_005134c8);
        fVar7 = (float)fVar5;
LAB_0049eb86:
        thunk_FUN_00452210(pHVar2,0xfd2,fVar7,(byte *)pcVar8);
        iVar3 = DAT_00581911;
      }
    }
    if (((((DAT_00581909 == 0) || (DAT_0058190d == 0)) && ((iVar3 == 0 || (DAT_00581915 == 0)))) &&
        ((DAT_00581919 == 0 || (DAT_0058191d == 0)))) ||
       ((DAT_00581921 == 0 || ((DAT_00581925 == 0 || (DAT_005134b8 == 0)))))) {
      DAT_005134cc = 0.0;
      if (pHVar2 != (HWND)0x0) {
        pcVar8 = s__6_2f_004ff69c;
        fVar7 = 0.0;
        goto LAB_0049ecfa;
      }
    }
    else {
      if ((DAT_00581919 == 0) || (DAT_0058191d == 0)) {
        if ((iVar3 == 0) || (DAT_00581915 == 0)) {
          if ((DAT_00581909 != 0) && (DAT_0058190d != 0)) {
            param_1 = (HWND)(float)DAT_00581909;
            param_2 = param_3;
          }
        }
        else {
          param_1 = (HWND)(float)DAT_00581911;
          param_2 = DAT_005134c4 + param_3;
        }
      }
      else {
        param_1 = (HWND)(float)DAT_00581919;
        param_2 = DAT_005134c8 + param_3;
        if ((iVar3 != 0) && (DAT_00581915 != 0)) {
          param_2 = DAT_005134c4 + param_2;
        }
      }
      DAT_005134cc = (((float)DAT_00581921 - (float)param_1) * (param_4 * 0.2 + param_2)) /
                     ((float)DAT_005134b8 - (float)DAT_00581921);
      if (DAT_005134cc < 0.0) {
        DAT_005134cc = 0.0;
      }
      if (pHVar2 != (HWND)0x0) {
        pcVar8 = s__6_2f_004ff69c;
        fVar5 = thunk_FUN_00483050(DAT_005134cc);
        fVar7 = (float)fVar5;
LAB_0049ecfa:
        thunk_FUN_00452210(pHVar2,0xfd4,fVar7,(byte *)pcVar8);
        iVar3 = DAT_00581911;
      }
    }
    if (((((DAT_00581909 == 0) || (DAT_0058190d == 0)) && ((iVar3 == 0 || (DAT_00581915 == 0)))) &&
        (((DAT_00581919 == 0 || (DAT_0058191d == 0)) && ((DAT_00581921 == 0 || (DAT_00581925 == 0)))
         ))) || (((DAT_00581929 == 0 || (DAT_0058192d == 0)) || (DAT_005134bc == 0)))) {
      DAT_005134d0 = 0.0;
      if (pHVar2 == (HWND)0x0) goto LAB_0049f0ab;
      pcVar8 = s__6_2f_004ff69c;
      fVar7 = 0.0;
    }
    else {
      if ((DAT_00581921 == 0) || (DAT_00581925 == 0)) {
        if ((DAT_00581919 == 0) || (DAT_0058191d == 0)) {
          if ((iVar3 == 0) || (DAT_00581915 == 0)) {
            if ((DAT_00581909 != 0) && (DAT_0058190d != 0)) {
              param_1 = (HWND)(float)DAT_00581909;
              param_2 = param_3;
            }
          }
          else {
            param_1 = (HWND)(float)DAT_00581911;
            param_2 = DAT_005134c4 + param_3;
          }
        }
        else {
          param_1 = (HWND)(float)DAT_00581919;
          param_2 = DAT_005134c8 + param_3;
          if ((iVar3 != 0) && (DAT_00581915 != 0)) {
            param_2 = DAT_005134c4 + param_2;
          }
        }
      }
      else {
        param_1 = (HWND)(float)DAT_00581921;
        param_2 = DAT_005134cc + param_3;
        if ((DAT_00581919 != 0) && (DAT_0058191d != 0)) {
          param_2 = DAT_005134c8 + param_2;
        }
        if ((iVar3 != 0) && (DAT_00581915 != 0)) {
          param_2 = DAT_005134c4 + param_2;
        }
      }
      DAT_005134d0 = (((float)DAT_00581929 - (float)param_1) * (param_4 * 0.2 + param_2)) /
                     ((float)DAT_005134bc - (float)DAT_00581929);
      if (DAT_005134d0 < 0.0) {
        DAT_005134d0 = 0.0;
      }
      if (pHVar2 == (HWND)0x0) goto LAB_0049f0ab;
      pcVar8 = s__6_2f_004ff69c;
      fVar5 = thunk_FUN_00483050(DAT_005134d0);
      fVar7 = (float)fVar5;
    }
    thunk_FUN_00452210(pHVar2,0xfd3,fVar7,(byte *)pcVar8);
    if ((DAT_00517c96 == '\0') && (DAT_00502350 == '\0')) {
      pcVar8 = s__6_2f_004ff69c;
      fVar5 = (float10)DAT_005134d0 + (float10)DAT_005134cc + (float10)DAT_005134c8 +
              (float10)DAT_005134c4;
    }
    else {
      pcVar8 = s__6_2f_004ff69c;
      fVar5 = thunk_FUN_00483050(DAT_005134d0 + DAT_005134cc + DAT_005134c8 + DAT_005134c4);
    }
    thunk_FUN_00452210(pHVar2,0xfd7,(float)fVar5,(byte *)pcVar8);
    fVar7 = DAT_005134d0 + DAT_005134cc + DAT_005134c8 + DAT_005134c4;
  }
  pcVar8 = s__6_2f_004ff69c;
  fVar5 = thunk_FUN_00482be0(fVar7 * 0.25);
  thunk_FUN_00452210(pHVar2,0xfd8,(float)fVar5,(byte *)pcVar8);
LAB_0049f0ab:
  if (DAT_00519268 == '\0') {
    thunk_FUN_0043ed10();
    thunk_FUN_00466cb0(pHVar2,(float *)&DAT_0059aa60,DAT_00517c96,'\0','\x01','\x01');
    SendMessageA(DAT_005993bc,0x111,0x1b59,0);
  }
  return;
}

