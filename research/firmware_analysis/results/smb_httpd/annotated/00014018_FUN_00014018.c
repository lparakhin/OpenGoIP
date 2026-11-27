/* 00014018 FUN_00014018 */

__pid_t FUN_00014018(undefined4 param_1,int *param_2)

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
    __s1 = (char *)FUN_0000d35c(DAT_0001416c /* "UPGRD_STAGE" */);
    if ((__s1 != (char *)0x0) &&
       ((*__s1 != '\0' && (iVar2 = strcmp(__s1,DAT_00014170 /* "ERRORSTOP" */), iVar2 != 0)))) {
      _Var3 = 0;
      goto LAB_00014160;
    }
    FUN_0000d484(DAT_0001416c /* "UPGRD_STAGE" */,DAT_00014174 /* "STARTING" */);
    FUN_0000d484(DAT_0001417c /* "UPGRD_ERROR" */,DAT_00014178);
    iVar2 = open(DAT_00014180 /* "/dev/null" */,2);
    local_5c = *param_2;
    pcStack_60 = DAT_00014184 /* "update" */;
    local_58 = 0;
    _Var3 = vfork();
    puVar1 = DAT_00014188;
    if (-1 < _Var3) {
      if (_Var3 == 0) {
        fputs(DAT_0001418c /* "about to execute!\n" */,(FILE *)*DAT_00014188);
        if (-1 < iVar2) {
          dup2(iVar2,0);
          dup2(iVar2,1);
          dup2(iVar2,2);
          close(iVar2);
        }
        iVar2 = execv(DAT_00014190 /* "/tmp/update" */,&pcStack_60);
        if ((iVar2 < 0) && (iVar2 = execv(DAT_00014194 /* "/bin/update" */,&pcStack_60), iVar2 < 0)) {
          fprintf((FILE *)*puVar1,DAT_00014198 /* "cannot exec/bin/update: %m\n" */);
                    /* WARNING: Subroutine does not return */
          _exit(-1);
        }
      }
      fputs(DAT_0001419c /* "start upgrade return\n" */,(FILE *)*DAT_00014188);
      goto LAB_00014160;
    }
  }
  _Var3 = -1;
LAB_00014160:
  coprocessor_load(2,in_cr4,auStack_54);
  return _Var3;
}


