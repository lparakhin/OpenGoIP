/* 0003117c dev_reboot */

void dev_reboot(void)

{
  __pid_t _Var1;
  undefined4 in_cr4;
  char *pcStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  pcStack_5c = (char *)*DAT_000311c4;
  uStack_58 = DAT_000311c4[1];
  _Var1 = vfork();
  if (_Var1 == 0) {
    execv(DAT_000311c8 /* /sbin/reboot */,&pcStack_5c);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


