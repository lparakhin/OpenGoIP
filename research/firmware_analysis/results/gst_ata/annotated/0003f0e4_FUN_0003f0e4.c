/* 0003f0e4 FUN_0003f0e4 */

void FUN_0003f0e4(undefined4 param_1,int param_2)

{
  __pid_t __pid;
  sched_param local_c;
  
  local_c.__sched_priority = param_2;
  __pid = getpid();
  local_c.__sched_priority = sched_get_priority_max(1);
  sched_setscheduler(__pid,1,&local_c);
  return;
}


