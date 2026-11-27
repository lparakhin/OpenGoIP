/* 0001ed70 FUN_0001ed70 */

undefined4 FUN_0001ed70(int param_1)

{
  char *pcVar1;
  int iVar2;
  char *__s2;
  int iVar3;
  char acStack_d8 [64];
  char acStack_98 [64];
  char acStack_58 [32];
  char acStack_38 [32];
  
  iVar3 = 0;
  if ((*(char **)(param_1 + 0x68c) != (char *)0x0) && (**(char **)(param_1 + 0x68c) != '\0')) {
    strncpy(acStack_58,(char *)(param_1 + 0x78c),0x20);
    strncpy((char *)(param_1 + 0x78c),*(char **)(param_1 + 0x68c),0x80);
    FUN_0003e1e4(0,DAT_0001efb8 /* "auto_blist_check" */,DAT_0001efbc /* "fxo_state.c" */,0x8f,DAT_0001efb4 /* "last cid:%s, now cid:%s" */,acStack_58,
                 *(undefined4 *)(param_1 + 0x68c));
    pcVar1 = (char *)FUN_0002540c(DAT_0001efc0 /* "LINE%d_AUTO_BLACKLIST_IN_ENABLE" */,*(int *)(param_1 + 0x2a4) + 1);
    if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_0001efc4), iVar2 == 0)) {
      pcVar1 = (char *)FUN_0002540c(DAT_0001efc8 /* "LINE%d_AUTO_BLACKLIST_IN" */,*(int *)(param_1 + 0x2a4) + 1);
      __s2 = *(char **)(param_1 + 0x68c);
      iVar2 = strcmp(pcVar1,__s2);
      if (iVar2 == 0) {
        pcVar1 = (char *)FUN_0002540c(DAT_0001efcc /* "LINE%d_AUTO_BLT_IN_REPEAT_COUNT" */,*(int *)(param_1 + 0x2a4) + 1);
        if (pcVar1 != (char *)0x0) {
          iVar3 = atoi(pcVar1);
          sprintf(acStack_38,DAT_0001efd0,iVar3 + 1);
          sprintf(acStack_98,DAT_0001efd8 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0001efd4 /* "AUTO_BLT_IN_REPEAT_COUNT" */);
          FUN_00040f18(acStack_98,acStack_38);
          return 0;
        }
      }
      else {
        iVar2 = strcmp(__s2,acStack_58);
        if (iVar2 == 0) {
          pcVar1 = (char *)FUN_0002540c(DAT_0001efcc /* "LINE%d_AUTO_BLT_IN_REPEAT_COUNT" */,*(int *)(param_1 + 0x2a4) + 1);
          if (pcVar1 == (char *)0x0) {
            return 2;
          }
          iVar3 = atoi(pcVar1);
        }
        sprintf(acStack_38,DAT_0001efd0,iVar3 + 1);
        sprintf(acStack_98,DAT_0001efd8 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0001efd4 /* "AUTO_BLT_IN_REPEAT_COUNT" */);
        FUN_00040f18(acStack_98,acStack_38);
        pcVar1 = (char *)FUN_0002540c(DAT_0001efdc /* "LINE%d_AUTO_BLT_IN_REPEAT_LIMIT" */,*(int *)(param_1 + 0x2a4) + 1);
        if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
          iVar2 = atoi(pcVar1);
          if (iVar2 < 1) {
            iVar2 = 1;
          }
          if (iVar3 + 1 <= iVar2) {
            sprintf(acStack_d8,DAT_0001efd8 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0001efe0 /* "AUTO_BLACKLIST_IN" */);
            FUN_00040f18(acStack_d8,DAT_0001efe4);
            return 3;
          }
          sprintf(acStack_d8,DAT_0001efd8 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0001efe0 /* "AUTO_BLACKLIST_IN" */);
          FUN_00040f18(acStack_d8,*(undefined4 *)(param_1 + 0x68c));
          return 0;
        }
      }
      return 2;
    }
  }
  return 1;
}


