/* FUNCTION start_itimer @ 08063ddb */

void start_itimer(int param_1,int param_2)

{
  itimerval local_1c;
  
  local_1c.it_interval.tv_sec = param_2 / 1000;
  local_1c.it_interval.tv_usec = param_2 * 1000;
  local_1c.it_value.tv_sec = param_1 / 1000;
  local_1c.it_value.tv_usec = param_1 * 1000;
  signal(0xe,sigalarm_handler);
  setitimer(ITIMER_REAL,&local_1c,(itimerval *)0x0);
  return;
}



