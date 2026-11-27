/* 00011e38 FUN_00011e38 */

byte * FUN_00011e38(int param_1)

{
  byte bVar1;
  void *pvVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined4 uVar16;
  byte *pbVar17;
  char *pcVar18;
  byte *local_2c;
  
  iVar12 = DAT_000121ec;
  if (*(int *)(DAT_000121ec + 0x8c) == 0) {
    pvVar2 = malloc(0x200);
    *(void **)(iVar12 + 0x8c) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      uVar16 = 0x370;
      goto LAB_00011eb4;
    }
  }
  iVar12 = DAT_000121ec;
  memset(*(void **)(DAT_000121ec + 0x8c),0,0x200);
  if (*(int *)(iVar12 + 0x90) == 0) {
    pvVar2 = malloc(0x200);
    *(void **)(iVar12 + 0x90) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      uVar16 = 0x378;
LAB_00011eb4:
      FUN_000521e4(0,DAT_000121f0 /* "sim_number_query_settings" */,DAT_000121f4 /* "callback.c" */,uVar16);
      return (byte *)0xffffffff;
    }
  }
  memset(*(void **)(DAT_000121ec + 0x90),0,0x200);
  pbVar3 = (byte *)FUN_00031390(DAT_000121f8 /* "LINE1_GNUM_TYPE" */);
  local_2c = pbVar3;
  if ((pbVar3 != (byte *)0x0) && (local_2c = (byte *)(uint)*pbVar3, local_2c != (byte *)0x0)) {
    uVar4 = atoi((char *)pbVar3);
    local_2c = (byte *)(uVar4 & 0xff);
    if (local_2c == (byte *)0x2) {
      pbVar8 = (byte *)0x0;
      pbVar7 = (byte *)0x0;
      pbVar6 = (byte *)0x0;
      pbVar5 = (byte *)0x0;
      pbVar3 = (byte *)0x0;
      goto LAB_00012000;
    }
  }
  pbVar5 = (byte *)FUN_00031390(DAT_000121fc /* "LINE%d_GNUM_SMS_NUM" */,*(int *)(param_1 + 0x2ac) + 1);
  pbVar3 = pbVar5;
  if ((pbVar5 != (byte *)0x0) && (pbVar3 = (byte *)(uint)*pbVar5, pbVar3 != (byte *)0x0)) {
    pbVar3 = (byte *)strdup((char *)pbVar5);
  }
  pbVar6 = (byte *)FUN_00031390(DAT_00012200 /* "LINE%d_GNUM_SMS_CONTENT" */,*(int *)(param_1 + 0x2ac) + 1);
  pbVar5 = pbVar6;
  if ((pbVar6 != (byte *)0x0) && (pbVar5 = (byte *)(uint)*pbVar6, pbVar5 != (byte *)0x0)) {
    pbVar5 = (byte *)strdup((char *)pbVar6);
  }
  pbVar7 = (byte *)FUN_00031390(DAT_00012204 /* "LINE%d_GNUM_RE_NUM" */,*(int *)(param_1 + 0x2ac) + 1);
  pbVar6 = pbVar7;
  if ((pbVar7 != (byte *)0x0) && (pbVar6 = (byte *)(uint)*pbVar7, pbVar6 != (byte *)0x0)) {
    pbVar6 = (byte *)strdup((char *)pbVar7);
  }
  pbVar8 = (byte *)FUN_00031390(DAT_00012208 /* "LINE%d_GNUM_USSD" */,*(int *)(param_1 + 0x2ac) + 1);
  pbVar7 = pbVar8;
  if ((pbVar8 != (byte *)0x0) && (pbVar7 = (byte *)(uint)*pbVar8, pbVar7 != (byte *)0x0)) {
    pbVar7 = (byte *)strdup((char *)pbVar8);
  }
  pbVar9 = (byte *)FUN_00031390(DAT_0001220c /* "LINE%d_GNUM_PREFIX" */,*(int *)(param_1 + 0x2ac) + 1);
  pbVar8 = pbVar9;
  if ((pbVar9 != (byte *)0x0) && (pbVar8 = (byte *)(uint)*pbVar9, pbVar8 != (byte *)0x0)) {
    pbVar8 = (byte *)strdup((char *)pbVar9);
  }
LAB_00012000:
  pbVar10 = (byte *)FUN_00054aa0(DAT_00012210 /* "AUTO_RETURN_SMS" */);
  pbVar9 = pbVar10;
  if ((pbVar10 != (byte *)0x0) && (pbVar9 = (byte *)(uint)*pbVar10, pbVar9 != (byte *)0x0)) {
    uVar4 = atoi((char *)pbVar10);
    bVar1 = *(byte *)(DAT_000121ec + 0x94);
    *(char *)(DAT_000121ec + 0x94) = (char)uVar4;
    pbVar9 = (byte *)((uint)bVar1 - (uVar4 & 0xff));
    if (pbVar9 != (byte *)0x0) {
      pbVar9 = (byte *)0x1;
    }
  }
  pcVar11 = (char *)FUN_00054aa0(DAT_00012214 /* "AUTO_RETURN_SMS_CONTENT" */);
  if ((pcVar11 != (char *)0x0) && (*pcVar11 != '\0')) {
    pcVar18 = *(char **)(DAT_000121ec + 0x98);
    if (pcVar18 == (char *)0x0) {
      pcVar11 = strdup(pcVar11);
      *(char **)(DAT_000121ec + 0x98) = pcVar11;
    }
    else {
      iVar12 = strcmp(pcVar18,pcVar11);
      if (iVar12 != 0) {
        free(pcVar18);
        pcVar11 = strdup(pcVar11);
        pbVar9 = (byte *)0x1;
        *(char **)(DAT_000121ec + 0x98) = pcVar11;
      }
    }
  }
  pcVar11 = (char *)FUN_00054aa0(DAT_00012218 /* "AUTO_RETURN_SMS_MATCH" */);
  if ((pcVar11 != (char *)0x0) && (*pcVar11 != '\0')) {
    pcVar18 = *(char **)(DAT_000121ec + 0x9c);
    if (pcVar18 == (char *)0x0) {
      pcVar11 = strdup(pcVar11);
      *(char **)(DAT_000121ec + 0x9c) = pcVar11;
    }
    else {
      iVar12 = strcmp(pcVar18,pcVar11);
      if (iVar12 != 0) {
        free(pcVar18);
        pcVar11 = strdup(pcVar11);
        pbVar9 = (byte *)0x1;
        *(char **)(DAT_000121ec + 0x9c) = pcVar11;
      }
    }
  }
  pbVar10 = DAT_0001221c;
  iVar12 = DAT_000121ec;
  pbVar14 = pbVar3;
  if (pbVar3 == (byte *)0x0) {
    pbVar14 = DAT_0001221c;
  }
  pbVar13 = pbVar5;
  if (pbVar5 == (byte *)0x0) {
    pbVar13 = DAT_0001221c;
  }
  pbVar15 = pbVar6;
  if (pbVar6 == (byte *)0x0) {
    pbVar15 = DAT_0001221c;
  }
  pbVar17 = pbVar7;
  if (pbVar7 == (byte *)0x0) {
    pbVar17 = DAT_0001221c;
  }
  if (pbVar8 == (byte *)0x0) {
    pbVar8 = DAT_0001221c;
  }
  snprintf(*(char **)(DAT_000121ec + 0x8c),0x200,DAT_00012220 /* "%d,%s,%s,%s,%s,%s" */,local_2c,pbVar14,pbVar13,pbVar15,
           pbVar17,pbVar8);
  pbVar14 = *(byte **)(iVar12 + 0x9c);
  if (*(byte **)(iVar12 + 0x9c) == (byte *)0x0) {
    pbVar14 = pbVar10;
  }
  pbVar13 = *(byte **)(iVar12 + 0x98);
  if (*(byte **)(iVar12 + 0x98) == (byte *)0x0) {
    pbVar13 = pbVar10;
  }
  snprintf(*(char **)(iVar12 + 0x90),0x200,DAT_00012224 /* "%d,%s,%s" */,(uint)*(byte *)(iVar12 + 0x94),pbVar14,
           pbVar13,pbVar15,pbVar17,pbVar8);
  if (pbVar3 != (byte *)0x0) {
    free(pbVar3);
  }
  if (pbVar5 != (byte *)0x0) {
    free(pbVar5);
  }
  if (pbVar6 != (byte *)0x0) {
    free(pbVar6);
  }
  if (pbVar7 != (byte *)0x0) {
    free(pbVar7);
  }
  return pbVar9;
}


