/* FUNCTION start_itimer @ 0805473e */

int start_itimer(int start,int interval)

{
  int iVar1;
  itimerval local_1c;
  
                    /* Unresolved local var: itimerval itv@[???] */
  local_1c.it_interval.tv_sec = interval / 1000;
  local_1c.it_interval.tv_usec = interval * 1000;
  local_1c.it_value.tv_sec = start / 1000;
  local_1c.it_value.tv_usec = start * 1000;
  signal(0xe,sigalarm_handler);
  iVar1 = setitimer(ITIMER_REAL,&local_1c,(itimerval *)0x0);
  return iVar1;
}



