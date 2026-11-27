/* 0002606c no_call_time_timing */

void no_call_time_timing(int param_1)

{
  int iVar1;
  char acStack_50 [32];
  char acStack_30 [32];
  
  stop_timer(*(undefined4 *)(param_1 + 0x650));
  sprintf(acStack_30,DAT_000260dc /* LINE%d_NOCALL_T */,*(int *)(param_1 + 0x2ac) + 1);
  iVar1 = *(int *)(param_1 + DAT_000260e0);
  *(int *)(param_1 + DAT_000260e0) = iVar1 + 1;
  sprintf(acStack_50,DAT_000260e4,iVar1);
  setsyscfg(acStack_30,acStack_50);
  start_timer(*(undefined4 *)(param_1 + 0x650),0xffffffff);
  return;
}


