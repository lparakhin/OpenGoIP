/* FUNCTION mission_expiry3 @ 08058f74 */

void mission_expiry3(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_3c;
  int local_38;
  int local_30;
  int local_28;
  int local_20;
  int local_1c;
  
  stop_timer(param_1[5]);
  iVar2 = get_group_by_id((short)param_1[8]);
  if (*(int *)(iVar2 + 0x38) < *(int *)(iVar2 + 0x34) / 2) {
    send_ctl_msg(param_1,0x29,0,0,1);
    if (*(char *)((int)param_1 + 0x27) == '\x15') {
      set_timer_interval(param_1[5],10000);
      start_timer(param_1[5],0xffffffff);
    }
    else {
      iVar1 = param_1[0x15];
      if (iVar1 != 0) {
        send_dev_state(*(undefined4 *)(*param_1 + 0x2c),param_1[7],
                       *(undefined1 *)((int)param_1 + 0x26),0x1e);
        send_dev_state(*(undefined4 *)(*param_1 + 0x2c),param_1[7],
                       *(undefined1 *)((int)param_1 + 0x26),0x14);
        if (*(char *)((int)param_1 + 0x26) == '\x01') {
          local_3c = *(int *)(iVar1 + 0x1c);
        }
        else {
          local_3c = param_1[7];
        }
        if (*(char *)((int)param_1 + 0x26) == '\x01') {
          local_38 = param_1[7];
        }
        else {
          local_38 = *(int *)(iVar1 + 0x1c);
        }
        send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],local_38,local_3c,
                       "channel unbind");
        if (*(char *)((int)param_1 + 0x26) == '\x01') {
          local_30 = *(int *)(iVar1 + 0x1c);
        }
        else {
          local_30 = param_1[7];
        }
        send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],0,local_30,"operator ");
        if (*(char *)((int)param_1 + 0x26) == '\x01') {
          local_28 = *(int *)(iVar1 + 0x1c);
        }
        else {
          local_28 = param_1[7];
        }
        send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],0,local_28,"CSQ 0");
        if (*(char *)((int)param_1 + 0x26) == '\x01') {
          local_20 = *(int *)(iVar1 + 0x1c);
        }
        else {
          local_20 = param_1[7];
        }
        send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],0,local_20,"call done:0");
        *(undefined4 *)(iVar1 + 0x5c) = 1;
        send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],
                       *(undefined4 *)(iVar1 + 0x1c),0,"SIM sleep 1");
        if (param_1[0x19] < 0xea61) {
          local_1c = 60000;
        }
        else {
          local_1c = param_1[0x19] + -60000;
        }
        set_timer_interval(*(undefined4 *)(iVar1 + 0x18),local_1c);
        start_timer(*(undefined4 *)(iVar1 + 0x18),0xffffffff);
        *(undefined4 *)(iVar1 + 0x54) = 0;
      }
      param_1[0x15] = 0;
      param_1[0x17] = 1;
      *(undefined1 *)((int)param_1 + 0x27) = 0x14;
      param_1[0x1a] = 0x1e;
      start_timer(param_1[6],0xffffffff);
      *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x38) + 1;
      dlog(0,"mission_expiry3","svr.c",0x3af,"cli %d mission exp!",param_1[7]);
    }
  }
  else {
    set_timer_interval(param_1[3],300000);
    start_timer(param_1[3],0xffffffff);
  }
  return;
}



