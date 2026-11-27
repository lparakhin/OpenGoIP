/* 0001b2e4 start_upgrad */

__pid_t start_upgrad(undefined4 param_1,int *param_2)

{
  char *__s1;
  int iVar1;
  __pid_t _Var2;
  FILE *pFVar3;
  char *local_24;
  int local_20;
  undefined4 local_1c;
  
  if (param_2 != (int *)0x0) {
    if (*param_2 == 0) {
      return -1;
    }
    __s1 = (char *)getsyscfg(DAT_0001b418 /* UPGRD_STAGE */);
    if (((__s1 != (char *)0x0) && (*__s1 != '\0')) &&
       (iVar1 = strcmp(__s1,DAT_0001b41c /* ERRORSTOP */), iVar1 != 0)) {
      return 0;
    }
    setsyscfg(DAT_0001b418 /* UPGRD_STAGE */,DAT_0001b420 /* STARTING */);
    setsyscfg(DAT_0001b424 /* UPGRD_ERROR */,DAT_0001b428);
    iVar1 = open(DAT_0001b42c /* /dev/null */,2);
    local_24 = DAT_0001b430 /* update */;
    local_20 = *param_2;
    local_1c = 0;
    _Var2 = vfork();
    if (-1 < _Var2) {
      if (_Var2 == 0) {
        pFVar3 = (FILE *)_reent_stderr();
        fprintf(pFVar3,DAT_0001b434 /* about to execute!\n */);
        if (-1 < iVar1) {
          dup2(iVar1,0);
          dup2(iVar1,1);
          dup2(iVar1,2);
          close(iVar1);
        }
        iVar1 = execv(DAT_0001b438 /* /tmp/update */,&local_24);
        if ((iVar1 < 0) && (iVar1 = execv(DAT_0001b43c /* /usr/bin/update */,&local_24), iVar1 < 0)) {
          pFVar3 = (FILE *)_reent_stderr();
          fprintf(pFVar3,DAT_0001b440 /* cannot exec/usr/bin/update: %m\n */);
                    /* WARNING: Subroutine does not return */
          _exit(-1);
        }
      }
      pFVar3 = (FILE *)_reent_stderr();
      fprintf(pFVar3,DAT_0001b458 /* start upgrade return\n */);
      return _Var2;
    }
  }
  return -1;
}


