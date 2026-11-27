/* 0003ca50 get_gsm_state */

void get_gsm_state(int param_1)

{
  get_syscfg(DAT_0003ca60 /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
  return;
}


