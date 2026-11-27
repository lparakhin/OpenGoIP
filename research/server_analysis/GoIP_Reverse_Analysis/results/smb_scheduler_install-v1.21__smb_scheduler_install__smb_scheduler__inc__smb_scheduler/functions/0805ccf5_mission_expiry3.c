/* FUNCTION mission_expiry3 @ 0805ccf5 */

void mission_expiry3(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *local_48;
  int local_40;
  int local_3c;
  int local_34;
  int local_2c;
  int local_24;
  int local_20;
  int local_1c;
  
  stop_timer(param_1[5]);
  iVar2 = get_group_by_id((short)param_1[0xb]);
  if (*(int *)(iVar2 + 0x38) < *(int *)(iVar2 + 0x34) / 2) {
    send_ctl_msg(param_1,0x29,0,0,1);
    if (*(char *)((int)param_1 + 0x33) == '\x15') {
      set_timer_interval(param_1[5],10000);
      start_timer(param_1[5],0xffffffff);
    }
    else {
      piVar1 = (int *)param_1[0x18];
      if (piVar1 != (int *)0x0) {
        if (*(char *)((int)param_1 + 0x32) == '\x01') {
          local_48 = piVar1;
        }
        else {
          local_48 = param_1;
        }
        send_binding_state2(local_48,0);
        send_dev_state(*(undefined4 *)(*param_1 + 0x14),param_1[10],
                       *(undefined1 *)((int)param_1 + 0x32),0x1e);
        send_dev_state(*(undefined4 *)(*param_1 + 0x14),param_1[10],
                       *(undefined1 *)((int)param_1 + 0x32),0x14);
        if (*(char *)((int)param_1 + 0x32) == '\x01') {
          local_40 = piVar1[10];
        }
        else {
          local_40 = param_1[10];
        }
        if (*(char *)((int)param_1 + 0x32) == '\x01') {
          local_3c = param_1[10];
        }
        else {
          local_3c = piVar1[10];
        }
        send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],local_3c,local_40,
                       "channel unbind");
        if (*(char *)((int)param_1 + 0x32) == '\x01') {
          local_34 = piVar1[10];
        }
        else {
          local_34 = param_1[10];
        }
        send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],0,local_34,"operator ");
        if (*(char *)((int)param_1 + 0x32) == '\x01') {
          local_2c = piVar1[10];
        }
        else {
          local_2c = param_1[10];
        }
        send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],0,local_2c,"CSQ 0");
        if (*(char *)((int)param_1 + 0x32) == '\x01') {
          local_24 = piVar1[10];
        }
        else {
          local_24 = param_1[10];
        }
        send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],0,local_24,"call done:0"
                      );
        if (local_scheduler != 0) {
          if (*(char *)((int)param_1 + 0x32) == '\x01') {
            local_20 = param_1[10];
          }
          else {
            local_20 = piVar1[10];
          }
          set_binding_info(local_20,0);
        }
        piVar1[0x1a] = 1;
        send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],piVar1[10],0,
                       "SIM sleep 1");
        if (*(int *)(iVar2 + 0x34) < *(int *)(iVar2 + 0x30)) {
          if (param_1[0x1c] < 0xea61) {
            local_1c = 60000;
          }
          else {
            local_1c = param_1[0x1c] + -60000;
          }
          set_timer_interval(piVar1[6],local_1c);
        }
        else {
          set_timer_interval(piVar1[6],30000);
        }
        start_timer(piVar1[6],0xffffffff);
        piVar1[0x18] = 0;
      }
      param_1[0x18] = 0;
      param_1[0x1a] = 1;
      *(undefined1 *)((int)param_1 + 0x33) = 0x14;
      param_1[0x1d] = 0x1e;
      start_timer(param_1[6],0xffffffff);
      *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x38) + 1;
      dlog(0,"mission_expiry3","svr.c",0x5a1,"cli %d mission exp!",param_1[10]);
    }
  }
  else {
    set_timer_interval(param_1[3],300000);
    start_timer(param_1[3],0xffffffff);
  }
  return;
}



