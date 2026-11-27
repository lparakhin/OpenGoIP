/* 0000ded4 FUN_0000ded4 */

void FUN_0000ded4(int *param_1)

{
  char *pcVar1;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  pcVar1 = (char *)FUN_0002540c(DAT_0000e1c8 /* "LINE%d_PDX" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x2c] = uVar2;
  }
  pcVar1 = (char *)FUN_0002540c(DAT_0000e1cc /* "LINE%d_PFX" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x2e] = uVar2;
  }
  pcVar1 = (char *)FUN_0002540c(DAT_0000e1d0 /* "LINE%d_MAX_POLL_BST" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    param_1[0x25] = 4;
  }
  else {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x25] = uVar2;
  }
  if (10 < param_1[0x25]) {
    param_1[0x25] = 10;
  }
  pcVar1 = (char *)FUN_0002540c(DAT_0000e1d4 /* "LINE%d_BST_SW_INT" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    iVar5 = 0x32;
    uVar2 = 0x1e;
  }
  else {
    pcVar3 = strchr(pcVar1,0x2d);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
      uVar2 = strtoul(pcVar1,(char **)0x0,0);
      uVar4 = strtoul(pcVar3 + 1,(char **)0x0,0);
      if ((int)uVar2 < (int)uVar4) {
        param_1[0x2a] = uVar4;
LAB_0000e03c:
        param_1[0x2b] = uVar2;
      }
      else {
        if ((int)uVar2 <= (int)uVar4) {
          param_1[0x2a] = uVar2 + 0x14;
          goto LAB_0000e03c;
        }
        param_1[0x2a] = uVar2;
        param_1[0x2b] = uVar4;
      }
      iVar5 = param_1[0x2a];
      uVar2 = param_1[0x2b];
      goto LAB_0000e078;
    }
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    iVar5 = uVar2 + 0x14;
  }
  param_1[0x2a] = iVar5;
  param_1[0x2b] = uVar2;
LAB_0000e078:
  iVar5 = FUN_0000c39c(iVar5,uVar2,1);
  if ((int *)param_1[1] == (int *)0x0) {
    iVar5 = FUN_000415a8(iVar5 * 60000,param_1,DAT_0000e1d8,DAT_0000e1dc /* "basest_switching" */);
    param_1[1] = iVar5;
  }
  else {
    *(int *)param_1[1] = iVar5 * 60000;
  }
  if (param_1[2] == 0) {
    iVar5 = FUN_000415a8(DAT_0000e1e0,param_1,DAT_0000e1e4,DAT_0000e1e8 /* "get_bst_info" */);
    param_1[2] = iVar5;
  }
  if (param_1[3] == 0) {
    uVar6 = DAT_0000e1f0;
    if (*(int *)(*param_1 + 600) != 0) {
      uVar6 = DAT_0000e1ec;
    }
    iVar5 = FUN_000415a8(uVar6,param_1,DAT_0000e1f4,DAT_0000e1f8 /* "bst_lock_check" */);
    param_1[3] = iVar5;
  }
  if (param_1[4] == 0) {
    iVar5 = FUN_000415a8(DAT_0000e1fc,param_1,DAT_0000e200,DAT_0000e204 /* "bst_setting" */);
    param_1[4] = iVar5;
  }
  if (param_1[5] == 0) {
    iVar5 = FUN_000415a8(DAT_0000e208,param_1,DAT_0000e20c,DAT_0000e210 /* "bst_list_renew" */);
    param_1[5] = iVar5;
  }
  if (param_1[6] == 0) {
    iVar5 = FUN_000415a8(DAT_0000e214,param_1,DAT_0000e218,DAT_0000e21c /* "bst_list_get_timeout" */);
    param_1[6] = iVar5;
  }
  if (param_1[7] == 0) {
    iVar5 = FUN_000415a8(DAT_0000e220,param_1,DAT_0000e224,DAT_0000e228 /* "bst_locked" */);
    param_1[7] = iVar5;
  }
  pcVar1 = (char *)FUN_0002540c(DAT_0000de34 /* "LINE%d_BST_LIST" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2a4) + 1);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  if (*pcVar1 == '\0') {
    return;
  }
  do {
    pcVar3 = strchr(pcVar1,0x2c);
    if (pcVar3 == (char *)0x0) {
      iVar5 = param_1[0x23];
      param_1[0x23] = iVar5 + 1;
      uVar2 = strtoul(pcVar1,(char **)0x0,0);
      param_1[iVar5 + 0x17] = uVar2;
      break;
    }
    *pcVar3 = '\0';
    iVar7 = param_1[0x23];
    param_1[0x23] = iVar7 + 1;
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    iVar5 = param_1[0x23];
    iVar8 = param_1[0x25];
    param_1[iVar7 + 0x17] = uVar2;
    pcVar1 = pcVar3 + 1;
  } while (iVar5 < iVar8);
  pcVar1 = (char *)FUN_0002540c(DAT_0000de38 /* "LINE%d_BST_LIST_M" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x22] = uVar2;
  }
  param_1[0x24] = 1;
  return;
}


