/* 0003c8e4 set_out_call_interval */

void set_out_call_interval(int param_1,undefined4 param_2)

{
  char acStack_50 [32];
  char acStack_30 [32];
  
  snprintf(acStack_30,0x20,DAT_0003c938 /* LINE%d_OUT_INTERVAL */,*(int *)(param_1 + 0x2ac) + 1);
  sprintf(acStack_50,DAT_0003c93c,param_2);
  setsyscfg(acStack_30,acStack_50);
  syscfg_save();
  return;
}


