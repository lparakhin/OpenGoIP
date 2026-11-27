/* 0000f47c FUN_0000f47c */

void FUN_0000f47c(int *param_1)

{
  char *pcVar1;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  pcVar1 = (char *)FUN_00031390(DAT_0000f7a8 /* "LINE%d_PDX" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x2b] = uVar2;
  }
  pcVar1 = (char *)FUN_00031390(DAT_0000f7ac /* "LINE%d_PFX" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x2d] = uVar2;
  }
  pcVar1 = (char *)FUN_00031390(DAT_0000f7b0 /* "LINE%d_MAX_POLL_BST" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    param_1[0x25] = 4;
  }
  else {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x25] = uVar2;
  }
  uVar7 = DAT_0000f7b4 /* "LINE%d_BST_SW_INT" */;
  if (10 < param_1[0x25]) {
    param_1[0x25] = 10;
  }
  pcVar1 = (char *)FUN_00031390(uVar7,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    iVar5 = 0x32;
    param_1[0x29] = 0x32;
    uVar2 = 0x1e;
  }
  else {
    pcVar3 = strchr(pcVar1,0x2d);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
      uVar2 = strtoul(pcVar1,(char **)0x0,0);
      uVar4 = strtoul(pcVar3 + 1,(char **)0x0,0);
      if ((int)uVar2 < (int)uVar4) {
        param_1[0x29] = uVar4;
        param_1[0x2a] = uVar2;
      }
      else if ((int)uVar4 < (int)uVar2) {
        param_1[0x29] = uVar2;
        param_1[0x2a] = uVar4;
      }
      else {
        param_1[0x2a] = uVar2;
        param_1[0x29] = uVar2 + 0x14;
      }
      iVar5 = param_1[0x29];
      uVar2 = param_1[0x2a];
      goto LAB_0000f620;
    }
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    iVar5 = uVar2 + 0x14;
    param_1[0x29] = iVar5;
  }
  param_1[0x2a] = uVar2;
LAB_0000f620:
  iVar5 = FUN_0000d8c8(iVar5,uVar2,1);
  if ((int *)param_1[1] == (int *)0x0) {
    iVar6 = FUN_000551cc(iVar5 * DAT_0000f7b8,param_1,DAT_0000f7bc,DAT_0000f7c0 /* "basest_switching" */);
    param_1[1] = iVar6;
  }
  else {
    *(int *)param_1[1] = iVar5 * DAT_0000f7b8;
  }
  FUN_000520dc(0,DAT_0000f7c8 /* "poll_mode_params_setting" */,DAT_0000f7cc /* "basest.c" */,DAT_0000f7d0,DAT_0000f7c4 /* "channel%d switching interval=%d (%d-%d)\n" */,
               *(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1,iVar5,param_1[0x2a],param_1[0x29]);
  if (param_1[2] == 0) {
    iVar5 = FUN_000551cc(DAT_0000f7d4,param_1,DAT_0000f7d8,DAT_0000f7dc /* "get_bst_info" */);
    param_1[2] = iVar5;
  }
  if (param_1[3] == 0) {
    uVar7 = DAT_0000f7e0;
    if (*(int *)(*param_1 + 0x268) == 0) {
      uVar7 = DAT_0000f7e4;
    }
    iVar5 = FUN_000551cc(uVar7,param_1,DAT_0000f7e8,DAT_0000f7ec /* "bst_lock_check" */);
    param_1[3] = iVar5;
  }
  if (param_1[4] == 0) {
    iVar5 = FUN_000551cc(DAT_0000f7f0,param_1,DAT_0000f7f4,DAT_0000f7f8 /* "bst_setting" */);
    param_1[4] = iVar5;
  }
  if (param_1[5] == 0) {
    iVar5 = FUN_000551cc(DAT_0000f7fc,param_1,DAT_0000f800,DAT_0000f804 /* "bst_list_renew" */);
    param_1[5] = iVar5;
  }
  if (param_1[6] == 0) {
    iVar5 = FUN_000551cc(DAT_0000f7b8,param_1,DAT_0000f808,DAT_0000f80c /* "bst_list_get_timeout" */);
    param_1[6] = iVar5;
  }
  if (param_1[7] == 0) {
    iVar5 = FUN_000551cc(DAT_0000f7b8,param_1,DAT_0000f810,DAT_0000f814 /* "unset_bst_locking" */);
    param_1[7] = iVar5;
  }
  pcVar1 = (char *)FUN_00031390(DAT_0000f3e0 /* "LINE%d_BST_LIST" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  if (*pcVar1 == '\0') {
    return;
  }
  while (pcVar3 = strchr(pcVar1,0x2c), pcVar3 != (char *)0x0) {
    *pcVar3 = '\0';
    iVar5 = param_1[0x23];
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[iVar5 + 0x17] = uVar2;
    iVar5 = iVar5 + 1;
    param_1[0x23] = iVar5;
    if (param_1[0x25] <= iVar5) goto LAB_0000f398;
    pcVar1 = pcVar3 + 1;
  }
  iVar5 = param_1[0x23];
  uVar2 = strtoul(pcVar1,(char **)0x0,0);
  param_1[iVar5 + 0x17] = uVar2;
  param_1[0x23] = iVar5 + 1;
LAB_0000f398:
  pcVar1 = (char *)FUN_00031390(DAT_0000f3e4 /* "LINE%d_BST_LIST_M" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x22] = uVar2;
  }
  param_1[0x24] = 1;
  return;
}


