/* FUNCTION handle_keep_alive @ 08059057 */

void handle_keep_alive(int param_1,undefined4 param_2,char param_3,char param_4,void *param_5,
                      size_t param_6,undefined4 *param_7,undefined4 param_8,int param_9,int param_10
                      ,int param_11)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  ssize_t sVar4;
  uint uVar5;
  char *local_50;
  undefined4 local_4c;
  char *local_48;
  undefined4 local_44;
  code *local_40;
  int local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_4 == '\x01') {
    local_50 = "SIM";
  }
  else {
    local_50 = "Module";
  }
  dlog(0,"handle_keep_alive","svr.c",0x210,"%s%d keep alive",local_50,param_2);
  if (param_4 == '\x01') {
    local_4c = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_4c = *(undefined4 *)(param_1 + 8);
  }
  local_24 = search_exist_id(local_4c,param_2);
  if (local_24 == 0) {
    local_24 = client_create(param_1,param_2,param_4,param_5,param_7,param_8,param_9,param_10,
                             param_11);
    if (local_24 == 0) {
      return;
    }
    if (param_4 == '\x01') {
      local_48 = "SIM";
    }
    else {
      local_48 = "MODULE";
    }
    dlog(0,"handle_keep_alive","svr.c",0x214,"client%d create! type=%s",
         *(undefined4 *)(local_24 + 0x28),local_48);
    if (param_4 == '\x01') {
      local_44 = *(undefined4 *)(param_1 + 4);
    }
    else {
      local_44 = *(undefined4 *)(param_1 + 8);
    }
    datalist_append(local_44,local_24);
    if (*(int *)(local_24 + 0x34) == 0) {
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
    iVar2 = md5cmp(*(undefined4 *)(local_24 + 0x54),param_5);
    if (iVar2 != 0) {
      if (param_9 != 1) {
        return;
      }
      if (param_11 == 0) {
        local_40 = svr_tcp_callback;
      }
      else {
        local_40 = svr_tcp_callback_rc4;
      }
      unregister_sock(param_10,param_1,local_40);
      close(param_10);
      return;
    }
    if (*(char *)(local_24 + 0xb2) != '\0') {
      cli_expiry(local_24);
      return;
    }
    *(int *)(local_24 + 0x38) = param_9;
    *(int *)(local_24 + 0x3c) = param_10;
    if (((param_11 == 0) || (*(int *)(local_24 + 0x5c) != 0)) || (*(int *)(param_1 + 0x28) == 0)) {
      if ((param_11 == 0) && (*(int *)(local_24 + 0x5c) != 0)) {
        free(*(void **)(local_24 + 0x5c));
        *(undefined4 *)(local_24 + 0x5c) = 0;
      }
    }
    else {
      pcVar3 = strdup(*(char **)(param_1 + 0x28));
      *(char **)(local_24 + 0x5c) = pcVar3;
    }
    if (param_9 == 0) {
      *(undefined4 *)(local_24 + 0x40) = *param_7;
      *(undefined4 *)(local_24 + 0x44) = param_7[1];
      *(undefined4 *)(local_24 + 0x48) = param_7[2];
      *(undefined4 *)(local_24 + 0x4c) = param_7[3];
      *(undefined4 *)(local_24 + 0x50) = param_8;
    }
    send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(local_24 + 0x28),
                   *(undefined1 *)(local_24 + 0x32),0xb);
    if (((param_3 == '\x03') && (param_4 == '\x02')) && (*(int *)(local_24 + 0x60) != 0)) {
      iVar2 = *(int *)(local_24 + 0x60);
      local_1c = 0xffffffff;
      local_18 = 0xffffffff;
      local_14 = 0xffffffff;
      send_binding_state2(local_24,1);
      if (*(int *)(iVar2 + 0x98) != 0) {
        local_1c = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x1c);
        local_18 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x20);
        local_14 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x28);
      }
      send_limit_time(local_24,0x2d,*(undefined4 *)(iVar2 + 0x7c),*(undefined4 *)(iVar2 + 0x80),
                      local_1c,local_18,(int)*(char *)(iVar2 + 0x88),(int)*(char *)(iVar2 + 0x89),
                      (int)*(char *)(iVar2 + 0x8a),(int)*(char *)(iVar2 + 0x8b),1);
      send_limit_sms(local_24,0x2e,*(undefined4 *)(iVar2 + 0x84),local_14,1);
      if ((*(char *)(local_24 + 0xa4) == '\x02') &&
         (*(int *)(*(int *)(local_24 + 0x60) + 0x58) != 0)) {
        uVar5 = 0xffffffff;
        pcVar3 = *(char **)(*(int *)(local_24 + 0x60) + 0x58);
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        send_ctl_msg(local_24,0x2b,*(undefined4 *)(*(int *)(local_24 + 0x60) + 0x58),~uVar5 - 1,1);
        send_ctl_msg(local_24,0x28,0,0,1);
      }
    }
  }
  if (*(int *)(local_24 + 0x5c) != 0) {
    if (*(int *)(local_24 + 0x38) == 1) {
      memmove((void *)((int)param_5 + 8),(void *)((int)param_5 + 4),param_6 - 4);
      param_6 = param_6 + 4;
      *(size_t *)((int)param_5 + 4) = param_6;
      *(undefined1 *)(param_6 + (int)param_5) = 0;
    }
    rc4_crypt(param_5,param_6,*(undefined4 *)(local_24 + 0x5c));
  }
  if (*(int *)(local_24 + 0x38) == 1) {
    sVar4 = send(*(int *)(local_24 + 0x3c),param_5,param_6,0x40);
    if (sVar4 < 0) {
      logsyserr(0,"handle_keep_alive","svr.c",0x248);
      if (*(int *)(local_24 + 0x1c) == 0) {
        return;
      }
      start_timer(*(undefined4 *)(local_24 + 0x1c),0xffffffff);
      return;
    }
    *(undefined4 *)(local_24 + 0x78) = 0;
  }
  else {
    sVar4 = sendto(*(int *)(local_24 + 0x3c),param_5,param_6,0x40,(sockaddr *)(local_24 + 0x40),
                   *(socklen_t *)(local_24 + 0x50));
    if (sVar4 < 0) {
      logsyserr(0,"handle_keep_alive","svr.c",0x250);
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      if (*(int *)(param_1 + 0x20) < 1) {
        reopen_sock(param_1,local_24);
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0x32;
    }
  }
  start_timer(*(undefined4 *)(local_24 + 4),0xffffffff);
  if (((param_4 == '\x02') && (*(int *)(local_24 + 0x60) == 0)) &&
     (*(char *)(local_24 + 0xb2) == '\0')) {
    send_binding_state(local_24);
  }
  return;
}



