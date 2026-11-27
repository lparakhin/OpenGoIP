/* 00015e2c FUN_00015e2c */

void FUN_00015e2c(int param_1,int param_2)

{
  itimerval local_1c;
  
  local_1c.it_interval.tv_sec = FUN_0001644c(param_2,1000);
  local_1c.it_interval.tv_usec = param_2 * 1000;
  local_1c.it_value.tv_sec = FUN_0001644c(param_1,1000);
  local_1c.it_value.tv_usec = param_1 * 1000;
  signal(0xe,DAT_00015ea4);
  setitimer(ITIMER_REAL,&local_1c,(itimerval *)0x0);
  return;
}


