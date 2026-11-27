/* 0004464c FUN_0004464c */

size_t FUN_0004464c(int param_1,int param_2,char *param_3,int param_4,char param_5,int param_6,
                   int param_7,int param_8)

{
  char cVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 *puVar4;
  tm *ptVar5;
  size_t sVar6;
  char extraout_r1;
  char extraout_r1_00;
  char extraout_r1_01;
  char extraout_r1_02;
  char extraout_r1_03;
  char extraout_r1_04;
  int iVar7;
  undefined1 extraout_r3;
  undefined1 uVar8;
  undefined1 *__dest;
  size_t __n;
  char *pcVar9;
  uint uVar10;
  undefined1 uVar11;
  uint unaff_r8;
  int iVar12;
  bool bVar13;
  char *local_2c;
  char *pcStack_28;
  
  cVar1 = (char)param_6;
  if (*DAT_00044690 != 0) {
    local_2c = (char *)time((time_t *)0x0);
    ptVar5 = localtime((time_t *)&local_2c);
    puVar4 = DAT_00043548;
    memset(DAT_00043548,0,DAT_0004354c);
    sVar6 = strlen(param_3);
    pcVar9 = puVar4 + 1;
    *puVar4 = (char)sVar6;
    strncat(pcVar9,param_3,sVar6);
    iVar12 = ptVar5->tm_year + -100;
    cVar3 = FUN_00058548(iVar12,10);
    FUN_00058768(iVar12,10);
    pcVar9[sVar6] = cVar3 * '\x10' + extraout_r1;
    uVar10 = ptVar5->tm_mon + 1U & 0xff;
    cVar3 = FUN_0005833c(uVar10,10);
    FUN_00058528(uVar10,10);
    pcVar9[sVar6 + 1] = cVar3 * '\x10' + extraout_r1_00;
    uVar11 = (undefined1)ptVar5->tm_mday;
    cVar3 = FUN_0005833c(uVar11,10);
    FUN_00058528(uVar11,10);
    pcVar9[sVar6 + 2] = cVar3 * '\x10' + extraout_r1_01;
    uVar11 = (undefined1)ptVar5->tm_hour;
    cVar3 = FUN_0005833c(uVar11,10);
    FUN_00058528(uVar11,10);
    pcVar9[sVar6 + 3] = cVar3 * '\x10' + extraout_r1_02;
    uVar11 = (undefined1)ptVar5->tm_min;
    cVar3 = FUN_0005833c(uVar11,10);
    FUN_00058528(uVar11,10);
    pcVar9[sVar6 + 4] = cVar3 * '\x10' + extraout_r1_03;
    uVar11 = (undefined1)ptVar5->tm_sec;
    cVar3 = FUN_0005833c(uVar11,10);
    FUN_00058528(uVar11,10);
    uVar2 = DAT_00043550 /* "%d %d %d %d %d %d" */;
    pcVar9[sVar6 + 5] = cVar3 * '\x10' + extraout_r1_04;
    FUN_000520dc(0,DAT_00043554 /* "cdma_pdu_udh_encode" */,DAT_00043558 /* "pdu.c" */,DAT_0004355c,uVar2,ptVar5->tm_year + -100,
                 ptVar5->tm_mon,ptVar5->tm_mday,ptVar5->tm_hour,ptVar5->tm_min,ptVar5->tm_sec);
    pcVar9[sVar6 + 6] = '\x01';
    pcVar9[sVar6 + 8] = '\0';
    pcVar9[sVar6 + 9] = '\0';
    pcVar9[sVar6 + 10] = '\0';
    pcVar9[sVar6 + 0xb] = '\0';
    pcVar9[sVar6 + 0xc] = '\x01';
    pcVar9[sVar6 + 0xd] = '\x06';
    if (param_4 == 8) {
      pcVar9[sVar6 + 7] = '\x06';
      __n = param_6 * -0x86 + param_2 + 0x86;
      pcVar9[sVar6 + 0xe] = '\x05';
      if (0x85 < (int)__n) {
        __n = 0x86;
      }
      pcVar9[sVar6 + 0xf] = '\0';
      pcVar9[sVar6 + 0x10] = '\x03';
      if (param_6 == 1) {
        iVar7 = *(int *)(param_8 + 0x928);
        iVar12 = iVar7;
        if (0xff < iVar7) {
          iVar12 = 2;
        }
        *(int *)(param_8 + 0x928) = iVar7 + 1;
        if (0xff < iVar7) {
          *(int *)(param_8 + 0x928) = iVar12;
        }
      }
      pcVar9[sVar6 + 0x11] = (char)*(undefined4 *)(param_8 + 0x928);
      pcVar9[sVar6 + 0x12] = param_5;
      pcVar9[sVar6 + 0x13] = cVar1;
      pcVar9[sVar6 + 0x14] = (char)__n;
      iVar12 = 0x86;
    }
    else {
      __n = param_6 * -0x99 + param_2 + 0x99;
      pcVar9[sVar6 + 7] = '\x01';
      if (0x98 < (int)__n) {
        __n = 0x99;
      }
      pcVar9[sVar6 + 0xe] = '\x05';
      pcVar9[sVar6 + 0xf] = '\0';
      pcVar9[sVar6 + 0x10] = '\x03';
      if (param_6 == 1) {
        iVar7 = *(int *)(param_8 + 0x928);
        iVar12 = iVar7;
        if (0xff < iVar7) {
          iVar12 = 2;
        }
        *(int *)(param_8 + 0x928) = iVar7 + 1;
        if (0xff < iVar7) {
          *(int *)(param_8 + 0x928) = iVar12;
        }
      }
      pcVar9[sVar6 + 0x11] = (char)*(undefined4 *)(param_8 + 0x928);
      pcVar9[sVar6 + 0x12] = param_5;
      pcVar9[sVar6 + 0x13] = cVar1;
      pcVar9[sVar6 + 0x14] = (char)__n;
      iVar12 = 0x99;
    }
    memcpy(pcVar9 + sVar6 + 0x15,(void *)((param_6 + -1) * iVar12 + param_1),__n);
    *DAT_00043560 = pcVar9 + sVar6 + 0x15 + (__n - (int)DAT_00043548);
    return __n;
  }
  local_2c = param_3;
  pcStack_28 = param_3;
  pcVar9 = (char *)FUN_00031390(DAT_000431b4 /* "LINE%d_SMS_VALIDITY_TIME" */,*(int *)(*(int *)(param_8 + 0x10c) + 0x2ac) + 1,param_3
                                ,*(int *)(param_8 + 0x10c),param_1);
  if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
    uVar11 = 0xff;
  }
  else {
    uVar10 = atoi(pcVar9);
    if (uVar10 < 0xff) {
      unaff_r8 = uVar10;
    }
    uVar11 = (undefined1)unaff_r8;
    if (uVar10 >= 0xff) {
      uVar11 = 0xff;
    }
  }
  memset(DAT_000431bc,0,DAT_000431b8);
  pcVar9 = (char *)FUN_00031390(DAT_000431c0 /* "L%d_SMSC_NUM" */,*(int *)(*(int *)(param_8 + 0x10c) + 0x2ac) + 1);
  if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
    pcVar9 = (char *)FUN_00031390(DAT_000431c4 /* "LINE%d_SIM_SMSC" */,*(int *)(*(int *)(param_8 + 0x10c) + 0x2ac) + 1);
    if ((pcVar9 == (char *)0x0) ||
       ((iVar12 = atoi(pcVar9), iVar12 != 1 || (*(char *)(param_8 + 0x1e4) == '\0')))) {
      puVar4 = DAT_000431bc + 1;
      *DAT_000431bc = 0;
      goto LAB_00042fa8;
    }
    pcVar9 = (char *)(param_8 + 0x1e4);
  }
  puVar4 = (undefined1 *)FUN_00040eb4(DAT_000431bc,pcVar9,1);
LAB_00042fa8:
  pcVar9 = (char *)FUN_00054aa0(DAT_000431c8 /* "SMS_DELIVER" */);
  if ((pcVar9 == (char *)0x0) || (iVar12 = strcmp(pcVar9,DAT_000431cc), iVar12 != 0)) {
    uVar8 = 0x71;
  }
  else {
    uVar8 = 0x51;
  }
  *puVar4 = uVar8;
  sVar6 = 0;
  puVar4[1] = 0;
  puVar4 = (undefined1 *)FUN_00040eb4(puVar4 + 2,local_2c,0);
  __dest = puVar4 + 1;
  *puVar4 = 0;
  if (param_4 == 8) {
    sVar6 = param_6 * -0x86 + param_2 + 0x86;
    uVar8 = extraout_r3;
    if (param_7 == 1) {
      uVar8 = 0x18;
    }
    if (param_7 == 1) {
      puVar4[1] = uVar8;
    }
    else {
      puVar4[1] = 8;
    }
    if (0x85 < (int)sVar6) {
      sVar6 = 0x86;
    }
    puVar4[2] = uVar11;
    puVar4[3] = (char)sVar6 + '\x06';
    puVar4[4] = 5;
    puVar4[5] = 0;
    puVar4[6] = 3;
    if (param_6 == 1) {
      if (*(int *)(param_8 + 0x928) < 0x100) {
        iVar12 = *(int *)(param_8 + 0x928) + 1;
      }
      else {
        iVar12 = 0;
      }
      *(int *)(param_8 + 0x928) = iVar12;
    }
    puVar4[7] = (char)*(undefined4 *)(param_8 + 0x928);
    puVar4[8] = param_5;
    puVar4[9] = cVar1;
    __dest = puVar4 + 10;
    memcpy(__dest,(void *)((param_6 + -1) * 0x86 + param_1),sVar6);
  }
  else if (param_4 == 4) {
    iVar12 = param_6 * -0x99 + param_2 + 0x99;
    bVar13 = param_7 == 1;
    if (bVar13) {
      param_7 = 0x10;
    }
    if (bVar13) {
      puVar4[1] = (char)param_7;
    }
    else {
      puVar4[1] = 0;
    }
    if (0x98 < iVar12) {
      iVar12 = 0x99;
    }
    puVar4[2] = uVar11;
    puVar4[3] = (char)iVar12 + '\a';
    puVar4[4] = 5;
    puVar4[5] = 0;
    puVar4[6] = 3;
    if (param_6 == 1) {
      if (*(int *)(param_8 + 0x928) < 0x100) {
        iVar7 = *(int *)(param_8 + 0x928) + 1;
      }
      else {
        iVar7 = 0;
      }
      *(int *)(param_8 + 0x928) = iVar7;
    }
    puVar4[7] = (char)*(undefined4 *)(param_8 + 0x928);
    puVar4[8] = param_5;
    puVar4[9] = cVar1;
    __dest = puVar4 + 10;
    sVar6 = FUN_00041dd4((param_6 + -1) * 0x99 + param_1,iVar12,__dest,param_6);
  }
  *DAT_000431d0 = __dest + (sVar6 - (int)DAT_000431bc);
  if (*DAT_000431d4 != 0) {
    FUN_0004107c(*(int *)(*(int *)(param_8 + 0x10c) + 0x2ac) + 1,local_2c);
  }
  return sVar6;
}


