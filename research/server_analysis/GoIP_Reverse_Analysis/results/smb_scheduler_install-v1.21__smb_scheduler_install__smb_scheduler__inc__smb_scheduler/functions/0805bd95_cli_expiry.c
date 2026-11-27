/* FUNCTION cli_expiry @ 0805bd95 */

void cli_expiry(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_58;
  int local_54;
  int local_4c;
  int local_48;
  int local_40;
  int local_3c;
  int local_34;
  int local_30;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  code *local_18;
  
  iVar1 = *param_1;
  iVar3 = param_1[0x18];
  iVar2 = get_group_by_id((short)param_1[0xb]);
  if (iVar2 != 0) {
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + -1;
    }
    else {
      *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + -1;
    }
    if (*(int *)(iVar2 + 0x30) < 0) {
      *(undefined4 *)(iVar2 + 0x30) = 0;
    }
    if (*(int *)(iVar2 + 0x34) < 0) {
      *(undefined4 *)(iVar2 + 0x34) = 0;
    }
  }
  dlog(0,"cli_expiry","svr.c",0x4f0,"cli %d expiry",param_1[10]);
  if (*(char *)((int)param_1 + 0x32) == '\x02') {
    local_58 = param_1[10];
  }
  else {
    local_58 = 0;
  }
  if (*(char *)((int)param_1 + 0x32) == '\x01') {
    local_54 = param_1[10];
  }
  else {
    local_54 = 0;
  }
  send_sys_state(*(undefined4 *)(iVar1 + 0x14),(short)param_1[0xb],local_54,local_58,"cli expiry");
  if ((*(char *)((int)param_1 + 0x32) == '\x01') && (local_scheduler != 0)) {
    set_module_state(param_1[10],&DAT_0806a902);
    set_binding_info(param_1[10],0);
    set_sim_state(param_1[10],&DAT_0806a902);
  }
  if (iVar3 == 0) {
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      pre_partner_clear(iVar1,param_1);
    }
  }
  else {
    if (*(char *)(iVar3 + 0x32) == '\x02') {
      send_binding_state2(iVar3,0);
      send_dev_state(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar3 + 0x28),
                     *(undefined1 *)(iVar3 + 0x32),0x1e);
      send_dev_state(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar3 + 0x28),
                     *(undefined1 *)(iVar3 + 0x32),0x14);
      *(undefined1 *)(iVar3 + 0x33) = 0x14;
      *(undefined4 *)(iVar3 + 0x74) = 0x1e;
      *(undefined4 *)(iVar3 + 100) = 0;
    }
    else if ((*(char *)(iVar3 + 0x32) == '\x01') && (local_scheduler != 0)) {
      set_module_state(*(undefined4 *)(iVar3 + 0x28),&DAT_0806a902);
      set_binding_info(*(undefined4 *)(iVar3 + 0x28),0);
    }
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_4c = *(int *)(iVar3 + 0x28);
    }
    else {
      local_4c = param_1[10];
    }
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_48 = param_1[10];
    }
    else {
      local_48 = *(int *)(iVar3 + 0x28);
    }
    send_sys_state(*(undefined4 *)(iVar1 + 0x14),(short)param_1[0xb],local_48,local_4c,"operator ");
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_40 = *(int *)(iVar3 + 0x28);
    }
    else {
      local_40 = param_1[10];
    }
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_3c = param_1[10];
    }
    else {
      local_3c = *(int *)(iVar3 + 0x28);
    }
    send_sys_state(*(undefined4 *)(iVar1 + 0x14),(short)param_1[0xb],local_3c,local_40,"CSQ 0");
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_34 = *(int *)(iVar3 + 0x28);
    }
    else {
      local_34 = param_1[10];
    }
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_30 = param_1[10];
    }
    else {
      local_30 = *(int *)(iVar3 + 0x28);
    }
    send_sys_state(*(undefined4 *)(iVar1 + 0x14),(short)param_1[0xb],local_30,local_34,
                   "channel unbind");
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_28 = *(int *)(iVar3 + 0x28);
    }
    else {
      local_28 = param_1[10];
    }
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_24 = param_1[10];
    }
    else {
      local_24 = *(int *)(iVar3 + 0x28);
    }
    send_sys_state(*(undefined4 *)(iVar1 + 0x14),(short)param_1[0xb],local_24,local_28,"call done:0"
                  );
    if (*(char *)(iVar3 + 0x32) == '\x01') {
      *(undefined2 *)(iVar3 + 0x9c) = 0;
    }
    *(undefined4 *)(iVar3 + 0x68) = 0;
    *(undefined4 *)(iVar3 + 0x60) = 0;
  }
  if (*(char *)((int)param_1 + 0x32) == '\x02') {
    send_binding_state2(param_1,0);
    send_dev_state(*(undefined4 *)(iVar1 + 0x14),param_1[10],*(undefined1 *)((int)param_1 + 0x32),
                   0x1e);
    send_dev_state(*(undefined4 *)(iVar1 + 0x14),param_1[10],*(undefined1 *)((int)param_1 + 0x32),
                   0x14);
  }
  send_dev_state(*(undefined4 *)(iVar1 + 0x14),param_1[10],*(undefined1 *)((int)param_1 + 0x32),0xc)
  ;
  if (*(char *)((int)param_1 + 0x32) == '\x01') {
    local_20 = *(undefined4 *)(iVar1 + 4);
  }
  else {
    local_20 = *(undefined4 *)(iVar1 + 8);
  }
  datalist_remove_data(local_20,param_1);
  if (param_1[0xd] == 0) {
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
  destroy_timer(param_1[9]);
  if (param_1[7] != 0) {
    destroy_timer(param_1[7]);
  }
  if (param_1[0x25] != 0) {
    destroy_timer(param_1[0x25]);
  }
  if (param_1[0x2d] != 0) {
    destroy_timer(param_1[0x2d]);
  }
  if (param_1[8] != 0) {
    destroy_timer(param_1[8]);
  }
  if (param_1[0x15] != 0) {
    free((void *)param_1[0x15]);
  }
  if (param_1[0x16] != 0) {
    free((void *)param_1[0x16]);
  }
  if (param_1[0x17] != 0) {
    free((void *)param_1[0x17]);
  }
  if (param_1[0xe] == 1) {
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_1c = *(undefined4 *)(iVar1 + 4);
    }
    else {
      local_1c = *(undefined4 *)(iVar1 + 8);
    }
    iVar3 = have_same_sock(local_1c,param_1);
    if (iVar3 == 0) {
      if (param_1[0x17] == 0) {
        local_18 = svr_tcp_callback;
      }
      else {
        local_18 = svr_tcp_callback_rc4;
      }
      unregister_sock(param_1[0xf],iVar1,local_18);
      close(param_1[0xf]);
    }
  }
  free(param_1);
  return;
}



