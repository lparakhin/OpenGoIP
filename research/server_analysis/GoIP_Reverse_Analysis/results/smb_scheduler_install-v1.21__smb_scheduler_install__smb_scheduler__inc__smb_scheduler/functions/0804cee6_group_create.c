/* FUNCTION group_create @ 0804cee6 */

uint * group_create(uint param_1,undefined1 param_2,uint param_3,uint param_4,uint param_5,
                   int param_6)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *local_1c;
  
  dlog(0,"group_create","group.c",0xb2,"group%d created, work_int=%d sleep_int=%d",param_3,param_4,
       param_5);
  local_1c = malloc(0x3c);
  if (local_1c == (uint *)0x0) {
    logsyserr(0,"group_create","group.c",0xb4);
    local_1c = (uint *)0x0;
  }
  else {
    puVar3 = local_1c;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    *local_1c = param_3;
    local_1c[1] = param_1;
    local_1c[9] = param_4;
    local_1c[8] = param_5;
    *(undefined1 *)(local_1c + 10) = param_2;
    uVar1 = create_datalist();
    local_1c[0xb] = uVar1;
    if (local_1c[0xb] == 0) {
      logsyserr(0,"group_create","group.c",0xbf);
      local_1c = (uint *)0x0;
    }
    else {
      datalist_init(local_1c[0xb]);
      uVar1 = _create_timer(param_4 * 1000,local_1c,group_mission_expiry,"group_mission_expiry");
      local_1c[2] = uVar1;
      uVar1 = _create_timer(1000,local_1c,group_sch_restart,"group_sch_restart");
      local_1c[4] = uVar1;
      if (param_6 != 0) {
        group_schedule_parser(local_1c,param_6);
      }
      if ((char)local_1c[10] == '\0') {
        *(undefined1 *)((int)local_1c + 0x1d) = 1;
        scheduler(local_1c[1]);
        if (param_4 != 0) {
          start_timer(local_1c[2],0xffffffff);
        }
        send_sys_state(*(undefined4 *)(local_1c[1] + 0x14),*local_1c & 0xffff,0,0,
                       "scheduler start crycle mode");
      }
      else {
        uVar1 = _create_timer(60000,local_1c,activing_group,"activing_group");
        local_1c[3] = uVar1;
        uVar1 = _create_timer(1800000,local_1c,group_sch_check,"group_sch_check");
        local_1c[5] = uVar1;
        start_timer(local_1c[5],0xffffffff);
        group_sch_set(local_1c,1);
        if (*(char *)((int)local_1c + 0x1d) != '\0') {
          scheduler(local_1c[1]);
        }
      }
    }
  }
  return local_1c;
}



