/* 0002330c FUN_0002330c */

undefined4 FUN_0002330c(int param_1)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char acStack_1b8 [256];
  char acStack_b8 [128];
  char acStack_38 [32];
  
  FUN_0003e1e4(0,DAT_00023558 /* "fxo_call_connected" */,DAT_0002355c /* "fxo_state.c" */,DAT_00023554,DAT_00023550 /* "channel%d rb=%d" */,*(int *)(param_1 + 0x2a4) + 1,
               *(undefined4 *)(param_1 + 0x504));
  if (*(int *)(param_1 + 0x504) == 0) {
    FUN_00025d08(param_1,DAT_00023560 /* "call ALERTING:%s" */,param_1 + 0x2ac);
  }
  *(undefined4 *)(param_1 + 0x504) = 1;
  FUN_0000b0ec(param_1 + 0x118,0x80000000);
  FUN_0001cf7c(param_1,1);
  FUN_00029f0c(param_1,DAT_00023564 /* "GSMAnswer" */,0);
  if (*(int *)(param_1 + 0x500) == 0) {
    sprintf(acStack_38,DAT_00023568 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2a4) + 1);
    iVar3 = param_1 + 0x2ac;
    snprintf(acStack_b8,0x80,DAT_00023570 /* "%s:%s" */,DAT_0002356c /* "CONNECTED" */,iVar3);
    FUN_00040f18(acStack_38,acStack_b8);
    FUN_00032ab4(param_1,DAT_0002356c /* "CONNECTED" */,iVar3);
    FUN_00025d08(param_1,DAT_00023574 /* "call %s:%s" */,DAT_0002356c /* "CONNECTED" */,iVar3);
    FUN_00039e7c(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x16c));
    iVar3 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
    *(undefined4 *)(param_1 + 0x528) = 0;
    *(undefined4 *)(param_1 + 0x524) = 0;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0xbc) = 0;
    }
    if (*(int *)(param_1 + 0x80c) == 0) {
      *(int *)(param_1 + 0x514) = *(int *)(param_1 + 0x514) + 1;
      FUN_00026010(*(undefined4 *)(param_1 + 0x2a4));
    }
  }
  *(undefined4 *)(param_1 + 0x500) = 1;
  sprintf(acStack_38,DAT_00023578 /* "LINE%d_NOCALL_T" */,*(int *)(param_1 + 0x2a4) + 1);
  FUN_00040f18(acStack_38,DAT_0002357c);
  *(undefined4 *)(param_1 + 0x670) = 0;
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x668));
  *(undefined4 *)(param_1 + 0x508) = 0;
  if (*(char **)(param_1 + 0x5bc) != (char *)0x0) {
    sVar1 = strlen(*(char **)(param_1 + 0x5bc));
    iVar3 = snprintf(acStack_1b8,0x100,DAT_00023580 /* "AT+VTS=\"" */);
    iVar4 = 0;
    if (0 < (int)sVar1) {
      do {
        iVar2 = sprintf(acStack_1b8 + iVar3,DAT_00023584 /* "%c," */,
                        (uint)*(byte *)(*(int *)(param_1 + 0x5bc) + iVar4));
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + iVar2;
      } while (iVar4 < (int)sVar1);
    }
    sprintf(acStack_1b8 + iVar3,DAT_00023588);
    FUN_00009db4(*(undefined4 *)(param_1 + 0x5c4),acStack_1b8,0xffffffff,DAT_0002358c /* "AT+VTS" */,0);
    free(*(void **)(param_1 + 0x5bc));
    *(undefined4 *)(param_1 + 0x5bc) = 0;
  }
  FUN_00041600(*(undefined4 *)(param_1 + 0x66c),0xffffffff);
  FUN_0003b034(param_1,DAT_00023594 /* "FXO CALLING STATE" */,DAT_00023598,1,1,DAT_00023590 /* "Billing" */);
  return 0;
}


