/* 00017b10 query_sim_number */

void query_sim_number(int param_1)

{
  sim_number_query_settings(*(undefined4 *)(param_1 + 0x10c));
  if (*DAT_00017b54 != 0) {
    handle_sim_num_query(*(undefined4 *)(param_1 + 0x10c));
  }
  if (*DAT_00017b58 != 0) {
    handle_auto_reply_sms(*(undefined4 *)(param_1 + 0x10c));
  }
  *(undefined1 *)(param_1 + 0x8e0) = 0;
  return;
}


