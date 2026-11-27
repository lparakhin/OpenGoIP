/* FUNCTION start_itimer @ 0805a6e0 */

void start_itimer(int param_1,int param_2)

{
  itimerval local_14;
  
  local_14.it_interval.tv_sec = param_2 / 1000;
  local_14.it_interval.tv_usec = param_2 * 1000;
  local_14.it_value.tv_sec = param_1 / 1000;
  local_14.it_value.tv_usec = param_1 * 1000;
  signal(0xe,sigalarm_handler);
  setitimer(ITIMER_REAL,&local_14,(itimerval *)0x0);
  return;
}



