/* 0003259c FUN_0003259c */

size_t FUN_0003259c(int param_1,int param_2,char *param_3,int param_4,char param_5,int param_6,
                   int param_7,int param_8)

{
  char cVar1;
  undefined4 uVar2;
  char cVar3;
  char cVar4;
  undefined1 *puVar5;
  tm *ptVar6;
  size_t sVar7;
  void *__src;
  undefined1 uVar8;
  undefined1 extraout_r3;
  int iVar9;
  int iVar10;
  undefined1 *__dest;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  int local_28 [3];
  
  cVar1 = (char)param_6;
  if (*DAT_000325ec != 0) {
    local_28[0] = time((time_t *)0x0);
    ptVar6 = localtime(local_28);
    puVar5 = DAT_00031414;
    memset(DAT_00031414,0,DAT_00031418);
    sVar7 = strlen(param_3);
    pcVar12 = puVar5 + 1;
    *puVar5 = (char)sVar7;
    strncat(pcVar12,param_3,sVar7);
    iVar10 = ptVar6->tm_year + -100;
    cVar3 = FUN_0004456c(iVar10,10);
    cVar4 = FUN_000446dc(iVar10,10);
    pcVar12 = pcVar12 + sVar7;
    *pcVar12 = cVar3 * '\x10' + cVar4;
    pcVar13 = pcVar12 + 1;
    *pcVar13 = (char)ptVar6->tm_mon + '\x01';
    cVar3 = *pcVar13;
    cVar4 = FUN_000444d4(cVar3,10);
    cVar3 = FUN_0004461c(cVar3,10);
    *pcVar13 = cVar4 * '\x10' + cVar3;
    pcVar13 = pcVar12 + 2;
    *pcVar13 = (char)ptVar6->tm_mday;
    cVar3 = *pcVar13;
    cVar4 = FUN_000444d4(cVar3,10);
    cVar3 = FUN_0004461c(cVar3,10);
    *pcVar13 = cVar4 * '\x10' + cVar3;
    pcVar13 = pcVar12 + 3;
    *pcVar13 = (char)ptVar6->tm_hour;
    cVar3 = *pcVar13;
    cVar4 = FUN_000444d4(cVar3,10);
    cVar3 = FUN_0004461c(cVar3,10);
    *pcVar13 = cVar4 * '\x10' + cVar3;
    pcVar13 = pcVar12 + 4;
    *pcVar13 = (char)ptVar6->tm_min;
    cVar3 = *pcVar13;
    cVar4 = FUN_000444d4(cVar3,10);
    cVar3 = FUN_0004461c(cVar3,10);
    *pcVar13 = cVar4 * '\x10' + cVar3;
    pcVar13 = pcVar12 + 5;
    *pcVar13 = (char)ptVar6->tm_sec;
    cVar3 = *pcVar13;
    cVar4 = FUN_000444d4(cVar3,10);
    cVar3 = FUN_0004461c(cVar3,10);
    uVar2 = DAT_0003141c /* "%d %d %d %d %d %d" */;
    *pcVar13 = cVar4 * '\x10' + cVar3;
    FUN_0003e1e4(0,DAT_00031428 /* "cdma_pdu_udh_encode" */,DAT_00031420 /* "pdu.c" */,DAT_00031424,uVar2,ptVar6->tm_year + -100,
                 ptVar6->tm_mon,ptVar6->tm_mday,ptVar6->tm_hour,ptVar6->tm_min,ptVar6->tm_sec);
    pcVar12[6] = '\x01';
    pcVar12[8] = '\0';
    pcVar12[9] = '\0';
    pcVar12[10] = '\0';
    pcVar12[0xb] = '\0';
    pcVar12[0xc] = '\x01';
    pcVar12[0xd] = '\x06';
    if (param_4 == 8) {
      pcVar12[0xe] = '\x05';
      pcVar12[7] = '\x06';
      pcVar12[0xf] = '\0';
      sVar7 = param_2 + param_6 * -0x86 + 0x86;
      if (0x85 < (int)sVar7) {
        sVar7 = 0x86;
      }
      pcVar12[0x10] = '\x03';
      if ((param_6 == 1) &&
         (iVar10 = *(int *)(param_8 + 0x918), *(int *)(param_8 + 0x918) = iVar10 + 1, 0xff < iVar10)
         ) {
        *(undefined4 *)(param_8 + 0x918) = 2;
      }
      pcVar12[0x11] = *(char *)(param_8 + 0x918);
      pcVar12[0x12] = param_5;
      __src = (void *)(param_1 + param_6 * 0x86 + -0x86);
    }
    else {
      pcVar12[0xe] = '\x05';
      pcVar12[7] = '\x01';
      pcVar12[0xf] = '\0';
      sVar7 = param_2 + param_6 * -0x99 + 0x99;
      if (0x98 < (int)sVar7) {
        sVar7 = 0x99;
      }
      pcVar12[0x10] = '\x03';
      if ((param_6 == 1) &&
         (iVar10 = *(int *)(param_8 + 0x918), *(int *)(param_8 + 0x918) = iVar10 + 1, 0xff < iVar10)
         ) {
        *(undefined4 *)(param_8 + 0x918) = 2;
      }
      pcVar12[0x11] = *(char *)(param_8 + 0x918);
      pcVar12[0x12] = param_5;
      __src = (void *)(param_6 * 0x99 + param_1 + -0x99);
    }
    pcVar12[0x13] = cVar1;
    pcVar12[0x14] = (char)sVar7;
    memcpy(pcVar12 + 0x15,__src,sVar7);
    *DAT_0003142c = pcVar12 + 0x15 + (sVar7 - (int)DAT_00031414);
    return sVar7;
  }
  sVar7 = 0;
  uVar11 = 0xff;
  local_28[0] = param_1;
  pcVar12 = (char *)FUN_0002540c(DAT_00031080 /* "LINE%d_SMS_VALIDITY_TIME" */,*(int *)(*(int *)(param_8 + 0x10c) + 0x2a4) + 1);
  puVar5 = DAT_00031084;
  if (((pcVar12 != (char *)0x0) && (*pcVar12 != '\0')) && (uVar11 = atoi(pcVar12), 0xff < uVar11)) {
    uVar11 = 0xff;
  }
  memset(DAT_00031084,0,DAT_00031088);
  if ((pcVar12 == (char *)0x0) || (*pcVar12 == '\0')) {
    pcVar12 = (char *)FUN_0002540c(DAT_0003108c /* "LINE%d_SIM_SMSC" */,*(int *)(*(int *)(param_8 + 0x10c) + 0x2a4) + 1);
    if (((pcVar12 == (char *)0x0) || ((iVar10 = atoi(pcVar12), iVar10 != 1 || (param_8 == -0x1dc))))
       || (*(char *)(param_8 + 0x1dc) == '\0')) {
      *puVar5 = 0;
      puVar5 = DAT_00031090;
      goto LAB_00030e74;
    }
    pcVar12 = (char *)(param_8 + 0x1dc);
  }
  puVar5 = (undefined1 *)FUN_00030318(DAT_00031084,pcVar12,1,0);
LAB_00030e74:
  pcVar12 = (char *)FUN_00040e80(DAT_00031094 /* "SMS_DELIVER" */);
  if ((pcVar12 == (char *)0x0) || (iVar10 = strcmp(pcVar12,DAT_00031098), iVar10 != 0)) {
    uVar8 = 0x71;
  }
  else {
    uVar8 = 0x51;
  }
  *puVar5 = uVar8;
  puVar5[1] = 0;
  puVar5 = (undefined1 *)FUN_00030318(puVar5 + 2,param_3,0,0);
  __dest = puVar5 + 1;
  *puVar5 = 0;
  if (param_4 == 8) {
    uVar8 = extraout_r3;
    if (param_7 == 1) {
      uVar8 = 0x18;
    }
    if (param_7 == 1) {
      *__dest = uVar8;
    }
    else {
      *__dest = 8;
    }
    puVar5[2] = (char)uVar11;
    sVar7 = param_2 + param_6 * -0x86 + 0x86;
    if (0x85 < (int)sVar7) {
      sVar7 = 0x86;
    }
    puVar5[3] = (char)sVar7 + '\x06';
    puVar5[4] = 5;
    puVar5[5] = 0;
    puVar5[6] = 3;
    if ((param_6 == 1) &&
       (iVar10 = *(int *)(param_8 + 0x918), *(int *)(param_8 + 0x918) = iVar10 + 1, 0xff < iVar10))
    {
      *(undefined4 *)(param_8 + 0x918) = 0;
    }
    puVar5[7] = *(undefined1 *)(param_8 + 0x918);
    puVar5[8] = param_5;
    __dest = puVar5 + 10;
    puVar5[9] = cVar1;
    memcpy(__dest,(void *)(local_28[0] + param_6 * 0x86 + -0x86),sVar7);
  }
  else if (param_4 == 4) {
    uVar8 = extraout_r3;
    if (param_7 == 1) {
      uVar8 = 0x10;
    }
    if (param_7 == 1) {
      *__dest = uVar8;
    }
    else {
      *__dest = 0;
    }
    puVar5[2] = (char)uVar11;
    iVar10 = param_2 + param_6 * -0x99 + 0x99;
    if (0x98 < iVar10) {
      iVar10 = 0x99;
    }
    puVar5[3] = (char)iVar10 + '\a';
    puVar5[4] = 5;
    puVar5[5] = 0;
    puVar5[6] = 3;
    if ((param_6 == 1) &&
       (iVar9 = *(int *)(param_8 + 0x918), *(int *)(param_8 + 0x918) = iVar9 + 1, 0xff < iVar9)) {
      *(undefined4 *)(param_8 + 0x918) = 0;
    }
    puVar5[7] = *(undefined1 *)(param_8 + 0x918);
    puVar5[8] = param_5;
    __dest = puVar5 + 10;
    puVar5[9] = cVar1;
    sVar7 = FUN_0002f910(local_28[0] + param_6 * 0x99 + -0x99,iVar10,__dest,param_6);
  }
  iVar10 = *DAT_0003109c;
  *DAT_000310a0 = __dest + (sVar7 - (int)DAT_00031084);
  if (iVar10 != 0) {
    FUN_0002ea7c(*(int *)(*(int *)(param_8 + 0x10c) + 0x2a4) + 1,param_3);
  }
  return sVar7;
}


