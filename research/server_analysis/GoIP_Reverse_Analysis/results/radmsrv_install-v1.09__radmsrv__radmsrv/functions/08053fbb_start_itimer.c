/* FUNCTION start_itimer @ 08053fbb */

int start_itimer(int start,int interval)

{
  int iVar1;
  itimerval local_18;
  
                    /* Unresolved local var: itimerval itv@[???] */
  local_18.it_interval.tv_sec = interval / 1000;
  local_18.it_interval.tv_usec = interval * 1000;
  local_18.it_value.tv_sec = start / 1000;
  local_18.it_value.tv_usec = start * 1000;
  signal(0xe,sigalarm_handler);
  iVar1 = setitimer(ITIMER_REAL,&local_18,(itimerval *)0x0);
  return iVar1;
}



