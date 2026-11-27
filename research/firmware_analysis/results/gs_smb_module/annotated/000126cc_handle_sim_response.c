/* 000126cc handle_sim_response */

void handle_sim_response(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x888) = 0;
  return;
}


