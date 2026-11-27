/* 0004d7d8 FUN_0004d7d8 */

byte * FUN_0004d7d8(int param_1)

{
  byte *__s1;
  int iVar1;
  byte *pbVar2;
  char *__ptr;
  char *__ptr_00;
  size_t sVar3;
  char *pcVar4;
  char acStack_98 [128];
  
  if (*(int *)(*(int *)(param_1 + 0x60c) + 0x160) == 0) {
    __s1 = (byte *)FUN_00031390(DAT_0004d9b4 /* "L%d_SMS_SENDER" */,*(int *)(param_1 + 0x2ac) + 1);
    if (__s1 != (byte *)0x0) {
      iVar1 = strcmp((char *)__s1,DAT_0004d9b8);
      __s1 = (byte *)0x0;
      if (((iVar1 == 0) &&
          (pbVar2 = (byte *)FUN_00031390(DAT_0004d9bc /* "L%d_SMS_SERVER" */,*(int *)(param_1 + 0x2ac) + 1), __s1 = pbVar2,
          pbVar2 != (byte *)0x0)) &&
         (__s1 = (byte *)(uint)*pbVar2, (byte *)(uint)*pbVar2 != (byte *)0x0)) {
        __ptr = strdup((char *)pbVar2);
        pbVar2 = (byte *)FUN_00031390(DAT_0004d9c0 /* "L%d_SMS_PORT" */,*(int *)(param_1 + 0x2ac) + 1);
        __s1 = pbVar2;
        if ((pbVar2 != (byte *)0x0) &&
           (__s1 = (byte *)(uint)*pbVar2, (byte *)(uint)*pbVar2 != (byte *)0x0)) {
          iVar1 = atoi((char *)pbVar2);
          pbVar2 = (byte *)FUN_00031390(DAT_0004d9c4 /* "L%d_SMS_CLI_ID" */,*(int *)(param_1 + 0x2ac) + 1);
          __s1 = pbVar2;
          if ((pbVar2 != (byte *)0x0) && (__s1 = (byte *)(uint)*pbVar2, __s1 != (byte *)0x0)) {
            __ptr_00 = strdup((char *)pbVar2);
            snprintf(acStack_98,0x80,DAT_0004d9c8 /* "SMSID%s" */,__ptr_00);
            sVar3 = strlen(acStack_98);
            FUN_0003129c(param_1,acStack_98,sVar3);
            pcVar4 = (char *)FUN_00031390(DAT_0004d9cc /* "L%d_SMS_CLI_PASSWD" */,*(int *)(param_1 + 0x2ac) + 1);
            if (pcVar4 == (char *)0x0) {
              __s1 = (byte *)0x0;
            }
            else if (*pcVar4 == '\0') {
              __s1 = (byte *)0x0;
            }
            else {
              pcVar4 = strdup(pcVar4);
              __s1 = (byte *)FUN_0004d468((*(int *)(param_1 + 0x2ac) + 0x2707) * 0x10000 >> 0x10,
                                          0x32,__ptr,(int)(short)iVar1,__ptr_00,pcVar4,4,3);
              if (__s1 != (byte *)0x0) {
                *(int *)__s1 = param_1;
                FUN_00047fbc();
              }
              free(__ptr);
              free(__ptr_00);
              free(pcVar4);
            }
          }
        }
      }
    }
  }
  else {
    FUN_000520dc(0,DAT_0004d9a8 /* "sms_init" */,DAT_0004d9b0 /* "smsudps.c" */,DAT_0004d9ac,DAT_0004d9a4 /* "sms cli already started!" */);
    __s1 = *(byte **)(*(int *)(param_1 + 0x60c) + 0x160);
  }
  return __s1;
}


