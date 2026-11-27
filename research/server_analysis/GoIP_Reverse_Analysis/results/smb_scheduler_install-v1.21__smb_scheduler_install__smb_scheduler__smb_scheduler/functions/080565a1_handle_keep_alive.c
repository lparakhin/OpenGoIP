/* FUNCTION handle_keep_alive @ 080565a1 */

void handle_keep_alive(int *param_1,undefined4 param_2,char param_3,char param_4,void *param_5,
                      size_t param_6,undefined4 *param_7,undefined4 param_8,int param_9,
                      undefined4 param_10)

{
  char cVar1;
  int iVar2;
  ssize_t sVar3;
  uint uVar4;
  char *pcVar5;
  int local_34;
  int local_30;
  int local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_4 == '\x01') {
    local_34 = param_1[7];
  }
  else {
    local_34 = param_1[8];
  }
  local_20 = search_exist_id(local_34,param_2);
  if (local_20 == 0) {
    local_20 = client_create(param_1,param_2,param_4,param_5,param_7,param_8,param_9,param_10);
    if (local_20 == 0) {
      return;
    }
    dlog(0,"handle_keep_alive","svr.c",0x111,"client%d create!",*(undefined4 *)(local_20 + 0x1c));
    if (param_4 == '\x01') {
      local_30 = param_1[7];
    }
    else {
      local_30 = param_1[8];
    }
    datalist_append(local_30,local_20);
    if (*(int *)(local_20 + 0x28) == 0) {
      if ((local_scheduler == 0) || (sche_mode != 1)) {
        scheduler(param_1);
      }
      else {
        scheduler_fixed(param_1);
      }
    }
    else {
      scheduler_fixed2(param_1);
    }
  }
  else {
    iVar2 = md5cmp(*(undefined4 *)(local_20 + 0x4c),param_5);
    if (iVar2 != 0) {
      return;
    }
    dlog(0,"handle_keep_alive","svr.c",0x119,"client%d keepalive!",*(undefined4 *)(local_20 + 0x1c))
    ;
    *(int *)(local_20 + 0x30) = param_9;
    if (param_9 == 1) {
      *(undefined4 *)(local_20 + 0x34) = param_10;
    }
    else {
      *(undefined4 *)(local_20 + 0x38) = *param_7;
      *(undefined4 *)(local_20 + 0x3c) = param_7[1];
      *(undefined4 *)(local_20 + 0x40) = param_7[2];
      *(undefined4 *)(local_20 + 0x44) = param_7[3];
      *(undefined4 *)(local_20 + 0x48) = param_8;
    }
    send_dev_state(param_1[0xb],*(undefined4 *)(local_20 + 0x1c),*(undefined1 *)(local_20 + 0x26),
                   0xb);
    if (((param_3 == '\x03') && (param_4 == '\x02')) && (*(int *)(local_20 + 0x54) != 0)) {
      iVar2 = *(int *)(local_20 + 0x54);
      local_18 = 0xffffffff;
      local_14 = 0xffffffff;
      if (*(int *)(iVar2 + 0x84) != 0) {
        local_18 = *(undefined4 *)(*(int *)(iVar2 + 0x84) + 0x1c);
        local_14 = *(undefined4 *)(*(int *)(iVar2 + 0x84) + 0x20);
      }
      send_limit_time(local_20,0x2d,*(undefined4 *)(iVar2 + 0x6c),*(undefined4 *)(iVar2 + 0x70),
                      local_18,local_14,(int)*(char *)(iVar2 + 0x74),(int)*(char *)(iVar2 + 0x75),
                      (int)*(char *)(iVar2 + 0x76),(int)*(char *)(iVar2 + 0x77),1);
      if ((*(char *)(local_20 + 0x90) == '\x02') &&
         (*(int *)(*(int *)(local_20 + 0x54) + 0x50) != 0)) {
        uVar4 = 0xffffffff;
        pcVar5 = *(char **)(*(int *)(local_20 + 0x54) + 0x50);
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        send_ctl_msg(local_20,0x2b,*(undefined4 *)(*(int *)(local_20 + 0x54) + 0x50),~uVar4 - 1,1);
        send_ctl_msg(local_20,0x28,0,0,1);
      }
    }
  }
  sVar3 = sendto(*param_1,param_5,param_6,0x40,(sockaddr *)(local_20 + 0x38),
                 *(socklen_t *)(local_20 + 0x48));
  if (sVar3 < 0) {
    logsyserr(0,"handle_keep_alive","svr.c",0x135);
    param_1[0xe] = param_1[0xe] + -1;
    if (param_1[0xe] < 1) {
      reopen_sock(param_1);
    }
  }
  else {
    param_1[0xe] = 0x32;
  }
  start_timer(*(undefined4 *)(local_20 + 4),0xffffffff);
  if ((param_4 == '\x02') && (*(int *)(local_20 + 0x54) == 0)) {
    send_binding_state(local_20);
  }
  return;
}



