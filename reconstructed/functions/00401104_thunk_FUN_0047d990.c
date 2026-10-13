/* Address: 00401104; Ghidra reconstructed reference code. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl thunk_FUN_0047d990(HDC param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  HBRUSH pHVar2;
  HPEN pHVar3;
  HGDIOBJ pvVar4;
  HGDIOBJ pvVar5;
  int iVar6;
  undefined2 extraout_var;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  float10 fVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  int iStack_130;
  char acStack_100 [256];
  
  DAT_005023d0 = param_2;
  DAT_005023d4 = param_3;
  lVar11 = __ftol();
  _DAT_00586704 = (float)(int)lVar11 + 1.0;
  if (param_4 != '\0') {
    fVar10 = thunk_FUN_0047d450(DAT_00585957,CONCAT22(extraout_var,DAT_00585b86),DAT_00585972);
    DAT_00587684 = (float)fVar10;
  }
  pHVar2 = CreateSolidBrush(DAT_00585fa0);
  pHVar3 = CreatePen(0,1,DAT_00585fa0);
  pvVar4 = SelectObject(param_1,pHVar2);
  pvVar5 = SelectObject(param_1,pHVar3);
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  iVar6 = (int)lVar11;
  lVar11 = __ftol();
  iVar8 = (int)lVar11;
  lVar11 = __ftol();
  Rectangle(param_1,(int)lVar11,iVar8,iVar6,iVar14);
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  iVar6 = (int)lVar11;
  lVar11 = __ftol();
  iVar8 = (int)lVar11;
  lVar11 = __ftol();
  Rectangle(param_1,(int)lVar11,iVar8,iVar6,iVar14);
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  iVar6 = (int)lVar11;
  lVar11 = __ftol();
  iVar8 = (int)lVar11;
  lVar11 = __ftol();
  Rectangle(param_1,(int)lVar11,iVar8,iVar6,iVar14);
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  iVar6 = (int)lVar11;
  lVar11 = __ftol();
  iVar8 = (int)lVar11;
  lVar11 = __ftol();
  Rectangle(param_1,(int)lVar11,iVar8,iVar6,iVar14);
  SelectObject(param_1,pvVar5);
  SelectObject(param_1,pvVar4);
  DeleteObject(pHVar3);
  DeleteObject(pHVar2);
  pHVar2 = CreateSolidBrush(DAT_0050260c);
  pHVar3 = CreatePen(0,1,DAT_0050260c);
  pvVar4 = SelectObject(param_1,pHVar2);
  pvVar5 = SelectObject(param_1,pHVar3);
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  iVar6 = (int)lVar11;
  lVar11 = __ftol();
  iVar8 = (int)lVar11;
  lVar11 = __ftol();
  Rectangle(param_1,(int)lVar11,iVar8,iVar6,iVar14);
  SelectObject(param_1,pvVar5);
  DeleteObject(pHVar3);
  pHVar3 = CreatePen(0,1,DAT_00502610);
  pvVar5 = SelectObject(param_1,pHVar3);
  lVar11 = __ftol();
  lVar12 = __ftol();
  iStack_130 = 0;
  lVar13 = __ftol();
  if (-1 < (int)lVar13) {
    do {
      lVar13 = __ftol();
      MoveToEx(param_1,(int)lVar11,(int)lVar13,(LPPOINT)0x0);
      LineTo(param_1,(int)lVar12,(int)lVar13);
      if (param_4 != '\0') {
        FUN_004e1bce(acStack_100,&DAT_004ff0d0);
        uVar7 = 0xffffffff;
        pcVar9 = acStack_100;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        iVar8 = ~uVar7 - 1;
        pcVar9 = acStack_100;
        lVar13 = __ftol();
        iVar14 = (int)lVar13;
        lVar13 = __ftol();
        TextOutA(param_1,(int)lVar13,iVar14,pcVar9,iVar8);
        lVar13 = __ftol();
        if (iStack_130 == (int)lVar13) {
          SelectObject(param_1,DAT_00581ffc);
          FUN_004e1bce(acStack_100,(byte *)s_Alpha_005046a0);
          uVar7 = 0xffffffff;
          pcVar9 = acStack_100;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          iVar8 = ~uVar7 - 1;
          pcVar9 = acStack_100;
          lVar13 = __ftol();
          iVar14 = (int)lVar13;
          lVar13 = __ftol();
          TextOutA(param_1,(int)lVar13,iVar14,pcVar9,iVar8);
          SelectObject(param_1,DAT_00582190);
        }
      }
      iStack_130 = iStack_130 + 1;
      lVar13 = __ftol();
    } while (iStack_130 <= (int)lVar13);
  }
  lVar11 = __ftol();
  lVar12 = __ftol();
  iStack_130 = 0;
  lVar13 = __ftol();
  if (-1 < (int)lVar13) {
    do {
      lVar13 = __ftol();
      MoveToEx(param_1,(int)lVar13,(int)lVar11,(LPPOINT)0x0);
      LineTo(param_1,(int)lVar13,(int)lVar12);
      if (param_4 != '\0') {
        FUN_004e1bce(acStack_100,&DAT_004ff0d0);
        uVar7 = 0xffffffff;
        pcVar9 = acStack_100;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        iVar8 = ~uVar7 - 1;
        pcVar9 = acStack_100;
        lVar13 = __ftol();
        iVar14 = (int)lVar13;
        lVar13 = __ftol();
        TextOutA(param_1,(int)lVar13,iVar14,pcVar9,iVar8);
        lVar13 = __ftol();
        if (iStack_130 == (int)lVar13) {
          SelectObject(param_1,DAT_00581ffc);
          FUN_004e1bce(acStack_100,(byte *)s_Months_00504698);
          uVar7 = 0xffffffff;
          pcVar9 = acStack_100;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '\0');
          iVar8 = ~uVar7 - 1;
          pcVar9 = acStack_100;
          lVar13 = __ftol();
          iVar14 = (int)lVar13;
          lVar13 = __ftol();
          TextOutA(param_1,(int)lVar13,iVar14,pcVar9,iVar8);
          SelectObject(param_1,DAT_00582190);
        }
      }
      iStack_130 = iStack_130 + 1;
      lVar13 = __ftol();
    } while (iStack_130 <= (int)lVar13);
  }
  SelectObject(param_1,pvVar4);
  SelectObject(param_1,pvVar5);
  DeleteObject(pHVar2);
  DeleteObject(pHVar3);
  thunk_FUN_0047d540(param_1);
  if (param_4 == '\0') {
    return;
  }
  FUN_004e1bce(acStack_100,(byte *)s_ProMash_Hop_Time_Degradation_Cha_0050466c);
  uVar7 = 0xffffffff;
  pcVar9 = acStack_100;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar8 = ~uVar7 - 1;
  pcVar9 = acStack_100;
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  TextOutA(param_1,(int)lVar11,iVar14,pcVar9,iVar8);
  FUN_004e1bce(acStack_100,(byte *)s_Hop_Name__00504660);
  uVar7 = 0xffffffff;
  pcVar9 = acStack_100;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar8 = ~uVar7 - 1;
  pcVar9 = acStack_100;
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  TextOutA(param_1,(int)lVar11,iVar14,pcVar9,iVar8);
  FUN_004e1bce(acStack_100,(byte *)s_Start_Alpha__00504650);
  uVar7 = 0xffffffff;
  pcVar9 = acStack_100;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar8 = ~uVar7 - 1;
  pcVar9 = acStack_100;
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  TextOutA(param_1,(int)lVar11,iVar14,pcVar9,iVar8);
  FUN_004e1bce(acStack_100,(byte *)s_Temp_Stored_At__0050463c);
  uVar7 = 0xffffffff;
  pcVar9 = acStack_100;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar8 = ~uVar7 - 1;
  pcVar9 = acStack_100;
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  TextOutA(param_1,(int)lVar11,iVar14,pcVar9,iVar8);
  FUN_004e1bce(acStack_100,(byte *)s_Age_In_Months__00504628);
  uVar7 = 0xffffffff;
  pcVar9 = acStack_100;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar8 = ~uVar7 - 1;
  pcVar9 = acStack_100;
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  TextOutA(param_1,(int)lVar11,iVar14,pcVar9,iVar8);
  uVar7 = DAT_00585b90 & 0xff;
  if (((uVar7 == 1) || (uVar7 == 2)) || (uVar7 == 3)) {
    FUN_004e1bce(acStack_100,(byte *)s_Stored_In___00504618);
  }
  uVar7 = 0xffffffff;
  pcVar9 = acStack_100;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar8 = ~uVar7 - 1;
  pcVar9 = acStack_100;
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  TextOutA(param_1,(int)lVar11,iVar14,pcVar9,iVar8);
  FUN_004e1bce(acStack_100,(byte *)s_Adjusted_Alpha_Value__005045fc);
  uVar7 = 0xffffffff;
  pcVar9 = acStack_100;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar8 = ~uVar7 - 1;
  pcVar9 = acStack_100;
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  TextOutA(param_1,(int)lVar11,iVar14,pcVar9,iVar8);
  FUN_004e1bce(acStack_100,&DAT_004f4b20);
  uVar7 = 0xffffffff;
  pcVar9 = acStack_100;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar8 = ~uVar7 - 1;
  pcVar9 = acStack_100;
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  TextOutA(param_1,(int)lVar11,iVar14,pcVar9,iVar8);
  FUN_004e1bce(acStack_100,(byte *)s__0_2f_004ffc54);
  uVar7 = 0xffffffff;
  pcVar9 = acStack_100;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar8 = ~uVar7 - 1;
  pcVar9 = acStack_100;
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  TextOutA(param_1,(int)lVar11,iVar14,pcVar9,iVar8);
  FUN_004e1bce(acStack_100,(byte *)s__0_2f_F__0_2f_C_005045e8);
  uVar7 = 0xffffffff;
  pcVar9 = acStack_100;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar8 = ~uVar7 - 1;
  pcVar9 = acStack_100;
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  TextOutA(param_1,(int)lVar11,iVar14,pcVar9,iVar8);
  FUN_004e1bce(acStack_100,&DAT_004ff0d0);
  uVar7 = 0xffffffff;
  pcVar9 = acStack_100;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar8 = ~uVar7 - 1;
  pcVar9 = acStack_100;
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  TextOutA(param_1,(int)lVar11,iVar14,pcVar9,iVar8);
  uVar7 = DAT_00585b90 & 0xff;
  if (uVar7 == 1) {
    pcVar9 = s_No_Seal_Poly_Bag_00504580;
  }
  else if (uVar7 == 2) {
    pcVar9 = s_Barrier_Packaging_Airtight_Jars_00504594;
  }
  else {
    if (uVar7 != 3) goto LAB_0047e47a;
    pcVar9 = s_Barrier_Packaging_Vacuum_Inert_G_005045bc;
  }
  FUN_004e1bce(acStack_100,(byte *)pcVar9);
LAB_0047e47a:
  uVar7 = 0xffffffff;
  pcVar9 = acStack_100;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar8 = ~uVar7 - 1;
  pcVar9 = acStack_100;
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  TextOutA(param_1,(int)lVar11,iVar14,pcVar9,iVar8);
  FUN_004e1bce(acStack_100,(byte *)s__0_2f_004ffc54);
  uVar7 = 0xffffffff;
  pcVar9 = acStack_100;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iVar8 = ~uVar7 - 1;
  pcVar9 = acStack_100;
  lVar11 = __ftol();
  iVar14 = (int)lVar11;
  lVar11 = __ftol();
  TextOutA(param_1,(int)lVar11,iVar14,pcVar9,iVar8);
  return;
}

