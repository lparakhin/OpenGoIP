/* FUNCTION mission_expiry2 @ 0805c9d3 */

void mission_expiry2(int *param_1)

{
  int *piVar1;
  int *local_40;
  int local_38;
  int local_34;
  int local_2c;
  int local_24;
  int local_1c;
  int local_18;
  
  stop_timer(param_1[4]);
  send_ctl_msg(param_1,0x29,0,0,1);
  if (*(char *)((int)param_1 + 0x33) == '\x15') {
    start_timer(param_1[4],0xffffffff);
  }
  else {
    piVar1 = (int *)param_1[0x18];
    if (piVar1 != (int *)0x0) {
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_40 = piVar1;
      }
      else {
        local_40 = param_1;
      }
      send_binding_state2(local_40,0);
      send_dev_state(*(undefined4 *)(*param_1 + 0x14),param_1[10],
                     *(undefined1 *)((int)param_1 + 0x32),0x1e);
      send_dev_state(*(undefined4 *)(*param_1 + 0x14),param_1[10],
                     *(undefined1 *)((int)param_1 + 0x32),0x14);
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_38 = piVar1[10];
      }
      else {
        local_38 = param_1[10];
      }
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_34 = param_1[10];
      }
      else {
        local_34 = piVar1[10];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],local_34,local_38,
                     "channel unbind");
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_2c = piVar1[10];
      }
      else {
        local_2c = param_1[10];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],0,local_2c,"operator ");
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_24 = piVar1[10];
      }
      else {
        local_24 = param_1[10];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],0,local_24,"CSQ 0");
      if (*(char *)((int)param_1 + 0x32) == '\x01') {
        local_1c = piVar1[10];
      }
      else {
        local_1c = param_1[10];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],0,local_1c,"call done:0");
      if (local_scheduler != 0) {
        if (*(char *)((int)param_1 + 0x32) == '\x01') {
          local_18 = param_1[10];
        }
        else {
          local_18 = piVar1[10];
        }
        set_binding_info(local_18,0);
      }
      piVar1[0x18] = 0;
    }
    param_1[0x18] = 0;
    *(undefined1 *)((int)param_1 + 0x33) = 0x14;
    param_1[0x1d] = 0x1e;
    dlog(0,"mission_expiry2","svr.c",0x579,"cli %d mission exp!",param_1[10]);
  }
  return;
}



