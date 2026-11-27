/* 000356f0 gsm_set_cnmi_for_not_reply */

void gsm_set_cnmi_for_not_reply(undefined4 param_1)

{
  gsm_push_command(param_1,DAT_000356fc /* AT+CNMI=1,2,2,1,1 */,0xffffffff);
  return;
}


