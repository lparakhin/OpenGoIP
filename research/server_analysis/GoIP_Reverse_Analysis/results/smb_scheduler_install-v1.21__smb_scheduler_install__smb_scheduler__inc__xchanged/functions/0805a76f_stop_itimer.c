/* FUNCTION stop_itimer @ 0805a76f */

void stop_itimer(void)

{
  itimerval local_14;
  
  local_14.it_interval.tv_sec = 0;
  local_14.it_interval.tv_usec = 0;
  local_14.it_value.tv_sec = 0;
  local_14.it_value.tv_usec = 0;
  setitimer(ITIMER_REAL,&local_14,(itimerval *)0x0);
  return;
}



