/* 0001445c FUN_0001445c */

undefined4 FUN_0001445c(undefined4 param_1,char **param_2)

{
  char *pcVar1;
  __pid_t __pid;
  FILE *__stream;
  __pid_t _Var2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 in_cr4;
  __sighandler_t local_60;
  int iStack_58;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  pcVar1 = strstr(*param_2,DAT_000145ac /* "/httpd_bin/" */);
  if (pcVar1 != (char *)0x0) {
    fputs(DAT_000145b4 /* "exec:" */,(FILE *)*DAT_000145b0);
    iVar5 = 0;
    pcVar1 = *param_2;
    while (pcVar1 != (char *)0x0) {
      fprintf((FILE *)*DAT_000145b0,DAT_000145b8 /* " %s" */,param_2[iVar5]);
      iVar5 = iVar5 + 1;
      pcVar1 = param_2[iVar5];
    }
    fputc(10,(FILE *)*DAT_000145b0);
    local_60 = signal(0x11,(__sighandler_t)0x0);
    __pid = vfork();
    if (__pid < 0) {
      __stream = (FILE *)*DAT_000145b0;
      pcVar1 = DAT_000145bc /* "cannot fork child process: %m\n" */;
    }
    else {
      if (__pid == 0) {
        execv(*param_2,param_2);
        fprintf((FILE *)*DAT_000145b0,DAT_000145c0 /* "cannot execute %s: %m\n" */,*param_2);
                    /* WARNING: Subroutine does not return */
        _exit(-1);
      }
      do {
        _Var2 = waitpid(__pid,&iStack_58,0);
        if (-1 < _Var2) {
          signal(0x11,local_60);
          uVar4 = 0;
          goto LAB_000145a0;
        }
        piVar3 = __errno_location();
      } while (*piVar3 == 4);
      __stream = (FILE *)*DAT_000145b0;
      pcVar1 = DAT_000145c4 /* "error while waiting child process: %m\n" */;
    }
    fprintf(__stream,pcVar1);
  }
  signal(0x11,local_60);
  uVar4 = 0xffffffff;
LAB_000145a0:
  coprocessor_load(2,in_cr4,auStack_54);
  return uVar4;
}


