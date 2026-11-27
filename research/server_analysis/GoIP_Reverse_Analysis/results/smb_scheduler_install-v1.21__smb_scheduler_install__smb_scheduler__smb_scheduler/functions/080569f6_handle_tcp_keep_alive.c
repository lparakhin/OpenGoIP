/* FUNCTION handle_tcp_keep_alive @ 080569f6 */

void handle_tcp_keep_alive
               (int *param_1,undefined4 param_2,char param_3,char param_4,void *param_5,
               size_t param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 local_30;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = *param_1;
  if (param_1[0xb] == 0) {
    iVar3 = tcp_client_init(param_1,param_2,param_4,param_5);
    if (iVar3 < 0) {
      return;
    }
    dlog(0,"handle_tcp_keep_alive","svr.c",0x146,"client%d create!",param_1[7]);
    param_1[0xb] = 1;
    if (param_4 == '\x01') {
      local_30 = *(undefined4 *)(iVar2 + 0x1c);
    }
    else {
      local_30 = *(undefined4 *)(iVar2 + 0x20);
    }
    datalist_append(local_30,param_1);
    if (param_1[10] == 0) {
      if ((local_scheduler == 0) || (sche_mode != 1)) {
        scheduler(iVar2);
      }
      else {
        scheduler_fixed(iVar2);
      }
    }
    else {
      scheduler_fixed2(iVar2);
    }
  }
  else {
    iVar3 = md5cmp(param_1[0x13],param_5);
    if (iVar3 != 0) {
      return;
    }
    dlog(0,"handle_tcp_keep_alive","svr.c",0x14f,"client%d keepalive!",param_1[7]);
    send_dev_state(*(undefined4 *)(iVar2 + 0x2c),param_1[7],*(undefined1 *)((int)param_1 + 0x26),0xb
                  );
    if (((param_3 == '\x03') && (param_4 == '\x02')) && (param_1[0x15] != 0)) {
      iVar2 = param_1[0x15];
      local_18 = 0xffffffff;
      local_14 = 0xffffffff;
      if (*(int *)(iVar2 + 0x84) != 0) {
        local_18 = *(undefined4 *)(*(int *)(iVar2 + 0x84) + 0x1c);
        local_14 = *(undefined4 *)(*(int *)(iVar2 + 0x84) + 0x20);
      }
      send_limit_time(param_1,0x2d,*(undefined4 *)(iVar2 + 0x6c),*(undefined4 *)(iVar2 + 0x70),
                      local_18,local_14,(int)*(char *)(iVar2 + 0x74),(int)*(char *)(iVar2 + 0x75),
                      (int)*(char *)(iVar2 + 0x76),(int)*(char *)(iVar2 + 0x77),1);
      if (((char)param_1[0x24] == '\x02') && (*(int *)(param_1[0x15] + 0x50) != 0)) {
        uVar5 = 0xffffffff;
        pcVar6 = *(char **)(param_1[0x15] + 0x50);
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        send_ctl_msg(param_1,0x2b,*(undefined4 *)(param_1[0x15] + 0x50),~uVar5 - 1,1);
        send_ctl_msg(param_1,0x28,0,0,1);
      }
    }
  }
  sVar4 = send(param_1[0xd],param_5,param_6,0x40);
  if (sVar4 < 0) {
    logsyserr(0,"handle_tcp_keep_alive","svr.c",0x163);
    cli_expiry(param_1);
  }
  else {
    start_timer(param_1[1],0xffffffff);
    if ((param_4 == '\x02') && (param_1[0x15] == 0)) {
      send_binding_state(param_1);
    }
  }
  return;
}



