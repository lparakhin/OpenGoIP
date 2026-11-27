/* FUNCTION mission_expiry2 @ 08058cb9 */

void mission_expiry2(int *param_1)

{
  int iVar1;
  int local_34;
  int local_30;
  int local_28;
  int local_20;
  int local_18;
  
  stop_timer(param_1[4]);
  send_ctl_msg(param_1,0x29,0,0,1);
  if (*(char *)((int)param_1 + 0x27) == '\x15') {
    start_timer(param_1[4],0xffffffff);
  }
  else {
    iVar1 = param_1[0x15];
    if (iVar1 != 0) {
      send_dev_state(*(undefined4 *)(*param_1 + 0x2c),param_1[7],
                     *(undefined1 *)((int)param_1 + 0x26),0x1e);
      send_dev_state(*(undefined4 *)(*param_1 + 0x2c),param_1[7],
                     *(undefined1 *)((int)param_1 + 0x26),0x14);
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_34 = *(int *)(iVar1 + 0x1c);
      }
      else {
        local_34 = param_1[7];
      }
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_30 = param_1[7];
      }
      else {
        local_30 = *(int *)(iVar1 + 0x1c);
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],local_30,local_34,
                     "channel unbind");
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_28 = *(int *)(iVar1 + 0x1c);
      }
      else {
        local_28 = param_1[7];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],0,local_28,"operator ");
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_20 = *(int *)(iVar1 + 0x1c);
      }
      else {
        local_20 = param_1[7];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],0,local_20,"CSQ 0");
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_18 = *(int *)(iVar1 + 0x1c);
      }
      else {
        local_18 = param_1[7];
      }
      send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],0,local_18,"call done:0");
      *(undefined4 *)(iVar1 + 0x54) = 0;
    }
    param_1[0x15] = 0;
    *(undefined1 *)((int)param_1 + 0x27) = 0x14;
    param_1[0x1a] = 0x1e;
    dlog(0,"mission_expiry2","svr.c",0x38a,"cli %d mission exp!",param_1[7]);
  }
  return;
}



