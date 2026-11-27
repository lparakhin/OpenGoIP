/* 00041720 FUN_00041720 */

void FUN_00041720(int param_1,int param_2)

{
  itimerval local_1c;
  
  local_1c.it_interval.tv_sec = FUN_0004456c(param_2,1000);
  local_1c.it_interval.tv_usec = param_2 * 1000;
  local_1c.it_value.tv_sec = FUN_0004456c(param_1,1000);
  local_1c.it_value.tv_usec = param_1 * 1000;
  signal(0xe,DAT_00041798);
  setitimer(ITIMER_REAL,&local_1c,(itimerval *)0x0);
  return;
}


