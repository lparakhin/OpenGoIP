/* 0000e964 FUN_0000e964 */

void FUN_0000e964(int param_1,char *param_2)

{
  char *__format;
  byte *__s1;
  long lVar1;
  undefined4 extraout_r1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  ulong uVar6;
  int iVar7;
  undefined4 *puVar8;
  char acStack_180 [256];
  char acStack_80 [32];
  undefined1 auStack_60 [32];
  timeval local_40;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined1 auStack_24 [8];
  
  puVar5 = *(undefined4 **)(param_1 + 0x16c);
  memset(acStack_180,0,0x100);
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  sscanf(param_2,DAT_0000ed5c /* "%d,%d,%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%d,%d,%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%d,%d,%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%d,%d,%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%d,%d" */,auStack_24,&local_28,auStack_60,auStack_60,auStack_60,auStack_60,
         auStack_60,auStack_60,auStack_60,auStack_60,auStack_24,&local_2c,auStack_60,auStack_60,
         auStack_60,auStack_60,auStack_60,auStack_60,auStack_60,auStack_60,auStack_24,&local_30,
         auStack_60,auStack_60,auStack_60,auStack_60,auStack_60,auStack_60,auStack_60,auStack_60,
         auStack_24,&local_34,auStack_60,auStack_60,auStack_60,auStack_60,auStack_60,auStack_60,
         auStack_60,auStack_60,auStack_24,&local_38);
  __s1 = (byte *)FUN_00031390(DAT_0000ed60 /* "LINE%d_GSM_CUR_BST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (__s1 == (byte *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (ulong)*__s1;
    if ((uVar6 != 0) && (uVar6 = strcmp((char *)__s1,DAT_0000ed64 /* "UNLOCK" */), uVar6 != 0)) {
      uVar6 = strtoul((char *)__s1,(char **)0x0,0);
    }
  }
  if (puVar5 == (undefined4 *)0x0) {
    snprintf(acStack_80,0x20,DAT_0000ed68 /* "LINE%d_GSM_BST_LIST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    sprintf(acStack_180,DAT_0000ed6c /* "%d,%d,%d,%d,%d,%d" */,uVar6,local_28,local_2c,local_30,local_34,local_38);
    FUN_00054b2c(acStack_80,acStack_180);
  }
  else {
    gettimeofday(&local_40,(__timezone_ptr_t)0x0);
    iVar7 = 0;
    srandom(local_40.tv_usec + local_40.tv_sec);
    puVar5[0x13] = 0;
    uVar3 = (uint)(uVar6 != 0);
    if (uVar6 != 0) {
      puVar5[0x13] = uVar3;
      puVar5[8] = uVar6;
    }
    __format = DAT_0000ed70 /* "channel%d BCCH:" */;
    if (local_28 != 0) {
      iVar2 = puVar5[0x13];
      puVar5[iVar2 + 8] = local_28;
      uVar3 = iVar2 + 1;
      puVar5[0x13] = uVar3;
    }
    if (local_2c != 0) {
      uVar3 = puVar5[0x13];
    }
    if (local_2c != 0) {
      puVar5[uVar3 + 8] = local_2c;
      uVar3 = uVar3 + 1;
      puVar5[0x13] = uVar3;
    }
    if (local_30 != 0) {
      uVar3 = puVar5[0x13];
    }
    iVar2 = 0;
    if (local_30 != 0) {
      puVar5[uVar3 + 8] = local_30;
      uVar3 = uVar3 + 1;
      puVar5[0x13] = uVar3;
    }
    if (local_34 != 0) {
      uVar3 = puVar5[0x13];
    }
    if (local_34 != 0) {
      puVar5[uVar3 + 8] = local_34;
      puVar5[0x13] = uVar3 + 1;
    }
    if (local_38 != 0) {
      iVar4 = puVar5[0x13];
      puVar5[iVar4 + 8] = local_38;
      puVar5[0x13] = iVar4 + 1;
    }
    puVar5[0x14] = puVar5[0x13];
    printf(__format,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    puVar8 = puVar5 + 8;
    for (; iVar2 < (int)puVar5[0x13]; iVar2 = iVar2 + 1) {
      printf(DAT_0000ed74 /* "%d " */,*puVar8);
      iVar4 = sprintf(acStack_180 + iVar7,DAT_0000ed78 /* "%d," */,*puVar8);
      iVar7 = iVar7 + iVar4;
      puVar8 = puVar8 + 1;
    }
    putchar(10);
    FUN_00044d9c(*(undefined4 *)(param_1 + 0x10c),acStack_180);
    if (iVar7 != 0) {
      snprintf(acStack_80,0x20,DAT_0000ed68 /* "LINE%d_GSM_BST_LIST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      FUN_00054b2c(acStack_80,acStack_180);
      FUN_0003202c(*(undefined4 *)(param_1 + 0x10c),DAT_0000ed7c /* "BCCHLIST %s" */,acStack_180);
      FUN_00044a70(*(undefined4 *)(param_1 + 0x10c),acStack_180);
    }
    if ((*(char *)(puVar5 + 0x26) == '\x01') && ((int)puVar5[0x25] <= (int)puVar5[0x13])) {
      puVar5[0x13] = puVar5[0x25];
    }
    FUN_000520dc(0,DAT_0000ed88 /* "basest_parse_m35" */,DAT_0000ed84 /* "basest.c" */,DAT_0000ed8c,DAT_0000ed80 /* "basest->num_s=%d basest->num=%d max_poll_bst=%d" */,puVar5[0x14],puVar5[0x13],
                 puVar5[0x25]);
    lVar1 = random();
    FUN_00058768(lVar1,puVar5[0x13]);
    puVar5[0x28] = 0;
    puVar5[0x15] = extraout_r1;
    FUN_00055218(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 4),0xffffffff);
    if ((int)puVar5[0x13] < *DAT_0000ed90) {
      *DAT_0000ed90 = *DAT_0000ed90;
    }
    else {
      *DAT_0000ed90 = puVar5[0x13];
    }
    if (puVar5[0x2f] != 0) {
      puVar5[0x2f] = 0;
      FUN_0000e2a0(*puVar5);
    }
  }
  return;
}


