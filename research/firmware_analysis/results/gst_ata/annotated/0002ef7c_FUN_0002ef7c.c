/* 0002ef7c FUN_0002ef7c */

undefined4 FUN_0002ef7c(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *__s2;
  char acStack_98 [64];
  char acStack_58 [32];
  char acStack_38 [32];
  
  pcVar3 = *(char **)(param_1 + 0x6d8);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    strncpy(acStack_58,(char *)(param_1 + 0xf64),0x20);
    strncpy((char *)(param_1 + 0xf64),pcVar3,0x80);
    FUN_000520dc(0,DAT_0002f1b8 /* "auto_blist_check" */,DAT_0002f1bc /* "fxo_state.c" */,0x99,DAT_0002f1b4 /* "last cid:%s, now cid:%s" */,acStack_58,
                 *(undefined4 *)(param_1 + 0x6d8));
    pcVar3 = (char *)FUN_00031390(DAT_0002f1c0 /* "LINE%d_AUTO_BLACKLIST_IN_ENABLE" */,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar3 != (char *)0x0) && (iVar1 = strcmp(pcVar3,DAT_0002f1c4), iVar1 == 0)) {
      pcVar3 = (char *)FUN_00031390(DAT_0002f1c8 /* "LINE%d_AUTO_BLACKLIST_IN" */,*(int *)(param_1 + 0x2ac) + 1);
      __s2 = *(char **)(param_1 + 0x6d8);
      iVar1 = strcmp(pcVar3,__s2);
      if (iVar1 == 0) {
        pcVar3 = (char *)FUN_00031390(DAT_0002f1cc /* "LINE%d_AUTO_BLT_IN_REPEAT_COUNT" */,*(int *)(param_1 + 0x2ac) + 1);
        if (pcVar3 != (char *)0x0) {
          iVar1 = atoi(pcVar3);
          sprintf(acStack_38,DAT_0002f1d0,iVar1 + 1);
          sprintf(acStack_98,DAT_0002f1d4 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_0002f1d8 /* "AUTO_BLT_IN_REPEAT_COUNT" */);
          FUN_00054b2c(acStack_98,acStack_38);
          return 0;
        }
      }
      else {
        iVar1 = strcmp(__s2,acStack_58);
        if (iVar1 == 0) {
          pcVar3 = (char *)FUN_00031390(DAT_0002f1cc /* "LINE%d_AUTO_BLT_IN_REPEAT_COUNT" */,*(int *)(param_1 + 0x2ac) + 1);
          if (pcVar3 == (char *)0x0) {
            return 2;
          }
          iVar1 = atoi(pcVar3);
        }
        else {
          iVar1 = 0;
        }
        sprintf(acStack_38,DAT_0002f1d0,iVar1 + 1);
        sprintf(acStack_98,DAT_0002f1d4 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_0002f1d8 /* "AUTO_BLT_IN_REPEAT_COUNT" */);
        FUN_00054b2c(acStack_98,acStack_38);
        pcVar3 = (char *)FUN_00031390(DAT_0002f1dc /* "LINE%d_AUTO_BLT_IN_REPEAT_LIMIT" */,*(int *)(param_1 + 0x2ac) + 1);
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
          iVar2 = atoi(pcVar3);
          if (iVar2 < 1) {
            iVar2 = 1;
          }
          if (iVar1 + 1 <= iVar2) {
            sprintf(acStack_98,DAT_0002f1d4 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_0002f1e0 /* "AUTO_BLACKLIST_IN" */);
            FUN_00054b2c(acStack_98,DAT_0002f1e4);
            return 3;
          }
          sprintf(acStack_98,DAT_0002f1d4 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_0002f1e0 /* "AUTO_BLACKLIST_IN" */);
          FUN_00054b2c(acStack_98,*(undefined4 *)(param_1 + 0x6d8));
          return 0;
        }
      }
      return 2;
    }
  }
  return 1;
}


