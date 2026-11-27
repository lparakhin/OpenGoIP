/* 000140c0 basest_parse */

void basest_parse(int param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char *__s;
  undefined4 *puVar9;
  int iVar10;
  timeval local_164;
  char acStack_15c [32];
  char acStack_13c [32];
  char acStack_11c [256];
  
  iVar10 = 0;
  puVar9 = *(undefined4 **)(param_1 + 0x160);
  gettimeofday(&local_164,(__timezone_ptr_t)0x0);
  srandom(local_164.tv_sec + local_164.tv_usec);
  if (puVar9 == (undefined4 *)0x0) {
    snprintf(acStack_13c,0x20,DAT_00014370 /* LINE%d_GSM_BST_LIST */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    pcVar1 = strchr(param_2,0x29);
    if (pcVar1 != (char *)0x0) {
      param_2 = pcVar1 + 2;
    }
    setsyscfg(acStack_13c,param_2);
  }
  else {
    puVar9[0x13] = 0;
    pcVar1 = strchr(param_2,0x29);
    if ((pcVar1 != (char *)0x0) && (pcVar1 = strchr(pcVar1 + 1,0x2c), pcVar1 != (char *)0x0)) {
      emit_gsm_bcch_info(*(undefined4 *)(param_1 + 0x10c),pcVar1 + 1);
      do {
        __s = pcVar1 + 1;
        pcVar1 = strchr(__s,0x2c);
        if (pcVar1 == (char *)0x0) {
          iVar6 = puVar9[0x13];
          puVar9[0x13] = iVar6 + 1;
          uVar2 = strtoul(__s,(char **)0x0,0);
          puVar9[iVar6 + 8] = uVar2;
          break;
        }
        *pcVar1 = '\0';
        iVar6 = puVar9[0x13];
        puVar9[0x13] = iVar6 + 1;
        uVar2 = strtoul(__s,(char **)0x0,0);
        iVar7 = puVar9[0x13];
        puVar9[iVar6 + 8] = uVar2;
      } while (iVar7 < 10);
      puVar9[0x14] = puVar9[0x13];
      iVar6 = 0;
      printf(DAT_00014374 /* channel%d BCCH: */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      puVar8 = puVar9;
      if (0 < (int)puVar9[0x13]) {
        do {
          printf(DAT_00014378 /* %d  */,puVar8[8]);
          iVar7 = sprintf(acStack_11c + iVar10,DAT_0001437c /* %d, */,puVar8[8]);
          iVar6 = iVar6 + 1;
          iVar10 = iVar10 + iVar7;
          puVar8 = puVar8 + 1;
        } while (iVar6 < (int)puVar9[0x13]);
      }
      printf(DAT_00014380);
      if (iVar10 != 0) {
        snprintf(acStack_15c,0x20,DAT_00014370 /* LINE%d_GSM_BST_LIST */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
        setsyscfg(acStack_15c,acStack_11c);
        smb_log(*(undefined4 *)(param_1 + 0x10c),DAT_00014384 /* BCCHLIST %s */,acStack_11c);
        emit_gsm_base_cells(*(undefined4 *)(param_1 + 0x10c),acStack_11c);
      }
      if ((*(char *)(puVar9 + 0x26) == '\x01') && ((int)puVar9[0x25] <= (int)puVar9[0x13])) {
        puVar9[0x13] = puVar9[0x25];
      }
      __debug_log(4,DAT_00014394 /* basest_parse */,DAT_0001438c /* basest.c */,DAT_00014390,DAT_00014388 /* basest->num=%d max_poll_bst=%d */,puVar9[0x13],puVar9[0x25]);
      lVar3 = random();
      uVar4 = __modsi3(lVar3,puVar9[0x13]);
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x160) + 4);
      puVar9[0x15] = uVar4;
      puVar9[0x28] = 0;
      start_timer(uVar5,0xffffffff);
      if (*DAT_00014398 < (int)puVar9[0x13]) {
        *DAT_00014398 = puVar9[0x13];
      }
      else {
        *DAT_00014398 = *DAT_00014398;
      }
      puVar9[0x29] = 1;
      basest_lock2(*puVar9);
    }
  }
  return;
}


