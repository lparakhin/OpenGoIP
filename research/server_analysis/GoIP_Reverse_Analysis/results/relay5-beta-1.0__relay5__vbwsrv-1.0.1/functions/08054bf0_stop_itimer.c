/* FUNCTION stop_itimer @ 08054bf0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int stop_itimer(void)

{
  int iVar1;
  itimerval local_14;
  
                    /* Unresolved local var: itimerval itv@[???] */
  local_14.it_interval.tv_sec = 0;
  local_14.it_interval.tv_usec = 0;
  local_14.it_value.tv_sec = 0;
  local_14.it_value.tv_usec = 0;
  iVar1 = setitimer(ITIMER_REAL,&local_14,(itimerval *)0x0);
  return iVar1;
}



