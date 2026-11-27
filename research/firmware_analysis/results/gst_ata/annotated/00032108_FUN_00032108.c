/* 00032108 FUN_00032108 */

void FUN_00032108(int param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  __pid_t _Var3;
  char acStack_48 [16];
  char acStack_38 [16];
  char *local_28;
  undefined1 *local_24;
  char *local_20;
  undefined4 local_1c;
  
  local_28 = DAT_000321ac /* "smail" */;
  local_24 = (undefined1 *)0x0;
  local_20 = (char *)0x0;
  local_1c = 0;
  pcVar1 = (char *)FUN_00031390(DAT_000321b0 /* "LINE%d_SMS_MAIL" */,param_1 + 1);
  if ((pcVar1 != (char *)0x0) &&
     (iVar2 = strcmp(pcVar1,DAT_000321b4), pcVar1 = DAT_000321b8, iVar2 == 0)) {
    sprintf(acStack_48,DAT_000321b8,param_1);
    local_24 = acStack_48;
    sprintf(acStack_38,pcVar1,param_2);
    local_20 = acStack_38;
    _Var3 = vfork();
    if (_Var3 == 0) {
      execv(DAT_000321bc /* "/sbin/smail" */,&local_28);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
  }
  return;
}


