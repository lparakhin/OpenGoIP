/* 0002bce8 FUN_0002bce8 */

void FUN_0002bce8(void)

{
  __pid_t _Var1;
  undefined4 in_cr4;
  char *pcStack_7c;
  undefined4 uStack_78;
  char acStack_74 [32];
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  pcStack_7c = (char *)*DAT_0002bd54;
  uStack_78 = DAT_0002bd54[1];
  sprintf(acStack_74,DAT_0002bd5c,*DAT_0002bd58);
  FUN_00040f18(DAT_0002bd60 /* "MACHINE_LIMIT" */,acStack_74);
  _Var1 = vfork();
  if (_Var1 == 0) {
    execv(DAT_0002bd64 /* "/usr/sbin/mlimit_save" */,&pcStack_7c);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


