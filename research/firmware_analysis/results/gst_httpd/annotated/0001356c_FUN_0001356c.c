/* 0001356c FUN_0001356c */

__pid_t FUN_0001356c(undefined4 param_1,int *param_2)

{
  char *__s1;
  int iVar1;
  __pid_t _Var2;
  char *local_1c;
  int local_18;
  undefined4 local_14;
  
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    __s1 = (char *)FUN_0000cb38(DAT_000136b8 /* "UPGRD_STAGE" */);
    if ((__s1 != (char *)0x0) &&
       ((*__s1 != '\0' && (iVar1 = strcmp(__s1,DAT_000136bc /* "ERRORSTOP" */), iVar1 != 0)))) {
      return 0;
    }
    FUN_0000cc44(DAT_000136b8 /* "UPGRD_STAGE" */,DAT_000136c0 /* "STARTING" */);
    FUN_0000cc44(DAT_000136c8 /* "UPGRD_ERROR" */,DAT_000136c4);
    iVar1 = open(DAT_000136cc /* "/dev/null" */,2);
    local_1c = DAT_000136d0 /* "update" */;
    local_18 = *param_2;
    local_14 = 0;
    _Var2 = vfork();
    if (-1 < _Var2) {
      if (_Var2 == 0) {
        fputs(DAT_000136d8 /* "about to execute!\n" */,(FILE *)*DAT_000136d4);
        if (-1 < iVar1) {
          dup2(iVar1,0);
          dup2(iVar1,1);
          dup2(iVar1,2);
          close(iVar1);
        }
        iVar1 = execv(DAT_000136dc /* "/tmp/update" */,&local_1c);
        if ((iVar1 < 0) && (iVar1 = execv(DAT_000136e0 /* "/bin/update" */,&local_1c), iVar1 < 0)) {
          fprintf((FILE *)*DAT_000136d4,DAT_000136e4 /* "cannot exec/bin/update: %m\n" */);
                    /* WARNING: Subroutine does not return */
          _exit(-1);
        }
      }
      fputs(DAT_000136e8 /* "start upgrade return\n" */,(FILE *)*DAT_000136d4);
      return _Var2;
    }
  }
  return -1;
}


