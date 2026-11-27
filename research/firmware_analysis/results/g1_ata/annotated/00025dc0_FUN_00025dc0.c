/* 00025dc0 FUN_00025dc0 */

void FUN_00025dc0(int param_1,undefined4 param_2)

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
  local_64 = DAT_00025e78 /* "smail" */;
  pcVar1 = (char *)FUN_0002540c(DAT_00025e7c /* "LINE%d_SMS_MAIL" */,param_1 + 1);
  if (pcVar1 != (char *)0x0) {
    iVar2 = strcmp(pcVar1,DAT_00025e80);
    pcVar1 = DAT_00025e84;
    local_5c = acStack_74;
    if (iVar2 == 0) {
      sprintf(acStack_84,DAT_00025e84,param_1);
      local_60 = acStack_84;
      sprintf(local_5c,pcVar1,param_2);
      _Var3 = vfork();
      if (_Var3 == 0) {
        execv(DAT_00025e88 /* "/usr/bin/smail" */,&local_64);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
    }
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


