/* 0001ccd0 stop_itimer */

int stop_itimer(void)

{
  int iVar1;
  itimerval iStack_20;
  
  memset(&iStack_20,0,0x10);
  iVar1 = setitimer(ITIMER_REAL,&iStack_20,(itimerval *)0x0);
  return iVar1;
}


