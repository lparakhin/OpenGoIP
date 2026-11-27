/* 0003d030 remote_get_imei */

void remote_get_imei(int param_1)

{
  get_syscfg(DAT_0003d040 /* LINE%d_GSM_IMEI */,*(int *)(param_1 + 0x2ac) + 1);
  return;
}


