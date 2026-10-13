/* Address: 00491d70; Ghidra reconstructed reference code. */

undefined4 FUN_00491d70(HWND param_1,int param_2,ushort param_3)

{
  char cVar1;
  HDC hdc;
  COLORREF CVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  tagPAINTSTRUCT local_458;
  COLORREF local_418;
  int local_414;
  tagRECT local_410;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  undefined2 local_3f4;
  undefined2 uStack_3f2;
  
  if (param_2 != 0xf) {
    if (param_2 == 0x110) {
      SetWindowPos(param_1,(HWND)0x0,1,1,0x280,0x1d1,2);
      DAT_005174b4 = CreateFontA(8,8,0,0,600,0,0,0,0,0,0,0,0,s_MS_Sans_Serif_00505770);
      return 1;
    }
    if (param_2 != 0x111) {
      return 0;
    }
    if ((param_3 != 0) && (param_3 < 3)) {
      hdc = GetDC(param_1);
      SelectObject(hdc,DAT_005160f4);
      DeleteObject(DAT_005174b4);
      ReleaseDC(param_1,hdc);
      EndDialog(param_1,0);
    }
    return 0;
  }
  BeginPaint(param_1,&local_458);
  DAT_005160f4 = SelectObject(local_458.hdc,DAT_005174b4);
  FUN_004e1bce((undefined1 *)&local_400,(byte *)s__sart_mashpro_bmp_00505174);
  thunk_FUN_004581a0(param_1,local_458.hdc,(LPCSTR)&local_400);
  GetClientRect(param_1,&local_410);
  if (local_410.right < 0x280) {
    local_410.right = 0x280;
  }
  if (local_410.bottom < 0x1e0) {
    local_410.bottom = 0x1e0;
  }
  iVar6 = (local_410.right + -0x280) / 2;
  iVar5 = (local_410.bottom + -0x1e0) / 2;
  CVar2 = SetTextColor(local_458.hdc,0xffffff);
  local_418 = SetBkColor(local_458.hdc,0);
  SetBkMode(local_458.hdc,1);
  if (DAT_0051b7f4 == '\0') {
    pcVar7 = s_ProMash_Version_1_5_a_00505754;
    puVar9 = &local_400;
    for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar9 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      puVar9 = puVar9 + 1;
    }
    *(undefined2 *)puVar9 = *(undefined2 *)pcVar7;
    uVar4 = 0xffffffff;
    pcVar7 = (char *)&local_400;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar3 = iVar6 + 0xe3;
  }
  else {
    pcVar7 = s_ProMash_1_5_a___Limited_Evaluati_00505720;
    puVar9 = &local_400;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar9 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      puVar9 = puVar9 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar7 = (char *)&local_400;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar3 = iVar6 + 0xa9;
  }
  TextOutA(local_458.hdc,iVar3,iVar5 + 0x41,(LPCSTR)&local_400,~uVar4 - 1);
  pcVar7 = s_Software_for_the_Micro__Pub__Pic_005056d4;
  puVar9 = &local_400;
  for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = *(undefined2 *)pcVar7;
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&local_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  TextOutA(local_458.hdc,iVar6 + 99,iVar5 + 0x50,(LPCSTR)&local_400,~uVar4 - 1);
  pcVar7 = s__C_Copyright_1998__1999_by_The_S_0050567c;
  puVar9 = &local_400;
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = *(undefined2 *)pcVar7;
  *(char *)((int)puVar9 + 2) = pcVar7[2];
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&local_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  TextOutA(local_458.hdc,iVar6 + 0x45,iVar5 + 0x5f,(LPCSTR)&local_400,~uVar4 - 1);
  pcVar7 = s_All_Rights_Reserved_00505664;
  puVar9 = &local_400;
  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    puVar9 = puVar9 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&local_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  TextOutA(local_458.hdc,iVar6 + 0xef,iVar5 + 0x6e,(LPCSTR)&local_400,~uVar4 - 1);
  SetTextColor(local_458.hdc,CVar2);
  CVar2 = SetTextColor(local_458.hdc,0xffff);
  pcVar7 = s_ProMash_is_sold_in_quality_brewi_0050561c;
  puVar9 = &local_400;
  for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    puVar9 = puVar9 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&local_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  TextOutA(local_458.hdc,iVar6 + 0x68,iVar5 + 0x8c,(LPCSTR)&local_400,~uVar4 - 1);
  pcVar7 = s_Suggested_Retail____24_95_005055fc;
  puVar9 = &local_400;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = *(undefined2 *)pcVar7;
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&local_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  TextOutA(local_458.hdc,iVar6 + 0xdb,iVar5 + 0x9b,(LPCSTR)&local_400,~uVar4 - 1);
  pcVar7 = s_For_technical_support_email___te_005055bc;
  puVar9 = &local_400;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = *(undefined2 *)pcVar7;
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&local_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_414 = iVar6 + 0x81;
  TextOutA(local_458.hdc,local_414,iVar5 + 0xb4,(LPCSTR)&local_400,~uVar4 - 1);
  pcVar7 = s_For_sales__licensing_and_distrib_0050555c;
  puVar9 = &local_400;
  for (iVar3 = 0x13; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = *(undefined2 *)pcVar7;
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&local_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  TextOutA(local_458.hdc,iVar6 + 0x36,iVar5 + 0xc3,(LPCSTR)&local_400,~uVar4 - 1);
  pcVar7 = s_ProMash_was_conceived_and_writte_0050551c;
  pcVar8 = (char *)&local_400;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  *pcVar8 = *pcVar7;
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&local_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  TextOutA(local_458.hdc,iVar6 + 0x77,iVar5 + 0xe6,(LPCSTR)&local_400,~uVar4 - 1);
  pcVar7 = s_jeffrey_promash_com_00505504;
  puVar9 = &local_400;
  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    puVar9 = puVar9 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&local_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  TextOutA(local_458.hdc,iVar6 + 0xed,iVar5 + 0xf5,(LPCSTR)&local_400,~uVar4 - 1);
  pcVar7 = s_Tutorials_by_Robert_Arguello_005054e0;
  pcVar8 = (char *)&local_400;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  *pcVar8 = *pcVar7;
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&local_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  TextOutA(local_458.hdc,iVar6 + 0xd9,iVar5 + 0x10e,(LPCSTR)&local_400,~uVar4 - 1);
  pcVar7 = s_Artwork_by_Jeremy_Friesen_005054c0;
  puVar9 = &local_400;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = *(undefined2 *)pcVar7;
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&local_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  TextOutA(local_458.hdc,iVar6 + 0xe0,iVar5 + 0x11d,(LPCSTR)&local_400,~uVar4 - 1);
  SetTextColor(local_458.hdc,CVar2);
  CVar2 = SetTextColor(local_458.hdc,0xffffff);
  SetTextColor(local_458.hdc,0xffffff);
  local_400._0_1_ = s_www_promash_com_005054ac[0];
  local_400._1_1_ = s_www_promash_com_005054ac[1];
  local_400._2_1_ = s_www_promash_com_005054ac[2];
  local_400._3_1_ = s_www_promash_com_005054ac[3];
  local_3fc._0_1_ = s_www_promash_com_005054ac[4];
  local_3fc._1_1_ = s_www_promash_com_005054ac[5];
  local_3fc._2_1_ = s_www_promash_com_005054ac[6];
  local_3fc._3_1_ = s_www_promash_com_005054ac[7];
  local_3f4._0_1_ = s_www_promash_com_005054ac[0xc];
  local_3f4._1_1_ = s_www_promash_com_005054ac[0xd];
  uStack_3f2._0_1_ = s_www_promash_com_005054ac[0xe];
  uStack_3f2._1_1_ = s_www_promash_com_005054ac[0xf];
  uVar4 = 0xffffffff;
  local_3f8._0_1_ = s_www_promash_com_005054ac[8];
  local_3f8._1_1_ = s_www_promash_com_005054ac[9];
  local_3f8._2_1_ = s_www_promash_com_005054ac[10];
  local_3f8._3_1_ = s_www_promash_com_005054ac[0xb];
  pcVar7 = (char *)&local_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  TextOutA(local_458.hdc,iVar6 + 0xf4,iVar5 + 0x17a,(LPCSTR)&local_400,~uVar4 - 1);
  local_3fc = DAT_0050549c;
  local_400 = DAT_00505498;
  local_3f8 = DAT_005054a0;
  uVar4 = 0xffffffff;
  _local_3f4 = CONCAT22(CONCAT11(uStack_3f2._1_1_,DAT_005054a6),DAT_005054a4);
  pcVar7 = (char *)&local_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  TextOutA(local_458.hdc,iVar6 + 0x103,iVar5 + 0x188,(LPCSTR)&local_400,~uVar4 - 1);
  SetTextColor(local_458.hdc,0x7eff);
  pcVar7 = s_ProMash_is_a_trademark_of_The_Sa_00505458;
  puVar9 = &local_400;
  for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    puVar9 = puVar9 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = (char *)&local_400;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  TextOutA(local_458.hdc,local_414,iVar5 + 0x19a,(LPCSTR)&local_400,~uVar4 - 1);
  SetTextColor(local_458.hdc,CVar2);
  SetBkColor(local_458.hdc,local_418);
  SetBkMode(local_458.hdc,2);
  DAT_005160f4 = SelectObject(local_458.hdc,DAT_005160f4);
  EndPaint(param_1,&local_458);
  return 0;
}

