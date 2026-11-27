/* 000104ac FUN_000104ac */

void FUN_000104ac(int param_1,int param_2,__time_t param_3,__suseconds_t param_4)

{
  itimerval local_20;
  
  local_20.it_interval.tv_sec = param_1;
  local_20.it_interval.tv_usec = param_2;
  local_20.it_value.tv_sec = param_3;
  local_20.it_value.tv_usec = param_4;
  local_20.it_interval.tv_sec = FUN_00011184(param_2,1000);
  local_20.it_interval.tv_usec = param_2 * 1000;
  local_20.it_value.tv_sec = FUN_00011184(param_1,1000);
  local_20.it_value.tv_usec = param_1 * 1000;
  signal(0xe,DAT_00010510);
  setitimer(ITIMER_REAL,&local_20,(itimerval *)0x0);
  return;
}


