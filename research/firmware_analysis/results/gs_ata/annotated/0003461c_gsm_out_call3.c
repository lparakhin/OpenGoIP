/* 0003461c gsm_out_call3 */

void gsm_out_call3(int param_1)

{
  if (0x1d < *(byte *)(param_1 + 0x22e)) {
    gsm_push_command3();
    gsm_module_disconnect(param_1);
    return;
  }
  gsm_out_call2(param_1,1,0);
  return;
}


