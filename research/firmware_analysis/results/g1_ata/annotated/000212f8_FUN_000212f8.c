/* 000212f8 FUN_000212f8 */

void FUN_000212f8(int param_1)

{
  int iVar1;
  char acStack_b4 [128];
  char acStack_34 [32];
  
  iVar1 = param_1 + 0x2ac;
  sprintf(acStack_34,DAT_000213cc /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2a4) + 1);
  snprintf(acStack_b4,0x80,DAT_000213d4 /* "%s:%s" */,DAT_000213d0 /* "ALERTING" */,iVar1);
  FUN_00040f18(acStack_34,acStack_b4);
  FUN_00032ab4(param_1,DAT_000213d0 /* "ALERTING" */,iVar1);
  FUN_00025d08(param_1,DAT_000213d8 /* "call %s:%s" */,DAT_000213d0 /* "ALERTING" */,iVar1);
  FUN_00039e7c(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x16c));
  iVar1 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
  *(undefined4 *)(param_1 + 0x528) = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xbc) = 0;
  }
  FUN_0002512c(param_1,DAT_000213dc /* "RMALT" */,5);
  *(undefined4 *)(param_1 + 0x504) = 1;
  FUN_0003b034(param_1,DAT_000213e0 /* "WAITING PSTN ANSWER STATE" */,DAT_000213e4,0xffffffff,1,0);
  return;
}


