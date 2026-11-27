/* 00031558 FUN_00031558 */

void FUN_00031558(void)

{
  __pid_t _Var1;
  char *local_10;
  undefined4 local_c;
  
  local_10 = DAT_00031590 /* "reboot" */;
  local_c = 0;
  _Var1 = vfork();
  if (_Var1 == 0) {
    execv(DAT_00031594 /* "/sbin/reboot" */,&local_10);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  return;
}


