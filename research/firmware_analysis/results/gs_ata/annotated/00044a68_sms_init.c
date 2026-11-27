/* 00044a68 sms_init */

int * sms_init(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_9c [128];
  
  if (*(int *)(*(int *)(param_1 + 0x5ac) + 0x154) == 0) {
    pcVar2 = (char *)get_syscfg(DAT_00044c6c /* L%d_SMS_SENDER */,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_00044c70), iVar3 != 0)) {
      piVar1 = (int *)0x0;
    }
    else {
      pcVar2 = (char *)get_syscfg(DAT_00044c74 /* L%d_SMS_SERVER */,*(int *)(param_1 + 0x2ac) + 1);
      if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
        pcVar2 = strdup(pcVar2);
        pcVar5 = (char *)get_syscfg(DAT_00044c78 /* L%d_SMS_PORT */,*(int *)(param_1 + 0x2ac) + 1);
        if ((pcVar5 != (char *)0x0) && (sVar4 = strlen(pcVar5), sVar4 != 0)) {
          iVar3 = atoi(pcVar5);
          pcVar5 = (char *)get_syscfg(DAT_00044c7c /* L%d_SMS_CLI_ID */,*(int *)(param_1 + 0x2ac) + 1);
          if ((pcVar5 != (char *)0x0) && (sVar4 = strlen(pcVar5), sVar4 != 0)) {
            pcVar5 = strdup(pcVar5);
            snprintf(acStack_9c,0x80,DAT_00044c80 /* SMSID%s */,pcVar5);
            sVar4 = strlen(acStack_9c);
            smb_write(param_1,acStack_9c,sVar4);
            pcVar6 = (char *)get_syscfg(DAT_00044c84 /* L%d_SMS_CLI_PASSWD */,*(int *)(param_1 + 0x2ac) + 1);
            if ((pcVar6 != (char *)0x0) && (sVar4 = strlen(pcVar6), sVar4 != 0)) {
              pcVar6 = strdup(pcVar6);
              piVar1 = (int *)sms_cli_init((*(int *)(param_1 + 0x2ac) + 0x2707) * 0x10000 >> 0x10,
                                           0x32,pcVar2,(int)(short)iVar3,pcVar5,pcVar6,4,3);
              if (piVar1 != (int *)0x0) {
                *piVar1 = param_1;
                sms_cli_register();
              }
              free(pcVar2);
              free(pcVar5);
              free(pcVar6);
              return piVar1;
            }
          }
        }
      }
      piVar1 = (int *)0x0;
    }
  }
  else {
    __debug_log(4,DAT_00044c64 /* sms_init */,DAT_00044c68 /* smsudps.c */,DAT_00044c60,DAT_00044c5c /* sms cli already started! */);
    piVar1 = *(int **)(*(int *)(param_1 + 0x5ac) + 0x154);
  }
  return piVar1;
}


