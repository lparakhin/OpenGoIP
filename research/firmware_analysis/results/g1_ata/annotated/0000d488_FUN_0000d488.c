/* 0000d488 FUN_0000d488 */

void FUN_0000d488(int *param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  char acStack_3c [32];
  
  pcVar1 = strchr(param_2,0x2c);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    param_2 = param_2 + 7;
    snprintf(acStack_3c,0x20,DAT_0000d664 /* "LINE%d_GSM_CUR_BST" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2a4) + 1);
    FUN_00040f18(acStack_3c,param_2);
    FUN_0003e1e4(0,DAT_0000d66c /* "handle_bcch1" */,DAT_0000d670 /* "basest.c" */,0x1a4,DAT_0000d668 /* "setsyscfg %s=%s" */,acStack_3c,param_2);
    uVar2 = strtoul(param_2,(char **)0x0,0);
    uVar4 = param_1[0x27];
    if ((uVar4 != 0) && (uVar4 != uVar2)) {
      iVar3 = *param_1;
      FUN_0003e1e4(0,DAT_0000d66c /* "handle_bcch1" */,DAT_0000d670 /* "basest.c" */,0x1a8,DAT_0000d674 /* "channel%d cur_bst=%d fixed_bst=%d" */,
                   *(int *)(*(int *)(iVar3 + 0x10c) + 0x2a4) + 1,uVar2,uVar4);
      if (uVar2 == DAT_0000d678) {
        FUN_0000cb8c(*param_1,1);
      }
      param_1[0x29] = 1;
      if (*(int *)(*(int *)(iVar3 + 0x10c) + 0x674) == 0) {
        FUN_0000c9f8(iVar3);
      }
    }
    param_2 = pcVar1 + 1;
  }
  pcVar1 = strstr(param_2,DAT_0000d67c /* "LAC" */);
  if (pcVar1 != (char *)0x0) {
    snprintf(acStack_3c,0x20,DAT_0000d680 /* "LINE%d_LAC" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2a4) + 1);
    FUN_00040f18(acStack_3c,pcVar1);
    FUN_0003e1e4(0,DAT_0000d66c /* "handle_bcch1" */,DAT_0000d670 /* "basest.c" */,DAT_0000d684,DAT_0000d668 /* "setsyscfg %s=%s" */,acStack_3c,pcVar1);
  }
  pcVar1 = strstr(param_2,DAT_0000d688 /* "CELL ID" */);
  if (pcVar1 != (char *)0x0) {
    uVar2 = strtoul(pcVar1 + 8,(char **)0x0,0x10);
    if (uVar2 == 0) {
      param_1[0x29] = 1;
      FUN_0000c9f8(*param_1);
    }
    else if (uVar2 == DAT_0000d68c) {
      FUN_0000cb8c(*param_1,1);
    }
  }
  return;
}


