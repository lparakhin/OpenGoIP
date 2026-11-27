/* 000324c8 FUN_000324c8 */

byte * FUN_000324c8(byte *param_1,size_t param_2,char *param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  undefined1 *puVar10;
  tm *ptVar11;
  size_t sVar12;
  undefined1 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  char *pcVar19;
  char *pcVar20;
  byte *pbVar21;
  uint uVar22;
  int iVar23;
  char *local_30;
  size_t local_2c;
  size_t local_28;
  
  if (*DAT_00032508 != 0) {
    local_30 = (char *)0x8c;
    local_2c = param_2;
    local_28 = time((time_t *)0x0);
    ptVar11 = localtime((time_t *)&local_28);
    puVar10 = DAT_00030d3c;
    FUN_0003e40c(0,DAT_00030d44 /* "cdma_pdu_encode" */,DAT_00030d48 /* "pdu.c" */,DAT_00030d40);
    memset(puVar10,0,DAT_00030d4c);
    sVar12 = strlen(param_3);
    *puVar10 = (char)sVar12;
    strncat(puVar10 + 1,param_3,sVar12);
    iVar17 = ptVar11->tm_year + -100;
    cVar7 = FUN_0004456c(iVar17,10);
    cVar8 = FUN_000446dc(iVar17,10);
    pcVar19 = puVar10 + 1 + sVar12;
    *pcVar19 = cVar7 * '\x10' + cVar8;
    pcVar20 = pcVar19 + 1;
    *pcVar20 = (char)ptVar11->tm_mon + '\x01';
    cVar7 = *pcVar20;
    cVar8 = FUN_000444d4(cVar7,10);
    cVar7 = FUN_0004461c(cVar7,10);
    *pcVar20 = cVar8 * '\x10' + cVar7;
    pcVar20 = pcVar19 + 2;
    *pcVar20 = (char)ptVar11->tm_mday;
    cVar7 = *pcVar20;
    cVar8 = FUN_000444d4(cVar7,10);
    cVar7 = FUN_0004461c(cVar7,10);
    *pcVar20 = cVar8 * '\x10' + cVar7;
    pcVar20 = pcVar19 + 3;
    *pcVar20 = (char)ptVar11->tm_hour;
    cVar7 = *pcVar20;
    cVar8 = FUN_000444d4(cVar7,10);
    cVar7 = FUN_0004461c(cVar7,10);
    *pcVar20 = cVar8 * '\x10' + cVar7;
    pcVar20 = pcVar19 + 4;
    *pcVar20 = (char)ptVar11->tm_min;
    cVar7 = *pcVar20;
    cVar8 = FUN_000444d4(cVar7,10);
    cVar7 = FUN_0004461c(cVar7,10);
    *pcVar20 = cVar8 * '\x10' + cVar7;
    pcVar20 = pcVar19 + 5;
    *pcVar20 = (char)ptVar11->tm_sec;
    cVar7 = *pcVar20;
    cVar8 = FUN_000444d4(cVar7,10);
    cVar7 = FUN_0004461c(cVar7,10);
    uVar1 = DAT_00030d50 /* "%d %d %d %d %d %d" */;
    *pcVar20 = cVar8 * '\x10' + cVar7;
    iVar17 = ptVar11->tm_mon;
    iVar14 = ptVar11->tm_mday;
    iVar15 = ptVar11->tm_hour;
    iVar16 = ptVar11->tm_min;
    iVar23 = ptVar11->tm_sec;
    FUN_0003e1e4(0,DAT_00030d44 /* "cdma_pdu_encode" */,DAT_00030d48 /* "pdu.c" */,DAT_00030d54,uVar1,ptVar11->tm_year + -100,iVar17,
                 iVar14,iVar15,iVar16,iVar23);
    pcVar20 = pcVar19 + 7;
    pcVar19[6] = '\x01';
    pcVar19[8] = '\0';
    pcVar19[9] = '\0';
    pcVar19[10] = '\0';
    pcVar19[0xb] = '\0';
    pcVar19[0xc] = '\x01';
    pbVar21 = (byte *)(pcVar19 + 0xe);
    pcVar19[0xd] = '\0';
    uVar5 = DAT_00030d64;
    uVar4 = DAT_00030d5c;
    uVar3 = DAT_00030d58;
    uVar2 = DAT_00030d48 /* "pdu.c" */;
    uVar1 = DAT_00030d44 /* "cdma_pdu_encode" */;
    if (param_4 == 3) {
      *pcVar20 = '\x06';
      FUN_0003e40c(0,uVar1,uVar2,uVar3);
      local_2c = strlen((char *)param_1);
      bVar9 = FUN_0002ee44(param_1,&local_2c,pcVar19 + 0xf,&local_30);
      *pbVar21 = bVar9;
      local_2c = (size_t)*pbVar21;
      pbVar21 = pbVar21 + local_2c;
    }
    else if (param_4 == 8) {
      *pcVar20 = '\x06';
      FUN_0003e40c(0,uVar1,uVar2,uVar4);
      if (0x8b < (int)local_2c) {
        local_2c = 0x8c;
      }
      *pbVar21 = (byte)local_2c;
      memcpy(pcVar19 + 0xf,param_1,local_2c);
      pbVar21 = pbVar21 + local_2c;
      FUN_0003e1e4(0,DAT_00030d44 /* "cdma_pdu_encode" */,DAT_00030d48 /* "pdu.c" */,0x4b0,DAT_00030d60 /* "len:%d" */,local_2c,iVar17,iVar14,iVar15,
                   iVar16,iVar23);
    }
    else {
      *pcVar20 = '\x01';
      FUN_0003e40c(0,uVar1,uVar2,uVar5);
      *pbVar21 = (byte)local_2c;
      memcpy(pcVar19 + 0xf,param_1,local_2c);
      pbVar21 = pbVar21 + local_2c;
    }
    pbVar21 = pbVar21 + (1 - (int)DAT_00030d3c);
    *DAT_00030d68 = pbVar21;
    FUN_0003e1e4(0,DAT_00030d44 /* "cdma_pdu_encode" */,DAT_00030d48 /* "pdu.c" */,DAT_00030d70,DAT_00030d6c /* "pdulen:%d" */,pbVar21,iVar17,iVar14,iVar15,
                 iVar16,iVar23);
    return pbVar21;
  }
  uVar22 = 0xff;
  local_2c = 0x8c;
  local_30 = param_3;
  local_28 = param_2;
  pcVar19 = (char *)FUN_0002540c(DAT_00030990 /* "LINE%d_SMS_VALIDITY_TIME" */,*(int *)(*(int *)(param_6 + 0x10c) + 0x2a4) + 1);
  puVar10 = DAT_00030994;
  if (((pcVar19 != (char *)0x0) && (*pcVar19 != '\0')) && (uVar22 = atoi(pcVar19), 0xff < uVar22)) {
    uVar22 = 0xff;
  }
  memset(DAT_00030994,0,DAT_00030998);
  pcVar19 = (char *)FUN_0002540c(DAT_0003099c /* "L%d_SMSC_NUM" */,*(int *)(*(int *)(param_6 + 0x10c) + 0x2a4) + 1);
  if ((pcVar19 == (char *)0x0) || (*pcVar19 == '\0')) {
    pcVar19 = (char *)FUN_0002540c(DAT_000309a0 /* "LINE%d_SIM_SMSC" */,*(int *)(*(int *)(param_6 + 0x10c) + 0x2a4) + 1);
    if (((pcVar19 != (char *)0x0) && ((iVar17 = atoi(pcVar19), iVar17 == 1 && (param_6 != -0x1dc))))
       && (*(char *)(param_6 + 0x1dc) != '\0')) {
      pcVar19 = (char *)(param_6 + 0x1dc);
      goto LAB_00030734;
    }
    *puVar10 = 0;
    puVar10 = DAT_000309a4;
  }
  else {
LAB_00030734:
    puVar10 = (undefined1 *)FUN_00030318(DAT_00030994,pcVar19,1,0);
  }
  pcVar19 = (char *)FUN_00040e80(DAT_000309a8 /* "SMS_DELIVER" */);
  if ((pcVar19 == (char *)0x0) || (iVar17 = strcmp(pcVar19,DAT_000309ac), iVar17 != 0)) {
    if (param_5 == 2) {
      uVar6 = 0x71;
    }
    else {
      uVar6 = 0x31;
    }
  }
  else if (param_5 == 2) {
    uVar6 = 0x51;
  }
  else {
    uVar6 = 0x11;
  }
  *puVar10 = uVar6;
  puVar10[1] = 0;
  puVar10 = (undefined1 *)FUN_00030318(puVar10 + 2,local_30,0,0);
  puVar18 = puVar10 + 1;
  *puVar10 = 0;
  uVar6 = (undefined1)uVar22;
  if (param_4 == 3) {
    if (param_5 == 1) {
      uVar13 = 0x18;
    }
    else {
      uVar13 = 8;
    }
    *puVar18 = uVar13;
    puVar10[2] = uVar6;
    local_28 = strlen((char *)param_1);
    uVar6 = FUN_0002ee44(param_1,&local_28,puVar10 + 4,&local_2c);
    puVar10[3] = uVar6;
    local_28 = (size_t)(byte)puVar10[3];
    puVar18 = puVar10 + local_28 + 3;
    goto LAB_00030950;
  }
  if (param_4 == 8) {
    if (param_5 == 1) {
      *puVar18 = 0x18;
    }
    if (param_5 != 1) {
      *puVar18 = 8;
    }
    puVar18 = puVar10 + 3;
    puVar10[2] = uVar6;
    if (0x8b < (int)local_28) {
      local_28 = 0x8c;
    }
    puVar10[3] = (char)local_28;
    memcpy(puVar10 + 4,param_1,local_28);
    sVar12 = local_28;
  }
  else {
    if (param_4 == 4) {
      if (param_5 == 1) {
        *puVar18 = 0x10;
      }
      if (param_5 != 1) {
        *puVar18 = 0;
      }
      puVar10[2] = uVar6;
      if (0x9f < (int)local_28) {
        local_28 = 0xa0;
      }
      puVar10[3] = (char)local_28;
      iVar17 = FUN_0002f910(param_1,local_28,puVar10 + 4,0);
      puVar18 = puVar10 + iVar17 + 3;
      goto LAB_00030950;
    }
    if (param_4 != 1) goto LAB_00030950;
    sVar12 = 0;
    if (param_5 == 2) {
      sVar12 = *param_1 + 1;
      local_28 = local_28 - sVar12;
      memcpy(puVar10 + 4,param_1,sVar12);
    }
    FUN_0002f294(param_1 + sVar12,&local_28,puVar18 + sVar12 + 3,&local_2c,0,param_6);
    if (param_5 == 1) {
      *puVar18 = 0x10;
    }
    else {
      *puVar18 = 0;
    }
    puVar10[2] = uVar6;
    puVar10[3] = (char)local_28 + (char)sVar12;
    puVar18 = puVar10 + 4;
    sVar12 = local_2c + sVar12;
  }
  puVar18 = puVar18 + sVar12;
LAB_00030950:
  iVar17 = *DAT_000309b0;
  iVar14 = 1 - (int)DAT_00030994;
  *DAT_000309b4 = puVar18 + iVar14;
  if (iVar17 != 0) {
    FUN_0002ea7c(*(int *)(*(int *)(param_6 + 0x10c) + 0x2a4) + 1,local_30);
  }
  return puVar18 + iVar14;
}


