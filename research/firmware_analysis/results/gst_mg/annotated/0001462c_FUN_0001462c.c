/* 0001462c FUN_0001462c */

undefined4 FUN_0001462c(int param_1)

{
  __pid_t __pid;
  undefined4 *puVar1;
  undefined4 uVar2;
  sched_param local_14 [2];
  
  local_14[0].__sched_priority = 0x50;
  __pid = getpid();
  sched_setscheduler(__pid,2,local_14);
  puVar1 = (undefined4 *)malloc(0x10);
  uVar2 = FUN_0002c988(*(undefined4 *)(param_1 + 4),puVar1,DAT_00014684,DAT_00014688 /* "vpdsp_poll_timer_callback" */);
  puVar1[3] = param_1;
  *puVar1 = uVar2;
  return 0;
}


