/* 0000e61c FUN_0000e61c */

void FUN_0000e61c(int param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  undefined4 extraout_r1;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char *__s;
  char acStack_148 [256];
  char acStack_48 [32];
  timeval local_28;
  
  puVar5 = *(undefined4 **)(param_1 + 0x16c);
  gettimeofday(&local_28,(__timezone_ptr_t)0x0);
  srandom(local_28.tv_usec + local_28.tv_sec);
  if (puVar5 == (undefined4 *)0x0) {
    snprintf(acStack_48,0x20,DAT_0000e8ac /* "LINE%d_GSM_BST_LIST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    pcVar1 = strchr(param_2,0x29);
    if (pcVar1 != (char *)0x0) {
      param_2 = pcVar1 + 2;
    }
    FUN_00054b2c(acStack_48,param_2);
  }
  else {
    puVar5[0x13] = 0;
    pcVar1 = strchr(param_2,0x29);
    if ((pcVar1 != (char *)0x0) && (pcVar1 = strchr(pcVar1 + 1,0x2c), pcVar1 != (char *)0x0)) {
      FUN_00044d9c(*(undefined4 *)(param_1 + 0x10c),pcVar1 + 1);
      do {
        __s = pcVar1 + 1;
        pcVar1 = strchr(__s,0x2c);
        if (pcVar1 == (char *)0x0) {
          iVar6 = puVar5[0x13];
          uVar2 = strtoul(__s,(char **)0x0,0);
          puVar5[iVar6 + 8] = uVar2;
          puVar5[0x13] = iVar6 + 1;
          break;
        }
        *pcVar1 = '\0';
        iVar6 = puVar5[0x13];
        uVar2 = strtoul(__s,(char **)0x0,0);
        iVar7 = iVar6 + 1;
        puVar5[iVar6 + 8] = uVar2;
        puVar5[0x13] = iVar7;
      } while (iVar7 < 10);
      pcVar1 = DAT_0000e8b0 /* "channel%d BCCH:" */;
      puVar5[0x14] = puVar5[0x13];
      iVar6 = 0;
      printf(pcVar1,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      puVar8 = puVar5 + 8;
      for (iVar7 = 0; iVar7 < (int)puVar5[0x13]; iVar7 = iVar7 + 1) {
        printf(DAT_0000e8b4 /* "%d " */,*puVar8);
        iVar3 = sprintf(acStack_148 + iVar6,DAT_0000e8b8 /* "%d," */,*puVar8);
        iVar6 = iVar6 + iVar3;
        puVar8 = puVar8 + 1;
      }
      putchar(10);
      if (iVar6 != 0) {
        snprintf(acStack_48,0x20,DAT_0000e8ac /* "LINE%d_GSM_BST_LIST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
        FUN_00054b2c(acStack_48,acStack_148);
        FUN_0003202c(*(undefined4 *)(param_1 + 0x10c),DAT_0000e8bc /* "BCCHLIST %s" */,acStack_148);
        FUN_00044a70(*(undefined4 *)(param_1 + 0x10c),acStack_148);
      }
      if ((*(char *)(puVar5 + 0x26) == '\x01') && ((int)puVar5[0x25] <= (int)puVar5[0x13])) {
        puVar5[0x13] = puVar5[0x25];
      }
      FUN_000520dc(0,DAT_0000e8c8 /* "basest_parse" */,DAT_0000e8c4 /* "basest.c" */,DAT_0000e8cc,DAT_0000e8c0 /* "basest->num_s=%d basest->num=%d max_poll_bst=%d" */,puVar5[0x14],puVar5[0x13],
                   puVar5[0x25]);
      lVar4 = random();
      FUN_00058768(lVar4,puVar5[0x13]);
      puVar5[0x28] = 0;
      puVar5[0x15] = extraout_r1;
      FUN_00055218(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 4),0xffffffff);
      if ((int)puVar5[0x13] < *DAT_0000e8d0) {
        *DAT_0000e8d0 = *DAT_0000e8d0;
      }
      else {
        *DAT_0000e8d0 = puVar5[0x13];
      }
      if (puVar5[0x2f] != 0) {
        puVar5[0x2f] = 0;
        FUN_0000e2a0(*puVar5);
      }
    }
  }
  return;
}


