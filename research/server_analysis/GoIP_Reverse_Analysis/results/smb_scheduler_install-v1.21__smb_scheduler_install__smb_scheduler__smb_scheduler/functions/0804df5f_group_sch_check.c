/* FUNCTION group_sch_check @ 0804df5f */

void group_sch_check(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x14));
  group_sch_set(param_1,0);
  start_timer(*(undefined4 *)(param_1 + 0x14),0xffffffff);
  return;
}



