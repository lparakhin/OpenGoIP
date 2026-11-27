/* 00044584 FUN_00044584 */

int FUN_00044584(byte *param_1,uint param_2,char *param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  tm *ptVar5;
  size_t sVar6;
  char extraout_r1;
  char extraout_r1_00;
  char extraout_r1_01;
  char extraout_r1_02;
  char extraout_r1_03;
  char extraout_r1_04;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  undefined1 uVar17;
  uint unaff_r11;
  uint local_34;
  time_t local_30;
  int local_2c [4];
  
  local_34 = param_2;
  if (*DAT_000445b8 != 0) {
    local_2c[0] = 0x8c;
    local_30 = time((time_t *)0x0);
    ptVar5 = localtime(&local_30);
    puVar4 = DAT_00042e74;
    FUN_00052308(0,DAT_00042e7c /* "cdma_pdu_encode" */,DAT_00042e80 /* "pdu.c" */,DAT_00042e78);
    memset(puVar4,0,DAT_00042e84);
    sVar6 = strlen(param_3);
    pcVar15 = puVar4 + 1;
    *puVar4 = (char)sVar6;
    strncat(pcVar15,param_3,sVar6);
    iVar14 = ptVar5->tm_year + -100;
    cVar2 = FUN_00058548(iVar14,10);
    FUN_00058768(iVar14,10);
    pcVar15[sVar6] = cVar2 * '\x10' + extraout_r1;
    uVar16 = ptVar5->tm_mon + 1U & 0xff;
    cVar2 = FUN_0005833c(uVar16,10);
    FUN_00058528(uVar16,10);
    pcVar15[sVar6 + 1] = cVar2 * '\x10' + extraout_r1_00;
    uVar17 = (undefined1)ptVar5->tm_mday;
    cVar2 = FUN_0005833c(uVar17,10);
    FUN_00058528(uVar17,10);
    pcVar15[sVar6 + 2] = cVar2 * '\x10' + extraout_r1_01;
    uVar17 = (undefined1)ptVar5->tm_hour;
    cVar2 = FUN_0005833c(uVar17,10);
    FUN_00058528(uVar17,10);
    pcVar15[sVar6 + 3] = cVar2 * '\x10' + extraout_r1_02;
    uVar17 = (undefined1)ptVar5->tm_min;
    cVar2 = FUN_0005833c(uVar17,10);
    FUN_00058528(uVar17,10);
    pcVar15[sVar6 + 4] = cVar2 * '\x10' + extraout_r1_03;
    uVar17 = (undefined1)ptVar5->tm_sec;
    cVar2 = FUN_0005833c(uVar17,10);
    FUN_00058528(uVar17,10);
    uVar1 = DAT_00042e88 /* "%d %d %d %d %d %d" */;
    pcVar15[sVar6 + 5] = cVar2 * '\x10' + extraout_r1_04;
    iVar8 = ptVar5->tm_mon;
    iVar9 = ptVar5->tm_mday;
    iVar10 = ptVar5->tm_hour;
    iVar11 = ptVar5->tm_min;
    iVar12 = ptVar5->tm_sec;
    FUN_000520dc(0,DAT_00042e7c /* "cdma_pdu_encode" */,DAT_00042e80 /* "pdu.c" */,DAT_00042e8c,uVar1,ptVar5->tm_year + -100,iVar8,iVar9,
                 iVar10,iVar11,iVar12);
    pcVar15[sVar6 + 6] = '\x01';
    pcVar15[sVar6 + 8] = '\0';
    pcVar15[sVar6 + 9] = '\0';
    pcVar15[sVar6 + 10] = '\0';
    pcVar15[sVar6 + 0xb] = '\0';
    pcVar15[sVar6 + 0xc] = '\x01';
    iVar14 = sVar6 + 0xe;
    pcVar15[sVar6 + 0xd] = '\0';
    if (param_4 == 3) {
      pcVar15[sVar6 + 7] = '\x06';
      FUN_00052308(0,DAT_00042e7c /* "cdma_pdu_encode" */,DAT_00042e80 /* "pdu.c" */,DAT_00042e90);
      local_34 = strlen((char *)param_1);
      bVar3 = FUN_000413f8(param_1,&local_34,pcVar15 + sVar6 + 0xf,local_2c);
      local_34 = (uint)bVar3;
      pcVar15[sVar6 + 0xe] = bVar3;
      pcVar15 = pcVar15 + local_34 + iVar14;
    }
    else if (param_4 == 8) {
      pcVar15[sVar6 + 7] = '\x06';
      FUN_00052308(0,DAT_00042e7c /* "cdma_pdu_encode" */,DAT_00042e80 /* "pdu.c" */,DAT_00042e94);
      uVar16 = local_34;
      if (0x8b < (int)local_34) {
        uVar16 = 0x8c;
      }
      pcVar15[sVar6 + 0xe] = (char)uVar16;
      local_34 = uVar16;
      memcpy(pcVar15 + sVar6 + 0xf,param_1,uVar16);
      pcVar15 = pcVar15 + uVar16 + iVar14;
      FUN_000520dc(0,DAT_00042e7c /* "cdma_pdu_encode" */,DAT_00042e80 /* "pdu.c" */,DAT_00042e9c,DAT_00042e98 /* "len:%d" */,uVar16,iVar8,iVar9,iVar10,
                   iVar11,iVar12);
    }
    else {
      pcVar15[sVar6 + 7] = '\x01';
      FUN_00052308(0,DAT_00042e7c /* "cdma_pdu_encode" */,DAT_00042e80 /* "pdu.c" */,DAT_00042ea0);
      uVar16 = local_34;
      pcVar15[sVar6 + 0xe] = (char)local_34;
      memcpy(pcVar15 + sVar6 + 0xf,param_1,local_34);
      pcVar15 = pcVar15 + uVar16 + iVar14;
    }
    uVar1 = DAT_00042e7c /* "cdma_pdu_encode" */;
    iVar14 = (int)pcVar15 - DAT_00042ea4;
    *DAT_00042ea8 = iVar14;
    FUN_000520dc(0,uVar1,DAT_00042e80 /* "pdu.c" */,DAT_00042eb0,DAT_00042eac /* "pdulen:%d" */,iVar14,iVar8,iVar9,iVar10,iVar11,
                 iVar12);
    return iVar14;
  }
  local_2c[0] = 0x8c;
  pcVar15 = (char *)FUN_00031390(DAT_00042ae0 /* "LINE%d_SMS_VALIDITY_TIME" */,*(int *)(*(int *)(param_6 + 0x10c) + 0x2ac) + 1);
  if ((pcVar15 == (char *)0x0) || (*pcVar15 == '\0')) {
    uVar17 = 0xff;
  }
  else {
    uVar16 = atoi(pcVar15);
    if (uVar16 < 0xff) {
      unaff_r11 = uVar16;
    }
    uVar17 = (undefined1)unaff_r11;
    if (uVar16 >= 0xff) {
      uVar17 = 0xff;
    }
  }
  memset(DAT_00042ae8,0,DAT_00042ae4);
  pcVar15 = (char *)FUN_00031390(DAT_00042aec /* "L%d_SMSC_NUM" */,*(int *)(*(int *)(param_6 + 0x10c) + 0x2ac) + 1);
  if ((pcVar15 == (char *)0x0) || (*pcVar15 == '\0')) {
    pcVar15 = (char *)FUN_00031390(DAT_00042af0 /* "LINE%d_SIM_SMSC" */,*(int *)(*(int *)(param_6 + 0x10c) + 0x2ac) + 1);
    if ((pcVar15 != (char *)0x0) &&
       ((iVar14 = atoi(pcVar15), iVar14 == 1 && (*(char *)(param_6 + 0x1e4) != '\0')))) {
      pcVar15 = (char *)(param_6 + 0x1e4);
      goto LAB_00042890;
    }
    puVar4 = DAT_00042ae8 + 1;
    *DAT_00042ae8 = 0;
  }
  else {
LAB_00042890:
    puVar4 = (undefined1 *)FUN_00040eb4(DAT_00042ae8,pcVar15,1);
  }
  pcVar15 = (char *)FUN_00054aa0(DAT_00042af4 /* "SMS_DELIVER" */);
  if ((pcVar15 == (char *)0x0) || (iVar14 = strcmp(pcVar15,DAT_00042af8), iVar14 != 0)) {
    if (param_5 == 2) {
      uVar7 = 0x71;
    }
    else {
      uVar7 = 0x31;
    }
  }
  else if (param_5 == 2) {
    uVar7 = 0x51;
  }
  else {
    uVar7 = 0x11;
  }
  *puVar4 = uVar7;
  puVar4[1] = 0;
  puVar4 = (undefined1 *)FUN_00040eb4(puVar4 + 2,param_3,0);
  puVar13 = puVar4 + 1;
  *puVar4 = 0;
  if (param_4 == 3) {
    if (param_5 == 1) {
      uVar7 = 0x18;
    }
    else {
      uVar7 = 8;
    }
    puVar4[1] = uVar7;
    puVar4[2] = uVar17;
    local_34 = strlen((char *)param_1);
    bVar3 = FUN_000413f8(param_1,&local_34,puVar4 + 4,local_2c);
    uVar16 = (uint)bVar3;
    puVar4[3] = bVar3;
    local_34 = uVar16;
  }
  else {
    if (param_4 == 8) {
      if (param_5 == 1) {
        puVar4[1] = 0x18;
      }
      else {
        puVar4[1] = 8;
      }
      puVar4[2] = uVar17;
      if (0x8b < (int)local_34) {
        local_34 = 0x8c;
      }
      puVar4[3] = (char)local_34;
      memcpy(puVar4 + 4,param_1,local_34);
      puVar13 = puVar4 + local_34 + 3;
      goto LAB_00042aa0;
    }
    if (param_4 != 4) {
      if (param_4 == 1) {
        if (param_5 == 2) {
          sVar6 = *param_1 + 1;
          local_34 = local_34 - sVar6;
          memcpy(puVar4 + 4,param_1,sVar6);
        }
        else {
          sVar6 = 0;
        }
        FUN_0004181c(param_1 + sVar6,&local_34,puVar13 + sVar6 + 3,local_2c,0,param_6);
        if (param_5 == 1) {
          puVar4[1] = 0x10;
        }
        else {
          puVar4[1] = 0;
        }
        puVar4[2] = uVar17;
        puVar4[3] = (char)sVar6 + (char)local_34;
        puVar13 = puVar4 + sVar6 + local_2c[0] + 4;
      }
      goto LAB_00042aa0;
    }
    if (param_5 == 1) {
      puVar4[1] = 0x10;
    }
    else {
      puVar4[1] = 0;
    }
    puVar4[2] = uVar17;
    if (0x9f < (int)local_34) {
      local_34 = 0xa0;
    }
    puVar4[3] = (char)local_34;
    uVar16 = FUN_00041dd4(param_1,local_34,puVar4 + 4,0);
  }
  puVar13 = puVar4 + uVar16 + 3;
LAB_00042aa0:
  iVar14 = (int)puVar13 - DAT_00042afc;
  *DAT_00042b00 = iVar14;
  if (*DAT_00042b04 != 0) {
    FUN_0004107c(*(int *)(*(int *)(param_6 + 0x10c) + 0x2ac) + 1,param_3);
  }
  return iVar14;
}


