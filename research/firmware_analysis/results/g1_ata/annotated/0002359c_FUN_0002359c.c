/* 0002359c FUN_0002359c */

void FUN_0002359c(int param_1)

{
  int iVar1;
  char acStack_d8 [32];
  char acStack_b8 [128];
  char acStack_38 [32];
  
  if (*(int *)(param_1 + 0x504) == 0) {
    FUN_00025d08(param_1,DAT_00023738 /* "call ALERTING:%s" */,param_1 + 0x2ac);
  }
  *(undefined4 *)(param_1 + 0x504) = 1;
  if (*(int *)(param_1 + 0x80c) == 0) {
    FUN_00034698(*(undefined4 *)(param_1 + 0x294));
    FUN_00034a04(*(undefined4 *)(param_1 + 0x298));
    FUN_000347a0(param_1);
  }
  FUN_000134f8(param_1);
  memset((void *)(param_1 + 0x46c),0,0x80);
  FUN_0002512c(param_1,DAT_0002373c,2);
  if (*(int *)(param_1 + 0x500) == 0) {
    sprintf(acStack_38,DAT_00023740 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2a4) + 1);
    iVar1 = param_1 + 0x2ac;
    snprintf(acStack_b8,0x80,DAT_00023748 /* "%s:%s" */,DAT_00023744 /* "CONNECTED" */,iVar1);
    FUN_00040f18(acStack_38,acStack_b8);
    FUN_00032ab4(param_1,DAT_00023744 /* "CONNECTED" */,iVar1);
    FUN_00025d08(param_1,DAT_0002374c /* "call %s:%s" */,DAT_00023744 /* "CONNECTED" */,iVar1);
    FUN_00039e7c(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x16c));
    iVar1 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
    *(undefined4 *)(param_1 + 0x528) = 0;
    *(undefined4 *)(param_1 + 0x524) = 0;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xbc) = 0;
    }
    *(undefined4 *)(param_1 + 0x508) = 0;
    if (*(int *)(param_1 + 0x80c) == 0) {
      *(int *)(param_1 + 0x514) = *(int *)(param_1 + 0x514) + 1;
      FUN_00026010(*(undefined4 *)(param_1 + 0x2a4));
    }
  }
  *(undefined4 *)(param_1 + 0x500) = 1;
  sprintf(acStack_d8,DAT_00023750 /* "LINE%d_NOCALL_T" */,*(int *)(param_1 + 0x2a4) + 1);
  FUN_00040f18(acStack_d8,DAT_00023754);
  *(undefined4 *)(param_1 + 0x670) = 0;
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x668));
  FUN_00041600(*(undefined4 *)(param_1 + 0x66c),0xffffffff);
  FUN_0003b034(param_1,DAT_0002375c /* "FXO CALLING STATE" */,DAT_00023760,1,1,DAT_00023758 /* "Billing" */);
  return;
}


