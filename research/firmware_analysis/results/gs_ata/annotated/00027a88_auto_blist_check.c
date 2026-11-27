/* 00027a88 auto_blist_check */

undefined4 auto_blist_check(int param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  char *__s2;
  int iVar4;
  char acStack_d8 [64];
  char acStack_98 [64];
  char acStack_58 [32];
  char acStack_38 [32];
  
  iVar4 = 0;
  if ((*(char **)(param_1 + 0x674) != (char *)0x0) && (**(char **)(param_1 + 0x674) != '\0')) {
    strncpy(acStack_58,(char *)(param_1 + 0x774),0x20);
    strncpy((char *)(param_1 + 0x774),*(char **)(param_1 + 0x674),0x80);
    __debug_log(4,DAT_00027ce4 /* auto_blist_check */,DAT_00027ce8 /* fxo_state.c */,0x90,DAT_00027ce0 /* last cid:%s, now cid:%s */,acStack_58,
                *(undefined4 *)(param_1 + 0x674));
    pcVar1 = (char *)get_syscfg(DAT_00027cec /* LINE%d_AUTO_BLACKLIST_IN_ENABLE */,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_00027cf0), iVar2 == 0)) {
      pcVar1 = (char *)get_syscfg(DAT_00027cf4 /* LINE%d_AUTO_BLACKLIST_IN */,*(int *)(param_1 + 0x2ac) + 1);
      __s2 = *(char **)(param_1 + 0x674);
      iVar2 = strcmp(pcVar1,__s2);
      if (iVar2 == 0) {
        pcVar1 = (char *)get_syscfg(DAT_00027cf8 /* LINE%d_AUTO_BLT_IN_REPEAT_COUNT */,*(int *)(param_1 + 0x2ac) + 1);
        if (pcVar1 != (char *)0x0) {
          iVar4 = atoi(pcVar1);
          sprintf(acStack_38,DAT_00027cfc,iVar4 + 1);
          sprintf(acStack_98,DAT_00027d04 /* LINE%d_%s */,*(int *)(param_1 + 0x2ac) + 1,DAT_00027d00 /* AUTO_BLT_IN_REPEAT_COUNT */);
          setsyscfg(acStack_98,acStack_38);
          return 0;
        }
      }
      else {
        iVar2 = strcmp(__s2,acStack_58);
        if (iVar2 == 0) {
          pcVar1 = (char *)get_syscfg(DAT_00027cf8 /* LINE%d_AUTO_BLT_IN_REPEAT_COUNT */,*(int *)(param_1 + 0x2ac) + 1);
          if (pcVar1 == (char *)0x0) {
            return 2;
          }
          iVar4 = atoi(pcVar1);
        }
        sprintf(acStack_38,DAT_00027cfc,iVar4 + 1);
        sprintf(acStack_98,DAT_00027d04 /* LINE%d_%s */,*(int *)(param_1 + 0x2ac) + 1,DAT_00027d00 /* AUTO_BLT_IN_REPEAT_COUNT */);
        setsyscfg(acStack_98,acStack_38);
        pcVar1 = (char *)get_syscfg(DAT_00027d08 /* LINE%d_AUTO_BLT_IN_REPEAT_LIMIT */,*(int *)(param_1 + 0x2ac) + 1);
        if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
          iVar2 = atoi(pcVar1);
          if (iVar2 < 1) {
            iVar2 = 1;
          }
          if (iVar4 + 1 <= iVar2) {
            sprintf(acStack_d8,DAT_00027d04 /* LINE%d_%s */,*(int *)(param_1 + 0x2ac) + 1,DAT_00027d0c /* AUTO_BLACKLIST_IN */);
            setsyscfg(acStack_d8,DAT_00027d10);
            return 3;
          }
          sprintf(acStack_d8,DAT_00027d04 /* LINE%d_%s */,*(int *)(param_1 + 0x2ac) + 1,DAT_00027d0c /* AUTO_BLACKLIST_IN */);
          setsyscfg(acStack_d8,*(undefined4 *)(param_1 + 0x674));
          return 0;
        }
      }
      return 2;
    }
  }
  return 1;
}


