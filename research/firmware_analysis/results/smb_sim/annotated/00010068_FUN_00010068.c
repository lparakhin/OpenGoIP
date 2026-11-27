/* 00010068 FUN_00010068 */

void FUN_00010068(void)

{
  __pid_t _Var1;
  undefined4 in_cr4;
  char *pcStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  pcStack_5c = (char *)*DAT_000100cc;
  uStack_58 = DAT_000100cc[1];
  FUN_000117f0(0,DAT_000100d4 /* "machine_reboot" */,DAT_000100d8 /* "auto_reboot.c" */,0x1a,DAT_000100d0 /* "It is time to reboot!" */);
  _Var1 = vfork();
  if (_Var1 == 0) {
    execv(DAT_000100dc /* "/sbin/reboot" */,&pcStack_5c);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


