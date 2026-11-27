/* 00014204 FUN_00014204 */

__pid_t FUN_00014204(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  char *__s1;
  int iVar2;
  __pid_t _Var3;
  undefined4 in_cr4;
  char *pcStack_60;
  int local_5c;
  undefined4 local_58;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    __s1 = (char *)FUN_0000d388(DAT_00014358 /* "UPGRD_STAGE" */);
    if ((__s1 != (char *)0x0) &&
       ((*__s1 != '\0' && (iVar2 = strcmp(__s1,DAT_0001435c /* "ERRORSTOP" */), iVar2 != 0)))) {
      _Var3 = 0;
      goto LAB_0001434c;
    }
    FUN_0000d4b0(DAT_00014358 /* "UPGRD_STAGE" */,DAT_00014360 /* "STARTING" */);
    FUN_0000d4b0(DAT_00014368 /* "UPGRD_ERROR" */,DAT_00014364);
    iVar2 = open(DAT_0001436c /* "/dev/null" */,2);
    local_5c = *param_2;
    pcStack_60 = DAT_00014370 /* "update" */;
    local_58 = 0;
    _Var3 = vfork();
    puVar1 = DAT_00014374;
    if (-1 < _Var3) {
      if (_Var3 == 0) {
        fputs(DAT_00014378 /* "about to execute!\n" */,(FILE *)*DAT_00014374);
        if (-1 < iVar2) {
          dup2(iVar2,0);
          dup2(iVar2,1);
          dup2(iVar2,2);
          close(iVar2);
        }
        iVar2 = execv(DAT_0001437c /* "/tmp/update" */,&pcStack_60);
        if ((iVar2 < 0) && (iVar2 = execv(DAT_00014380 /* "/bin/update" */,&pcStack_60), iVar2 < 0)) {
          fprintf((FILE *)*puVar1,DAT_00014384 /* "cannot exec/bin/update: %m\n" */);
                    /* WARNING: Subroutine does not return */
          _exit(-1);
        }
      }
      fputs(DAT_00014388 /* "start upgrade return\n" */,(FILE *)*DAT_00014374);
      goto LAB_0001434c;
    }
  }
  _Var3 = -1;
LAB_0001434c:
  coprocessor_load(2,in_cr4,auStack_54);
  return _Var3;
}


