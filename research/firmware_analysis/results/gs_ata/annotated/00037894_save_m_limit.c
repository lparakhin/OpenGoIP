/* 00037894 save_m_limit */

void save_m_limit(void)

{
  __pid_t _Var1;
  undefined4 in_cr4;
  char *pcStack_7c;
  undefined4 uStack_78;
  char acStack_74 [32];
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  pcStack_7c = (char *)*DAT_00037900;
  uStack_78 = DAT_00037900[1];
  sprintf(acStack_74,DAT_00037908,*DAT_00037904);
  setsyscfg(DAT_0003790c /* MACHINE_LIMIT */,acStack_74);
  _Var1 = vfork();
  if (_Var1 == 0) {
    execv(DAT_00037910 /* /usr/sbin/mlimit_save */,&pcStack_7c);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


