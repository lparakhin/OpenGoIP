/* 0000cc24 FUN_0000cc24 */

void FUN_0000cc24(int param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  char *__s;
  undefined4 *puVar8;
  int iVar9;
  timeval local_164;
  char acStack_15c [32];
  char acStack_13c [32];
  char acStack_11c [256];
  
  iVar9 = 0;
  puVar8 = *(undefined4 **)(param_1 + 0x178);
  gettimeofday(&local_164,(__timezone_ptr_t)0x0);
  srandom(local_164.tv_sec + local_164.tv_usec);
  if (puVar8 == (undefined4 *)0x0) {
    snprintf(acStack_13c,0x20,DAT_0000cee4 /* "LINE%d_GSM_BST_LIST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
    pcVar1 = strchr(param_2,0x29);
    if (pcVar1 != (char *)0x0) {
      param_2 = pcVar1 + 2;
    }
    FUN_00040f18(acStack_13c,param_2);
  }
  else {
    puVar8[0x13] = 0;
    pcVar1 = strchr(param_2,0x29);
    if ((pcVar1 != (char *)0x0) && (pcVar1 = strchr(pcVar1 + 1,0x2c), pcVar1 != (char *)0x0)) {
      FUN_00032d28(*(undefined4 *)(param_1 + 0x10c),pcVar1 + 1);
      do {
        __s = pcVar1 + 1;
        pcVar1 = strchr(__s,0x2c);
        if (pcVar1 == (char *)0x0) {
          iVar5 = puVar8[0x13];
          puVar8[0x13] = iVar5 + 1;
          uVar2 = strtoul(__s,(char **)0x0,0);
          puVar8[iVar5 + 8] = uVar2;
          break;
        }
        *pcVar1 = '\0';
        iVar5 = puVar8[0x13];
        puVar8[0x13] = iVar5 + 1;
        uVar2 = strtoul(__s,(char **)0x0,0);
        iVar6 = puVar8[0x13];
        puVar8[iVar5 + 8] = uVar2;
      } while (iVar6 < 10);
      puVar8[0x14] = puVar8[0x13];
      iVar5 = 0;
      printf(DAT_0000cee8 /* "channel%d BCCH:" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
      puVar7 = puVar8;
      if (0 < (int)puVar8[0x13]) {
        do {
          printf(DAT_0000ceec /* "%d " */,puVar7[8]);
          iVar6 = sprintf(acStack_11c + iVar9,DAT_0000cef0 /* "%d," */,puVar7[8]);
          iVar5 = iVar5 + 1;
          iVar9 = iVar9 + iVar6;
          puVar7 = puVar7 + 1;
        } while (iVar5 < (int)puVar8[0x13]);
      }
      putchar(10);
      if (iVar9 != 0) {
        snprintf(acStack_15c,0x20,DAT_0000cee4 /* "LINE%d_GSM_BST_LIST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
        FUN_00040f18(acStack_15c,acStack_11c);
        FUN_00025d08(*(undefined4 *)(param_1 + 0x10c),DAT_0000cef4 /* "BCCHLIST %s" */,acStack_11c);
        FUN_000329f8(*(undefined4 *)(param_1 + 0x10c),acStack_11c);
      }
      if ((*(char *)(puVar8 + 0x26) == '\x01') && ((int)puVar8[0x25] <= (int)puVar8[0x13])) {
        puVar8[0x13] = puVar8[0x25];
      }
      FUN_0003e1e4(0,DAT_0000cf04 /* "basest_parse" */,DAT_0000cefc /* "basest.c" */,DAT_0000cf00,DAT_0000cef8 /* "basest->num=%d max_poll_bst=%d" */,puVar8[0x13],puVar8[0x25]);
      lVar3 = random();
      uVar4 = FUN_000446dc(lVar3,puVar8[0x13]);
      iVar9 = *(int *)(param_1 + 0x178);
      puVar8[0x15] = uVar4;
      puVar8[0x28] = 0;
      FUN_00041600(*(undefined4 *)(iVar9 + 4),0xffffffff);
      iVar9 = puVar8[0x30];
      if (*DAT_0000cf08 < (int)puVar8[0x13]) {
        *DAT_0000cf08 = puVar8[0x13];
      }
      else {
        *DAT_0000cf08 = *DAT_0000cf08;
      }
      if (iVar9 != 0) {
        puVar8[0x30] = 0;
        puVar8[0x29] = 1;
        FUN_0000c9f8(*puVar8);
      }
    }
  }
  return;
}


