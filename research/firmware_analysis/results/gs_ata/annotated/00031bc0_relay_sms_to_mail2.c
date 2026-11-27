/* 00031bc0 relay_sms_to_mail2 */

void relay_sms_to_mail2(int param_1,undefined4 param_2)

{
  char *__s1;
  int iVar1;
  __pid_t _Var2;
  undefined4 in_cr4;
  char acStack_74 [16];
  char *local_64;
  undefined1 *local_60;
  undefined4 local_5c;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  memset(&local_64,0,0x10);
  local_64 = DAT_00031c60 /* smail */;
  __s1 = (char *)get_syscfg(DAT_00031c64 /* LINE%d_SMS_MAIL */,param_1 + 1);
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,DAT_00031c68);
    if (iVar1 == 0) {
      sprintf(acStack_74,DAT_00031c6c,param_1);
      local_60 = acStack_74;
      local_5c = param_2;
      _Var2 = vfork();
      if (_Var2 == 0) {
        execv(DAT_00031c70 /* /sbin/smail */,&local_64);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
    }
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


