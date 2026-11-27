/* FUNCTION stop_itimer @ 08063e7e */

void stop_itimer(void)

{
  itimerval local_1c;
  
  bzero(&local_1c,0x10);
  setitimer(ITIMER_REAL,&local_1c,(itimerval *)0x0);
  return;
}



