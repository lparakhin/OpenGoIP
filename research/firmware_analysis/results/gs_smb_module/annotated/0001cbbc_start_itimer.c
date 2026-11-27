/* 0001cbbc start_itimer */

void start_itimer(int param_1,int param_2)

{
  itimerval local_28;
  
  local_28.it_interval.tv_sec = __divsi3(param_2,1000);
  local_28.it_interval.tv_usec = param_2 * 1000;
  local_28.it_value.tv_sec = __divsi3(param_1,1000);
  local_28.it_value.tv_usec = param_1 * 1000;
  signal(0xe,DAT_0001cc34);
  setitimer(ITIMER_REAL,&local_28,(itimerval *)0x0);
  return;
}


