/* 00013774 FUN_00013774 */

undefined4 FUN_00013774(undefined4 param_1,char **param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  __pid_t __pid;
  FILE *__stream;
  __pid_t _Var3;
  int *piVar4;
  char **ppcVar5;
  __sighandler_t local_24;
  int aiStack_1c [2];
  
  pcVar2 = strstr(*param_2,DAT_000138a8 /* "/httpd_bin/" */);
  puVar1 = DAT_000138ac;
  if (pcVar2 != (char *)0x0) {
    fputs(DAT_000138b0 /* "exec:" */,(FILE *)*DAT_000138ac);
    pcVar2 = DAT_000138b4 /* " %s" */;
    ppcVar5 = param_2;
    while( true ) {
      if (*ppcVar5 == (char *)0x0) break;
      fprintf((FILE *)*puVar1,pcVar2,*ppcVar5);
      ppcVar5 = ppcVar5 + 1;
    }
    fputc(10,(FILE *)*DAT_000138ac);
    local_24 = signal(0x11,(__sighandler_t)0x0);
    __pid = vfork();
    if (__pid < 0) {
      __stream = (FILE *)*DAT_000138ac;
      pcVar2 = DAT_000138b8 /* "cannot fork child process: %m\n" */;
    }
    else {
      if (__pid == 0) {
        execv(*param_2,param_2);
        fprintf((FILE *)*DAT_000138ac,DAT_000138bc /* "cannot execute %s: %m\n" */,*param_2);
                    /* WARNING: Subroutine does not return */
        _exit(-1);
      }
      do {
        _Var3 = waitpid(__pid,aiStack_1c,0);
        if (-1 < _Var3) {
          signal(0x11,local_24);
          return 0;
        }
        piVar4 = __errno_location();
      } while (*piVar4 == 4);
      __stream = (FILE *)*DAT_000138ac;
      pcVar2 = DAT_000138c0 /* "error while waiting child process: %m\n" */;
    }
    fprintf(__stream,pcVar2);
  }
  signal(0x11,local_24);
  return 0xffffffff;
}


