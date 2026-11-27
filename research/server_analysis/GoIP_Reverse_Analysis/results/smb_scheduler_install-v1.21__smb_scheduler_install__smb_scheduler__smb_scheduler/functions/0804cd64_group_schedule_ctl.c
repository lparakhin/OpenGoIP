/* FUNCTION group_schedule_ctl @ 0804cd64 */

void group_schedule_ctl(int param_1,uint param_2,char param_3,uint param_4)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(groups + (param_2 & 0xffff) * 4);
  if ((puVar1 != (uint *)0x0) && (*puVar1 == (param_2 & 0xffff))) {
    puVar1[6] = param_4;
    *(char *)(puVar1 + 7) = param_3;
    *(undefined1 *)((int)puVar1 + 0x1d) = 0;
    group_mission_expiry2(puVar1,0);
    checkpoint(0,"group_schedule_ctl","group.c",0x15e);
    send_sys_state(*(undefined4 *)(param_1 + 0x2c),*puVar1 & 0xffff,0,0,"group stop");
    if (param_3 == '\x01') {
      if (param_4 == 0) {
        group_sch_restart(puVar1);
      }
      else {
        set_timer_interval(puVar1[4],param_4 * 1000);
        start_timer(puVar1[4],0xffffffff);
      }
    }
  }
  return;
}



