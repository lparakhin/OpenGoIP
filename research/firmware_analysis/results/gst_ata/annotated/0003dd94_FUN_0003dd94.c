/* 0003dd94 FUN_0003dd94 */

void FUN_0003dd94(void)

{
  __pid_t _Var1;
  char acStack_30 [32];
  char *local_10;
  undefined4 local_c;
  
  local_10 = DAT_0003ddf4 /* "mlimit" */;
  local_c = 0;
  sprintf(acStack_30,DAT_0003ddfc,*DAT_0003ddf8);
  FUN_00054b2c(DAT_0003de00 /* "MACHINE_LIMIT" */,acStack_30);
  _Var1 = vfork();
  if (_Var1 == 0) {
    execv(DAT_0003de04 /* "/usr/sbin/mlimit_save" */,&local_10);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  return;
}


