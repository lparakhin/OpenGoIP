/* 000312a0 reset_gain */

void reset_gain(int param_1)

{
  __pid_t _Var1;
  undefined4 in_cr4;
  char *pcStack_60;
  char *pcStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  pcStack_60 = (char *)*DAT_000312fc;
  pcStack_5c = (char *)DAT_000312fc[1];
  uStack_58 = DAT_000312fc[2];
  sprintf(pcStack_5c,DAT_00031300,*(undefined4 *)(param_1 + 0x2ac));
  _Var1 = vfork();
  if (_Var1 == 0) {
    execv(DAT_00031304 /* /usr/bin/reset_gain */,&pcStack_60);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


