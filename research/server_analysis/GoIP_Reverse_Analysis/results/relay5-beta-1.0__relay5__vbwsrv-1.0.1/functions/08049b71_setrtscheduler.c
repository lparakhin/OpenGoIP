/* FUNCTION setrtscheduler @ 08049b71 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void setrtscheduler(void)

{
  __pid_t __pid;
  int iVar1;
  sched_param local_8;
  
                    /* Unresolved local var: sched_param param@[???] */
  local_8.__sched_priority = 0x50;
  __pid = getpid();
  iVar1 = sched_setscheduler(__pid,2,&local_8);
  if (iVar1 < 0) {
    fprintf(stderr,"sched_setscheduler(): %m");
  }
  return;
}



