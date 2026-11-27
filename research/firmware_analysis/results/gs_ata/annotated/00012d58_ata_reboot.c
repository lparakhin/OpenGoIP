/* 00012d58 ata_reboot */

void ata_reboot(void)

{
  __pid_t _Var1;
  undefined4 in_cr4;
  char *pcStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  pcStack_5c = (char *)*DAT_00012dc4;
  uStack_58 = DAT_00012dc4[1];
  syscfg_save();
  sync();
  __debug_log(4,DAT_00012dcc /* ata_reboot */,DAT_00012dd0 /* auto_reload.c */,0x1d,DAT_00012dc8 /* It is time to reboot! */);
  _Var1 = vfork();
  if (_Var1 == 0) {
    execv(DAT_00012dd4 /* /sbin/reboot */,&pcStack_5c);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


