/* FUNCTION scheduler_polling @ 08054b25 */

void scheduler_polling(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x30));
  _scheduler(param_1);
  start_timer(*(undefined4 *)(param_1 + 0x30),0xffffffff);
  dump_idle_cli(param_1);
  return;
}



