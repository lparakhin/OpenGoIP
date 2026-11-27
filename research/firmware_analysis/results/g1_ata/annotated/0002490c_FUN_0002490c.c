/* 0002490c FUN_0002490c */

void FUN_0002490c(int param_1)

{
  int iVar1;
  char acStack_b4 [128];
  char acStack_34 [32];
  
  iVar1 = *(int *)(param_1 + 0x664);
  sprintf(acStack_34,DAT_000249d8 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2a4) + 1);
  iVar1 = iVar1 + 4;
  snprintf(acStack_b4,0x80,DAT_000249e0 /* "%s:%s" */,DAT_000249dc /* "ALERTING" */,iVar1);
  FUN_00040f18(acStack_34,acStack_b4);
  FUN_00032ab4(param_1,DAT_000249dc /* "ALERTING" */,iVar1);
  FUN_00025d08(param_1,DAT_000249e4 /* "call %s:%s" */,DAT_000249dc /* "ALERTING" */,iVar1);
  FUN_00039e7c(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x16c));
  iVar1 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
  *(undefined4 *)(param_1 + 0x528) = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xbc) = 0;
  }
  *(undefined4 *)(param_1 + 0x504) = 1;
  FUN_0003b034(param_1,DAT_000249ec /* "AUTO DIALING STATE" */,DAT_000249f0,0x1e,1,DAT_000249e8 /* "CallTimedOut" */);
  return;
}


