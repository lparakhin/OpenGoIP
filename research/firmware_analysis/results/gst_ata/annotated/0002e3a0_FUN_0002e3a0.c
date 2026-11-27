/* 0002e3a0 FUN_0002e3a0 */

void FUN_0002e3a0(int param_1)

{
  char *__nptr;
  int iVar1;
  char acStack_b8 [128];
  char acStack_38 [36];
  
  __nptr = (char *)FUN_00054aa0(DAT_0002e404 /* "CNT_DELAY_REPLY" */);
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    iVar1 = atoi(__nptr);
    FUN_0004dd9c(param_1,DAT_0002e40c /* "WAITING PSTN ANSWER STATE" */,DAT_0002e410,iVar1);
    return;
  }
  if (*(int *)(param_1 + 0x50c) == 0) {
    FUN_0003202c(param_1,DAT_0002e374 /* "call ALERTING:%s" */,param_1 + 0x2b4);
  }
  *(undefined4 *)(param_1 + 0x50c) = 1;
  if (*(int *)(param_1 + 0xfe4) == 0) {
    FUN_00046a0c(*(undefined4 *)(param_1 + 0x298));
    FUN_00046ce4(*(undefined4 *)(param_1 + 0x29c));
    FUN_00046a80(param_1);
  }
  FUN_00016cdc(param_1);
  memset((void *)(param_1 + 0x474),0,0x80);
  FUN_000310d4(param_1,DAT_0002e378,2);
  if (*(int *)(param_1 + 0x508) == 0) {
    sprintf(acStack_38,DAT_0002e37c /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
    iVar1 = param_1 + 0x2b4;
    snprintf(acStack_b8,0x80,DAT_0002e384 /* "%s:%s" */,DAT_0002e380 /* "CONNECTED" */,iVar1);
    FUN_00054b2c(acStack_38,acStack_b8);
    FUN_00044b2c(param_1,DAT_0002e380 /* "CONNECTED" */,iVar1);
    FUN_0003202c(param_1,DAT_0002e388 /* "call %s:%s" */,DAT_0002e380 /* "CONNECTED" */,iVar1);
    FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
    *(undefined4 *)(param_1 + 0x534) = 0;
    *(undefined4 *)(param_1 + 0x530) = 0;
    iVar1 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xb8) = 0;
    }
    *(undefined4 *)(param_1 + 0x510) = 0;
    if (*(int *)(param_1 + 0xfe4) == 0) {
      *(int *)(param_1 + 0x51c) = *(int *)(param_1 + 0x51c) + 1;
      *(int *)(param_1 + 0x54c) = *(int *)(param_1 + 0x54c) + 1;
      FUN_00032320(*(undefined4 *)(param_1 + 0x2ac));
    }
  }
  *(undefined4 *)(param_1 + 0x508) = 1;
  sprintf(acStack_38,DAT_0002e38c /* "LINE%d_NOCALL_T" */,*(int *)(param_1 + 0x2ac) + 1);
  FUN_00054b2c(acStack_38,DAT_0002e390);
  *(undefined4 *)(param_1 + 0x6bc) = 0;
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x6b0));
  FUN_00055218(*(undefined4 *)(param_1 + 0x6b4),0xffffffff);
  FUN_0004dd9c(param_1,DAT_0002e398 /* "FXO CALLING STATE" */,DAT_0002e39c,1,1,DAT_0002e394 /* "Billing" */);
  return;
}


