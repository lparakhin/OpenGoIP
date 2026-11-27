/* FUNCTION activing_group @ 0804ce79 */

void activing_group(uint *param_1)

{
  stop_timer(param_1[3]);
  send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,"activing group");
  group_mission_expiry2(param_1,0);
  scheduler(param_1[1]);
  return;
}



