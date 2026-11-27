/* 00031af4 relay_sms_to_mail */

void relay_sms_to_mail(int param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  __pid_t _Var3;
  undefined4 in_cr4;
  char acStack_84 [16];
  char acStack_74 [16];
  char *local_64;
  undefined1 *local_60;
  char *local_5c;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  memset(&local_64,0,0x10);
  local_64 = DAT_00031bac /* smail */;
  pcVar1 = (char *)get_syscfg(DAT_00031bb0 /* LINE%d_SMS_MAIL */,param_1 + 1);
  if (pcVar1 != (char *)0x0) {
    iVar2 = strcmp(pcVar1,DAT_00031bb4);
    pcVar1 = DAT_00031bb8;
    local_5c = acStack_74;
    if (iVar2 == 0) {
      sprintf(acStack_84,DAT_00031bb8,param_1);
      local_60 = acStack_84;
      sprintf(local_5c,pcVar1,param_2);
      _Var3 = vfork();
      if (_Var3 == 0) {
        execv(DAT_00031bbc /* /usr/sbin/smail */,&local_64);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
    }
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


