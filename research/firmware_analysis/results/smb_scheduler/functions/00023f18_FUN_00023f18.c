/* 00023f18 FUN_00023f18 */

void FUN_00023f18(int param_1,int param_2)

{
  itimerval local_1c;
  
  local_1c.it_interval.tv_sec = FUN_00024538(param_2,1000);
  local_1c.it_interval.tv_usec = param_2 * 1000;
  local_1c.it_value.tv_sec = FUN_00024538(param_1,1000);
  local_1c.it_value.tv_usec = param_1 * 1000;
  signal(0xe,DAT_00023f90);
  setitimer(ITIMER_REAL,&local_1c,(itimerval *)0x0);
  return;
}


