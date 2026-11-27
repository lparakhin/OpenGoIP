/* 0003ac60 FUN_0003ac60 */

int * FUN_0003ac60(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  char acStack_9c [128];
  
  if (*(int *)(*(int *)(param_1 + 0x5c4) + 0x16c) == 0) {
    pcVar2 = (char *)FUN_0002540c(DAT_0003ae38 /* "L%d_SMS_SENDER" */,*(int *)(param_1 + 0x2a4) + 1);
    piVar1 = (int *)0x0;
    if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0003ae3c), iVar3 == 0)) {
      pcVar2 = (char *)FUN_0002540c(DAT_0003ae40 /* "L%d_SMS_SERVER" */,*(int *)(param_1 + 0x2a4) + 1);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        pcVar2 = strdup(pcVar2);
        pcVar4 = (char *)FUN_0002540c(DAT_0003ae44 /* "L%d_SMS_PORT" */,*(int *)(param_1 + 0x2a4) + 1);
        if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
          iVar3 = atoi(pcVar4);
          pcVar4 = (char *)FUN_0002540c(DAT_0003ae48 /* "L%d_SMS_CLI_ID" */,*(int *)(param_1 + 0x2a4) + 1);
          if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
            pcVar4 = strdup(pcVar4);
            snprintf(acStack_9c,0x80,DAT_0003ae4c /* "SMSID%s" */,pcVar4);
            sVar5 = strlen(acStack_9c);
            FUN_000252f8(param_1,acStack_9c,sVar5);
            pcVar6 = (char *)FUN_0002540c(DAT_0003ae50 /* "L%d_SMS_CLI_PASSWD" */,*(int *)(param_1 + 0x2a4) + 1);
            if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
              pcVar6 = strdup(pcVar6);
              piVar1 = (int *)FUN_0003a8b4((*(int *)(param_1 + 0x2a4) + 0x2707) * 0x10000 >> 0x10,
                                           0x32,pcVar2,(int)(short)iVar3,pcVar4,pcVar6,4,3);
              if (piVar1 != (int *)0x0) {
                *piVar1 = param_1;
                FUN_00039e7c();
              }
              free(pcVar2);
              free(pcVar4);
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
    FUN_0003e1e4(0,DAT_0003ae30 /* "sms_init" */,DAT_0003ae34 /* "smsudps.c" */,DAT_0003ae2c,DAT_0003ae28 /* "sms cli already started!" */);
    piVar1 = *(int **)(*(int *)(param_1 + 0x5c4) + 0x16c);
  }
  return piVar1;
}


