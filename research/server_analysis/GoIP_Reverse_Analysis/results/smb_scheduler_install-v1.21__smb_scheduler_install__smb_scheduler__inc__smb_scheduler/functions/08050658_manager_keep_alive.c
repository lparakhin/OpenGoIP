/* FUNCTION manager_keep_alive @ 08050658 */

void manager_keep_alive(int param_1)

{
  manager_send_msg(param_1,4);
  start_timer(*(undefined4 *)(param_1 + 8),0xffffffff);
  return;
}



