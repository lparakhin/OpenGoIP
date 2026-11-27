/* 0000c348 FUN_0000c348 */

undefined8 FUN_0000c348(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  __pid_t _Var2;
  char *local_10;
  undefined4 local_c;
  
  uVar1 = DAT_0000c39c /* "It is time to reboot!" */;
  local_10 = DAT_0000c398 /* "reboot" */;
  local_c = 0;
  FUN_000520dc(0,DAT_0000c3a0 /* "ata_reboot" */,DAT_0000c3a4 /* "auto_reload.c" */,0x1b);
  _Var2 = vfork();
  if (_Var2 == 0) {
    execv(DAT_0000c3a8 /* "/sbin/reboot" */,&local_10);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  return CONCAT44(param_2,uVar1);
}


