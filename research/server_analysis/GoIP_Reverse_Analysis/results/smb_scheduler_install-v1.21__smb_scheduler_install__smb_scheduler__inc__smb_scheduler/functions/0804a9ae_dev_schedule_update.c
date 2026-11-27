/* FUNCTION dev_schedule_update @ 0804a9ae */

void dev_schedule_update(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x3c));
  dev_sch_set(param_1,1);
  return;
}



