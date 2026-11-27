/* 00031d48 set_callc */

void set_callc(int param_1,undefined4 param_2)

{
  char acStack_50 [32];
  char acStack_30 [32];
  
  sprintf(acStack_30,DAT_00031d90 /* LINE%d_CALLC */,param_1 + 1);
  sprintf(acStack_50,DAT_00031d94,param_2);
  setsyscfg(acStack_30,acStack_50);
  return;
}


