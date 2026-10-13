/* Address: 004972e0; Ghidra reconstructed reference code. */

void __cdecl FUN_004972e0(HWND param_1,int param_2,char param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  char *pcVar10;
  WPARAM local_20c;
  char local_208 [4];
  char local_204 [2];
  char cStack_202;
  char cStack_201;
  char local_200;
  char local_108 [260];
  
  uVar9 = thunk_FUN_004a7890(param_1);
  if ((int)uVar9 == 0) {
    return;
  }
  thunk_FUN_004a7f70();
  thunk_FUN_004a8090();
  switch(param_4) {
  case 1:
    pcVar10 = s_ProMash_Malt_List___All_Malt_00505e84;
    break;
  case 2:
    pcVar10 = s_ProMash_Malt_List___Grain_00505e64;
    break;
  case 3:
    pcVar10 = s_ProMash_Malt_List___Extract_00505e40;
    break;
  case 4:
    pcVar10 = s_ProMash_Malt_List___Sugar_00505e20;
    break;
  case 5:
    pcVar10 = s_ProMash_Malt_List___Other_00505e00;
    break;
  default:
    goto switchD_00497316_default;
  }
  thunk_FUN_004a8010(0,pcVar10);
switchD_00497316_default:
  thunk_FUN_004a8010(1,(char *)0x0);
  thunk_FUN_004a8010(2,(char *)0x0);
  thunk_FUN_004a8010(3,(char *)0x0);
  thunk_FUN_004a8010(4,(char *)0x0);
  thunk_FUN_004a7ff0(1);
  thunk_FUN_004a83c0();
  thunk_FUN_004a7e20(1);
  thunk_FUN_004a8e20(5,0x4b,0x163,0x1a4,0x1e5,0x221,0,0,0);
  thunk_FUN_004a7e20(1);
  if (((DAT_00517c95 == '\0') || (DAT_00517c95 == '\x01')) || (DAT_00517c95 == '\x02')) {
    thunk_FUN_004a8e20(5,0x4b,0x163,0x1a4,0x1e5,0x221,0,0,0);
  }
  thunk_FUN_004a8180();
  local_20c = 0;
  if (0 < param_2) {
    do {
      SendDlgItemMessageA(param_1,0xdb3,0x186,local_20c,0);
      iVar2 = thunk_FUN_00493900(param_1,0xdb3,local_20c,'\0');
      if ((iVar2 != -1) &&
         ((param_3 == '\0' || (*(float *)(DAT_00584548 + iVar2 * 0x209 + 0x1fd) != 0.0)))) {
        iVar2 = iVar2 * 0x209;
        switch(*(undefined1 *)(iVar2 + 0xa5 + DAT_00584548)) {
        case 1:
          local_208[0] = s_Grain_00505d00[0];
          local_208[1] = s_Grain_00505d00[1];
          local_208[2] = s_Grain_00505d00[2];
          local_208[3] = s_Grain_00505d00[3];
          cStack_202 = s_Grain_00505d00[6];
          local_204[0] = s_Grain_00505d00[4];
          local_204[1] = s_Grain_00505d00[5];
          break;
        case 2:
          local_208[0] = s_Extract_00505cf4[0];
          local_208[1] = s_Extract_00505cf4[1];
          local_208[2] = s_Extract_00505cf4[2];
          local_208[3] = s_Extract_00505cf4[3];
          local_204[0] = s_Extract_00505cf4[4];
          local_204[1] = s_Extract_00505cf4[5];
          cStack_202 = s_Extract_00505cf4[6];
          cStack_201 = s_Extract_00505cf4[7];
          local_200 = s_Extract_00505cf4[8];
          break;
        case 3:
          local_208[0] = s_Sugar_00505cec[0];
          local_208[1] = s_Sugar_00505cec[1];
          local_208[2] = s_Sugar_00505cec[2];
          local_208[3] = s_Sugar_00505cec[3];
          cStack_202 = s_Sugar_00505cec[6];
          local_204[0] = s_Sugar_00505cec[4];
          local_204[1] = s_Sugar_00505cec[5];
          break;
        case 4:
          local_208[0] = s_Other_004fd19c[0];
          local_208[1] = s_Other_004fd19c[1];
          local_208[2] = s_Other_004fd19c[2];
          local_208[3] = s_Other_004fd19c[3];
          cStack_202 = s_Other_004fd19c[6];
          local_204[0] = s_Other_004fd19c[4];
          local_204[1] = s_Other_004fd19c[5];
        }
        FUN_004e1bce(local_108,&DAT_004fd428);
        uVar4 = 0xffffffff;
        pcVar10 = local_108;
        do {
          pcVar8 = pcVar10;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar8 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar5 = -1;
        pcVar10 = local_208;
        do {
          pcVar7 = pcVar10;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          pcVar7 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar7;
        } while (cVar1 != '\0');
        pcVar10 = pcVar8 + -uVar4;
        pcVar8 = pcVar7 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        uVar4 = 0xffffffff;
        pcVar10 = local_208;
        do {
          pcVar8 = pcVar10;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar8 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        pcVar10 = pcVar8 + -uVar4;
        pcVar8 = local_108;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        if (DAT_00517c95 == '\0') {
          thunk_FUN_004827c0(*(float *)(iVar2 + 0xab + DAT_00584548));
          thunk_FUN_004828a0(*(float *)(iVar2 + 0xa7 + DAT_00584548));
          pcVar10 = s__0_3f__0_0f_00505cdc;
        }
        else {
          thunk_FUN_004827c0(*(float *)(iVar2 + 0xab + DAT_00584548));
          thunk_FUN_004828a0(*(float *)(iVar2 + 0xa7 + DAT_00584548));
          pcVar10 = s__0_2f__0_0f_00505ccc;
        }
        FUN_004e1bce(local_208,(byte *)pcVar10);
        if ((*(char *)(iVar2 + 0xa5 + DAT_00584548) == '\x02') ||
           (*(char *)(iVar2 + 0xa6 + DAT_00584548) == '\0')) {
          pcVar10 = &DAT_00505cc0;
        }
        else {
          pcVar10 = &DAT_00505cc4;
        }
        uVar4 = 0xffffffff;
        do {
          pcVar8 = pcVar10;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar8 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar2 = -1;
        pcVar10 = local_208;
        do {
          pcVar7 = pcVar10;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          pcVar7 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar7;
        } while (cVar1 != '\0');
        pcVar10 = pcVar8 + -uVar4;
        pcVar8 = pcVar7 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        uVar4 = 0xffffffff;
        pcVar10 = local_208;
        do {
          pcVar8 = pcVar10;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar8 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar2 = -1;
        pcVar10 = local_108;
        do {
          pcVar7 = pcVar10;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          pcVar7 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar7;
        } while (cVar1 != '\0');
        pcVar10 = pcVar8 + -uVar4;
        pcVar8 = pcVar7 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        FUN_004e1bce(local_208,(byte *)s__0_2f_004ffc54);
        uVar4 = 0xffffffff;
        pcVar10 = local_208;
        do {
          pcVar8 = pcVar10;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar8 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar2 = -1;
        pcVar10 = local_108;
        do {
          pcVar7 = pcVar10;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          pcVar7 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar7;
        } while (cVar1 != '\0');
        pcVar10 = pcVar8 + -uVar4;
        pcVar8 = pcVar7 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar8 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar8 = pcVar8 + 1;
        }
        uVar3 = thunk_FUN_004a8380(2);
        if ((char)uVar3 != '\0') {
          thunk_FUN_004a83c0();
          thunk_FUN_004a7e20(1);
          thunk_FUN_004a8e20(5,0x4b,0x163,0x1a4,0x1e5,0x221,0,0,0);
          thunk_FUN_004a7e20(1);
          if (((DAT_00517c95 == '\0') || (DAT_00517c95 == '\x01')) || (DAT_00517c95 == '\x02')) {
            thunk_FUN_004a8e20(5,0x4b,0x163,0x1a4,0x1e5,0x221,0,0,0);
          }
          thunk_FUN_004a8180();
        }
        thunk_FUN_004a8e20(5,0x4b,0x163,0x1a4,0x1e5,0x221,0,0,0);
      }
      local_20c = local_20c + 1;
    } while ((int)local_20c < param_2);
  }
  thunk_FUN_004a83c0();
  thunk_FUN_004a80f0();
  thunk_FUN_004a80c0();
  thunk_FUN_004a7ef0();
  return;
}

