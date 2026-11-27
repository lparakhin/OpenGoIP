/* 00014430 basest_parse_m35 */

void basest_parse_m35(int param_1,char *param_2)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 extraout_r3;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  ulong uVar10;
  timeval local_184;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  undefined1 auStack_16c [4];
  int local_168;
  undefined1 auStack_164 [4];
  char acStack_160 [32];
  char acStack_140 [32];
  char acStack_120 [256];
  
  iVar9 = 0;
  uVar10 = 0;
  puVar8 = *(undefined4 **)(param_1 + 0x160);
  memset(acStack_120,0,0x100);
  local_168 = 0;
  local_170 = 0;
  local_174 = 0;
  local_178 = 0;
  local_17c = 0;
  sscanf(param_2,DAT_00014830 /* %d,%d,%d,%d,%d,%d,%d,%d,%x,%x,%d,%d,%d,%d,%d,%d,%d,%d,%x,%x,%d,%d,%d,%d,%d,%d,%d,%d,%x,%x,%d,%d,%d,%d,%d,%d,%d,%d,%x,%x,%d,%d */,auStack_164,&local_168,auStack_16c,auStack_16c,auStack_16c,auStack_16c
         ,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_164,&local_170,auStack_16c,
         auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,
         auStack_164,&local_174,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,
         auStack_16c,auStack_16c,auStack_16c,auStack_164,&local_178,auStack_16c,auStack_16c,
         auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_164,
         &local_17c);
  __s = (char *)get_syscfg(DAT_00014834 /* LINE%d_GSM_CUR_BST */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) &&
     (iVar2 = strcmp(__s,DAT_00014838 /* UNLOCK */), iVar2 != 0)) {
    uVar10 = strtoul(__s,(char **)0x0,0);
  }
  if (puVar8 == (undefined4 *)0x0) {
    snprintf(acStack_140,0x20,DAT_0001483c /* LINE%d_GSM_BST_LIST */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    sprintf(acStack_120,DAT_00014840 /* %d,%d,%d,%d,%d,%d */,uVar10,local_168,local_170,local_174,local_178,local_17c);
    setsyscfg(acStack_140,acStack_120);
  }
  else {
    gettimeofday(&local_184,(__timezone_ptr_t)0x0);
    srandom(local_184.tv_sec + local_184.tv_usec);
    uVar5 = extraout_r3;
    if (uVar10 != 0) {
      uVar5 = 1;
    }
    puVar8[0x13] = 0;
    iVar2 = 0;
    if (uVar10 != 0) {
      puVar8[0x13] = uVar5;
      puVar8[8] = uVar10;
    }
    if (local_168 != 0) {
      iVar6 = puVar8[0x13];
      puVar8[0x13] = iVar6 + 1;
      puVar8[iVar6 + 8] = local_168;
    }
    if (local_170 != 0) {
      iVar6 = puVar8[0x13];
      puVar8[0x13] = iVar6 + 1;
      puVar8[iVar6 + 8] = local_170;
    }
    if (local_174 != 0) {
      iVar6 = puVar8[0x13];
      puVar8[0x13] = iVar6 + 1;
      puVar8[iVar6 + 8] = local_174;
    }
    if (local_178 != 0) {
      iVar6 = puVar8[0x13];
      puVar8[0x13] = iVar6 + 1;
      puVar8[iVar6 + 8] = local_178;
    }
    if (local_17c != 0) {
      iVar6 = puVar8[0x13];
      puVar8[0x13] = iVar6 + 1;
      puVar8[iVar6 + 8] = local_17c;
    }
    puVar8[0x14] = puVar8[0x13];
    printf(DAT_00014844 /* channel%d BCCH: */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    puVar7 = puVar8;
    if (0 < (int)puVar8[0x13]) {
      do {
        printf(DAT_00014848 /* %d  */,puVar7[8]);
        iVar6 = sprintf(acStack_120 + iVar9,DAT_0001484c /* %d, */,puVar7[8]);
        iVar2 = iVar2 + 1;
        iVar9 = iVar9 + iVar6;
        puVar7 = puVar7 + 1;
      } while (iVar2 < (int)puVar8[0x13]);
    }
    printf(DAT_00014850);
    emit_gsm_bcch_info(*(undefined4 *)(param_1 + 0x10c),acStack_120);
    if (iVar9 != 0) {
      snprintf(acStack_160,0x20,DAT_0001483c /* LINE%d_GSM_BST_LIST */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      setsyscfg(acStack_160,acStack_120);
      smb_log(*(undefined4 *)(param_1 + 0x10c),DAT_00014854 /* BCCHLIST %s */,acStack_120);
      emit_gsm_base_cells(*(undefined4 *)(param_1 + 0x10c),acStack_120);
    }
    if ((*(char *)(puVar8 + 0x26) == '\x01') && ((int)puVar8[0x25] <= (int)puVar8[0x13])) {
      puVar8[0x13] = puVar8[0x25];
    }
    __debug_log(4,DAT_00014860 /* basest_parse_m35 */,DAT_0001485c /* basest.c */,0x17c,DAT_00014858 /* basest->num=%d max_poll_bst=%d */,puVar8[0x13],puVar8[0x25]);
    lVar3 = random();
    uVar5 = __modsi3(lVar3,puVar8[0x13]);
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x160) + 4);
    puVar8[0x15] = uVar5;
    puVar8[0x28] = 0;
    start_timer(uVar4,0xffffffff);
    if (*DAT_00014864 < (int)puVar8[0x13]) {
      *DAT_00014864 = puVar8[0x13];
    }
    else {
      *DAT_00014864 = *DAT_00014864;
    }
    puVar8[0x29] = 1;
    basest_lock2(*puVar8);
  }
  return;
}


