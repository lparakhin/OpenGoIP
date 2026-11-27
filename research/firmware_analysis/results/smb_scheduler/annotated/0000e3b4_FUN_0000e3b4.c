/* 0000e3b4 FUN_0000e3b4 */

undefined4 FUN_0000e3b4(void)

{
  byte bVar1;
  undefined4 *puVar2;
  void *pvVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *__ptr;
  char *__ptr_00;
  char *__ptr_01;
  undefined4 uVar12;
  char *pcVar13;
  char *local_2c;
  uint local_28;
  
  __ptr = (char *)0x0;
  __ptr_01 = (char *)0x0;
  __ptr_00 = (char *)0x0;
  pcVar11 = (char *)0x0;
  uVar12 = 0;
  local_28 = 0;
  local_2c = (char *)0x0;
  if (*DAT_0000e730 == 0) {
    pvVar3 = malloc(0x100);
    *DAT_0000e730 = (int)pvVar3;
    if (pvVar3 != (void *)0x0) {
      memset(pvVar3,0,0x100);
      goto LAB_0000e418;
    }
    uVar7 = 0x490;
LAB_0000e44c:
    FUN_0001fa50(0,DAT_0000e734 /* "sim_number_query_settings" */,DAT_0000e738 /* "group.c" */,uVar7);
    uVar12 = 0xffffffff;
  }
  else {
LAB_0000e418:
    if (*DAT_0000e73c == 0) {
      pvVar3 = malloc(0x80);
      *DAT_0000e73c = (int)pvVar3;
      uVar7 = DAT_0000e740;
      if (pvVar3 == (void *)0x0) goto LAB_0000e44c;
      memset(pvVar3,0,0x80);
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e744 /* "GNUM_TYPE" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      local_28 = atoi(pcVar4);
      local_28 = local_28 & 0xff;
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e748 /* "GNUM_SMS_NUM" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      __ptr = strdup(pcVar4);
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e74c /* "GNUM_SMS_CONTENT" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      local_2c = strdup(pcVar4);
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e750 /* "GNUM_RE_NUM" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      __ptr_01 = strdup(pcVar4);
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e754 /* "GNUM_USSD" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      __ptr_00 = strdup(pcVar4);
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e758 /* "GNUM_PREFIX" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      pcVar11 = strdup(pcVar4);
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e75c /* "AUTO_RETURN_SMS" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      uVar5 = atoi(pcVar4);
      bVar1 = *DAT_0000e760;
      *DAT_0000e760 = (byte)uVar5;
      if ((uint)bVar1 != (uVar5 & 0xff)) {
        uVar12 = 1;
      }
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e764 /* "AUTO_RETURN_SMS_CONTENT" */);
    puVar2 = DAT_0000e768;
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      pcVar8 = (char *)*DAT_0000e768;
      if (pcVar8 == (char *)0x0) {
        pcVar4 = strdup(pcVar4);
        *puVar2 = pcVar4;
      }
      else {
        iVar6 = strcmp(pcVar8,pcVar4);
        if (iVar6 != 0) {
          free(pcVar8);
          pcVar4 = strdup(pcVar4);
          *puVar2 = pcVar4;
          uVar12 = 1;
        }
      }
    }
    pcVar4 = (char *)FUN_00023674(DAT_0000e76c /* "AUTO_RETURN_SMS_MATCH" */);
    puVar2 = DAT_0000e770;
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      pcVar8 = (char *)*DAT_0000e770;
      if (pcVar8 == (char *)0x0) {
        pcVar4 = strdup(pcVar4);
        *puVar2 = pcVar4;
      }
      else {
        iVar6 = strcmp(pcVar8,pcVar4);
        if (iVar6 != 0) {
          free(pcVar8);
          pcVar4 = strdup(pcVar4);
          *puVar2 = pcVar4;
          uVar12 = 1;
        }
      }
    }
    pcVar4 = DAT_0000e774;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = DAT_0000e774;
    }
    pcVar8 = __ptr;
    if (__ptr == (char *)0x0) {
      pcVar8 = DAT_0000e774;
    }
    pcVar13 = local_2c;
    if (local_2c == (char *)0x0) {
      pcVar13 = DAT_0000e774;
    }
    pcVar9 = __ptr_01;
    if (__ptr_01 == (char *)0x0) {
      pcVar9 = DAT_0000e774;
    }
    pcVar10 = __ptr_00;
    if (__ptr_00 == (char *)0x0) {
      pcVar10 = DAT_0000e774;
    }
    snprintf((char *)*DAT_0000e730,0x200,DAT_0000e778 /* "%d,%s,%s,%s,%s,%s" */,local_28,pcVar8,pcVar13,pcVar9,pcVar10,pcVar11
            );
    pcVar8 = (char *)*DAT_0000e768;
    if ((char *)*DAT_0000e768 == (char *)0x0) {
      pcVar8 = pcVar4;
    }
    pcVar13 = (char *)*DAT_0000e770;
    if ((char *)*DAT_0000e770 == (char *)0x0) {
      pcVar13 = pcVar4;
    }
    snprintf((char *)*DAT_0000e73c,0x200,DAT_0000e77c /* "%d,%s,%s" */,(uint)*DAT_0000e760,pcVar13,pcVar8,pcVar9,
             pcVar10,pcVar11);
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
  return uVar12;
}


