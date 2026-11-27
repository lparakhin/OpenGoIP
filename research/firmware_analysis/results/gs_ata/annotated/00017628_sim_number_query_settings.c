/* 00017628 sim_number_query_settings */

undefined4 sim_number_query_settings(int param_1)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvVar4;
  char *pcVar5;
  size_t sVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *__ptr;
  char *__ptr_00;
  char *__ptr_01;
  undefined4 uVar13;
  char *pcVar14;
  char *local_30;
  char *local_2c;
  uint local_28;
  
  piVar2 = DAT_00017a30;
  __ptr = (char *)0x0;
  __ptr_01 = (char *)0x0;
  __ptr_00 = (char *)0x0;
  uVar13 = 0;
  local_28 = 0;
  local_2c = (char *)0x0;
  local_30 = (char *)0x0;
  if (*DAT_00017a30 == 0) {
    pvVar4 = malloc(0x200);
    *piVar2 = (int)pvVar4;
    uVar9 = DAT_00017a3c;
    if (pvVar4 != (void *)0x0) goto LAB_00017684;
LAB_000176cc:
    __debug_log(1,DAT_00017a34 /* sim_number_query_settings */,DAT_00017a38 /* callback.c */,uVar9,DAT_00017a48 /* SYS ERROR: %m */);
    uVar13 = 0xffffffff;
  }
  else {
LAB_00017684:
    memset((void *)*piVar2,0,0x100);
    if (*DAT_00017a40 == 0) {
      pvVar4 = malloc(0x200);
      *DAT_00017a40 = (int)pvVar4;
      uVar9 = DAT_00017a44;
      if (pvVar4 == (void *)0x0) goto LAB_000176cc;
    }
    memset((void *)*DAT_00017a40,0,0x80);
    pcVar5 = (char *)get_syscfg(DAT_00017a4c /* LINE%d_GNUM_TYPE */,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), sVar6 != 0)) {
      local_28 = atoi(pcVar5);
      local_28 = local_28 & 0xff;
    }
    pcVar5 = (char *)get_syscfg(DAT_00017a50 /* LINE%d_GNUM_SMS_NUM */,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), sVar6 != 0)) {
      __ptr = strdup(pcVar5);
    }
    pcVar5 = (char *)get_syscfg(DAT_00017a54 /* LINE%d_GNUM_SMS_CONTENT */,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), sVar6 != 0)) {
      local_2c = strdup(pcVar5);
    }
    pcVar5 = (char *)get_syscfg(DAT_00017a58 /* LINE%d_GNUM_RE_NUM */,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), sVar6 != 0)) {
      __ptr_01 = strdup(pcVar5);
    }
    pcVar5 = (char *)get_syscfg(DAT_00017a5c /* LINE%d_GNUM_USSD */,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), sVar6 != 0)) {
      __ptr_00 = strdup(pcVar5);
    }
    pcVar5 = (char *)get_syscfg(DAT_00017a60 /* LINE%d_GNUM_PREFIX */,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), sVar6 != 0)) {
      local_30 = strdup(pcVar5);
    }
    pcVar5 = (char *)getsyscfg(DAT_00017a64 /* AUTO_RETURN_SMS */);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), sVar6 != 0)) {
      uVar7 = atoi(pcVar5);
      bVar1 = *DAT_00017a68;
      *DAT_00017a68 = (byte)uVar7;
      if ((uint)bVar1 != (uVar7 & 0xff)) {
        uVar13 = 1;
      }
    }
    pcVar5 = (char *)getsyscfg(DAT_00017a6c /* AUTO_RETURN_SMS_CONTENT */);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), puVar3 = DAT_00017a70, sVar6 != 0)) {
      pcVar10 = (char *)*DAT_00017a70;
      if (pcVar10 == (char *)0x0) {
        pcVar5 = strdup(pcVar5);
        *puVar3 = pcVar5;
      }
      else {
        iVar8 = strcmp(pcVar10,pcVar5);
        if (iVar8 != 0) {
          free(pcVar10);
          pcVar5 = strdup(pcVar5);
          *puVar3 = pcVar5;
          uVar13 = 1;
        }
      }
    }
    pcVar5 = (char *)getsyscfg(DAT_00017a74 /* AUTO_RETURN_SMS_MATCH */);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), puVar3 = DAT_00017a78, sVar6 != 0)) {
      pcVar10 = (char *)*DAT_00017a78;
      if (pcVar10 == (char *)0x0) {
        pcVar5 = strdup(pcVar5);
        *puVar3 = pcVar5;
      }
      else {
        iVar8 = strcmp(pcVar10,pcVar5);
        if (iVar8 != 0) {
          free(pcVar10);
          pcVar5 = strdup(pcVar5);
          *puVar3 = pcVar5;
          uVar13 = 1;
        }
      }
    }
    pcVar5 = DAT_00017a7c;
    if (local_30 == (char *)0x0) {
      local_30 = DAT_00017a7c;
    }
    pcVar10 = __ptr;
    if (__ptr == (char *)0x0) {
      pcVar10 = DAT_00017a7c;
    }
    pcVar14 = local_2c;
    if (local_2c == (char *)0x0) {
      pcVar14 = DAT_00017a7c;
    }
    pcVar11 = __ptr_01;
    if (__ptr_01 == (char *)0x0) {
      pcVar11 = DAT_00017a7c;
    }
    pcVar12 = __ptr_00;
    if (__ptr_00 == (char *)0x0) {
      pcVar12 = DAT_00017a7c;
    }
    snprintf((char *)*piVar2,0x200,DAT_00017a80 /* %d,%s,%s,%s,%s,%s */,local_28,pcVar10,pcVar14,pcVar11,pcVar12,local_30);
    pcVar10 = (char *)*DAT_00017a70;
    if ((char *)*DAT_00017a70 == (char *)0x0) {
      pcVar10 = pcVar5;
    }
    pcVar14 = (char *)*DAT_00017a78;
    if ((char *)*DAT_00017a78 == (char *)0x0) {
      pcVar14 = pcVar5;
    }
    snprintf((char *)*DAT_00017a40,0x200,DAT_00017a84 /* %d,%s,%s */,(uint)*DAT_00017a68,pcVar14,pcVar10,pcVar11,
             pcVar12,local_30);
    if (__ptr != (char *)0x0) {
      free(__ptr);
    }
    if (local_2c != (char *)0x0) {
      free(local_2c);
    }
    if (__ptr_01 != (char *)0x0) {
      free(__ptr_01);
    }
    if (__ptr_00 != (char *)0x0) {
      free(__ptr_00);
    }
  }
  return uVar13;
}


