/* 000118a8 FUN_000118a8 */

undefined4 FUN_000118a8(void)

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
  if (*DAT_00011c24 == 0) {
    pvVar3 = malloc(0x100);
    *DAT_00011c24 = (int)pvVar3;
    uVar7 = DAT_00011c30;
    if (pvVar3 != (void *)0x0) {
      memset(pvVar3,0,0x100);
      goto LAB_0001190c;
    }
LAB_00011940:
    FUN_0003e2f0(0,DAT_00011c28 /* "sim_number_query_settings" */,DAT_00011c2c /* "callback.c" */,uVar7);
    uVar12 = 0xffffffff;
  }
  else {
LAB_0001190c:
    if (*DAT_00011c34 == 0) {
      pvVar3 = malloc(0x80);
      *DAT_00011c34 = (int)pvVar3;
      uVar7 = DAT_00011c38;
      if (pvVar3 == (void *)0x0) goto LAB_00011940;
      memset(pvVar3,0,0x80);
    }
    pcVar4 = (char *)FUN_00040e80(DAT_00011c3c /* "GNUM_TYPE" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      local_28 = atoi(pcVar4);
      local_28 = local_28 & 0xff;
    }
    pcVar4 = (char *)FUN_00040e80(DAT_00011c40 /* "GNUM_SMS_NUM" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      __ptr = strdup(pcVar4);
    }
    pcVar4 = (char *)FUN_00040e80(DAT_00011c44 /* "GNUM_SMS_CONTENT" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      local_2c = strdup(pcVar4);
    }
    pcVar4 = (char *)FUN_00040e80(DAT_00011c48 /* "GNUM_RE_NUM" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      __ptr_01 = strdup(pcVar4);
    }
    pcVar4 = (char *)FUN_00040e80(DAT_00011c4c /* "GNUM_USSD" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      __ptr_00 = strdup(pcVar4);
    }
    pcVar4 = (char *)FUN_00040e80(DAT_00011c50 /* "GNUM_PREFIX" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      pcVar11 = strdup(pcVar4);
    }
    pcVar4 = (char *)FUN_00040e80(DAT_00011c54 /* "AUTO_RETURN_SMS" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      uVar5 = atoi(pcVar4);
      bVar1 = *DAT_00011c58;
      *DAT_00011c58 = (byte)uVar5;
      if ((uint)bVar1 != (uVar5 & 0xff)) {
        uVar12 = 1;
      }
    }
    pcVar4 = (char *)FUN_00040e80(DAT_00011c5c /* "AUTO_RETURN_SMS_CONTENT" */);
    puVar2 = DAT_00011c60;
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      pcVar8 = (char *)*DAT_00011c60;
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
    pcVar4 = (char *)FUN_00040e80(DAT_00011c64 /* "AUTO_RETURN_SMS_MATCH" */);
    puVar2 = DAT_00011c68;
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      pcVar8 = (char *)*DAT_00011c68;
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
    pcVar4 = DAT_00011c6c;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = DAT_00011c6c;
    }
    pcVar8 = __ptr;
    if (__ptr == (char *)0x0) {
      pcVar8 = DAT_00011c6c;
    }
    pcVar13 = local_2c;
    if (local_2c == (char *)0x0) {
      pcVar13 = DAT_00011c6c;
    }
    pcVar9 = __ptr_01;
    if (__ptr_01 == (char *)0x0) {
      pcVar9 = DAT_00011c6c;
    }
    pcVar10 = __ptr_00;
    if (__ptr_00 == (char *)0x0) {
      pcVar10 = DAT_00011c6c;
    }
    snprintf((char *)*DAT_00011c24,0x200,DAT_00011c70 /* "%d,%s,%s,%s,%s,%s" */,local_28,pcVar8,pcVar13,pcVar9,pcVar10,pcVar11
            );
    pcVar8 = (char *)*DAT_00011c60;
    if ((char *)*DAT_00011c60 == (char *)0x0) {
      pcVar8 = pcVar4;
    }
    pcVar13 = (char *)*DAT_00011c68;
    if ((char *)*DAT_00011c68 == (char *)0x0) {
      pcVar13 = pcVar4;
    }
    snprintf((char *)*DAT_00011c34,0x200,DAT_00011c74 /* "%d,%s,%s" */,(uint)*DAT_00011c58,pcVar13,pcVar8,pcVar9,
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


