/* 0000b8e0 FUN_0000b8e0 */

void FUN_0000b8e0(void)

{
  __pid_t _Var1;
  undefined4 in_cr4;
  char *pcStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  pcStack_5c = (char *)*DAT_0000b944;
  uStack_58 = DAT_0000b944[1];
  FUN_0003e1e4(0,DAT_0000b94c /* "ata_reboot" */,DAT_0000b950 /* "auto_reload.c" */,0x1b,DAT_0000b948 /* "It is time to reboot!" */);
  _Var1 = vfork();
  if (_Var1 == 0) {
    execv(DAT_0000b954 /* "/sbin/reboot" */,&pcStack_5c);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


