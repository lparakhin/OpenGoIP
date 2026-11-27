/* 0003c9dc set_exp_time */

void set_exp_time(int param_1,undefined4 param_2)

{
  char acStack_54 [32];
  char acStack_34 [32];
  
  snprintf(acStack_34,0x20,DAT_0003ca3c /* LINE%d_SIM_EXP */,*(int *)(param_1 + 0x2ac) + 1);
  sprintf(acStack_54,DAT_0003ca40,param_2);
  setsyscfg(acStack_34,acStack_54);
  sim_exp_init(param_1);
  syscfg_save();
  return;
}


