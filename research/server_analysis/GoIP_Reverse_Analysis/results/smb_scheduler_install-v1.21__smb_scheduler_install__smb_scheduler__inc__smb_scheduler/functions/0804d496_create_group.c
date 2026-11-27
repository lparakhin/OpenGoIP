/* FUNCTION create_group @ 0804d496 */

int * create_group(undefined4 param_1,undefined1 param_2,int param_3,int param_4,int param_5,
                  int param_6)

{
  int iVar1;
  int *local_1c;
  
  local_1c = *(int **)(groups + param_3 * 4);
  if ((local_1c == (int *)0x0) || (*local_1c != param_3)) {
    iVar1 = group_create(param_1,param_2,param_3,param_4,param_5,param_6);
    if (iVar1 != 0) {
      register_group(param_3,iVar1);
    }
    local_1c = (int *)0x0;
  }
  else {
    local_1c[8] = param_5;
    local_1c[9] = param_4;
    *(undefined1 *)(local_1c + 10) = param_2;
    stop_timer(local_1c[4]);
    sim_activing(param_1,param_3);
    if ((char)local_1c[10] == '\0') {
      *(undefined1 *)((int)local_1c + 0x1d) = 1;
      set_timer_interval(local_1c[2],param_4 * 1000);
      if (local_1c[3] != 0) {
        stop_timer(local_1c[3]);
      }
      if (local_1c[5] != 0) {
        stop_timer(local_1c[5]);
      }
      group_mission_expiry2(local_1c,0);
      scheduler(local_1c[1]);
    }
    else {
      if (param_6 != 0) {
        group_schedule_parser(local_1c,param_6);
      }
      if (local_1c[3] == 0) {
        iVar1 = _create_timer(60000,local_1c,activing_group,"activing_group");
        local_1c[3] = iVar1;
      }
      else {
        stop_timer(local_1c[3]);
      }
      if (local_1c[5] == 0) {
        iVar1 = _create_timer(1800000,local_1c,group_sch_check,"group_sch_check");
        local_1c[5] = iVar1;
      }
      else {
        stop_timer(local_1c[5]);
      }
      start_timer(local_1c[5],0xffffffff);
      group_mission_expiry2(local_1c,0);
      if (*(char *)((int)local_1c + 0x1d) != '\0') {
        scheduler(local_1c[1]);
      }
    }
  }
  return local_1c;
}



