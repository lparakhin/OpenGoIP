/* FUNCTION group_sch_restart @ 0804ce77 */

void group_sch_restart(uint *param_1)

{
  stop_timer(param_1[4]);
  *(undefined1 *)(param_1 + 7) = 0;
  group_mission_expiry2(param_1,0);
  checkpoint(0,"group_sch_restart","group.c",0x171);
  send_sys_state(*(undefined4 *)(param_1[1] + 0x2c),*param_1 & 0xffff,0,0,"group restart");
  if (*(char *)((int)param_1 + 0x1d) != '\0') {
    scheduler(param_1[1]);
  }
  return;
}



