/* 00036d44 write_sms */

undefined4
write_sms(int param_1,undefined4 param_2,byte *param_3,int param_4,int param_5,undefined4 param_6,
         int param_7)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  tm *ptVar5;
  FILE *pFVar6;
  char *pcVar7;
  size_t sVar8;
  byte bVar9;
  bool bVar10;
  int iVar11;
  int extraout_r3;
  int iVar12;
  int iVar13;
  char *pcVar14;
  int local_3050;
  undefined4 local_3048;
  char acStack_3044 [1024];
  char acStack_2c44 [32];
  char acStack_2c24 [10240];
  char acStack_424 [1024];
  
  iVar12 = 0;
  memset(acStack_2c24,0,0x2800);
  memset(acStack_3044,0,0x400);
  local_3050 = 0;
  __debug_log(4,DAT_0003714c /* write_sms */,DAT_00037150 /* longsms.c */,0x19,DAT_00037148 /* channel%d save sms! */,*(int *)(param_1 + 0x2ac) + 1);
  if (param_7 == 0) {
    iVar13 = 0x36dc4;
    if (param_5 != 0) {
      iVar13 = param_5;
    }
    if (param_5 == 0) {
      iVar13 = param_4;
    }
    new_recv(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154),param_4,param_3,
             *(undefined4 *)(*(int *)(param_1 + 0x5bc) + 0x8a0),
             *(undefined4 *)(*(int *)(param_1 + 0x5bc) + DAT_00037154),iVar13);
    smpp_recv(*(int *)(param_1 + 0x2ac) + 1,param_4,param_3,param_6);
  }
  bVar9 = *param_3;
  iVar13 = 0;
  if (bVar9 != 0) {
    do {
      if ((bVar9 & 0xe0) == 0xc0) {
        iVar11 = 2;
      }
      else if ((bVar9 & 0xf0) == 0xe0) {
        iVar11 = 3;
      }
      else {
        iVar11 = 1;
      }
      for (; iVar11 != 0; iVar11 = iVar11 + -1) {
        bVar9 = *param_3;
        if ((bVar9 == 10 || bVar9 == 0x5c) || (bVar9 == 0xd)) {
          (&stack0xffffffdc)[DAT_00037158 + iVar13] = 0x5c;
          iVar13 = iVar13 + 1;
          iVar12 = iVar12 + 1;
        }
        iVar2 = iVar13 + -0x24;
        if (bVar9 == 0xd || bVar9 == 10) {
          (&stack0xffffffdc)[DAT_00037158 + iVar2 + 0x24] = 0x6e;
        }
        else if (bVar9 == 0x22) {
          (&stack0xffffffdc)[DAT_00037158 + iVar2 + 0x24] = 0x27;
        }
        else {
          (&stack0xffffffdc)[DAT_00037158 + iVar2 + 0x24] = bVar9;
        }
        iVar13 = iVar13 + 1;
        param_3 = param_3 + 1;
        iVar12 = iVar12 + 1;
      }
      bVar9 = *param_3;
    } while (bVar9 != 0);
    if (0 < iVar12) {
      sVar4 = strlen(acStack_3044);
      bVar10 = false;
      cVar1 = acStack_3044[sVar4 - 1];
      pcVar7 = acStack_3044 + (sVar4 - 2);
      while (cVar1 == '\\') {
        bVar10 = (bool)(bVar10 ^ 1);
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + -1;
      }
      if (bVar10) {
        sVar4 = strlen(acStack_3044);
        (&stack0xffffffdc)[DAT_0003715c + sVar4] = 0;
      }
    }
  }
  local_3048 = time((time_t *)0x0);
  ptVar5 = localtime(&local_3048);
  iVar12 = ptVar5->tm_hour;
  iVar13 = ptVar5->tm_min;
  iVar11 = ptVar5->tm_sec;
  pcVar14 = acStack_3044;
  sVar4 = sprintf(acStack_2c24,DAT_00037160 /* %02d-%02d %02d:%02d:%02d,%s,%s\n */,ptVar5->tm_mon + 1,ptVar5->tm_mday,iVar12,iVar13,iVar11,
                  param_4,acStack_3044);
  pcVar7 = DAT_00037164 /* /flash/SMSO%d */;
  if (param_7 == 0) {
    relay_sms_to_mail2(*(undefined4 *)(param_1 + 0x2ac),acStack_3044);
    pcVar7 = DAT_00037168 /* /flash/SMS%d */;
    param_7 = extraout_r3;
  }
  sprintf(acStack_2c44,pcVar7,param_2,param_7,iVar12,iVar13,iVar11,param_4,pcVar14);
  pFVar6 = fopen(acStack_2c44,DAT_0003716c);
  if (pFVar6 != (FILE *)0x0) {
    do {
      memset(acStack_424,0,DAT_00037170);
      local_3050 = local_3050 + 1;
      pcVar7 = fgets(acStack_424,DAT_00037170,pFVar6);
      if (pcVar7 == (char *)0x0) break;
      sVar8 = strlen(acStack_424);
      if (sVar4 + sVar8 < 0x2801) {
        memcpy(acStack_2c24 + sVar4,acStack_424,sVar8);
        sVar8 = strlen(acStack_424);
        sVar4 = sVar4 + sVar8;
      }
    } while (local_3050 < 0x15);
    fclose(pFVar6);
  }
  pFVar6 = fopen(acStack_2c44,DAT_00037174);
  piVar3 = DAT_00037178;
  fwrite(acStack_2c24,sVar4,1,pFVar6);
  fclose(pFVar6);
  iVar13 = *piVar3;
  iVar12 = __modsi3(iVar13,5);
  *piVar3 = iVar13 + 1;
  if (iVar12 == 0) {
    sync();
  }
  return 0;
}


