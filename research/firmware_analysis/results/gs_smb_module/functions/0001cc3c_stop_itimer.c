/* 0001cc3c stop_itimer */

void stop_itimer(void)

{
  itimerval iStack_24;
  
  memset(&iStack_24,0,0x10);
  setitimer(ITIMER_REAL,&iStack_24,(itimerval *)0x0);
  return;
}


