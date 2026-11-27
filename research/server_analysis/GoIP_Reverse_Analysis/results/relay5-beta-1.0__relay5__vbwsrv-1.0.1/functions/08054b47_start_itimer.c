/* FUNCTION start_itimer @ 08054b47 */

int start_itimer(int start,int interval)

{
  int iVar1;
  itimerval local_14;
  
                    /* Unresolved local var: itimerval itv@[???] */
  local_14.it_interval.tv_sec = interval / 1000;
  local_14.it_interval.tv_usec = interval * 1000;
  local_14.it_value.tv_sec = start / 1000;
  local_14.it_value.tv_usec = start * 1000;
  signal(0xe,sigalarm_handler);
  iVar1 = setitimer(ITIMER_REAL,&local_14,(itimerval *)0x0);
  return iVar1;
}



