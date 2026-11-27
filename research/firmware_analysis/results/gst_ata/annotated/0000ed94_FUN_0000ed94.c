/* 0000ed94 FUN_0000ed94 */

void FUN_0000ed94(int *param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  char acStack_38 [32];
  
  pcVar1 = strchr(param_2,0x2c);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    param_2 = param_2 + 7;
    snprintf(acStack_38,0x20,DAT_0000ef58 /* "LINE%d_GSM_CUR_BST" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
    FUN_00054b2c(acStack_38,param_2);
    FUN_000520dc(0,DAT_0000ef60 /* "handle_bcch1" */,DAT_0000ef64 /* "basest.c" */,0x1c4,DAT_0000ef5c /* "setsyscfg %s=%s" */,acStack_38,param_2);
    uVar2 = strtoul(param_2,(char **)0x0,0);
    uVar3 = param_1[0x27];
    if ((uVar3 != 0) && (uVar3 != uVar2)) {
      iVar4 = *param_1;
      FUN_000520dc(0,DAT_0000ef60 /* "handle_bcch1" */,DAT_0000ef64 /* "basest.c" */,0x1c8,DAT_0000ef68 /* "channel%d cur_bst=%d fixed_bst=%d" */,
                   *(int *)(*(int *)(iVar4 + 0x10c) + 0x2ac) + 1,uVar2,uVar3);
      if (uVar2 == DAT_0000ef6c) {
        FUN_0000e520(*param_1,1);
      }
      FUN_0000e2a0(iVar4);
    }
    param_2 = pcVar1 + 1;
  }
  pcVar1 = strstr(param_2,DAT_0000ef70 /* "LAC" */);
  if (pcVar1 != (char *)0x0) {
    snprintf(acStack_38,0x20,DAT_0000ef74 /* "LINE%d_LAC" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
    FUN_00054b2c(acStack_38,pcVar1);
    FUN_000520dc(0,DAT_0000ef60 /* "handle_bcch1" */,DAT_0000ef64 /* "basest.c" */,0x1d4,DAT_0000ef5c /* "setsyscfg %s=%s" */,acStack_38,pcVar1);
  }
  pcVar1 = strstr(param_2,DAT_0000ef78 /* "CELL ID" */);
  if (pcVar1 != (char *)0x0) {
    uVar2 = strtoul(pcVar1 + 8,(char **)0x0,0x10);
    if (uVar2 == 0) {
      FUN_0000e2a0(*param_1);
    }
    else if (uVar2 == DAT_0000ef7c) {
      FUN_0000e520(*param_1,1);
    }
  }
  return;
}


