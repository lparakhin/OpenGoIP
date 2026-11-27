/* FUNCTION stop_itimer @ 08054ccd */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int stop_itimer(void)

{
  int iVar1;
  itimerval local_1c;
  
                    /* Unresolved local var: itimerval itv@[???] */
  bzero(&local_1c,0x10);
  iVar1 = setitimer(ITIMER_REAL,&local_1c,(itimerval *)0x0);
  return iVar1;
}



