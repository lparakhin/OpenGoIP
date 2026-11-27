/* FUNCTION cli_expiry @ 08058296 */

void cli_expiry(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_50;
  int local_4c;
  int local_44;
  int local_40;
  int local_38;
  int local_34;
  int local_2c;
  int local_28;
  int local_20;
  int local_1c;
  undefined4 local_18;
  
  iVar1 = *param_1;
  iVar2 = param_1[0x15];
  iVar3 = get_group_by_id((short)param_1[8]);
  if ((param_1[0xc] == 1) && (param_1[0xb] == 0)) {
    unregister_sock(param_1[0xd],param_1,cli_tcp_callback);
    close(param_1[0xd]);
    free(param_1);
  }
  else {
    if (iVar3 != 0) {
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + -1;
      }
      else {
        *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + -1;
      }
      if (*(int *)(iVar3 + 0x30) < 0) {
        *(undefined4 *)(iVar3 + 0x30) = 0;
      }
      if (*(int *)(iVar3 + 0x34) < 0) {
        *(undefined4 *)(iVar3 + 0x34) = 0;
      }
    }
    dlog(0,"cli_expiry","svr.c",799,"cli %d expiry",param_1[7]);
    if (*(char *)((int)param_1 + 0x26) == '\x02') {
      local_50 = param_1[7];
    }
    else {
      local_50 = 0;
    }
    if (*(char *)((int)param_1 + 0x26) == '\x01') {
      local_4c = param_1[7];
    }
    else {
      local_4c = 0;
    }
    send_sys_state(*(undefined4 *)(iVar1 + 0x2c),(short)param_1[8],local_4c,local_50,"cli expiry");
    if (iVar2 == 0) {
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        pre_partner_clear(iVar1,param_1);
      }
    }
    else {
      if (*(char *)(iVar2 + 0x26) == '\x02') {
        send_dev_state(*(undefined4 *)(iVar1 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),
                       *(undefined1 *)(iVar2 + 0x26),0x1e);
        send_dev_state(*(undefined4 *)(iVar1 + 0x2c),*(undefined4 *)(iVar2 + 0x1c),
                       *(undefined1 *)(iVar2 + 0x26),0x14);
        if (local_scheduler != 0) {
          set_module_state(*(undefined4 *)(iVar2 + 0x1c),"Offline");
        }
        *(undefined1 *)(iVar2 + 0x27) = 0x14;
        *(undefined4 *)(iVar2 + 0x68) = 0x1e;
        *(undefined4 *)(iVar2 + 0x58) = 0;
      }
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_44 = *(int *)(iVar2 + 0x1c);
      }
      else {
        local_44 = param_1[7];
      }
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_40 = param_1[7];
      }
      else {
        local_40 = *(int *)(iVar2 + 0x1c);
      }
      send_sys_state(*(undefined4 *)(iVar1 + 0x2c),(short)param_1[8],local_40,local_44,"operator ");
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_38 = *(int *)(iVar2 + 0x1c);
      }
      else {
        local_38 = param_1[7];
      }
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_34 = param_1[7];
      }
      else {
        local_34 = *(int *)(iVar2 + 0x1c);
      }
      send_sys_state(*(undefined4 *)(iVar1 + 0x2c),(short)param_1[8],local_34,local_38,"CSQ 0");
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_2c = *(int *)(iVar2 + 0x1c);
      }
      else {
        local_2c = param_1[7];
      }
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_28 = param_1[7];
      }
      else {
        local_28 = *(int *)(iVar2 + 0x1c);
      }
      send_sys_state(*(undefined4 *)(iVar1 + 0x2c),(short)param_1[8],local_28,local_2c,
                     "channel unbind");
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_20 = *(int *)(iVar2 + 0x1c);
      }
      else {
        local_20 = param_1[7];
      }
      if (*(char *)((int)param_1 + 0x26) == '\x01') {
        local_1c = param_1[7];
      }
      else {
        local_1c = *(int *)(iVar2 + 0x1c);
      }
      send_sys_state(*(undefined4 *)(iVar1 + 0x2c),(short)param_1[8],local_1c,local_20,"call done:0"
                    );
      if (*(char *)(iVar2 + 0x26) == '\x01') {
        *(undefined2 *)(iVar2 + 0x88) = 0;
      }
      *(undefined4 *)(iVar2 + 0x5c) = 0;
      *(undefined4 *)(iVar2 + 0x54) = 0;
    }
    if (*(char *)((int)param_1 + 0x26) == '\x02') {
      send_dev_state(*(undefined4 *)(iVar1 + 0x2c),param_1[7],*(undefined1 *)((int)param_1 + 0x26),
                     0x1e);
      send_dev_state(*(undefined4 *)(iVar1 + 0x2c),param_1[7],*(undefined1 *)((int)param_1 + 0x26),
                     0x14);
      if (local_scheduler != 0) {
        set_module_state(param_1[7],"Offline");
      }
    }
    send_dev_state(*(undefined4 *)(iVar1 + 0x2c),param_1[7],*(undefined1 *)((int)param_1 + 0x26),0xc
                  );
    if (*(char *)((int)param_1 + 0x26) == '\x01') {
      local_18 = *(undefined4 *)(iVar1 + 0x1c);
    }
    else {
      local_18 = *(undefined4 *)(iVar1 + 0x20);
    }
    datalist_remove_data(local_18,param_1);
    if (param_1[10] == 0) {
      if ((local_scheduler == 0) || (sche_mode != 1)) {
        scheduler(iVar1);
      }
      else {
        scheduler_fixed(iVar1);
      }
    }
    else {
      scheduler_fixed2(iVar1);
    }
    destroy_timer(param_1[1]);
    destroy_timer(param_1[3]);
    destroy_timer(param_1[4]);
    destroy_timer(param_1[5]);
    destroy_timer(param_1[6]);
    if (param_1[0x20] != 0) {
      destroy_timer(param_1[0x20]);
    }
    if (param_1[0x28] != 0) {
      destroy_timer(param_1[0x28]);
    }
    if (param_1[0x13] != 0) {
      free((void *)param_1[0x13]);
    }
    if (param_1[0x14] != 0) {
      free((void *)param_1[0x14]);
    }
    if (param_1[0xc] == 1) {
      unregister_sock(param_1[0xd],param_1,cli_tcp_callback);
      close(param_1[0xd]);
    }
    free(param_1);
  }
  return;
}



