/* 000321c0 FUN_000321c0 */

void FUN_000321c0(int param_1,undefined4 param_2)

{
  char *__s1;
  int iVar1;
  __pid_t _Var2;
  char acStack_30 [16];
  char *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = DAT_0003224c /* "smail" */;
  local_1c = (undefined1 *)0x0;
  local_18 = 0;
  local_14 = 0;
  __s1 = (char *)FUN_00031390(DAT_00032250 /* "LINE%d_SMS_MAIL" */,param_1 + 1);
  if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_00032254), iVar1 == 0)) {
    sprintf(acStack_30,DAT_00032258,param_1);
    local_1c = acStack_30;
    local_18 = param_2;
    _Var2 = vfork();
    if (_Var2 == 0) {
      execv(DAT_0003225c /* "/sbin/smail" */,&local_20);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
  }
  return;
}


