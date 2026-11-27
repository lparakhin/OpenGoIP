/* 0001fe0c FUN_0001fe0c */

void FUN_0001fe0c(int param_1,int param_2)

{
  itimerval local_1c;
  
  local_1c.it_interval.tv_sec = FUN_0002155c(param_2,1000);
  local_1c.it_interval.tv_usec = param_2 * 1000;
  local_1c.it_value.tv_sec = FUN_0002155c(param_1,1000);
  local_1c.it_value.tv_usec = param_1 * 1000;
  signal(0xe,DAT_0001fe84);
  setitimer(ITIMER_REAL,&local_1c,(itimerval *)0x0);
  return;
}


