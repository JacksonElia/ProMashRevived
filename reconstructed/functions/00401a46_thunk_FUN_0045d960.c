/* Address: 00401a46; Ghidra reconstructed reference code. */

void __cdecl thunk_FUN_0045d960(HDC param_1,char param_2)

{
  char cVar1;
  HBRUSH pHVar2;
  HPEN pHVar3;
  HGDIOBJ pvVar4;
  HGDIOBJ pvVar5;
  int iVar6;
  COLORREF color;
  int iVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  char acStack_100 [256];
  
  lVar11 = __ftol();
  iVar9 = (int)lVar11;
  lVar11 = __ftol();
  pHVar2 = CreateSolidBrush(DAT_005023c8);
  pHVar3 = CreatePen(0,1,DAT_005023c8);
  pvVar4 = SelectObject(param_1,pHVar3);
  pvVar5 = SelectObject(param_1,pHVar2);
  lVar12 = __ftol();
  iVar7 = (int)lVar12;
  lVar12 = __ftol();
  Rectangle(param_1,iVar9,(int)lVar11,(int)lVar12,iVar7);
  SelectObject(param_1,pvVar5);
  SelectObject(param_1,pvVar4);
  DeleteObject(pHVar2);
  DeleteObject(pHVar3);
  pHVar2 = CreateSolidBrush(DAT_005023c4);
  pHVar3 = CreatePen(0,1,DAT_005023c4);
  pvVar4 = SelectObject(param_1,pHVar2);
  pvVar5 = SelectObject(param_1,pHVar3);
  lVar11 = __ftol();
  iVar7 = (int)lVar11;
  lVar11 = __ftol();
  iVar6 = (int)lVar11;
  lVar11 = __ftol();
  Rectangle(param_1,iVar9,(int)lVar11,iVar6,iVar7);
  SelectObject(param_1,pvVar4);
  SelectObject(param_1,pvVar5);
  DeleteObject(pHVar2);
  DeleteObject(pHVar3);
  pHVar2 = CreateSolidBrush(DAT_005023cc);
  pHVar3 = CreatePen(0,1,DAT_005023cc);
  pvVar4 = SelectObject(param_1,pHVar2);
  pvVar5 = SelectObject(param_1,pHVar3);
  lVar11 = __ftol();
  iVar7 = (int)lVar11;
  lVar11 = __ftol();
  iVar6 = (int)lVar11;
  lVar11 = __ftol();
  Rectangle(param_1,iVar9,(int)lVar11,iVar6,iVar7);
  SelectObject(param_1,pvVar4);
  SelectObject(param_1,pvVar5);
  DeleteObject(pHVar2);
  DeleteObject(pHVar3);
  color = SetTextColor(param_1,DAT_00518774);
  lVar11 = __ftol();
  iVar7 = (int)lVar11;
  lVar11 = __ftol();
  FUN_004e1bce(acStack_100,(byte *)s_ProMash_Water_Profile_Chart_00503070);
  if (param_2 == '\0') {
    uVar8 = 0xffffffff;
    pcVar10 = acStack_100;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar13 = CONCAT44(~uVar8 - 1,acStack_100);
    lVar12 = __ftol();
    iVar9 = (int)lVar12;
    lVar12 = __ftol();
    iVar6 = (int)lVar12;
  }
  else {
    uVar8 = 0xffffffff;
    pcVar10 = acStack_100;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar13 = CONCAT44(~uVar8 - 1,acStack_100);
    lVar12 = __ftol();
    iVar9 = (int)lVar12;
    lVar12 = __ftol();
    iVar6 = (int)lVar12;
  }
  TextOutA(param_1,iVar6,iVar9,(LPCSTR)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  FUN_004e1bce(acStack_100,(byte *)s__Your_Water____s_0050305c);
  uVar8 = 0xffffffff;
  pcVar10 = acStack_100;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  TextOutA(param_1,iVar7,(int)lVar11,acStack_100,~uVar8 - 1);
  FUN_004e1bce(acStack_100,(byte *)s__Profile_Water____s_00503044);
  uVar8 = 0xffffffff;
  pcVar10 = acStack_100;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  iVar9 = ~uVar8 - 1;
  pcVar10 = acStack_100;
  lVar11 = __ftol();
  TextOutA(param_1,iVar7,(int)lVar11,pcVar10,iVar9);
  iVar9 = 0x10;
  pcVar10 = s__Yours_Additions_00503030;
  lVar11 = __ftol();
  TextOutA(param_1,iVar7,(int)lVar11,pcVar10,iVar9);
  if (param_2 != '\0') {
    lVar11 = __ftol();
    iVar7 = (int)lVar11;
    FUN_004e1bce(acStack_100,(byte *)s_Additions__per_gallon___00503014);
    uVar8 = 0xffffffff;
    pcVar10 = acStack_100;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    iVar9 = ~uVar8 - 1;
    pcVar10 = acStack_100;
    lVar11 = __ftol();
    TextOutA(param_1,iVar7,(int)lVar11,pcVar10,iVar9);
    FUN_004e1bce(acStack_100,(byte *)s__0_2f_Grams_Gypsum__CaSO4__00502ff4);
    uVar8 = 0xffffffff;
    pcVar10 = acStack_100;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    iVar9 = ~uVar8 - 1;
    pcVar10 = acStack_100;
    lVar11 = __ftol();
    TextOutA(param_1,iVar7,(int)lVar11,pcVar10,iVar9);
    FUN_004e1bce(acStack_100,(byte *)s__0_2f_Grams_Epsom_Salt__MgSO4__00502fcc);
    uVar8 = 0xffffffff;
    pcVar10 = acStack_100;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    iVar9 = ~uVar8 - 1;
    pcVar10 = acStack_100;
    lVar11 = __ftol();
    TextOutA(param_1,iVar7,(int)lVar11,pcVar10,iVar9);
    FUN_004e1bce(acStack_100,(byte *)s__0_2f_Grams_Table_Salt__NaCl__00502fa8);
    uVar8 = 0xffffffff;
    pcVar10 = acStack_100;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    iVar9 = ~uVar8 - 1;
    pcVar10 = acStack_100;
    lVar11 = __ftol();
    TextOutA(param_1,iVar7,(int)lVar11,pcVar10,iVar9);
    FUN_004e1bce(acStack_100,(byte *)s__0_2f_Grams_Calcium_Chloride__Ca_00502f7c);
    uVar8 = 0xffffffff;
    pcVar10 = acStack_100;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    iVar9 = ~uVar8 - 1;
    pcVar10 = acStack_100;
    lVar11 = __ftol();
    TextOutA(param_1,iVar7,(int)lVar11,pcVar10,iVar9);
    FUN_004e1bce(acStack_100,(byte *)s__0_2f_Grams_Chalk__CaCO3__00502f5c);
  }
  uVar8 = 0xffffffff;
  pcVar10 = acStack_100;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  iVar9 = ~uVar8 - 1;
  pcVar10 = acStack_100;
  lVar11 = __ftol();
  TextOutA(param_1,iVar7,(int)lVar11,pcVar10,iVar9);
  SetTextColor(param_1,color);
  return;
}

